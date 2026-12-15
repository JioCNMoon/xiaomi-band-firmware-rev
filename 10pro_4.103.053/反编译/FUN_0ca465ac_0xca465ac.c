// FUN_0ca465ac @ 0xca465ac  (thumb)

int FUN_0ca465ac(uint param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint auStack_2c [5];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = -1;
  if (param_1 < 0x40) {
    auStack_2c[4] = *(undefined4 *)(iRam200b8060 + 0x34);
    auStack_2c[1] = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    auStack_2c[2] = 4;
    auStack_2c[3] = 0;
    auStack_2c[0] = param_1;
    iVar1 = FUN_0ca6682c(*(undefined4 *)(iRam200b8060 + 0x34));
    iVar3 = 3;
    if (iVar1 != 0) {
      iVar3 = FUN_0ca69888(iVar1,auStack_2c);
      iVar1 = FUN_0ca668c4(iVar1);
      if (-1 < iVar3) {
        return iVar3;
      }
      iVar3 = -iVar3;
    }
  }
  else {
    iVar3 = 0x16;
  }
  piVar2 = (int *)FUN_0ca40254(iVar1);
  *piVar2 = iVar3;
  return -1;
}


