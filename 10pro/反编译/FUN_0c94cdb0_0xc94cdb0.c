// FUN_0c94cdb0 @ 0xc94cdb0  (thumb)

undefined4 FUN_0c94cdb0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *puVar6;
  uint uVar7;
  int unaff_r11;
  uint in_r12;
  int in_lr;
  
  uVar7 = (in_r12 >> 2) + 1;
  puVar1 = (undefined4 *)(param_3 + 4 + unaff_r5);
  puVar6 = puVar1 + (uVar7 & 0xfffffffe);
  *(int *)(unaff_r7 + 4) = param_3;
  do {
    uVar2 = *puVar1;
    uVar5 = puVar1[1];
    puVar1 = puVar1 + 2;
    *param_1 = uVar2;
    param_1[1] = uVar5;
    param_1 = param_1 + 2;
  } while (puVar1 != puVar6);
  iVar3 = *(int *)(unaff_r7 + 4);
  if ((uVar7 & 1) != 0) {
    *(undefined4 *)(unaff_r11 + (uVar7 & 0xfffffffe) * 4) =
         *(undefined4 *)(in_lr + (uVar7 & 0xfffffffe) * 4);
  }
  unaff_r8[0x98] = unaff_r11 + ((in_r12 >> 2) + 1) * 4;
  if (iVar3 != 0) {
    func_0x0ca00680(unaff_r11 - iVar3);
  }
  piVar4 = unaff_r6;
  if ((unaff_r4 <= unaff_r7 + 0xcU) && (unaff_r7 + 0xcU < (uint)unaff_r8[0x98])) {
    piVar4 = *(int **)(unaff_r7 + 0x10);
  }
  *(int **)(unaff_r5 + 4) = piVar4;
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


