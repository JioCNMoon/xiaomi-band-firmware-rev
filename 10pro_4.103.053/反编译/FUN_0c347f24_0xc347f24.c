// FUN_0c347f24 @ 0xc347f24  (thumb)

int * FUN_0c347f24(int param_1)

{
  int *piVar1;
  int *extraout_r1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  if (param_1 != 0) {
    return *(int **)(param_1 + 8);
  }
  uVar3 = 0xc347f39;
  piVar1 = (int *)FUN_0ca3dfe4(0x2cbfa35c,0x52,0);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*piVar1;
    if (piVar2 == piVar1) {
      piVar2 = (int *)0x0;
    }
    return piVar2;
  }
  uVar4 = 0xc347f59;
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar3;
  uVar5 = FUN_0ca3dfe4(0x2cbfa35c,0x59,0,&LAB_0c3480ac);
  piVar1 = (int *)((ulonglong)uVar5 >> 0x20);
  if ((int *)uVar5 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfa35c,0x67,0,0xc3480cc,&puStack_10,uVar4);
    piVar1 = extraout_r1;
  }
  else if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    if (piVar1 == (int *)uVar5) {
      piVar1 = (int *)0x0;
    }
    return piVar1;
  }
  return piVar1;
}


