// FUN_0c7bae28 @ 0xc7bae28  (thumb)

void FUN_0c7bae28(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde55bc);
  }
  else {
    if (*piVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde55bc);
      return;
    }
    iVar2 = func_0x0c596428(param_2);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    *(char *)(*piVar1 + 0x3e) = (char)iVar2;
  }
  return;
}


