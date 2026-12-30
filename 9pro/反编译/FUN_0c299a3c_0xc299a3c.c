// FUN_0c299a3c @ 0xc299a3c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c299a3c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar1 = 0x2c6c9898;
    uVar2 = _FUN_0c299a94;
  }
  else {
    if (param_2 != 0x12) {
      return;
    }
    if (iRam200cec7c != 0) {
      FUN_0c06b0e8(6,_FUN_0c299ab0,0x2c6c66a1,0x2c6c97f0);
      if (*(int *)(iRam200cec7c + 4) == 0) {
        return;
      }
      FUN_0c1c2cf2();
      FUN_0c2995a8(*(undefined4 *)(iRam200cec7c + 4),iRam200cec7c + 0x20);
      return;
    }
    uVar2 = 0x2c6c68d7;
    uVar1 = 0x2c6c97f0;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6c66a1,uVar1,uVar2);
  return;
}


