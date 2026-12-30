// FUN_0c94cd78 @ 0xc94cd78  (thumb)

undefined4 FUN_0c94cd78(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  undefined4 *puVar6;
  int in_r12;
  uint uVar7;
  bool bVar8;
  
  if (param_4 == (undefined4 *)(unaff_r9 + 4)) {
    puVar6 = (undefined4 *)(unaff_r9 + -4);
    puVar2 = (undefined4 *)(param_3 + (int)param_4);
    do {
      puVar6 = puVar6 + 1;
      puVar4 = param_4 + 1;
      *param_4 = *puVar6;
      param_4 = puVar4;
    } while (puVar2 != puVar4);
  }
  else {
    uVar7 = (unaff_r4 >> 2) + 1;
    *(int *)(unaff_r7 + 4) = param_3;
    puVar2 = param_4;
    do {
      uVar3 = *param_2;
      uVar5 = param_2[1];
      param_2 = param_2 + 2;
      *puVar2 = uVar3;
      puVar2[1] = uVar5;
      puVar2 = puVar2 + 2;
    } while ((undefined4 *)(unaff_r9 + (uVar7 >> 1) * 8) != param_2);
    bVar8 = (uVar7 & 1) != 0;
    if (bVar8) {
      param_2 = *(undefined4 **)(unaff_r9 + (uVar7 & 0xfffffffe) * 4);
    }
    puVar2 = (undefined4 *)(*(int *)(unaff_r7 + 4) + (int)param_4);
    if (bVar8) {
      param_4[uVar7 & 0xfffffffe] = param_2;
    }
  }
  iVar1 = unaff_r8[0x99];
  unaff_r8[0x97] = unaff_r5;
  unaff_r8[0x98] = (int)puVar2;
  unaff_r8[0x99] = in_r12;
  if (param_1 != 0) {
    FUN_0c688864(param_1,iVar1 - param_1);
  }
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


