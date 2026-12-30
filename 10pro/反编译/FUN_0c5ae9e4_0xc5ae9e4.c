// FUN_0c5ae9e4 @ 0xc5ae9e4  (thumb)

void FUN_0c5ae9e4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam2011ff18;
  if (iRam2011ff18 != 0) {
    if (param_1 == 3) {
      FUN_0c130d20(6,0x2cbe8808,0x2cbe6f9c,0x2cd3e9e8);
      *(undefined1 *)(iVar1 + 0x18) = 1;
      func_0x0c4c9490(*(undefined4 *)(iVar1 + 4),0x2cbe8848);
      func_0x0c4c9490(*(undefined4 *)(iVar1 + 0xc),0x2cbe8860);
      return;
    }
    if (param_1 == 4) {
      FUN_0c130d20(6,0x2cbe8880,0x2cbe6f9c,0x2cd3e9e8);
      if (*(char *)(iVar1 + 0x18) == '\x01') {
        *(undefined1 *)(iVar1 + 0x18) = 2;
        uVar2 = FUN_0c63d910();
        FUN_0c130d20(6,0x2cbe88b8,0x2cbe6f9c,0x2cd3e9e8,uVar2);
        iVar3 = FUN_0c63d910();
        if (iVar3 == 5) {
          initStates(iVar1);
        }
      }
    }
    else if (param_1 == 2) {
      FUN_0c130d20(6,0x2cbe88f8,0x2cbe6f9c,0x2cd3e9e8);
      FUN_0c5ae948(iVar1);
    }
  }
  return;
}


