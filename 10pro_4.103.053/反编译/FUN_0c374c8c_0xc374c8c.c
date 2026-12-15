// FUN_0c374c8c @ 0xc374c8c  (thumb)

int FUN_0c374c8c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 unaff_r4;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int iStack_2c;
  
  iVar8 = param_1 + 0x40;
  FUN_0ca4ef40(6,0,0x2cc07ce4,0x2cda2828,0x15d,iVar8);
  iVar1 = iRam201032ac;
  if ((iRam201032ac == 0) && (iVar1 = FUN_0c3742ac(), iVar1 == 0)) {
    return 0;
  }
  FUN_0c2799f4(iVar1 + 0x1058);
  iVar2 = FUN_0c3747c4(param_1);
  if (iVar2 == 0) {
    iVar2 = iRam201032ac;
    if ((iRam201032ac == 0) && (iVar2 = FUN_0c3742ac(), iVar2 == 0)) goto FUN_0c279a10;
    piVar3 = (int *)FUN_0c3747c4(param_1);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)ps_record_2(1,0x14);
      if (piVar3 == (int *)0x0) goto FUN_0c279a10;
      iVar9 = func_0x0c5975d8(param_1);
      iVar4 = func_0x0c5975d8(iVar8);
      if (iVar4 == 0) {
LAB_0c374e7c:
        FUN_0ca57f88(piVar3);
        goto FUN_0c279a10;
      }
      if (iVar9 == 0) {
        iStack_2c = FUN_0ca4e878(iVar8);
        piVar3[2] = iStack_2c;
        if (iStack_2c == 0) goto LAB_0c374e7c;
      }
      else {
        iStack_2c = ps_record_2(1);
        if (iStack_2c == 0) goto LAB_0c374e7c;
        FUN_0ca46938(iStack_2c,iVar9 + iVar4 + 2,0x2cbea4cc,param_1,iVar8);
        piVar3[2] = iStack_2c;
      }
      piVar3[3] = 0;
      piVar3[4] = 0;
      iVar8 = FUN_0c370e70(iStack_2c);
      piVar3[1] = 0;
      uVar7 = (uint)(iVar8 * 0x61c88647) >> 0x18;
      iVar8 = *(int *)(iVar2 + uVar7 * 8);
      *piVar3 = iVar8;
      if (iVar8 == 0) {
        *(int **)(iVar2 + uVar7 * 8) = piVar3;
        *(int **)(iVar2 + uVar7 * 8 + 4) = piVar3;
      }
      else {
        *(int **)(iVar8 + 4) = piVar3;
        *(int **)(iVar2 + uVar7 * 8) = piVar3;
      }
      *(int *)(iRam201032ac + 0x104c) = *(int *)(iRam201032ac + 0x104c) + 1;
    }
    iVar2 = *(int *)(param_1 + 100);
    iVar8 = (iVar2 + 4) * 4;
    puVar5 = (undefined4 *)ps_record_2(1,iVar8);
    if (puVar5 == (undefined4 *)0x0) goto FUN_0c279a10;
    uVar6 = *(undefined4 *)(param_1 + 0x60);
    puVar5[1] = param_2;
    puVar5[2] = uVar6;
    puVar5[3] = iVar2;
    func_0x0c595e30(puVar5 + 4,param_1 + 0x68,iVar8 + -0x10);
    *puVar5 = 0;
    if (piVar3[3] == 0) {
      piVar3[3] = (int)puVar5;
    }
    else {
      *(undefined4 **)piVar3[4] = puVar5;
    }
    piVar3[4] = (int)puVar5;
  }
  else {
    for (puVar5 = *(undefined4 **)(iVar2 + 0xc); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)*puVar5) {
      if (param_2 == puVar5[1]) goto LAB_0c374cea;
    }
    iVar9 = *(int *)(param_1 + 100);
    iVar8 = (iVar9 + 4) * 4;
    puVar5 = (undefined4 *)ps_record_2(1,iVar8);
    if (puVar5 == (undefined4 *)0x0) goto FUN_0c279a10;
    puVar5[1] = param_2;
    puVar5[3] = iVar9;
    puVar5[2] = *(undefined4 *)(param_1 + 0x60);
    func_0x0c595e30(puVar5 + 4,param_1 + 0x68,iVar8 + -0x10);
    *puVar5 = 0;
    if (*(int *)(iVar2 + 0xc) == 0) {
      *(undefined4 **)(iVar2 + 0xc) = puVar5;
      *(undefined4 **)(iVar2 + 0x10) = puVar5;
    }
    else {
      **(undefined4 **)(iVar2 + 0x10) = puVar5;
      *(undefined4 **)(iVar2 + 0x10) = puVar5;
    }
  }
LAB_0c374cea:
  FUN_0c3743f0(param_1,puVar5);
  FUN_0c374758();
FUN_0c279a10:
  iVar1 = FUN_0ca458a8(iVar1 + 0x1058);
  if (iVar1 == 0) {
    return 0;
  }
  uVar10 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(undefined4 *)((int)((ulonglong)uVar10 >> 0x20) * 2) = unaff_r4;
  iVar1 = FUN_0ca45934((int)uVar10,0);
  return -iVar1;
}


