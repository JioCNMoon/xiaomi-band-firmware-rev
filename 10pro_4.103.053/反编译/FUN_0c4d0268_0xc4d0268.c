// FUN_0c4d0268 @ 0xc4d0268  (thumb)

int * FUN_0c4d0268(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_r1;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  piVar5 = (int *)FUN_0c4f0eec();
  if (piVar5 == (int *)0x0) {
LAB_0c4d02c4:
    FUN_0ca4ef40(4,0,0x2cc206f8,0x2cc206ec,0x96);
    return piVar5;
  }
  iVar6 = (**(code **)(*piVar5 + 0x34))();
  if (iVar6 == 0) {
    iStack_2c = 0x2cd054b0;
    uStack_28 = 0x2cc2072c;
    uStack_34 = 0x2cc20794;
    uStack_30 = 0x2cc20744;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc206ec,0xa3);
    FUN_0ca3dfe4(0x2cc207e0,0xa3,0);
    piVar5 = (int *)0x0;
    goto LAB_0c4d02c4;
  }
  uVar8 = FUN_0c4c1004(param_1);
  if ((int)uVar8 == 0) {
    uVar8 = FUN_0c4c1a20(param_1,(int)((ulonglong)uVar8 >> 0x20),in_stack_00000000,in_stack_00000004
                        );
    uVar9 = FUN_0c4c0f24((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  }
  else {
    uVar8 = FUN_0c4c19b0(param_1,0,in_stack_00000000,in_stack_00000004,0,3,0,0);
    iVar2 = FUN_0c4c0edc();
    if (iVar2 != 0) {
      FUN_0ca4ef40(3,0,0x2cc1f990,0x2cc1f974,0x17a);
    }
    uVar9 = FUN_0c4c0f24((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  }
  uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar9 == 0) {
    piVar5 = (int *)0x0;
    goto LAB_0c4ca42c;
  }
  uVar3 = FUN_0c4c1968(param_1,uVar3,(int)uVar8,uVar1);
  uVar4 = func_0x0c5975d8();
  if (uVar4 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
    iVar2 = (int)&uStack_34 + 1;
    if (uVar4 != 0) goto LAB_0c4ca478;
  }
  else {
    uVar7 = uVar4 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c9c1e5c(uVar7);
    uStack_34 = uVar7 | 1;
    uStack_30 = uVar4;
    iStack_2c = iVar2;
LAB_0c4ca478:
    iVar2 = func_0x0c595c58(iVar2,uVar3,uVar4);
  }
  *(undefined1 *)(iVar2 + uVar4) = 0;
  piVar5 = (int *)FUN_0c4ca2e0(iVar6,&uStack_34);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  FUN_0c4c19e0(param_1,uVar3);
  uVar3 = extraout_r1;
LAB_0c4ca42c:
  FUN_0c4c1044(param_1,uVar3,(int)uVar8,uVar1);
  return piVar5;
}


