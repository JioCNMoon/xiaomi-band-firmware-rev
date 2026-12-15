// FUN_0c83d970 @ 0xc83d970  (thumb)

int FUN_0c83d970(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_110 [8];
  int iStack_108;
  undefined4 uStack_104;
  undefined1 uStack_12;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb49b0,0x2ccbb310,0x2cdeef64);
  }
  else {
    if ((iRam20115f70 != 0) && (*(int *)(iRam20115f70 + 4) != 0)) {
      iVar1 = (**(code **)(*(int *)(iRam20115f70 + 4) + 0x24))();
      func_0x0c596e18(auStack_110,0,0xff);
      FUN_0c9081b0(auStack_110);
      uStack_12 = 0;
      iVar2 = func_0x0c597140(auStack_110,0x2cc1869c);
      *(bool *)(iVar1 + 6) = iVar2 == 0;
      iVar2 = FUN_0ca4ea60(param_1 + 0xa4,0x2ccb49d4);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      *(char *)(iVar1 + 5) = (char)iVar2;
      iVar2 = FUN_0c83a9b8(param_1,auStack_110);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = iStack_108 + 1U & 0xffff;
      }
      *(uint *)(iVar1 + 0x14) = uVar3;
      iVar2 = FUN_0c83a9b8(param_1,auStack_110);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        return iVar1;
      }
      *(int *)(iVar1 + 0x18) = iStack_108;
      *(undefined4 *)(iVar1 + 0x1c) = uStack_104;
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdeef64);
  }
  return 0;
}


