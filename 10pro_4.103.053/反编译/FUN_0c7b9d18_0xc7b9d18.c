// FUN_0c7b9d18 @ 0xc7b9d18  (thumb)

void FUN_0c7b9d18(int param_1)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc9c15c,0x2cc93848,0x2cde5404);
  piVar1 = (int *)FUN_0c7b0cb0();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    *(undefined4 *)(*piVar1 + 0x14) = 0;
  }
  if (param_1 != 0) {
    func_0x0c5972e8();
    if (*(int *)(param_1 + 8) != 0) {
      (*(code *)0x2c71d5)(*(int *)(param_1 + 8) + 0xc);
      return;
    }
    return;
  }
  return;
}


