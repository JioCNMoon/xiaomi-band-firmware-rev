// FUN_0c13b548 @ 0xc13b548  (thumb)

void FUN_0c13b548(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 1) {
    iVar1 = func_0x0c195d14(0x1014);
    piVar2 = (int *)0x2012063c;
  }
  else {
    iVar1 = func_0x0c195d14(0x1014);
    piVar2 = (int *)0x20120638;
  }
  *piVar2 = iVar1;
  if (iVar1 != 0) {
    (*(code *)0x2767f5)(iVar1,0,0x1014,param_4);
    return;
  }
  return;
}


