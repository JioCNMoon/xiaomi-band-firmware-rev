// FUN_0c3ff100 @ 0xc3ff100  (thumb)

undefined4 FUN_0c3ff100(int *param_1,uint param_2,int *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  undefined4 uVar6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  uint in_r12;
  
  if (unaff_r11 == 0) {
LAB_0c3ff0be:
    *(undefined4 *)(unaff_r9 + unaff_r8) = 0;
    if (*param_1 == 0) {
      iVar4 = 0;
      goto LAB_0c3ff026;
    }
    uVar5 = *(uint *)(*param_1 + 4);
  }
  else {
    uVar5 = *(uint *)(unaff_r11 + 4);
    uVar1 = uVar5;
    if (in_r12 <= uVar5) {
      uVar1 = uVar5 - in_r12 * (uVar5 / in_r12);
    }
    if (param_2 != uVar1) goto LAB_0c3ff0be;
  }
  if (in_r12 <= uVar5) {
    uVar5 = uVar5 - in_r12 * (uVar5 / in_r12);
  }
  if (param_2 != uVar5) {
    *(int **)(*(int *)(unaff_r4 + 0x44) + uVar5 * 4) = param_3;
  }
  iVar4 = *param_1;
LAB_0c3ff026:
  *param_3 = iVar4;
  *param_1 = 0;
  *(int *)(unaff_r4 + 0x50) = *(int *)(unaff_r4 + 0x50) + -1;
  FUN_0c9c1eac(param_1,0x20);
  iVar4 = *(int *)(unaff_r4 + 4);
  uVar6 = *(undefined4 *)(unaff_r4 + 0xac);
  unaff_r7[4] = 0;
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[4] = unaff_r5;
    puVar2[5] = unaff_r6;
    puVar2[2] = uVar6;
    *puVar2 = 0x2cdab304;
  }
  unaff_r7[4] = (int)puVar2;
  FUN_0c401b64(iVar4 + 0x4c);
  piVar3 = (int *)unaff_r7[4];
  if (piVar3 != unaff_r7) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x14))();
    }
    return 0;
  }
  (**(code **)(*unaff_r7 + 0x10))();
  return 0;
}


