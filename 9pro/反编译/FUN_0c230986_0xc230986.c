// FUN_0c230986 @ 0xc230986  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c230986(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x18);
  iVar1 = FUN_0c3c8910();
  iVar2 = FUN_0c3db60c(0x190001);
  if (iVar2 == 0) {
    FUN_0c06b0e8(6,0x2c6a2036,0x2c6b6236,0x2c6a4163);
    FUN_0c22e9cc();
  }
  else {
    uVar3 = (uint)bRam200cba76;
    uVar4 = *(undefined4 *)(iVar5 + 8);
    iVar2 = iVar1;
    FUN_0c06b0e8(6,_FUN_0c230a14,0x2c6b6236,0x2c6a4163,iVar1,uVar4,uVar3);
    if (((*(int *)(iVar5 + 8) == 1) && (iVar1 == 2)) && (bRam200cba76 != 0)) {
      FUN_0c06b0e8(6,0x2c6a2177,0x2c6b6236,0x2c6a4163,iVar2,uVar4,uVar3);
      if (iRam200cb944 != 0) {
        FUN_0c1d8698();
        iRam200cb944 = 0;
      }
      FUN_0c230310(0);
    }
  }
  return;
}


