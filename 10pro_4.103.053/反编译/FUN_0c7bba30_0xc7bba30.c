// FUN_0c7bba30 @ 0xc7bba30  (thumb)

void FUN_0c7bba30(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde5500);
  }
  else if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde5500);
  }
  else {
    if (piVar1[1] != 0) {
      uVar2 = FUN_0c7bb764();
      func_0x0c5964b8(uVar2,1);
      *(undefined1 *)((int)piVar1 + 0x46) = 1;
      (**(code **)(piVar1[1] + 0x6c))();
      uVar2 = FUN_0c76ba24(8);
      iVar3 = FUN_0c7785ec();
      if ((((iVar3 != 0) || (iVar3 = FUN_0c77861c(uVar2), iVar3 != 0)) ||
          (iVar3 = FUN_0c77863c(uVar2), iVar3 != 0)) || (lVar4 = FUN_0c76ba24(5), lVar4 == 0x80)) {
        FUN_0c7bb6a0();
      }
                    /* WARNING: Could not recover jumptable at 0x0c7bba7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(piVar1[1] + 0x78))();
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde5500);
  }
  return;
}


