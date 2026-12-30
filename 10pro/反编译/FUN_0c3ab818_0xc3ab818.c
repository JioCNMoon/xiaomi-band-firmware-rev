// FUN_0c3ab818 @ 0xc3ab818  (thumb)

void FUN_0c3ab818(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  int iVar15;
  undefined4 *unaff_r10;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *unaff_r11;
  bool bVar18;
  
  if (param_1 != 0) {
    puVar10 = *(undefined4 **)(unaff_r7 + 0x1c);
    puVar13 = (undefined4 *)(unaff_r7 + 0x2c);
    uVar3 = puVar10[1];
    uVar6 = puVar10[2];
    *puVar13 = *puVar10;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    puVar7 = *(undefined4 **)(unaff_r7 + 0x10);
    uVar3 = puVar7[1];
    uVar6 = puVar7[2];
    *puVar10 = *puVar7;
    puVar10[1] = uVar3;
    puVar10[2] = uVar6;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    puVar7 = *(undefined4 **)(unaff_r7 + 0x10);
    *puVar7 = *puVar13;
    puVar7[1] = uVar3;
    puVar7[2] = uVar6;
    iVar2 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x1c));
    if (iVar2 != 0) {
      uVar3 = unaff_r5[1];
      uVar6 = unaff_r5[2];
      *puVar13 = *unaff_r5;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      puVar7 = *(undefined4 **)(unaff_r7 + 0x1c);
      uVar3 = puVar7[1];
      uVar6 = puVar7[2];
      *unaff_r5 = *puVar7;
      unaff_r5[1] = uVar3;
      unaff_r5[2] = uVar6;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar7 = *puVar13;
      puVar7[1] = uVar3;
      puVar7[2] = uVar6;
      iVar2 = (*(code *)*unaff_r8)();
      if (iVar2 != 0) {
        uVar3 = unaff_r10[1];
        uVar6 = unaff_r10[2];
        *puVar13 = *unaff_r10;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        uVar3 = unaff_r5[1];
        uVar6 = unaff_r5[2];
        *unaff_r10 = *unaff_r5;
        unaff_r10[1] = uVar3;
        unaff_r10[2] = uVar6;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *unaff_r5 = *puVar13;
        unaff_r5[1] = uVar3;
        unaff_r5[2] = uVar6;
        iVar2 = (*(code *)*unaff_r8)();
        if (iVar2 != 0) {
          uVar3 = unaff_r11[1];
          uVar6 = unaff_r11[2];
          *puVar13 = *unaff_r11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = unaff_r10[1];
          uVar6 = unaff_r10[2];
          *unaff_r11 = *unaff_r10;
          unaff_r11[1] = uVar3;
          unaff_r11[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *unaff_r10 = *puVar13;
          unaff_r10[1] = uVar3;
          unaff_r10[2] = uVar6;
        }
      }
    }
  }
LAB_0c3ab8aa:
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
  puVar7 = unaff_r9;
  if (*(int *)(unaff_r7 + 8) != 0) {
    return;
  }
LAB_0c3aa520:
  iVar2 = *(int *)(unaff_r7 + 0x1c) - (int)puVar7;
  uVar16 = unaff_r6 * (iVar2 >> 2);
  switch(uVar16) {
  case 0:
  case 1:
    return;
  case 2:
    puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x1c) + -0xc);
    iVar2 = (*(code *)*unaff_r8)(puVar13,puVar7);
    if (iVar2 == 0) {
      return;
    }
    break;
  case 3:
    iVar11 = *(int *)(unaff_r7 + 0x1c);
    puVar10 = puVar7 + 3;
    puVar13 = (undefined4 *)(iVar11 + -0xc);
    iVar2 = (*(code *)*unaff_r8)(puVar10,puVar7);
    if (iVar2 == 0) {
      iVar2 = (*(code *)*unaff_r8)(puVar13);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = puVar7[4];
      uVar6 = puVar7[5];
      puVar12 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar12 = *puVar10;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      uVar3 = *(undefined4 *)(iVar11 + -8);
      uVar6 = *(undefined4 *)(iVar11 + -4);
      *puVar10 = *puVar13;
      puVar7[4] = uVar3;
      puVar7[5] = uVar6;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar13 = *puVar12;
      *(undefined4 *)(iVar11 + -8) = uVar3;
      *(undefined4 *)(iVar11 + -4) = uVar6;
      iVar2 = (*(code *)*unaff_r8)(puVar10,puVar7);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = puVar7[1];
      uVar6 = puVar7[2];
      *puVar12 = *puVar7;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      *puVar7 = *puVar10;
      puVar7[1] = puVar7[4];
      puVar7[2] = puVar7[5];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar10 = *puVar12;
      puVar7[4] = uVar3;
      puVar7[5] = uVar6;
      return;
    }
    iVar2 = (*(code *)*unaff_r8)(puVar13,puVar10);
    if (iVar2 == 0) {
      uVar3 = puVar7[1];
      uVar6 = puVar7[2];
      puVar12 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar12 = *puVar7;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      *puVar7 = *puVar10;
      puVar7[1] = puVar7[4];
      puVar7[2] = puVar7[5];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar10 = *puVar12;
      puVar7[4] = uVar3;
      puVar7[5] = uVar6;
      iVar2 = (*(code *)*unaff_r8)(puVar13,puVar10);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = puVar7[4];
      uVar6 = puVar7[5];
      *puVar12 = *puVar10;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      uVar3 = *(undefined4 *)(iVar11 + -8);
      uVar6 = *(undefined4 *)(iVar11 + -4);
      *puVar10 = *puVar13;
      puVar7[4] = uVar3;
      puVar7[5] = uVar6;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar13 = *puVar12;
      *(undefined4 *)(iVar11 + -8) = uVar3;
      *(undefined4 *)(iVar11 + -4) = uVar6;
      return;
    }
    break;
  case 4:
    iVar11 = *(int *)(unaff_r7 + 0x1c);
    puVar13 = puVar7 + 3;
    puVar12 = (undefined4 *)(iVar11 + -0xc);
    iVar2 = (*(code *)*unaff_r8)(puVar13,puVar7);
    puVar10 = puVar7 + 6;
    if (iVar2 == 0) {
      iVar2 = (*(code *)*unaff_r8)(puVar10);
      if (iVar2 != 0) {
        puVar17 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar3 = puVar7[4];
        uVar6 = puVar7[5];
        *puVar17 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar13 = *puVar10;
        puVar7[4] = puVar7[7];
        puVar7[5] = puVar7[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar10 = *puVar17;
        puVar7[7] = uVar3;
        puVar7[8] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(puVar13,puVar7);
        if (iVar2 != 0) {
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *puVar17 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar7 = *puVar13;
          puVar7[1] = puVar7[4];
          puVar7[2] = puVar7[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *puVar17;
          puVar7[4] = uVar3;
          puVar7[5] = uVar6;
        }
      }
    }
    else {
      iVar2 = (*(code *)*unaff_r8)(puVar10,puVar13);
      if (iVar2 == 0) {
        uVar3 = puVar7[1];
        uVar6 = puVar7[2];
        puVar17 = (undefined4 *)(unaff_r7 + 0x2c);
        *puVar17 = *puVar7;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar7 = *puVar13;
        puVar7[1] = puVar7[4];
        puVar7[2] = puVar7[5];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar13 = *puVar17;
        puVar7[4] = uVar3;
        puVar7[5] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(puVar10,puVar13);
        if (iVar2 != 0) {
          uVar3 = puVar7[4];
          uVar6 = puVar7[5];
          *puVar17 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar13 = *puVar10;
          puVar7[4] = puVar7[7];
          puVar7[5] = puVar7[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar10 = *puVar17;
          puVar7[7] = uVar3;
          puVar7[8] = uVar6;
        }
      }
      else {
        uVar3 = puVar7[1];
        uVar6 = puVar7[2];
        *(undefined4 *)(unaff_r7 + 0x2c) = *puVar7;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar7 = *puVar10;
        puVar7[1] = puVar7[7];
        puVar7[2] = puVar7[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar10 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar7[7] = uVar3;
        puVar7[8] = uVar6;
      }
    }
    iVar2 = (*(code *)*unaff_r8)(puVar12,puVar10);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = puVar7[7];
    uVar6 = puVar7[8];
    puVar17 = (undefined4 *)(unaff_r7 + 0x2c);
    *puVar17 = *puVar10;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    uVar3 = *(undefined4 *)(iVar11 + -8);
    uVar6 = *(undefined4 *)(iVar11 + -4);
    *puVar10 = *puVar12;
    puVar7[7] = uVar3;
    puVar7[8] = uVar6;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar12 = *puVar17;
    *(undefined4 *)(iVar11 + -8) = uVar3;
    *(undefined4 *)(iVar11 + -4) = uVar6;
    iVar2 = (*(code *)*unaff_r8)(puVar10,puVar13);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = puVar7[4];
    uVar6 = puVar7[5];
    *puVar17 = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    *puVar13 = *puVar10;
    puVar7[4] = puVar7[7];
    puVar7[5] = puVar7[8];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar10 = *puVar17;
    puVar7[7] = uVar3;
    puVar7[8] = uVar6;
    iVar2 = (*(code *)*unaff_r8)(puVar13,puVar7);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = puVar7[1];
    uVar6 = puVar7[2];
    *puVar17 = *puVar7;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    *puVar7 = *puVar13;
    puVar7[1] = puVar7[4];
    puVar7[2] = puVar7[5];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar13 = *puVar17;
    puVar7[4] = uVar3;
    puVar7[5] = uVar6;
    return;
  case 5:
    iVar11 = *(int *)(unaff_r7 + 0x1c);
    puVar13 = puVar7 + 3;
    puVar17 = (undefined4 *)(iVar11 + -0xc);
    iVar2 = (*(code *)*unaff_r8)(puVar13,puVar7);
    puVar10 = puVar7 + 6;
    puVar12 = puVar7 + 9;
    if (iVar2 == 0) {
      iVar2 = (*(code *)*unaff_r8)(puVar10);
      if (iVar2 != 0) {
        puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar3 = puVar7[4];
        uVar6 = puVar7[5];
        *puVar8 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar13 = *puVar10;
        puVar7[4] = puVar7[7];
        puVar7[5] = puVar7[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar10 = *puVar8;
        puVar7[7] = uVar3;
        puVar7[8] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(puVar13,puVar7);
        if (iVar2 != 0) {
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *puVar8 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar7 = *puVar13;
          puVar7[1] = puVar7[4];
          puVar7[2] = puVar7[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *puVar8;
          puVar7[4] = uVar3;
          puVar7[5] = uVar6;
        }
      }
    }
    else {
      iVar2 = (*(code *)*unaff_r8)(puVar10,puVar13);
      if (iVar2 == 0) {
        uVar3 = puVar7[1];
        uVar6 = puVar7[2];
        puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
        *puVar8 = *puVar7;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar7 = *puVar13;
        puVar7[1] = puVar7[4];
        puVar7[2] = puVar7[5];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar13 = *puVar8;
        puVar7[4] = uVar3;
        puVar7[5] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(puVar10,puVar13);
        if (iVar2 != 0) {
          uVar3 = puVar7[4];
          uVar6 = puVar7[5];
          *puVar8 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar13 = *puVar10;
          puVar7[4] = puVar7[7];
          puVar7[5] = puVar7[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar10 = *puVar8;
          puVar7[7] = uVar3;
          puVar7[8] = uVar6;
        }
      }
      else {
        uVar3 = puVar7[1];
        uVar6 = puVar7[2];
        *(undefined4 *)(unaff_r7 + 0x2c) = *puVar7;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar7 = *puVar10;
        puVar7[1] = puVar7[7];
        puVar7[2] = puVar7[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar10 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar7[7] = uVar3;
        puVar7[8] = uVar6;
      }
    }
    iVar2 = (*(code *)*unaff_r8)(puVar12,puVar10);
    if (iVar2 != 0) {
      uVar3 = puVar7[7];
      uVar6 = puVar7[8];
      puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar8 = *puVar10;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      *puVar10 = *puVar12;
      puVar7[7] = puVar7[10];
      puVar7[8] = puVar7[0xb];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar12 = *puVar8;
      puVar7[10] = uVar3;
      puVar7[0xb] = uVar6;
      iVar2 = (*(code *)*unaff_r8)(puVar10,puVar13);
      if (iVar2 != 0) {
        uVar3 = puVar7[4];
        uVar6 = puVar7[5];
        *puVar8 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar13 = *puVar10;
        puVar7[4] = puVar7[7];
        puVar7[5] = puVar7[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar10 = *puVar8;
        puVar7[7] = uVar3;
        puVar7[8] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(puVar13,puVar7);
        if (iVar2 != 0) {
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *puVar8 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar7 = *puVar13;
          puVar7[1] = puVar7[4];
          puVar7[2] = puVar7[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *puVar8;
          puVar7[4] = uVar3;
          puVar7[5] = uVar6;
        }
      }
    }
    iVar2 = (*(code *)*unaff_r8)(puVar17,puVar12);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = puVar7[10];
    uVar6 = puVar7[0xb];
    puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
    *puVar8 = *puVar12;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    uVar3 = *(undefined4 *)(iVar11 + -8);
    uVar6 = *(undefined4 *)(iVar11 + -4);
    *puVar12 = *puVar17;
    puVar7[10] = uVar3;
    puVar7[0xb] = uVar6;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar17 = *puVar8;
    *(undefined4 *)(iVar11 + -8) = uVar3;
    *(undefined4 *)(iVar11 + -4) = uVar6;
    iVar2 = (*(code *)*unaff_r8)(puVar12,puVar10);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = puVar7[7];
    uVar6 = puVar7[8];
    *puVar8 = *puVar10;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    *puVar10 = *puVar12;
    puVar7[7] = puVar7[10];
    puVar7[8] = puVar7[0xb];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar12 = *puVar8;
    puVar7[10] = uVar3;
    puVar7[0xb] = uVar6;
    iVar2 = (*(code *)*unaff_r8)(puVar10,puVar13);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = puVar7[4];
    uVar6 = puVar7[5];
    *puVar8 = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    *puVar13 = *puVar10;
    puVar7[4] = puVar7[7];
    puVar7[5] = puVar7[8];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar10 = *puVar8;
    puVar7[7] = uVar3;
    puVar7[8] = uVar6;
    iVar2 = (*(code *)*unaff_r8)(puVar13,puVar7);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = puVar7[1];
    uVar6 = puVar7[2];
    *puVar8 = *puVar7;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    *puVar7 = *puVar13;
    puVar7[1] = puVar7[4];
    puVar7[2] = puVar7[5];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar13 = *puVar8;
    puVar7[4] = uVar3;
    puVar7[5] = uVar6;
    return;
  default:
    if (iVar2 < 0x115) {
      if (*(int *)(unaff_r7 + 0x18) == 0) {
        if (puVar7 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          return;
        }
        puVar10 = puVar7 + 3;
        if (puVar10 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          return;
        }
        puVar13 = (undefined4 *)(unaff_r7 + 0x2c);
        do {
          iVar2 = (*(code *)*unaff_r8)(puVar10,puVar7);
          if (iVar2 != 0) {
            uVar3 = puVar7[4];
            uVar6 = puVar7[5];
            *puVar13 = puVar7[3];
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            puVar12 = puVar7;
            do {
              puVar17 = puVar12;
              puVar17[3] = *puVar17;
              puVar17[4] = puVar17[1];
              puVar17[5] = puVar17[2];
              iVar2 = (*(code *)*unaff_r8)(puVar13,puVar17 + -3);
              puVar12 = puVar17 + -3;
            } while (iVar2 != 0);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar17 = *puVar13;
            puVar17[1] = uVar3;
            puVar17[2] = uVar6;
          }
          puVar7 = puVar7 + 3;
          puVar10 = puVar10 + 3;
        } while (puVar10 != *(undefined4 **)(unaff_r7 + 0x1c));
        return;
      }
      if (puVar7 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar10 = puVar7 + 3;
      if (puVar10 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar13 = (undefined4 *)(unaff_r7 + 0x2c);
      goto LAB_0c3aaafa;
    }
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      if (puVar7 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      uVar14 = uVar16 - 2;
      *(int *)(unaff_r7 + 0x10) = (int)uVar14 >> 1;
      iVar2 = ((uVar14 & 0xfffffffe) + ((int)uVar14 >> 1)) * 4;
      *(uint *)(unaff_r7 + 0x14) = uVar16;
      *(undefined4 **)(unaff_r7 + 0x18) = puVar7;
      goto LAB_0c3aabce;
    }
    iVar15 = (uVar16 & 0xfffffffe) + ((int)uVar16 >> 1);
    *(int *)(unaff_r7 + 8) = iVar15 * 4;
    iVar11 = *(int *)(unaff_r7 + 0x1c) + -0xc;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
    puVar10 = puVar7 + 3;
    pcVar4 = (code *)*unaff_r8;
    puVar13 = puVar7 + iVar15;
    *(int *)(unaff_r7 + 0x10) = iVar11;
    if (iVar2 < 0x601) {
      iVar2 = (*pcVar4)(puVar7,puVar13);
      if (iVar2 == 0) {
        puVar12 = *(undefined4 **)(unaff_r7 + 0x10);
        iVar2 = (*(code *)*unaff_r8)(puVar12);
        if (iVar2 != 0) {
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          puVar17 = (undefined4 *)(unaff_r7 + 0x2c);
          *puVar17 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar12[1];
          uVar6 = puVar12[2];
          *puVar7 = *puVar12;
          puVar7[1] = uVar3;
          puVar7[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar12 = *puVar17;
          puVar12[1] = uVar3;
          puVar12[2] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(puVar7,puVar13);
          if (iVar2 != 0) {
            uVar3 = puVar13[1];
            uVar6 = puVar13[2];
            *puVar17 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar13 = *puVar7;
            puVar13[1] = uVar3;
            puVar13[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar7 = *puVar17;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
          }
        }
      }
      else {
        iVar2 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar7);
        puVar12 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar2 == 0) {
          uVar3 = puVar13[1];
          uVar6 = puVar13[2];
          *puVar12 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *puVar13 = *puVar7;
          puVar13[1] = uVar3;
          puVar13[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar7 = *puVar12;
          puVar7[1] = uVar3;
          puVar7[2] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar7);
          if (iVar2 != 0) {
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar12 = *puVar7;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
            uVar3 = puVar13[1];
            uVar6 = puVar13[2];
            *puVar7 = *puVar13;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar13 = *puVar12;
            puVar13[1] = uVar3;
            puVar13[2] = uVar6;
          }
        }
        else {
          uVar3 = puVar13[1];
          uVar6 = puVar13[2];
          *puVar12 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          puVar17 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar3 = puVar17[1];
          uVar6 = puVar17[2];
          *puVar13 = *puVar17;
          puVar13[1] = uVar3;
          puVar13[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar17 = *puVar12;
          puVar17[1] = uVar3;
          puVar17[2] = uVar6;
        }
      }
    }
    else {
      iVar2 = (*pcVar4)(puVar13,puVar7);
      if (iVar2 == 0) {
        iVar2 = (*(code *)*unaff_r8)(iVar11);
        puVar12 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar2 != 0) {
          uVar3 = puVar13[1];
          uVar6 = puVar13[2];
          *puVar12 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          puVar17 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar3 = puVar17[1];
          uVar6 = puVar17[2];
          *puVar13 = *puVar17;
          puVar13[1] = uVar3;
          puVar13[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar17 = *puVar12;
          puVar17[1] = uVar3;
          puVar17[2] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(puVar13,puVar7);
          if (iVar2 != 0) {
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar12 = *puVar7;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar13[1];
            uVar6 = puVar13[2];
            *puVar7 = *puVar13;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar13 = *puVar12;
            puVar13[1] = uVar3;
            puVar13[2] = uVar6;
          }
        }
      }
      else {
        iVar2 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar13);
        puVar12 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar2 == 0) {
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *puVar12 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar13[1];
          uVar6 = puVar13[2];
          *puVar7 = *puVar13;
          puVar7[1] = uVar3;
          puVar7[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *puVar12;
          puVar13[1] = uVar3;
          puVar13[2] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar13);
          if (iVar2 != 0) {
            uVar3 = puVar13[1];
            uVar6 = puVar13[2];
            *puVar12 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            puVar17 = *(undefined4 **)(unaff_r7 + 0x10);
            uVar3 = puVar17[1];
            uVar6 = puVar17[2];
            *puVar13 = *puVar17;
            puVar13[1] = uVar3;
            puVar13[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar17 = *puVar12;
            puVar17[1] = uVar3;
            puVar17[2] = uVar6;
          }
        }
        else {
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *puVar12 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          puVar17 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar3 = puVar17[1];
          uVar6 = puVar17[2];
          *puVar7 = *puVar17;
          puVar7[1] = uVar3;
          puVar7[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar17 = *puVar12;
          puVar17[1] = uVar3;
          puVar17[2] = uVar6;
        }
      }
      puVar12 = (undefined4 *)(unaff_r7 + 0x2c);
      iVar11 = *(int *)(unaff_r7 + 0x1c);
      iVar2 = *(int *)(unaff_r7 + 8) + -0xc + (int)puVar7;
      *(int *)(unaff_r7 + 0xc) = iVar2;
      puVar17 = (undefined4 *)(iVar11 + -0x18);
      iVar2 = (*(code *)*unaff_r8)(iVar2,puVar10);
      if (iVar2 == 0) {
        iVar2 = (*(code *)*unaff_r8)(puVar17);
        if (iVar2 != 0) {
          puVar8 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *puVar12 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = *(undefined4 *)(iVar11 + -0x14);
          uVar6 = *(undefined4 *)(iVar11 + -0x10);
          *puVar8 = *puVar17;
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar17 = *puVar12;
          *(undefined4 *)(iVar11 + -0x14) = uVar3;
          *(undefined4 *)(iVar11 + -0x10) = uVar6;
          iVar2 = (*(code *)*unaff_r8)(puVar8,puVar10);
          if (iVar2 != 0) {
            uVar3 = puVar7[4];
            uVar6 = puVar7[5];
            *puVar12 = *puVar10;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar8[1];
            uVar6 = puVar8[2];
            *puVar10 = *puVar8;
            puVar7[4] = uVar3;
            puVar7[5] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar8 = *puVar12;
            puVar8[1] = uVar3;
            puVar8[2] = uVar6;
          }
        }
      }
      else {
        iVar2 = (*(code *)*unaff_r8)(puVar17,*(undefined4 *)(unaff_r7 + 0xc));
        if (iVar2 == 0) {
          uVar3 = puVar7[4];
          uVar6 = puVar7[5];
          *puVar12 = *puVar10;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          puVar8 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *puVar10 = *puVar8;
          puVar7[4] = uVar3;
          puVar7[5] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar8 = *puVar12;
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(puVar17,puVar8);
          if (iVar2 != 0) {
            puVar8 = *(undefined4 **)(unaff_r7 + 0xc);
            uVar3 = puVar8[1];
            uVar6 = puVar8[2];
            *puVar12 = *puVar8;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = *(undefined4 *)(iVar11 + -0x14);
            uVar6 = *(undefined4 *)(iVar11 + -0x10);
            *puVar8 = *puVar17;
            puVar8[1] = uVar3;
            puVar8[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar17 = *puVar12;
            *(undefined4 *)(iVar11 + -0x14) = uVar3;
            *(undefined4 *)(iVar11 + -0x10) = uVar6;
          }
        }
        else {
          uVar3 = puVar7[4];
          uVar6 = puVar7[5];
          *puVar12 = *puVar10;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = *(undefined4 *)(iVar11 + -0x14);
          uVar6 = *(undefined4 *)(iVar11 + -0x10);
          *puVar10 = *puVar17;
          puVar7[4] = uVar3;
          puVar7[5] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar17 = *puVar12;
          *(undefined4 *)(iVar11 + -0x14) = uVar3;
          *(undefined4 *)(iVar11 + -0x10) = uVar6;
        }
      }
      iVar2 = *(int *)(unaff_r7 + 8);
      pcVar4 = (code *)*unaff_r8;
      *(undefined4 **)(unaff_r7 + 8) = puVar7 + 6;
      puVar17 = (undefined4 *)(iVar2 + 0xc + (int)puVar7);
      *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x1c) + -0x24;
      iVar2 = (*pcVar4)(puVar17,puVar7 + 6);
      uVar3 = *(undefined4 *)(unaff_r7 + 4);
      if (iVar2 == 0) {
        iVar2 = (*(code *)*unaff_r8)(uVar3);
        if (iVar2 != 0) {
          uVar3 = puVar17[1];
          uVar6 = puVar17[2];
          *puVar12 = *puVar17;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          puVar8 = *(undefined4 **)(unaff_r7 + 4);
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *puVar17 = *puVar8;
          puVar17[1] = uVar3;
          puVar17[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar8 = *puVar12;
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(puVar17,*(undefined4 *)(unaff_r7 + 8));
          if (iVar2 != 0) {
            puVar8 = *(undefined4 **)(unaff_r7 + 8);
            uVar3 = puVar8[1];
            uVar6 = puVar8[2];
            *puVar12 = *puVar8;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar17[1];
            uVar6 = puVar17[2];
            *puVar8 = *puVar17;
            puVar8[1] = uVar3;
            puVar8[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar17 = *puVar12;
            puVar17[1] = uVar3;
            puVar17[2] = uVar6;
          }
        }
      }
      else {
        pcVar4 = (code *)*unaff_r8;
        *(undefined4 *)(unaff_r7 + 4) = uVar3;
        iVar2 = (*pcVar4)(uVar3,puVar17);
        puVar9 = *(undefined4 **)(unaff_r7 + 4);
        puVar8 = *(undefined4 **)(unaff_r7 + 8);
        if (iVar2 == 0) {
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *puVar12 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar17[1];
          uVar6 = puVar17[2];
          *puVar8 = *puVar17;
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar17 = *puVar12;
          puVar17[1] = uVar3;
          puVar17[2] = uVar6;
          pcVar4 = (code *)*unaff_r8;
          *(undefined4 **)(unaff_r7 + 8) = puVar9;
          iVar2 = (*pcVar4)(puVar9,puVar17);
          puVar8 = *(undefined4 **)(unaff_r7 + 8);
          if (iVar2 != 0) {
            uVar3 = puVar17[1];
            uVar6 = puVar17[2];
            *puVar12 = *puVar17;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar8[1];
            uVar6 = puVar8[2];
            *puVar17 = *puVar8;
            puVar17[1] = uVar3;
            puVar17[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar8 = *puVar12;
            puVar8[1] = uVar3;
            puVar8[2] = uVar6;
          }
        }
        else {
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *puVar12 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar9[1];
          uVar6 = puVar9[2];
          *puVar8 = *puVar9;
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar12;
          puVar9[1] = uVar3;
          puVar9[2] = uVar6;
        }
      }
      iVar2 = (*(code *)*unaff_r8)(puVar13,*(undefined4 *)(unaff_r7 + 0xc));
      if (iVar2 == 0) {
        iVar2 = (*(code *)*unaff_r8)(puVar17);
        if (iVar2 != 0) {
          uVar3 = puVar13[1];
          uVar6 = puVar13[2];
          *puVar12 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar17[1];
          uVar6 = puVar17[2];
          *puVar13 = *puVar17;
          puVar13[1] = uVar3;
          puVar13[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar17 = *puVar12;
          puVar17[1] = uVar3;
          puVar17[2] = uVar6;
          puVar17 = *(undefined4 **)(unaff_r7 + 0xc);
          iVar2 = (*(code *)*unaff_r8)(puVar13,puVar17);
          if (iVar2 != 0) {
            uVar3 = puVar17[1];
            uVar6 = puVar17[2];
            *puVar12 = *puVar17;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar13[1];
            uVar6 = puVar13[2];
            *puVar17 = *puVar13;
            puVar17[1] = uVar3;
            puVar17[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar13 = *puVar12;
            puVar13[1] = uVar3;
            puVar13[2] = uVar6;
          }
        }
      }
      else {
        iVar2 = (*(code *)*unaff_r8)(puVar17,puVar13);
        puVar8 = *(undefined4 **)(unaff_r7 + 0xc);
        if (iVar2 == 0) {
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *puVar12 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar13[1];
          uVar6 = puVar13[2];
          *puVar8 = *puVar13;
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *puVar12;
          puVar13[1] = uVar3;
          puVar13[2] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(puVar17,puVar13);
          if (iVar2 != 0) {
            uVar3 = puVar13[1];
            uVar6 = puVar13[2];
            *puVar12 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar17[1];
            uVar6 = puVar17[2];
            *puVar13 = *puVar17;
            puVar13[1] = uVar3;
            puVar13[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar17 = *puVar12;
            puVar17[1] = uVar3;
            puVar17[2] = uVar6;
          }
        }
        else {
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *puVar12 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar17[1];
          uVar6 = puVar17[2];
          *puVar8 = *puVar17;
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar17 = *puVar12;
          puVar17[1] = uVar3;
          puVar17[2] = uVar6;
        }
      }
      uVar3 = puVar7[1];
      uVar6 = puVar7[2];
      *puVar12 = *puVar7;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      uVar3 = puVar13[1];
      uVar6 = puVar13[2];
      *puVar7 = *puVar13;
      puVar7[1] = uVar3;
      puVar7[2] = uVar6;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar13 = *puVar12;
      puVar13[1] = uVar3;
      puVar13[2] = uVar6;
    }
    pcVar4 = (code *)*unaff_r8;
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      iVar2 = (*pcVar4)(puVar7 + -3,puVar7);
      if (iVar2 == 0) {
        puVar13 = (undefined4 *)(unaff_r7 + 0x20);
        uVar3 = puVar7[1];
        uVar6 = puVar7[2];
        pcVar4 = (code *)*unaff_r8;
        *puVar13 = *puVar7;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
        iVar2 = (*pcVar4)(puVar13,*(undefined4 *)(unaff_r7 + 0x10));
        puVar10 = puVar7;
        if (iVar2 == 0) {
          do {
            puVar12 = puVar10;
            puVar10 = puVar12 + 3;
            if (*(undefined4 **)(unaff_r7 + 0x1c) <= puVar10) goto LAB_0c3ab218;
            iVar2 = (*(code *)*unaff_r8)(puVar13,puVar10);
          } while (iVar2 == 0);
LAB_0c3ab36e:
          puVar17 = *(undefined4 **)(unaff_r7 + 0x1c);
          do {
            puVar17 = puVar17 + -3;
            iVar2 = (*(code *)*unaff_r8)(puVar13,puVar17);
          } while (iVar2 != 0);
          if (puVar10 < puVar17) {
            *(undefined4 **)(unaff_r7 + 0x18) = puVar7;
            do {
              uVar3 = puVar10[1];
              uVar6 = puVar10[2];
              *(undefined4 *)(unaff_r7 + 0x2c) = *puVar10;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              uVar3 = puVar17[1];
              uVar6 = puVar17[2];
              *puVar10 = *puVar17;
              puVar10[1] = uVar3;
              puVar10[2] = uVar6;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar17 = *(undefined4 *)(unaff_r7 + 0x2c);
              puVar17[1] = uVar3;
              puVar17[2] = uVar6;
              do {
                puVar12 = puVar10;
                puVar10 = puVar12 + 3;
                iVar2 = (*(code *)*unaff_r8)(puVar13,puVar10);
              } while (iVar2 == 0);
              do {
                puVar17 = puVar17 + -3;
                iVar2 = (*(code *)*unaff_r8)(puVar13,puVar17);
              } while (iVar2 != 0);
            } while (puVar10 < puVar17);
            puVar7 = *(undefined4 **)(unaff_r7 + 0x18);
          }
        }
        else {
          do {
            puVar12 = puVar10;
            puVar10 = puVar12 + 3;
            iVar2 = (*(code *)*unaff_r8)(puVar13,puVar10);
          } while (iVar2 == 0);
          if (puVar10 < *(undefined4 **)(unaff_r7 + 0x1c)) goto LAB_0c3ab36e;
        }
LAB_0c3ab218:
        if (puVar12 != puVar7) {
          uVar3 = puVar10[-2];
          uVar6 = puVar10[-1];
          *puVar7 = puVar10[-3];
          puVar7[1] = uVar3;
          puVar7[2] = uVar6;
        }
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
        puVar10[-3] = *puVar13;
        puVar10[-2] = uVar3;
        puVar10[-1] = uVar6;
        puVar7 = puVar10;
        goto LAB_0c3aa520;
      }
      pcVar4 = (code *)*unaff_r8;
    }
    uVar3 = puVar7[1];
    uVar6 = puVar7[2];
    puVar12 = (undefined4 *)(unaff_r7 + 0x20);
    *puVar12 = *puVar7;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
    puVar13 = puVar7;
    while( true ) {
      *(undefined4 **)(unaff_r7 + 0xc) = puVar13;
      puVar17 = puVar13 + 3;
      iVar2 = (*pcVar4)(puVar17,puVar12);
      if (iVar2 == 0) break;
      pcVar4 = (code *)*unaff_r8;
      puVar13 = puVar17;
    }
    puVar9 = *(undefined4 **)(unaff_r7 + 0x1c);
    puVar8 = puVar17;
    if (*(undefined4 **)(unaff_r7 + 0xc) == puVar7) {
      do {
        if (puVar9 <= puVar17) goto LAB_0c3ab198;
        puVar9 = puVar9 + -3;
        iVar2 = (*(code *)*unaff_r8)(puVar9,puVar12);
      } while (iVar2 == 0);
    }
    else {
      do {
        puVar9 = puVar9 + -3;
        iVar2 = (*(code *)*unaff_r8)(puVar9,puVar12);
      } while (iVar2 == 0);
    }
    if (puVar17 < puVar9) {
      *(undefined4 **)(unaff_r7 + 4) = puVar7;
      *(undefined4 **)(unaff_r7 + 8) = puVar9;
      do {
        uVar3 = puVar8[1];
        uVar6 = puVar8[2];
        *(undefined4 *)(unaff_r7 + 0x2c) = *puVar8;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        uVar3 = puVar9[1];
        uVar6 = puVar9[2];
        *puVar8 = *puVar9;
        puVar8[1] = uVar3;
        puVar8[2] = uVar6;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar9 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar9[1] = uVar3;
        puVar9[2] = uVar6;
        do {
          puVar7 = puVar8;
          *(undefined4 **)(unaff_r7 + 0xc) = puVar7;
          puVar8 = puVar7 + 3;
          iVar2 = (*(code *)*unaff_r8)(puVar8,puVar12);
        } while (iVar2 != 0);
        do {
          puVar9 = puVar9 + -3;
          iVar2 = (*(code *)*unaff_r8)(puVar9,puVar12);
        } while (iVar2 == 0);
      } while (puVar8 < puVar9);
      unaff_r9 = *(undefined4 **)(unaff_r7 + 4);
      puVar9 = *(undefined4 **)(unaff_r7 + 8);
      if (*(undefined4 **)(unaff_r7 + 0xc) == unaff_r9) goto LAB_0c3ab15a;
      uVar3 = puVar7[1];
      uVar6 = puVar7[2];
      *unaff_r9 = *puVar7;
      unaff_r9[1] = uVar3;
      unaff_r9[2] = uVar6;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
      *puVar7 = *puVar12;
      puVar7[1] = uVar3;
      puVar7[2] = uVar6;
      goto LAB_0c3ab168;
    }
LAB_0c3ab198:
    unaff_r9 = puVar7;
    if (*(undefined4 **)(unaff_r7 + 0xc) == puVar7) {
LAB_0c3ab15a:
      uVar3 = *puVar12;
      uVar6 = *(undefined4 *)(unaff_r7 + 0x24);
      bVar18 = puVar17 < puVar9;
      puVar8[-1] = *(undefined4 *)(unaff_r7 + 0x28);
      puVar8[-2] = uVar6;
      puVar8[-3] = uVar3;
      puVar7 = unaff_r9;
      puVar17 = puVar8;
      if (bVar18) goto LAB_0c3ab168;
    }
    else {
      iVar2 = *(int *)(unaff_r7 + 0xc) - (int)puVar7 >> 2;
      uVar3 = puVar13[1];
      uVar6 = puVar13[2];
      *puVar7 = *puVar13;
      puVar7[1] = uVar3;
      puVar7[2] = uVar6;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
      *puVar13 = *puVar12;
      puVar13[1] = uVar3;
      puVar13[2] = uVar6;
      if ((uint)(iVar2 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab1ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)((uint)*(ushort *)(iVar2 * 0x55555556 + 0xc3ab1ce) * 2 + 0xc3ab1ce))();
        return;
      }
      iVar2 = (*(code *)*unaff_r8)(puVar10,puVar7);
      puVar13 = puVar7 + 6;
      if (iVar2 == 0) {
        iVar2 = (*(code *)*unaff_r8)(puVar13);
        if (iVar2 != 0) {
          puVar12 = (undefined4 *)(unaff_r7 + 0x2c);
          uVar3 = puVar7[4];
          uVar6 = puVar7[5];
          *puVar12 = *puVar10;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar10 = *puVar13;
          puVar7[4] = puVar7[7];
          puVar7[5] = puVar7[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *puVar12;
          puVar7[7] = uVar3;
          puVar7[8] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(puVar10,puVar7);
          if (iVar2 != 0) {
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar12 = *puVar7;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            *puVar7 = *puVar10;
            puVar7[1] = puVar7[4];
            puVar7[2] = puVar7[5];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar10 = *puVar12;
            puVar7[4] = uVar3;
            puVar7[5] = uVar6;
          }
        }
      }
      else {
        iVar2 = (*(code *)*unaff_r8)(puVar13,puVar10);
        puVar12 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar2 == 0) {
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *puVar12 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar7 = *puVar10;
          puVar7[1] = puVar7[4];
          puVar7[2] = puVar7[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar10 = *puVar12;
          puVar7[4] = uVar3;
          puVar7[5] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(puVar13,puVar10);
          if (iVar2 != 0) {
            uVar3 = puVar7[4];
            uVar6 = puVar7[5];
            *puVar12 = *puVar10;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            *puVar10 = *puVar13;
            puVar7[4] = puVar7[7];
            puVar7[5] = puVar7[8];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar13 = *puVar12;
            puVar7[7] = uVar3;
            puVar7[8] = uVar6;
          }
        }
        else {
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *puVar12 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar7 = *puVar13;
          puVar7[1] = puVar7[7];
          puVar7[2] = puVar7[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *puVar12;
          puVar7[7] = uVar3;
          puVar7[8] = uVar6;
        }
      }
      puVar10 = puVar7 + 9;
      if (*(undefined4 **)(unaff_r7 + 0xc) != puVar10) {
        iVar2 = 0;
        do {
          iVar11 = (*(code *)*unaff_r8)(puVar10,puVar10 + -3);
          if (iVar11 != 0) {
            uVar3 = puVar10[1];
            uVar6 = puVar10[2];
            *(undefined4 *)(unaff_r7 + 0x2c) = *puVar10;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            *(int *)(unaff_r7 + 8) = iVar2;
            puVar13 = puVar10 + -3;
            puVar12 = puVar10;
            do {
              puVar9 = puVar13;
              uVar3 = puVar9[1];
              uVar6 = puVar9[2];
              *puVar12 = *puVar9;
              puVar12[1] = uVar3;
              puVar12[2] = uVar6;
              if (puVar9 == puVar7) break;
              iVar2 = (*(code *)*unaff_r8)(unaff_r7 + 0x2c,puVar9 + -3);
              puVar13 = puVar9 + -3;
              puVar12 = puVar9;
            } while (iVar2 != 0);
            iVar2 = *(int *)(unaff_r7 + 8) + 1;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar9 = *(undefined4 *)(unaff_r7 + 0x2c);
            puVar9[1] = uVar3;
            puVar9[2] = uVar6;
            if (iVar2 == 8) {
              *(uint *)(unaff_r7 + 8) = (uint)(*(undefined4 **)(unaff_r7 + 0xc) == puVar10 + 3);
              iVar2 = *(int *)(unaff_r7 + 0x1c) - (int)puVar17 >> 2;
              if ((uint)(iVar2 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3abd6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(&UNK_0c3abd70 + iVar2 * -0x55555554))();
                return;
              }
              goto LAB_0c3aba66;
            }
          }
          puVar10 = puVar10 + 3;
        } while (*(undefined4 **)(unaff_r7 + 0xc) != puVar10);
      }
    }
    iVar2 = *(int *)(unaff_r7 + 0x1c) - (int)puVar17 >> 2;
    if ((uint)(iVar2 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab32a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 * -0x55555554 + 0xc3ab330))();
      return;
    }
    *(undefined4 *)(unaff_r7 + 8) = 1;
    unaff_r9 = puVar7;
    puVar8 = puVar17;
LAB_0c3aba66:
    puVar7 = puVar8 + 3;
    iVar2 = (*(code *)*unaff_r8)(puVar7,puVar8);
    puVar10 = puVar8 + 6;
    if (iVar2 == 0) {
      iVar2 = (*(code *)*unaff_r8)(puVar10);
      if (iVar2 != 0) {
        puVar13 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar3 = puVar8[4];
        uVar6 = puVar8[5];
        *puVar13 = *puVar7;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar7 = *puVar10;
        puVar8[4] = puVar8[7];
        puVar8[5] = puVar8[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar10 = *puVar13;
        puVar8[7] = uVar3;
        puVar8[8] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(puVar7,puVar8);
        if (iVar2 != 0) {
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *puVar13 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar8 = *puVar7;
          puVar8[1] = puVar8[4];
          puVar8[2] = puVar8[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar7 = *puVar13;
          puVar8[4] = uVar3;
          puVar8[5] = uVar6;
        }
      }
    }
    else {
      iVar2 = (*(code *)*unaff_r8)(puVar10,puVar7);
      puVar13 = (undefined4 *)(unaff_r7 + 0x2c);
      if (iVar2 == 0) {
        uVar3 = puVar8[1];
        uVar6 = puVar8[2];
        *puVar13 = *puVar8;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar8 = *puVar7;
        puVar8[1] = puVar8[4];
        puVar8[2] = puVar8[5];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *puVar13;
        puVar8[4] = uVar3;
        puVar8[5] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(puVar10,puVar7);
        if (iVar2 != 0) {
          uVar3 = puVar8[4];
          uVar6 = puVar8[5];
          *puVar13 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar7 = *puVar10;
          puVar8[4] = puVar8[7];
          puVar8[5] = puVar8[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar10 = *puVar13;
          puVar8[7] = uVar3;
          puVar8[8] = uVar6;
        }
      }
      else {
        uVar3 = puVar8[1];
        uVar6 = puVar8[2];
        *puVar13 = *puVar8;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar8 = *puVar10;
        puVar8[1] = puVar8[7];
        puVar8[2] = puVar8[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar10 = *puVar13;
        puVar8[7] = uVar3;
        puVar8[8] = uVar6;
      }
    }
    puVar7 = puVar8 + 9;
    if (puVar7 != *(undefined4 **)(unaff_r7 + 0x1c)) {
      *(undefined4 **)(unaff_r7 + 0x10) = unaff_r9;
      iVar2 = 0;
      do {
        iVar11 = (*(code *)*unaff_r8)(puVar7,puVar7 + -3);
        if (iVar11 != 0) {
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *(undefined4 *)(unaff_r7 + 0x2c) = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          puVar10 = puVar7 + -3;
          puVar13 = puVar7;
          do {
            puVar12 = puVar10;
            uVar3 = puVar12[1];
            uVar6 = puVar12[2];
            *puVar13 = *puVar12;
            puVar13[1] = uVar3;
            puVar13[2] = uVar6;
            if (puVar8 == puVar12) break;
            iVar11 = (*(code *)*unaff_r8)(unaff_r7 + 0x2c,puVar12 + -3);
            puVar10 = puVar12 + -3;
            puVar13 = puVar12;
          } while (iVar11 != 0);
          iVar2 = iVar2 + 1;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar12 = *(undefined4 *)(unaff_r7 + 0x2c);
          puVar12[1] = uVar3;
          puVar12[2] = uVar6;
          if (iVar2 == 8) goto code_r0x0c3abd10;
        }
        puVar7 = puVar7 + 3;
        if (puVar7 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          unaff_r9 = *(undefined4 **)(unaff_r7 + 0x10);
          break;
        }
      } while( true );
    }
    goto LAB_0c3ab8aa;
  }
  uVar3 = puVar7[1];
  uVar6 = puVar7[2];
  *(undefined4 *)(unaff_r7 + 0x2c) = *puVar7;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
  uVar3 = puVar13[1];
  uVar6 = puVar13[2];
  *puVar7 = *puVar13;
  puVar7[1] = uVar3;
  puVar7[2] = uVar6;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
  *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
  puVar13[1] = uVar3;
  puVar13[2] = uVar6;
  return;
LAB_0c3aaafa:
  iVar2 = (*(code *)*unaff_r8)(puVar10,puVar10 + -3);
  if (iVar2 != 0) {
    uVar3 = puVar10[1];
    uVar6 = puVar10[2];
    *puVar13 = *puVar10;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    puVar12 = puVar10 + -3;
    do {
      puVar17 = puVar12;
      puVar17[3] = *puVar17;
      puVar17[4] = puVar17[1];
      puVar17[5] = puVar17[2];
      if (puVar17 == puVar7) break;
      iVar2 = (*(code *)*unaff_r8)(puVar13,puVar17 + -3);
      puVar12 = puVar17 + -3;
    } while (iVar2 != 0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar17 = *puVar13;
    puVar17[1] = uVar3;
    puVar17[2] = uVar6;
  }
  puVar10 = puVar10 + 3;
  if (puVar10 == *(undefined4 **)(unaff_r7 + 0x1c)) {
    return;
  }
  goto LAB_0c3aaafa;
LAB_0c3aabce:
  for (; iVar11 = iVar2 >> 2,
      *(int *)(unaff_r7 + 0x10) + iVar11 * 0x55555555 < 0 !=
      SBORROW4(*(int *)(unaff_r7 + 0x10),iVar11 * -0x55555555); iVar2 = iVar2 + -0xc) {
  }
  iVar15 = iVar11 * 0x55555556 + 1;
  puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar15 * 0xc);
  iVar11 = iVar11 * 0x55555556 + 2;
  if (iVar11 < *(int *)(unaff_r7 + 0x14)) {
    iVar1 = (*(code *)*unaff_r8)(puVar7,puVar7 + 3);
    puVar10 = puVar7 + 3;
    if (iVar1 == 0) goto LAB_0c3ab042;
  }
  else {
LAB_0c3ab042:
    iVar11 = iVar15;
    puVar10 = puVar7;
  }
  puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar2);
  iVar15 = (*(code *)*unaff_r8)(puVar10,puVar7);
  if (iVar15 == 0) {
    uVar3 = *puVar7;
    uVar6 = puVar7[1];
    uVar5 = puVar7[2];
    *(int *)(unaff_r7 + 0xc) = iVar2;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    do {
      puVar13 = puVar10;
      uVar3 = puVar13[1];
      uVar6 = puVar13[2];
      iVar1 = iVar11 * 2 + 1;
      puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar1 * 0xc);
      iVar2 = *(int *)(unaff_r7 + 0x10);
      *puVar7 = *puVar13;
      puVar7[1] = uVar3;
      puVar7[2] = uVar6;
      iVar15 = iVar11 * 2 + 2;
      if (iVar2 < iVar11) break;
      if ((*(int *)(unaff_r7 + 0x14) <= iVar15) ||
         (iVar2 = (*(code *)*unaff_r8)(puVar12,puVar12 + 3), iVar11 = iVar15, puVar10 = puVar12 + 3,
         iVar2 == 0)) {
        iVar11 = iVar1;
        puVar10 = puVar12;
      }
      iVar2 = (*(code *)*unaff_r8)(puVar10,unaff_r7 + 0x2c);
      puVar7 = puVar13;
    } while (iVar2 == 0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar13[1] = uVar3;
    puVar13[2] = uVar6;
    iVar2 = *(int *)(unaff_r7 + 0xc);
  }
  iVar2 = iVar2 + -0xc;
  if (iVar2 == -0xc) {
    puVar7 = *(undefined4 **)(unaff_r7 + 0x1c);
    puVar10 = *(undefined4 **)(unaff_r7 + 0x18);
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x20;
    iVar2 = *(int *)(unaff_r7 + 0x14);
    do {
      iVar11 = 0;
      uVar3 = *puVar10;
      uVar6 = puVar10[1];
      uVar5 = puVar10[2];
      *(int *)(unaff_r7 + 0x18) = (int)uVar14 >> 1;
      puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
      *puVar13 = uVar3;
      puVar13[1] = uVar6;
      puVar13[2] = uVar5;
      puVar13 = puVar10;
      do {
        iVar15 = iVar11 + 1;
        iVar1 = iVar11 * 2;
        iVar11 = iVar1 + 2;
        puVar17 = puVar13 + iVar15 * 3;
        puVar12 = puVar17 + 3;
        if (iVar11 < iVar2) {
          *(int *)(unaff_r7 + 0x10) = iVar1;
          pcVar4 = (code *)*unaff_r8;
          *(undefined4 **)(unaff_r7 + 0x14) = puVar17;
          iVar15 = (*pcVar4)(puVar17,puVar12);
          iVar1 = *(int *)(unaff_r7 + 0x10);
          puVar17 = *(undefined4 **)(unaff_r7 + 0x14);
          if (iVar15 == 0) goto LAB_0c3ab1da;
        }
        else {
LAB_0c3ab1da:
          iVar11 = iVar1 + 1;
          puVar12 = puVar17;
        }
        uVar3 = puVar12[1];
        uVar6 = puVar12[2];
        iVar15 = *(int *)(unaff_r7 + 0x18);
        *puVar13 = *puVar12;
        puVar13[1] = uVar3;
        puVar13[2] = uVar6;
        puVar13 = puVar12;
      } while (iVar11 <= iVar15);
      puVar13 = puVar7 + -3;
      if (puVar12 == puVar13) {
        puVar12 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar12[1];
        uVar6 = puVar12[2];
        *puVar13 = *puVar12;
        puVar7[-2] = uVar3;
        puVar7[-1] = uVar6;
      }
      else {
        uVar3 = puVar7[-2];
        uVar6 = puVar7[-1];
        *puVar12 = *puVar13;
        puVar12[1] = uVar3;
        puVar12[2] = uVar6;
        iVar11 = (int)puVar12 + (0xc - (int)puVar10);
        puVar17 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar17[1];
        uVar6 = puVar17[2];
        *puVar13 = *puVar17;
        puVar7[-2] = uVar3;
        puVar7[-1] = uVar6;
        if (0xc < iVar11) {
          uVar16 = (iVar11 >> 2) * -0x55555555 - 2;
          iVar11 = (int)uVar16 >> 1;
          pcVar4 = (code *)*unaff_r8;
          *(int *)(unaff_r7 + 0x18) = iVar11;
          iVar15 = (*pcVar4)(puVar10 + (uVar16 & 0xfffffffe) + iVar11,puVar12);
          if (iVar15 != 0) {
            uVar3 = puVar12[1];
            uVar6 = puVar12[2];
            iVar15 = *(int *)(unaff_r7 + 0x18);
            puVar17 = (undefined4 *)(unaff_r7 + 0x2c);
            *puVar17 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            puVar7 = puVar10 + (uVar16 & 0xfffffffe) + iVar11;
            do {
              puVar8 = puVar7;
              uVar3 = puVar8[1];
              uVar6 = puVar8[2];
              iVar11 = iVar15 + -1;
              *puVar12 = *puVar8;
              puVar12[1] = uVar3;
              puVar12[2] = uVar6;
              if (iVar15 == 0) break;
              iVar15 = iVar11 / 2;
              pcVar4 = (code *)*unaff_r8;
              *(undefined4 **)(unaff_r7 + 0x18) =
                   puVar10 + (iVar11 - (iVar11 >> 0x1f) & 0xfffffffeU) + iVar15;
              iVar11 = (*pcVar4)(puVar10 + (iVar11 - (iVar11 >> 0x1f) & 0xfffffffeU) + iVar15,
                                 puVar17);
              puVar12 = puVar8;
              puVar7 = *(undefined4 **)(unaff_r7 + 0x18);
            } while (iVar11 != 0);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar8 = *puVar17;
            puVar8[1] = uVar3;
            puVar8[2] = uVar6;
          }
        }
      }
      if (iVar2 + -1 == 1) {
        return;
      }
      uVar14 = iVar2 - 3;
      puVar7 = puVar13;
      iVar2 = iVar2 + -1;
    } while( true );
  }
  goto LAB_0c3aabce;
code_r0x0c3abd10:
  unaff_r9 = *(undefined4 **)(unaff_r7 + 0x10);
  if (*(undefined4 **)(unaff_r7 + 0x1c) == puVar7 + 3) goto LAB_0c3ab8aa;
  puVar7 = puVar8;
  if (*(int *)(unaff_r7 + 8) == 0) {
LAB_0c3ab168:
    FUN_0c3aa508(unaff_r9,*(undefined4 *)(unaff_r7 + 0xc),unaff_r8,*(undefined4 *)(unaff_r7 + 0x14))
    ;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    puVar7 = puVar8;
  }
  goto LAB_0c3aa520;
}


