// FUN_0c7bb7f8 @ 0xc7bb7f8  (thumb)

void FUN_0c7bb7f8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar1 = norflash_calib_seq_pattern_valid_4();
  FUN_0c897cbc(param_1,1,iVar1 == 2);
  iVar2 = FUN_0c895cec(param_1);
  iVar3 = FUN_0c899f14(param_1);
  iVar1 = iVar2;
  iVar6 = iVar3;
  FUN_0ca4ef40(6,0,0x2cc9c558,0x2cc93848,0x2cde5684,iVar2,iVar3);
  if ((iVar3 == 5) && (iVar2 == 1)) {
    func_0x0c596a48(param_1,0xd,0);
  }
  piVar4 = (int *)FUN_0c7b0cb0();
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde5684,iVar1,iVar6);
  }
  else {
    if (*piVar4 != 0) {
      iVar1 = *(int *)(*piVar4 + 0xc);
      if (iVar1 != 0) {
        uVar5 = FUN_0c895cec(iVar1);
        FUN_0c897cbc(iVar1,uVar5,1);
      }
      uVar5 = FUN_0c7bb764();
      if (*(char *)((int)piVar4 + 0x46) != '\0') {
        (*(code *)0x1c029345)();
        return;
      }
      (*(code *)0x1c029299)(uVar5,1);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde5684,iVar1,iVar6);
  }
  return;
}


