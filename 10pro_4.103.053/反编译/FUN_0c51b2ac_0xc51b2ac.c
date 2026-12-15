// FUN_0c51b2ac @ 0xc51b2ac  (thumb)

undefined8 FUN_0c51b2ac(undefined4 param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if (in_stack_00000000 != 2) {
    return 0x300000000;
  }
  uVar10 = FUN_0c4f0eec();
  iVar4 = (int)uVar10;
  if (iVar4 == 0) {
    return 0x300000000;
  }
  uVar2 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar10 >> 0x20),*in_stack_00000004,
                       in_stack_00000004[1]);
  uVar8 = in_stack_00000004[2];
  uVar9 = in_stack_00000004[3];
  uVar10 = *(undefined8 *)(in_stack_00000004 + 2);
  iVar3 = FUN_0c4c1a00(uVar8,uVar9,uRam20103f48);
  if (iVar3 == 0) {
    uVar10 = FUN_0c9c1e5c(0x20);
    puVar5 = (undefined4 *)uVar10;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[2] = 0;
      puVar5[3] = 3;
      puVar5[6] = 0;
      *(undefined1 *)(puVar5 + 7) = 0;
      *puVar5 = param_1;
    }
    uVar10 = FUN_0c4c1a20(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar8,uVar9);
    *(undefined8 *)(puVar5 + 2) = uVar10;
    uVar10 = FUN_0c4c1728(param_1,uRam20103f48);
    uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
    FUN_0c4c19f0((int)uVar10,uVar8,puVar5);
    FUN_0c4f1ef0(iVar4,uVar2,(int)uVar10,uVar8);
    if (*(char *)(puVar5 + 7) != '\0') {
      FUN_0c4c19e0(param_1,uVar2);
      uVar2 = extraout_r1_03;
      goto LAB_0c51b3c4;
    }
    cVar7 = '\x01';
  }
  else {
    FUN_0c4f1ef0(iVar4,uVar2,uVar8,uVar9);
    cVar7 = *(char *)(iVar3 + 0x1c);
    if (cVar7 != '\0') {
      FUN_0c4c19e0(param_1,uVar2);
      return 0x300000000;
    }
  }
  iVar3 = FUN_0c4f255c(iVar4);
  if (iVar3 != 0) {
    iVar4 = FUN_0c4f255c(iVar4);
    uVar8 = *(undefined4 *)(*(int *)(iVar4 + 0x20) + 0x10);
    uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x20) + 0x14);
    uVar11 = FUN_0c4c16a4(param_1,uVar8,uVar8,uVar6,0x2cc28750);
    uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uStack_38 = FUN_0c4c1a20(param_1,uVar9,*in_stack_00000004,in_stack_00000004[1]);
    uStack_30 = FUN_0c4c1a20(param_1,(int)((ulonglong)uStack_38 >> 0x20),(int)uVar10,
                             (int)((ulonglong)uVar10 >> 0x20));
    uVar12 = FUN_0c4c19b0(param_1,(int)((ulonglong)uStack_30 >> 0x20),(int)uVar11,uVar9,uVar8,uVar6,
                          2,&uStack_38);
    uVar13 = FUN_0c4c0edc();
    uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar1 = uStack_38;
    if ((int)uVar13 != 0) {
      FUN_0c4c1d40(param_1);
      uVar8 = extraout_r1_04;
      uVar1 = uStack_38;
    }
    uStack_38._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
    uStack_38._0_4_ = (undefined4)uVar1;
    FUN_0c4c1044(param_1,uVar8,(undefined4)uStack_38,uStack_38._4_4_);
    uStack_38 = uVar1;
    FUN_0c4c1044(param_1,extraout_r1,(undefined4)uStack_30,uStack_30._4_4_);
    FUN_0c4c1044(param_1,extraout_r1_00,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    FUN_0c4c1044(param_1,extraout_r1_01,(int)uVar11,uVar9);
  }
  FUN_0c4c19e0(param_1,uVar2);
  uVar2 = extraout_r1_02;
  if (cVar7 == '\0') {
    return 0x300000000;
  }
LAB_0c51b3c4:
  FUN_0c4c1044(param_1,uVar2,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  return 0x300000000;
}


