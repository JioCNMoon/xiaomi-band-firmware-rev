// FUN_0c347f3c @ 0xc347f3c  (thumb)

int * FUN_0c347f3c(int *param_1)

{
  int *extraout_r1;
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)*param_1;
    if (piVar1 == param_1) {
      piVar1 = (int *)0x0;
    }
    return piVar1;
  }
  uVar2 = 0xc347f59;
  uVar3 = FUN_0ca3dfe4(0x2cbfa35c,0x59,0);
  piVar1 = (int *)((ulonglong)uVar3 >> 0x20);
  if ((int *)uVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfa35c,0x67,0,0xc3480cc,&stack0xfffffff8,uVar2);
    piVar1 = extraout_r1;
  }
  else if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    if (piVar1 == (int *)uVar3) {
      piVar1 = (int *)0x0;
    }
    return piVar1;
  }
  return piVar1;
}


