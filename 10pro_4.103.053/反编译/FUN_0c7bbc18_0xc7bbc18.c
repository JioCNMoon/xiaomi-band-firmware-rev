// FUN_0c7bbc18 @ 0xc7bbc18  (thumb)

void FUN_0c7bbc18(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde54ec);
  }
  else if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde54ec);
  }
  else {
    if (piVar1[1] != 0) {
      uVar2 = FUN_0c7bb764();
      func_0x0c596cf0(uVar2,1);
      *(undefined1 *)((int)piVar1 + 0x46) = 0;
      (**(code **)(piVar1[1] + 0x6c))();
      if (piVar1[4] != 0) {
        func_0x0c597748();
        piVar1[4] = 0;
      }
      if (piVar1[5] != 0) {
        func_0x0c597748();
        piVar1[5] = 0;
      }
      if (piVar1[6] != 0) {
        func_0x0c596ec8();
        piVar1[6] = 0;
      }
      *(undefined1 *)(piVar1 + 7) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c7bbc78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(piVar1[1] + 0x70))();
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde54ec);
  }
  return;
}


