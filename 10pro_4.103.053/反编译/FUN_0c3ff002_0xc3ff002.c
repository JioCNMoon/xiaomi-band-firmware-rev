// FUN_0c3ff002 @ 0xc3ff002  (thumb)

undefined4 FUN_0c3ff002(int *param_1,uint param_2,int *param_3,uint param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  undefined4 uVar4;
  int unaff_r9;
  uint in_r12;
  uint in_lr;
  
  if (param_2 != in_r12) {
    *(undefined4 *)(unaff_r9 + unaff_r8) = 0;
    if (*param_1 == 0) {
      iVar3 = 0;
      goto LAB_0c3ff026;
    }
    param_4 = *(uint *)(*param_1 + 4);
  }
  if (param_2 != (param_4 & in_lr)) {
    *(int **)(*(int *)(unaff_r4 + 0x44) + (param_4 & in_lr) * 4) = param_3;
  }
  iVar3 = *param_1;
LAB_0c3ff026:
  *param_3 = iVar3;
  *param_1 = 0;
  *(int *)(unaff_r4 + 0x50) = *(int *)(unaff_r4 + 0x50) + -1;
  FUN_0c9c1eac(param_1,0x20);
  iVar3 = *(int *)(unaff_r4 + 4);
  uVar4 = *(undefined4 *)(unaff_r4 + 0xac);
  unaff_r7[4] = 0;
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[4] = unaff_r5;
    puVar1[5] = unaff_r6;
    puVar1[2] = uVar4;
    *puVar1 = 0x2cdab304;
  }
  unaff_r7[4] = (int)puVar1;
  FUN_0c401b64(iVar3 + 0x4c);
  piVar2 = (int *)unaff_r7[4];
  if (piVar2 == unaff_r7) {
    (**(code **)(*unaff_r7 + 0x10))();
    return 0;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  return 0;
}


