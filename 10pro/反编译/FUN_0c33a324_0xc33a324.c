// FUN_0c33a324 @ 0xc33a324  (thumb)

undefined4 FUN_0c33a324(void)

{
  int iVar1;
  short sVar2;
  
  if ((*pbRam20106e3c & 0x32) == 2) {
    iVar1 = (**(code **)(pbRam20106e3c + 0xb0))();
    if (iVar1 == 0) {
      (**(code **)(pbRam20106e3c + 0xb4))(5);
      FUN_0c0ee804(0x14);
      sVar2 = 0x28;
      do {
        if ((int)((uint)*pbRam20106e3c << 0x1f) < 0) {
          *pbRam20106e3c = *pbRam20106e3c & 0xfe;
          FUN_0c130d20(7,0x2cb66188,0x2cd06164);
          break;
        }
        sVar2 = sVar2 + -1;
        FUN_0c130d20(7,0x2cb661b0,0x2cd06164);
        FUN_0c135d0c(100000);
      } while (sVar2 != 0);
      congirm_page();
      (**(code **)(pbRam20106e3c + 0xb4))(0);
      return 0;
    }
    FUN_0c130d20(3,0x2cb663c8,0x2cd06108);
  }
  else {
    FUN_0c130d20(7,0x2cb663a0,0x2cd06108);
  }
  return 0xffffffff;
}


