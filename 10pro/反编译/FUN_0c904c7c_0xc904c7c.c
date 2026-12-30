// FUN_0c904c7c @ 0xc904c7c  (thumb)

undefined4 FUN_0c904c7c(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 *unaff_r4;
  uint uVar8;
  int unaff_r7;
  uint uVar9;
  undefined4 uVar10;
  
  iVar1 = FUN_0c8ce33c();
  if (iVar1 == 0) {
    return 0;
  }
  uVar10 = *unaff_r4;
  puVar7 = (uint *)unaff_r4[1];
  uVar8 = *puVar7;
  uVar9 = puVar7[1];
  if (uVar8 != 0x20000 || uVar9 != 0) {
    if ((int)uVar9 < (int)(uint)(uVar8 < 0x20001)) {
      if (uVar8 != 0x10000 || uVar9 != 0) {
        return 1;
      }
      puVar5 = (undefined4 *)puVar7[2];
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4[2] + 8);
      uVar2 = *puVar5;
      uVar4 = puVar5[1];
      uVar6 = puVar5[2];
      *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar10;
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
      *(undefined4 *)(unaff_r7 + 8) = uVar4;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x20);
      puVar5 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0x2cdb4230;
        uVar10 = *(undefined4 *)(unaff_r7 + 0x28);
        uVar2 = *(undefined4 *)(unaff_r7 + 0x2c);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x30);
        puVar5[1] = *(undefined4 *)(unaff_r7 + 0x24);
        puVar5[2] = uVar10;
        puVar5[3] = uVar2;
        puVar5[4] = uVar4;
        puVar5[5] = *(undefined4 *)(unaff_r7 + 0x34);
      }
      *(undefined4 **)(unaff_r7 + 0x48) = puVar5;
      FUN_0c88eda0();
      piVar3 = *(int **)(unaff_r7 + 0x48);
      if (piVar3 == (int *)(unaff_r7 + 0x38)) goto LAB_0c904d7c;
      goto LAB_0c904d10;
    }
    if (((uVar8 != 0x80000 || uVar9 != 0) && (uVar8 != 0x100000 || uVar9 != 0)) &&
       (uVar8 != 0x40000 || uVar9 != 0)) {
      return 1;
    }
  }
  uVar2 = *(undefined4 *)(unaff_r4[2] + 8);
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  puVar5 = (undefined4 *)FUN_0c689664(0x18);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = uVar10;
    puVar5[3] = uVar2;
    puVar5[4] = uVar8;
    puVar5[5] = uVar9;
    *puVar5 = 0x2cdb4254;
  }
  *(undefined4 **)(unaff_r7 + 0x48) = puVar5;
  FUN_0c88eda0();
  piVar3 = *(int **)(unaff_r7 + 0x48);
  if (piVar3 == (int *)(unaff_r7 + 0x38)) {
LAB_0c904d7c:
    (**(code **)(*(int *)(unaff_r7 + 0x38) + 0x10))();
    return 0;
  }
LAB_0c904d10:
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x14))();
  }
  return 0;
}


