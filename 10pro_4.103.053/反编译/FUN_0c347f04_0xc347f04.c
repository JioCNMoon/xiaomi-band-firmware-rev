// FUN_0c347f04 @ 0xc347f04  (thumb)

int * FUN_0c347f04(int param_1)

{
  int iVar1;
  int *piVar2;
  int *extraout_r1;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  if (param_1 != 0) {
    return (int *)(uint)(*(int *)(param_1 + 8) == 0);
  }
  uVar4 = 0xc347f1f;
  iVar1 = FUN_0ca3dfe4(0x2cbfa35c,0x4b,0);
  if (iVar1 != 0) {
    return *(int **)(iVar1 + 8);
  }
  uVar5 = 0xc347f39;
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar4;
  piVar2 = (int *)FUN_0ca3dfe4(0x2cbfa35c,0x52,0,FUN_0c348094);
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)*piVar2;
    if (piVar3 == piVar2) {
      piVar3 = (int *)0x0;
    }
    return piVar3;
  }
  uVar4 = 0xc347f59;
  ppuStack_18 = &puStack_10;
  uStack_14 = uVar5;
  uVar6 = FUN_0ca3dfe4(0x2cbfa35c,0x59,0,&LAB_0c3480ac);
  piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
  if ((int *)uVar6 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfa35c,0x67,0,0xc3480cc,&ppuStack_18,uVar4);
    piVar2 = extraout_r1;
  }
  else if (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    if (piVar2 == (int *)uVar6) {
      piVar2 = (int *)0x0;
    }
    return piVar2;
  }
  return piVar2;
}


