// FUN_0c7b1a20 @ 0xc7b1a20  (thumb)

void FUN_0c7b1a20(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde4a7c);
  }
  else if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde4a7c);
  }
  else if (piVar1[0xb] != 0) {
    func_0x0c597748();
  }
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde4a24);
  }
  else if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde4a24);
  }
  else {
    if (piVar1[1] != 0) {
      *(undefined1 *)((int)piVar1 + 0x4a) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c7b1a5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(piVar1[1] + 0x38))();
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde4a24);
  }
  return;
}


