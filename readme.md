# Dungeon Game Project

🎮 **[Demo Video](https://drive.google.com/file/d/1ON_qBHVunoZM5PpVcqh-hm1k-Ll13AQ6/view?usp=sharing)**  

This project is a text-based dungeon game with RPG elements, featuring movement, battles, NPCs, items, and a trading system.  

## Features

### 1. Action Menu
- Players can:
  - **A**: Check current status  
  - **B**: Move in the dungeon  
  - **C**: Interact with objects (if available in the room)  

### 2. Movement
- Move with **A (up), B (down), C (left), D (right)**.  
- Invalid directions show a warning message.  
- Implemented input error handling (warnings for invalid commands).  

### 3. Show Status
- Displays Pokémon’s attributes:  
  Name, Type, Attack, Defense (Shield), HP/MaxHP, Money.  

### 4. Pick Up Items
- Items are crafted through NPCs after fulfilling conditions.  
- Player can choose **Y/N** to craft and auto-equip items.  
- Items have their own attributes affecting battles.  
- Includes treasure chest events.  

### 5. Fight System
- Turn-based battle between player’s Pokémon and monsters.  
- Damage calculation considers: Attack, Defense, Type advantage (Grass/Water/Fire), and Item attributes.  
- Shield is restored every round.  
- Boss fight leads to game victory; HP reaching zero ends the game.  

### 6. NPC System
- Various NPC roles:
  - **Intro NPC**: explains the game  
  - **Help NPC**: restores HP  
  - **Mini-game NPCs**: unlock crafting rights  
  - **Trainer**: improves Pokémon stats with money  
  - **Item crafting NPCs**: create equipment if conditions met  
  - **Treasure NPC**: grants money  

### 7. Game Logic
- **Game Over**: Pokémon HP = 0  
- **Victory**: Defeat the boss → Pokémon tag changes to *win*  

### 8. Character Class Design
- Three Pokémon types (Grass, Water, Fire) with unique stats.  
- Type effectiveness: Grass > Water, Water > Fire, Fire > Grass.  
- Items amplify type effectiveness (e.g., Fire Pokémon with Fire equipment vs Grass enemy = 1.69× damage).  

### 9. Trading System
- Money system:  
  - Win battle: +30  
  - Treasure: +100  
  - Training with NPC: -50 (boost stats)  
- Infinite training possible until money runs out.  

### 10. Enhancements
- Added error handling for invalid commands.  
- Introduced a **warning system**: repeated invalid input reduces HP to 0 (Game Over).  
- Added mission system for unlocking equipment crafting.  

### 11. Game Map
- 14 rooms with NPCs, monsters, treasure, and crafting points.  
- Includes start room, healing room, trainers, equipment makers, mini-game NPCs, treasure, and final boss.  

## Discussion & Conclusion
- Initially planned as a 3×3 map, expanded to 4×4 to fit all features.  
- Intended to add a **skill system** with different moves, but omitted due to time constraints.  
- Game design emphasizes exploration and memory (no map shown during play).  
- First large coding project; gained experience in integrating multiple systems (movement, battle, NPC, items, money).  

---
