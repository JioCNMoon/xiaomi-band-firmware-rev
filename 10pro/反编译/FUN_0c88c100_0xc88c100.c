// FUN_0c88c100 @ 0xc88c100  (thumb)

undefined4 FUN_0c88c100(uint param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r9;
  uint uVar9;
  undefined4 *unaff_r11;
  uint uVar10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar10 = param_3[1];
    *(int *)(*(int *)(unaff_r4 + 0x50) + (param_1 & uVar10) * 4) = unaff_r4 + 0x58;
    uVar10 = param_1 & uVar10;
    piVar7 = (int *)*param_3;
    while (piVar6 = piVar7, piVar6 != (int *)0x0) {
      uVar9 = piVar6[1] & param_1;
      if (uVar9 != uVar10) {
        if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar9 * 4) == 0) {
          *(int **)(*(int *)(unaff_r4 + 0x50) + uVar9 * 4) = param_3;
        }
        else {
          *param_3 = *piVar6;
          *piVar6 = **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar9 * 4);
          **(int **)(*(int *)(unaff_r4 + 0x50) + uVar9 * 4) = (int)piVar6;
          piVar6 = param_3;
          uVar9 = uVar10;
        }
      }
      uVar10 = uVar9;
      param_3 = piVar6;
      piVar7 = (int *)*piVar6;
    }
  }
  uVar9 = *(uint *)(unaff_r4 + 0x54);
  *(uint *)(unaff_r7 + 0x10) = uVar9 - 1;
  uVar10 = unaff_r9[1];
  iVar2 = *(int *)(unaff_r4 + 0x50);
  *(uint *)(unaff_r7 + 0x14) = uVar9 & uVar9 - 1;
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    uVar10 = uVar10 & *(uint *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    piVar7 = *(int **)(iVar2 + uVar10 * 4);
  }
  else {
    if (uVar9 <= uVar10) {
      uVar10 = uVar10 - uVar9 * (uVar10 / uVar9);
    }
    piVar7 = *(int **)(iVar2 + uVar10 * 4);
  }
  if (piVar7 == (int *)0x0) {
    iVar5 = *(int *)(unaff_r4 + 0x58);
    *(undefined4 *)(unaff_r4 + 0x58) = unaff_r9;
    *unaff_r9 = iVar5;
    *(undefined4 **)(iVar2 + uVar10 * 4) = (undefined4 *)(unaff_r4 + 0x58);
    if (*unaff_r9 != 0) {
      uVar10 = *(uint *)(*unaff_r9 + 4);
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        uVar10 = uVar10 & *(uint *)(unaff_r7 + 0x10);
      }
      else if (uVar9 <= uVar10) {
        uVar10 = uVar10 - uVar9 * (uVar10 / uVar9);
      }
      *(int **)(*(int *)(unaff_r4 + 0x50) + uVar10 * 4) = unaff_r9;
    }
  }
  else {
    *unaff_r9 = *piVar7;
    *piVar7 = (int)unaff_r9;
  }
  *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x5c) + 1;
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r4 + 0x25c);
  iVar2 = *(int *)(unaff_r4 + 4);
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c94c99d;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r5;
  uVar3 = unaff_r11[1];
  uVar4 = unaff_r11[2];
  uVar8 = unaff_r11[3];
  *(undefined4 *)(unaff_r7 + 0x50) = *unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x58) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x5c) = uVar8;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x54) = unaff_r5;
  *(undefined **)(unaff_r7 + 0x58) = &UNK_0c94c99d;
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x5c);
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  puVar1 = (undefined4 *)FUN_0c689664(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdb2014;
    uVar3 = *(undefined4 *)(unaff_r7 + 100);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x68);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x6c);
    puVar1[2] = *(undefined4 *)(unaff_r7 + 0x60);
    puVar1[3] = uVar3;
    puVar1[4] = uVar4;
    puVar1[5] = uVar8;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x74);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x78);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x7c);
    puVar1[6] = *(undefined4 *)(unaff_r7 + 0x70);
    puVar1[7] = uVar3;
    puVar1[8] = uVar4;
    puVar1[9] = uVar8;
  }
  *(undefined4 **)(unaff_r7 + 0x38) = puVar1;
  FUN_0c88e374(iVar2 + 0x4c,(int *)(unaff_r7 + 0x28));
  piVar7 = *(int **)(unaff_r7 + 0x38);
  if (piVar7 == (int *)(unaff_r7 + 0x28)) {
    (**(code **)(*(int *)(unaff_r7 + 0x28) + 0x10))();
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x14))();
  }
  return 0;
}


