// FUN_0c347eac @ 0xc347eac  (thumb)

int * FUN_0c347eac(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *extraout_r1;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined1 ***pppuStack_30;
  undefined4 uStack_2c;
  undefined1 **ppuStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  if (param_1 != (int *)0x0) {
    piVar2 = *(int **)*param_1;
    piVar4 = param_1;
    piVar5 = (int *)*param_1;
    while (piVar1 = piVar2, param_1 != piVar5) {
      piVar4 = (int *)piVar5[1];
      piVar1[1] = (int)piVar4;
      *piVar4 = *piVar5;
      *piVar5 = 0;
      piVar5[1] = 0;
      if ((code *)param_1[3] != (code *)0x0) {
        (*(code *)param_1[3])(piVar5[2]);
      }
      piVar4 = (int *)FUN_0ca57f88(piVar5);
      param_1[2] = param_1[2] + -1;
      piVar2 = (int *)*piVar1;
      piVar5 = piVar1;
    }
    return piVar4;
  }
  uVar6 = 0xc347eff;
  iVar3 = FUN_0ca3dfe4(0x2cbfa35c,0x3a,0);
  if (iVar3 != 0) {
    return (int *)(uint)(*(int *)(iVar3 + 8) == 0);
  }
  uVar7 = 0xc347f1f;
  puStack_20 = &stack0xffffffe8;
  uStack_1c = uVar6;
  iVar3 = FUN_0ca3dfe4(0x2cbfa35c,0x4b,0,0xc348074);
  if (iVar3 != 0) {
    return *(int **)(iVar3 + 8);
  }
  uVar6 = 0xc347f39;
  ppuStack_28 = &puStack_20;
  uStack_24 = uVar7;
  piVar4 = (int *)FUN_0ca3dfe4(0x2cbfa35c,0x52,0,FUN_0c348094);
  if (piVar4 == (int *)0x0) {
    uVar7 = 0xc347f59;
    pppuStack_30 = &ppuStack_28;
    uStack_2c = uVar6;
    uVar8 = FUN_0ca3dfe4(0x2cbfa35c,0x59,0,&LAB_0c3480ac);
    piVar4 = (int *)((ulonglong)uVar8 >> 0x20);
    if ((int *)uVar8 == (int *)0x0) {
      FUN_0ca3dfe4(0x2cbfa35c,0x67,0,0xc3480cc,&pppuStack_30,uVar7);
      piVar4 = extraout_r1;
    }
    else if (piVar4 != (int *)0x0) {
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)uVar8) {
        piVar4 = (int *)0x0;
      }
      return piVar4;
    }
    return piVar4;
  }
  piVar5 = (int *)*piVar4;
  if (piVar5 == piVar4) {
    piVar5 = (int *)0x0;
  }
  return piVar5;
}


