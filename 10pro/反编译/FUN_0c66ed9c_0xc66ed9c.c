// FUN_0c66ed9c @ 0xc66ed9c  (thumb)

undefined4 FUN_0c66ed9c(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
    if (iRam201286d4 != param_2) {
      if (param_2 == iRam201286d8) {
        iVar1 = 1;
      }
      else {
        if (param_2 != iRam201286dc) {
          return 3;
        }
        iVar1 = 2;
      }
    }
    *(undefined4 *)((iVar1 + 0x2c) * 4 + 0x20128624) = 0;
  }
  else {
    iVar1 = iRam201286d4;
    if (iRam201286d4 != 0) {
      if (iRam201286d8 == 0) {
        iVar1 = 1;
      }
      else {
        if (iRam201286dc != 0) {
          return 3;
        }
        iVar1 = 2;
      }
    }
    *(int *)((iVar1 + 0x2c) * 4 + 0x20128624) = param_2;
  }
  return 0;
}


