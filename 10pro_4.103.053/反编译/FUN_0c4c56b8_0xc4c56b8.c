// FUN_0c4c56b8 @ 0xc4c56b8  (thumb)

undefined8 FUN_0c4c56b8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  undefined4 extraout_r1_01;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int in_stack_00000000;
  undefined8 *in_stack_00000004;
  undefined4 *in_stack_0000000c;
  uint uStack_34;
  undefined8 uStack_30;
  
  uVar7 = *in_stack_0000000c;
  uVar8 = in_stack_0000000c[1];
  puVar1 = (undefined4 *)FUN_0c4c1a10();
  if ((puVar1 == (undefined4 *)0x0) || (iVar2 = FUN_0c4c0ef4(*puVar1,puVar1[1]), iVar2 != 0)) {
    return 0;
  }
  iVar2 = FUN_0c4c476c(param_1);
  uVar12 = FUN_0c4c16a4(param_1,0x2cd026e8,*puVar1,puVar1[1],0x2cd026e8);
  uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = FUN_0c4c1938(param_1,&uStack_34,(int)uVar12,uVar11);
  uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
  if ((int)uVar13 != 0) {
    uVar13 = FUN_0c4db260(iVar2);
    uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if (((int)uVar13 != 0) && (0 < *(int *)(iVar2 + 0x3c))) {
      uVar6 = (*(int *)(iVar2 + 0x3c) + *(int *)(iVar2 + 0x38)) - 1;
      iVar5 = *(int *)(*(int *)(iVar2 + 0x2c) + (uVar6 >> 9) * 4);
      uVar9 = FUN_0c4dbc1c(iVar2);
      FUN_0c4c5158(puVar1,param_1,iVar5 + (uVar6 & 0x1ff) * 8,uVar9);
      uVar9 = extraout_r1_00;
      if (uStack_34 != 0) {
        uVar6 = 0;
        do {
          uVar9 = FUN_0c4c1a74(param_1,uVar6);
          uVar4 = (*(int *)(iVar2 + 0x3c) + *(int *)(iVar2 + 0x38)) - 1;
          FUN_0c4c5158(puVar1,param_1,
                       *(int *)(*(int *)(iVar2 + 0x2c) + (uVar4 >> 9) * 4) + (uVar4 & 0x1ff) * 8,
                       uVar9);
          FUN_0c4c1a94(param_1,uVar9);
          uVar6 = uVar6 + 1;
          uVar9 = extraout_r1_01;
        } while (uVar6 < uStack_34);
      }
    }
  }
  FUN_0c4c1044(param_1,uVar9,(int)uVar12,uVar11);
  if (in_stack_00000000 == 1) {
    uVar12 = FUN_0c4c1a00(*(undefined4 *)in_stack_00000004,
                          *(undefined4 *)((int)in_stack_00000004 + 4),uRam20103ee0);
    puVar3 = (undefined4 *)uVar12;
    if (puVar3 != (undefined4 *)0x0) {
      uVar12 = FUN_0c4c1a20(param_1,(int)((ulonglong)uVar12 >> 0x20),*puVar3,puVar3[1]);
      goto LAB_0c4c5776;
    }
  }
  else if (1 < in_stack_00000000) {
    uVar12 = FUN_0c4c1768(param_1);
    iVar2 = 0;
    puVar10 = in_stack_00000004 + -1;
    do {
      uVar13 = FUN_0c4c1a00(*(undefined4 *)(puVar10 + 1),*(undefined4 *)((int)puVar10 + 0xc),
                            uRam20103ee0);
      puVar3 = (undefined4 *)uVar13;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0c4c1a20(param_1,(int)((ulonglong)uVar13 >> 0x20),*puVar3,puVar3[1]);
        FUN_0c4c2310(param_1,extraout_r1,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),iVar2);
      }
      iVar2 = iVar2 + 1;
      puVar10 = puVar10 + 1;
    } while (in_stack_00000000 != iVar2);
    goto LAB_0c4c5776;
  }
  uVar12 = 0x200000000;
LAB_0c4c5776:
  uVar9 = *puVar1;
  uVar11 = puVar1[1];
  uStack_30 = uVar12;
  iVar2 = FUN_0c4c0f0c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  if (iVar2 == 0) {
    in_stack_00000004 = &uStack_30;
  }
  uVar12 = FUN_0c4c19b0(param_1,in_stack_00000000,uVar7,uVar8,uVar9,uVar11,in_stack_00000000,
                        in_stack_00000004);
  FUN_0c4c1044(param_1,(int)((ulonglong)uVar12 >> 0x20),(undefined4)uStack_30,uStack_30._4_4_);
  return uVar12;
}


