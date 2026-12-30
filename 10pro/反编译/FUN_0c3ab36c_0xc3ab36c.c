// FUN_0c3ab36c @ 0xc3ab36c  (thumb)

void FUN_0c3ab36c(void)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar11;
  undefined4 *unaff_r9;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 uStack00000000;
  
LAB_0c3ab168:
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x18);
  FUN_0c3aa508(unaff_r9,*(undefined4 *)(unaff_r7 + 0xc),unaff_r8,*(undefined4 *)(unaff_r7 + 0x14));
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  puVar12 = unaff_r5;
LAB_0c3aa520:
  iVar5 = *(int *)(unaff_r7 + 0x1c) - (int)puVar12;
  uVar14 = unaff_r6 * (iVar5 >> 2);
  switch(uVar14) {
  case 0:
  case 1:
    goto LAB_0c3aa574;
  case 2:
    puVar9 = (undefined4 *)(*(int *)(unaff_r7 + 0x1c) + -0xc);
    iVar5 = (*(code *)*unaff_r8)(puVar9,puVar12);
    if (iVar5 == 0) {
      return;
    }
    break;
  case 3:
    iVar7 = *(int *)(unaff_r7 + 0x1c);
    puVar11 = puVar12 + 3;
    puVar9 = (undefined4 *)(iVar7 + -0xc);
    iVar5 = (*(code *)*unaff_r8)(puVar11,puVar12);
    if (iVar5 == 0) {
      iVar5 = (*(code *)*unaff_r8)(puVar9);
      if (iVar5 == 0) {
        return;
      }
      uVar16 = puVar12[4];
      uVar3 = puVar12[5];
      puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar8 = *puVar11;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      uVar16 = *(undefined4 *)(iVar7 + -8);
      uVar3 = *(undefined4 *)(iVar7 + -4);
      *puVar11 = *puVar9;
      puVar12[4] = uVar16;
      puVar12[5] = uVar3;
      uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar9 = *puVar8;
      *(undefined4 *)(iVar7 + -8) = uVar16;
      *(undefined4 *)(iVar7 + -4) = uVar3;
      iVar5 = (*(code *)*unaff_r8)(puVar11,puVar12);
      if (iVar5 == 0) {
        return;
      }
      uVar16 = puVar12[1];
      uVar3 = puVar12[2];
      *puVar8 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *puVar12 = *puVar11;
      puVar12[1] = puVar12[4];
      puVar12[2] = puVar12[5];
      uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar11 = *puVar8;
      puVar12[4] = uVar16;
      puVar12[5] = uVar3;
      return;
    }
    iVar5 = (*(code *)*unaff_r8)(puVar9,puVar11);
    if (iVar5 == 0) {
      uVar16 = puVar12[1];
      uVar3 = puVar12[2];
      puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar8 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *puVar12 = *puVar11;
      puVar12[1] = puVar12[4];
      puVar12[2] = puVar12[5];
      uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar11 = *puVar8;
      puVar12[4] = uVar16;
      puVar12[5] = uVar3;
      iVar5 = (*(code *)*unaff_r8)(puVar9,puVar11);
      if (iVar5 == 0) {
        return;
      }
      uVar16 = puVar12[4];
      uVar3 = puVar12[5];
      *puVar8 = *puVar11;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      uVar16 = *(undefined4 *)(iVar7 + -8);
      uVar3 = *(undefined4 *)(iVar7 + -4);
      *puVar11 = *puVar9;
      puVar12[4] = uVar16;
      puVar12[5] = uVar3;
      uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar9 = *puVar8;
      *(undefined4 *)(iVar7 + -8) = uVar16;
      *(undefined4 *)(iVar7 + -4) = uVar3;
      return;
    }
    break;
  case 4:
    iVar7 = *(int *)(unaff_r7 + 0x1c);
    puVar9 = puVar12 + 3;
    puVar8 = (undefined4 *)(iVar7 + -0xc);
    iVar5 = (*(code *)*unaff_r8)(puVar9,puVar12);
    puVar11 = puVar12 + 6;
    if (iVar5 == 0) {
      iVar5 = (*(code *)*unaff_r8)(puVar11);
      if (iVar5 != 0) {
        puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar16 = puVar12[4];
        uVar3 = puVar12[5];
        *puVar15 = *puVar9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar9 = *puVar11;
        puVar12[4] = puVar12[7];
        puVar12[5] = puVar12[8];
        uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar15;
        puVar12[7] = uVar16;
        puVar12[8] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar9,puVar12);
        if (iVar5 != 0) {
          uVar16 = puVar12[1];
          uVar3 = puVar12[2];
          *puVar15 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar12 = *puVar9;
          puVar12[1] = puVar12[4];
          puVar12[2] = puVar12[5];
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar15;
          puVar12[4] = uVar16;
          puVar12[5] = uVar3;
        }
      }
    }
    else {
      iVar5 = (*(code *)*unaff_r8)(puVar11,puVar9);
      if (iVar5 == 0) {
        uVar16 = puVar12[1];
        uVar3 = puVar12[2];
        puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
        *puVar15 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar12 = *puVar9;
        puVar12[1] = puVar12[4];
        puVar12[2] = puVar12[5];
        uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar9 = *puVar15;
        puVar12[4] = uVar16;
        puVar12[5] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar11,puVar9);
        if (iVar5 != 0) {
          uVar16 = puVar12[4];
          uVar3 = puVar12[5];
          *puVar15 = *puVar9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar9 = *puVar11;
          puVar12[4] = puVar12[7];
          puVar12[5] = puVar12[8];
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar15;
          puVar12[7] = uVar16;
          puVar12[8] = uVar3;
        }
      }
      else {
        uVar16 = puVar12[1];
        uVar3 = puVar12[2];
        *(undefined4 *)(unaff_r7 + 0x2c) = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar12 = *puVar11;
        puVar12[1] = puVar12[7];
        puVar12[2] = puVar12[8];
        uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar12[7] = uVar16;
        puVar12[8] = uVar3;
      }
    }
    iVar5 = (*(code *)*unaff_r8)(puVar8,puVar11);
    if (iVar5 == 0) {
      return;
    }
    uVar16 = puVar12[7];
    uVar3 = puVar12[8];
    puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
    *puVar15 = *puVar11;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    uVar16 = *(undefined4 *)(iVar7 + -8);
    uVar3 = *(undefined4 *)(iVar7 + -4);
    *puVar11 = *puVar8;
    puVar12[7] = uVar16;
    puVar12[8] = uVar3;
    uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar8 = *puVar15;
    *(undefined4 *)(iVar7 + -8) = uVar16;
    *(undefined4 *)(iVar7 + -4) = uVar3;
    iVar5 = (*(code *)*unaff_r8)(puVar11,puVar9);
    if (iVar5 == 0) {
      return;
    }
    uVar16 = puVar12[4];
    uVar3 = puVar12[5];
    *puVar15 = *puVar9;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *puVar9 = *puVar11;
    puVar12[4] = puVar12[7];
    puVar12[5] = puVar12[8];
    uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar11 = *puVar15;
    puVar12[7] = uVar16;
    puVar12[8] = uVar3;
    iVar5 = (*(code *)*unaff_r8)(puVar9,puVar12);
    if (iVar5 == 0) {
      return;
    }
    uVar16 = puVar12[1];
    uVar3 = puVar12[2];
    *puVar15 = *puVar12;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *puVar12 = *puVar9;
    puVar12[1] = puVar12[4];
    puVar12[2] = puVar12[5];
    uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar9 = *puVar15;
    puVar12[4] = uVar16;
    puVar12[5] = uVar3;
    return;
  case 5:
    iVar7 = *(int *)(unaff_r7 + 0x1c);
    puVar9 = puVar12 + 3;
    puVar15 = (undefined4 *)(iVar7 + -0xc);
    iVar5 = (*(code *)*unaff_r8)(puVar9,puVar12);
    puVar11 = puVar12 + 6;
    puVar8 = puVar12 + 9;
    if (iVar5 == 0) {
      iVar5 = (*(code *)*unaff_r8)(puVar11);
      if (iVar5 != 0) {
        puVar6 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar16 = puVar12[4];
        uVar3 = puVar12[5];
        *puVar6 = *puVar9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar9 = *puVar11;
        puVar12[4] = puVar12[7];
        puVar12[5] = puVar12[8];
        uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar6;
        puVar12[7] = uVar16;
        puVar12[8] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar9,puVar12);
        if (iVar5 != 0) {
          uVar16 = puVar12[1];
          uVar3 = puVar12[2];
          *puVar6 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar12 = *puVar9;
          puVar12[1] = puVar12[4];
          puVar12[2] = puVar12[5];
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar6;
          puVar12[4] = uVar16;
          puVar12[5] = uVar3;
        }
      }
    }
    else {
      iVar5 = (*(code *)*unaff_r8)(puVar11,puVar9);
      if (iVar5 == 0) {
        uVar16 = puVar12[1];
        uVar3 = puVar12[2];
        puVar6 = (undefined4 *)(unaff_r7 + 0x2c);
        *puVar6 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar12 = *puVar9;
        puVar12[1] = puVar12[4];
        puVar12[2] = puVar12[5];
        uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar9 = *puVar6;
        puVar12[4] = uVar16;
        puVar12[5] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar11,puVar9);
        if (iVar5 != 0) {
          uVar16 = puVar12[4];
          uVar3 = puVar12[5];
          *puVar6 = *puVar9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar9 = *puVar11;
          puVar12[4] = puVar12[7];
          puVar12[5] = puVar12[8];
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar6;
          puVar12[7] = uVar16;
          puVar12[8] = uVar3;
        }
      }
      else {
        uVar16 = puVar12[1];
        uVar3 = puVar12[2];
        *(undefined4 *)(unaff_r7 + 0x2c) = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar12 = *puVar11;
        puVar12[1] = puVar12[7];
        puVar12[2] = puVar12[8];
        uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar12[7] = uVar16;
        puVar12[8] = uVar3;
      }
    }
    iVar5 = (*(code *)*unaff_r8)(puVar8,puVar11);
    if (iVar5 != 0) {
      uVar16 = puVar12[7];
      uVar3 = puVar12[8];
      puVar6 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar6 = *puVar11;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *puVar11 = *puVar8;
      puVar12[7] = puVar12[10];
      puVar12[8] = puVar12[0xb];
      uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar8 = *puVar6;
      puVar12[10] = uVar16;
      puVar12[0xb] = uVar3;
      iVar5 = (*(code *)*unaff_r8)(puVar11,puVar9);
      if (iVar5 != 0) {
        uVar16 = puVar12[4];
        uVar3 = puVar12[5];
        *puVar6 = *puVar9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar9 = *puVar11;
        puVar12[4] = puVar12[7];
        puVar12[5] = puVar12[8];
        uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar6;
        puVar12[7] = uVar16;
        puVar12[8] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar9,puVar12);
        if (iVar5 != 0) {
          uVar16 = puVar12[1];
          uVar3 = puVar12[2];
          *puVar6 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar12 = *puVar9;
          puVar12[1] = puVar12[4];
          puVar12[2] = puVar12[5];
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar6;
          puVar12[4] = uVar16;
          puVar12[5] = uVar3;
        }
      }
    }
    iVar5 = (*(code *)*unaff_r8)(puVar15,puVar8);
    if (iVar5 == 0) {
      return;
    }
    uVar16 = puVar12[10];
    uVar3 = puVar12[0xb];
    puVar6 = (undefined4 *)(unaff_r7 + 0x2c);
    *puVar6 = *puVar8;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    uVar16 = *(undefined4 *)(iVar7 + -8);
    uVar3 = *(undefined4 *)(iVar7 + -4);
    *puVar8 = *puVar15;
    puVar12[10] = uVar16;
    puVar12[0xb] = uVar3;
    uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar15 = *puVar6;
    *(undefined4 *)(iVar7 + -8) = uVar16;
    *(undefined4 *)(iVar7 + -4) = uVar3;
    iVar5 = (*(code *)*unaff_r8)(puVar8,puVar11);
    if (iVar5 == 0) {
      return;
    }
    uVar16 = puVar12[7];
    uVar3 = puVar12[8];
    *puVar6 = *puVar11;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *puVar11 = *puVar8;
    puVar12[7] = puVar12[10];
    puVar12[8] = puVar12[0xb];
    uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar8 = *puVar6;
    puVar12[10] = uVar16;
    puVar12[0xb] = uVar3;
    iVar5 = (*(code *)*unaff_r8)(puVar11,puVar9);
    if (iVar5 == 0) {
      return;
    }
    uVar16 = puVar12[4];
    uVar3 = puVar12[5];
    *puVar6 = *puVar9;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *puVar9 = *puVar11;
    puVar12[4] = puVar12[7];
    puVar12[5] = puVar12[8];
    uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar11 = *puVar6;
    puVar12[7] = uVar16;
    puVar12[8] = uVar3;
    iVar5 = (*(code *)*unaff_r8)(puVar9,puVar12);
    if (iVar5 == 0) {
      return;
    }
    uVar16 = puVar12[1];
    uVar3 = puVar12[2];
    *puVar6 = *puVar12;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *puVar12 = *puVar9;
    puVar12[1] = puVar12[4];
    puVar12[2] = puVar12[5];
    uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar9 = *puVar6;
    puVar12[4] = uVar16;
    puVar12[5] = uVar3;
    return;
  default:
    if (iVar5 < 0x115) {
      if (*(int *)(unaff_r7 + 0x18) == 0) {
        if (puVar12 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          return;
        }
        puVar11 = puVar12 + 3;
        if (puVar11 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          return;
        }
        puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
        do {
          iVar5 = (*(code *)*unaff_r8)(puVar11,puVar12);
          if (iVar5 != 0) {
            uVar16 = puVar12[4];
            uVar3 = puVar12[5];
            *puVar9 = puVar12[3];
            *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            puVar8 = puVar12;
            do {
              puVar15 = puVar8;
              puVar15[3] = *puVar15;
              puVar15[4] = puVar15[1];
              puVar15[5] = puVar15[2];
              iVar5 = (*(code *)*unaff_r8)(puVar9,puVar15 + -3);
              puVar8 = puVar15 + -3;
            } while (iVar5 != 0);
            uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar9;
            puVar15[1] = uVar16;
            puVar15[2] = uVar3;
          }
          puVar12 = puVar12 + 3;
          puVar11 = puVar11 + 3;
        } while (puVar11 != *(undefined4 **)(unaff_r7 + 0x1c));
        return;
      }
      if (puVar12 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar11 = puVar12 + 3;
      if (puVar11 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
      goto LAB_0c3aaafa;
    }
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      if (puVar12 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      uVar10 = uVar14 - 2;
      *(int *)(unaff_r7 + 0x10) = (int)uVar10 >> 1;
      iVar5 = ((uVar10 & 0xfffffffe) + ((int)uVar10 >> 1)) * 4;
      *(uint *)(unaff_r7 + 0x14) = uVar14;
      *(undefined4 **)(unaff_r7 + 0x18) = puVar12;
      goto LAB_0c3aabce;
    }
    iVar13 = (uVar14 & 0xfffffffe) + ((int)uVar14 >> 1);
    *(int *)(unaff_r7 + 8) = iVar13 * 4;
    iVar7 = *(int *)(unaff_r7 + 0x1c) + -0xc;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
    puVar11 = puVar12 + 3;
    pcVar2 = (code *)*unaff_r8;
    puVar9 = puVar12 + iVar13;
    *(int *)(unaff_r7 + 0x10) = iVar7;
    if (iVar5 < 0x601) {
      iVar5 = (*pcVar2)(puVar12,puVar9);
      if (iVar5 == 0) {
        puVar8 = *(undefined4 **)(unaff_r7 + 0x10);
        iVar5 = (*(code *)*unaff_r8)(puVar8);
        if (iVar5 != 0) {
          uVar16 = puVar12[1];
          uVar3 = puVar12[2];
          puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
          *puVar15 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar16 = puVar8[1];
          uVar3 = puVar8[2];
          *puVar12 = *puVar8;
          puVar12[1] = uVar16;
          puVar12[2] = uVar3;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar8 = *puVar15;
          puVar8[1] = uVar16;
          puVar8[2] = uVar3;
          iVar5 = (*(code *)*unaff_r8)(puVar12,puVar9);
          if (iVar5 != 0) {
            uVar16 = puVar9[1];
            uVar3 = puVar9[2];
            *puVar15 = *puVar9;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            uVar16 = puVar12[1];
            uVar3 = puVar12[2];
            *puVar9 = *puVar12;
            puVar9[1] = uVar16;
            puVar9[2] = uVar3;
            uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar12 = *puVar15;
            puVar12[1] = uVar16;
            puVar12[2] = uVar3;
          }
        }
      }
      else {
        iVar5 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar12);
        puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar5 == 0) {
          uVar16 = puVar9[1];
          uVar3 = puVar9[2];
          *puVar8 = *puVar9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar16 = puVar12[1];
          uVar3 = puVar12[2];
          *puVar9 = *puVar12;
          puVar9[1] = uVar16;
          puVar9[2] = uVar3;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar12 = *puVar8;
          puVar12[1] = uVar16;
          puVar12[2] = uVar3;
          iVar5 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar12);
          if (iVar5 != 0) {
            uVar16 = puVar12[1];
            uVar3 = puVar12[2];
            *puVar8 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            puVar9 = *(undefined4 **)(unaff_r7 + 0x10);
            uVar16 = puVar9[1];
            uVar3 = puVar9[2];
            *puVar12 = *puVar9;
            puVar12[1] = uVar16;
            puVar12[2] = uVar3;
            uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar9 = *puVar8;
            puVar9[1] = uVar16;
            puVar9[2] = uVar3;
          }
        }
        else {
          uVar16 = puVar9[1];
          uVar3 = puVar9[2];
          *puVar8 = *puVar9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          puVar15 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar16 = puVar15[1];
          uVar3 = puVar15[2];
          *puVar9 = *puVar15;
          puVar9[1] = uVar16;
          puVar9[2] = uVar3;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar8;
          puVar15[1] = uVar16;
          puVar15[2] = uVar3;
        }
      }
    }
    else {
      iVar5 = (*pcVar2)(puVar9,puVar12);
      if (iVar5 == 0) {
        iVar5 = (*(code *)*unaff_r8)(iVar7);
        puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar5 != 0) {
          uVar16 = puVar9[1];
          uVar3 = puVar9[2];
          *puVar8 = *puVar9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          puVar15 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar16 = puVar15[1];
          uVar3 = puVar15[2];
          *puVar9 = *puVar15;
          puVar9[1] = uVar16;
          puVar9[2] = uVar3;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar8;
          puVar15[1] = uVar16;
          puVar15[2] = uVar3;
          iVar5 = (*(code *)*unaff_r8)(puVar9,puVar12);
          if (iVar5 != 0) {
            uVar16 = puVar12[1];
            uVar3 = puVar12[2];
            *puVar8 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            uVar16 = puVar9[1];
            uVar3 = puVar9[2];
            *puVar12 = *puVar9;
            puVar12[1] = uVar16;
            puVar12[2] = uVar3;
            uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar9 = *puVar8;
            puVar9[1] = uVar16;
            puVar9[2] = uVar3;
          }
        }
      }
      else {
        iVar5 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar9);
        puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar5 == 0) {
          uVar16 = puVar12[1];
          uVar3 = puVar12[2];
          *puVar8 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar16 = puVar9[1];
          uVar3 = puVar9[2];
          *puVar12 = *puVar9;
          puVar12[1] = uVar16;
          puVar12[2] = uVar3;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar8;
          puVar9[1] = uVar16;
          puVar9[2] = uVar3;
          iVar5 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar9);
          if (iVar5 != 0) {
            uVar16 = puVar9[1];
            uVar3 = puVar9[2];
            *puVar8 = *puVar9;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            puVar15 = *(undefined4 **)(unaff_r7 + 0x10);
            uVar16 = puVar15[1];
            uVar3 = puVar15[2];
            *puVar9 = *puVar15;
            puVar9[1] = uVar16;
            puVar9[2] = uVar3;
            uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar8;
            puVar15[1] = uVar16;
            puVar15[2] = uVar3;
          }
        }
        else {
          uVar16 = puVar12[1];
          uVar3 = puVar12[2];
          *puVar8 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          puVar15 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar16 = puVar15[1];
          uVar3 = puVar15[2];
          *puVar12 = *puVar15;
          puVar12[1] = uVar16;
          puVar12[2] = uVar3;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar8;
          puVar15[1] = uVar16;
          puVar15[2] = uVar3;
        }
      }
      puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
      iVar7 = *(int *)(unaff_r7 + 0x1c);
      iVar5 = *(int *)(unaff_r7 + 8) + -0xc + (int)puVar12;
      *(int *)(unaff_r7 + 0xc) = iVar5;
      puVar15 = (undefined4 *)(iVar7 + -0x18);
      iVar5 = (*(code *)*unaff_r8)(iVar5,puVar11);
      if (iVar5 == 0) {
        iVar5 = (*(code *)*unaff_r8)(puVar15);
        if (iVar5 != 0) {
          puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar16 = puVar6[1];
          uVar3 = puVar6[2];
          *puVar8 = *puVar6;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar16 = *(undefined4 *)(iVar7 + -0x14);
          uVar3 = *(undefined4 *)(iVar7 + -0x10);
          *puVar6 = *puVar15;
          puVar6[1] = uVar16;
          puVar6[2] = uVar3;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar8;
          *(undefined4 *)(iVar7 + -0x14) = uVar16;
          *(undefined4 *)(iVar7 + -0x10) = uVar3;
          iVar5 = (*(code *)*unaff_r8)(puVar6,puVar11);
          if (iVar5 != 0) {
            uVar16 = puVar12[4];
            uVar3 = puVar12[5];
            *puVar8 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            uVar16 = puVar6[1];
            uVar3 = puVar6[2];
            *puVar11 = *puVar6;
            puVar12[4] = uVar16;
            puVar12[5] = uVar3;
            uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar6 = *puVar8;
            puVar6[1] = uVar16;
            puVar6[2] = uVar3;
          }
        }
      }
      else {
        iVar5 = (*(code *)*unaff_r8)(puVar15,*(undefined4 *)(unaff_r7 + 0xc));
        if (iVar5 == 0) {
          uVar16 = puVar12[4];
          uVar3 = puVar12[5];
          *puVar8 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar16 = puVar6[1];
          uVar3 = puVar6[2];
          *puVar11 = *puVar6;
          puVar12[4] = uVar16;
          puVar12[5] = uVar3;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar6 = *puVar8;
          puVar6[1] = uVar16;
          puVar6[2] = uVar3;
          iVar5 = (*(code *)*unaff_r8)(puVar15,puVar6);
          if (iVar5 != 0) {
            puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
            uVar16 = puVar6[1];
            uVar3 = puVar6[2];
            *puVar8 = *puVar6;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            uVar16 = *(undefined4 *)(iVar7 + -0x14);
            uVar3 = *(undefined4 *)(iVar7 + -0x10);
            *puVar6 = *puVar15;
            puVar6[1] = uVar16;
            puVar6[2] = uVar3;
            uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar8;
            *(undefined4 *)(iVar7 + -0x14) = uVar16;
            *(undefined4 *)(iVar7 + -0x10) = uVar3;
          }
        }
        else {
          uVar16 = puVar12[4];
          uVar3 = puVar12[5];
          *puVar8 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar16 = *(undefined4 *)(iVar7 + -0x14);
          uVar3 = *(undefined4 *)(iVar7 + -0x10);
          *puVar11 = *puVar15;
          puVar12[4] = uVar16;
          puVar12[5] = uVar3;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar8;
          *(undefined4 *)(iVar7 + -0x14) = uVar16;
          *(undefined4 *)(iVar7 + -0x10) = uVar3;
        }
      }
      iVar5 = *(int *)(unaff_r7 + 8);
      pcVar2 = (code *)*unaff_r8;
      *(undefined4 **)(unaff_r7 + 8) = puVar12 + 6;
      puVar15 = (undefined4 *)(iVar5 + 0xc + (int)puVar12);
      *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x1c) + -0x24;
      iVar5 = (*pcVar2)(puVar15,puVar12 + 6);
      uVar16 = *(undefined4 *)(unaff_r7 + 4);
      if (iVar5 == 0) {
        iVar5 = (*(code *)*unaff_r8)(uVar16);
        if (iVar5 != 0) {
          uVar16 = puVar15[1];
          uVar3 = puVar15[2];
          *puVar8 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          puVar6 = *(undefined4 **)(unaff_r7 + 4);
          uVar16 = puVar6[1];
          uVar3 = puVar6[2];
          *puVar15 = *puVar6;
          puVar15[1] = uVar16;
          puVar15[2] = uVar3;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar6 = *puVar8;
          puVar6[1] = uVar16;
          puVar6[2] = uVar3;
          iVar5 = (*(code *)*unaff_r8)(puVar15,*(undefined4 *)(unaff_r7 + 8));
          if (iVar5 != 0) {
            puVar6 = *(undefined4 **)(unaff_r7 + 8);
            uVar16 = puVar6[1];
            uVar3 = puVar6[2];
            *puVar8 = *puVar6;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            uVar16 = puVar15[1];
            uVar3 = puVar15[2];
            *puVar6 = *puVar15;
            puVar6[1] = uVar16;
            puVar6[2] = uVar3;
            uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar8;
            puVar15[1] = uVar16;
            puVar15[2] = uVar3;
          }
        }
      }
      else {
        pcVar2 = (code *)*unaff_r8;
        *(undefined4 *)(unaff_r7 + 4) = uVar16;
        iVar5 = (*pcVar2)(uVar16,puVar15);
        puVar17 = *(undefined4 **)(unaff_r7 + 4);
        puVar6 = *(undefined4 **)(unaff_r7 + 8);
        if (iVar5 == 0) {
          uVar16 = puVar6[1];
          uVar3 = puVar6[2];
          *puVar8 = *puVar6;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar16 = puVar15[1];
          uVar3 = puVar15[2];
          *puVar6 = *puVar15;
          puVar6[1] = uVar16;
          puVar6[2] = uVar3;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar8;
          puVar15[1] = uVar16;
          puVar15[2] = uVar3;
          pcVar2 = (code *)*unaff_r8;
          *(undefined4 **)(unaff_r7 + 8) = puVar17;
          iVar5 = (*pcVar2)(puVar17,puVar15);
          puVar6 = *(undefined4 **)(unaff_r7 + 8);
          if (iVar5 != 0) {
            uVar16 = puVar15[1];
            uVar3 = puVar15[2];
            *puVar8 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            uVar16 = puVar6[1];
            uVar3 = puVar6[2];
            *puVar15 = *puVar6;
            puVar15[1] = uVar16;
            puVar15[2] = uVar3;
            uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar6 = *puVar8;
            puVar6[1] = uVar16;
            puVar6[2] = uVar3;
          }
        }
        else {
          uVar16 = puVar6[1];
          uVar3 = puVar6[2];
          *puVar8 = *puVar6;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar16 = puVar17[1];
          uVar3 = puVar17[2];
          *puVar6 = *puVar17;
          puVar6[1] = uVar16;
          puVar6[2] = uVar3;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar17 = *puVar8;
          puVar17[1] = uVar16;
          puVar17[2] = uVar3;
        }
      }
      iVar5 = (*(code *)*unaff_r8)(puVar9,*(undefined4 *)(unaff_r7 + 0xc));
      if (iVar5 == 0) {
        iVar5 = (*(code *)*unaff_r8)(puVar15);
        if (iVar5 != 0) {
          uVar16 = puVar9[1];
          uVar3 = puVar9[2];
          *puVar8 = *puVar9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar16 = puVar15[1];
          uVar3 = puVar15[2];
          *puVar9 = *puVar15;
          puVar9[1] = uVar16;
          puVar9[2] = uVar3;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar8;
          puVar15[1] = uVar16;
          puVar15[2] = uVar3;
          puVar15 = *(undefined4 **)(unaff_r7 + 0xc);
          iVar5 = (*(code *)*unaff_r8)(puVar9,puVar15);
          if (iVar5 != 0) {
            uVar16 = puVar15[1];
            uVar3 = puVar15[2];
            *puVar8 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            uVar16 = puVar9[1];
            uVar3 = puVar9[2];
            *puVar15 = *puVar9;
            puVar15[1] = uVar16;
            puVar15[2] = uVar3;
            uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar9 = *puVar8;
            puVar9[1] = uVar16;
            puVar9[2] = uVar3;
          }
        }
      }
      else {
        iVar5 = (*(code *)*unaff_r8)(puVar15,puVar9);
        puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
        if (iVar5 == 0) {
          uVar16 = puVar6[1];
          uVar3 = puVar6[2];
          *puVar8 = *puVar6;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar16 = puVar9[1];
          uVar3 = puVar9[2];
          *puVar6 = *puVar9;
          puVar6[1] = uVar16;
          puVar6[2] = uVar3;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar8;
          puVar9[1] = uVar16;
          puVar9[2] = uVar3;
          iVar5 = (*(code *)*unaff_r8)(puVar15,puVar9);
          if (iVar5 != 0) {
            uVar16 = puVar9[1];
            uVar3 = puVar9[2];
            *puVar8 = *puVar9;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            uVar16 = puVar15[1];
            uVar3 = puVar15[2];
            *puVar9 = *puVar15;
            puVar9[1] = uVar16;
            puVar9[2] = uVar3;
            uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar8;
            puVar15[1] = uVar16;
            puVar15[2] = uVar3;
          }
        }
        else {
          uVar16 = puVar6[1];
          uVar3 = puVar6[2];
          *puVar8 = *puVar6;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar16 = puVar15[1];
          uVar3 = puVar15[2];
          *puVar6 = *puVar15;
          puVar6[1] = uVar16;
          puVar6[2] = uVar3;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar8;
          puVar15[1] = uVar16;
          puVar15[2] = uVar3;
        }
      }
      uVar16 = puVar12[1];
      uVar3 = puVar12[2];
      *puVar8 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      uVar16 = puVar9[1];
      uVar3 = puVar9[2];
      *puVar12 = *puVar9;
      puVar12[1] = uVar16;
      puVar12[2] = uVar3;
      uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar9 = *puVar8;
      puVar9[1] = uVar16;
      puVar9[2] = uVar3;
    }
    pcVar2 = (code *)*unaff_r8;
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      iVar5 = (*pcVar2)(puVar12 + -3,puVar12);
      if (iVar5 == 0) {
        puVar9 = (undefined4 *)(unaff_r7 + 0x20);
        uVar16 = puVar12[1];
        uVar3 = puVar12[2];
        pcVar2 = (code *)*unaff_r8;
        *puVar9 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
        iVar5 = (*pcVar2)(puVar9,*(undefined4 *)(unaff_r7 + 0x10));
        puVar11 = puVar12;
        if (iVar5 == 0) {
          do {
            puVar8 = puVar11;
            puVar11 = puVar8 + 3;
            if (*(undefined4 **)(unaff_r7 + 0x1c) <= puVar11) goto LAB_0c3ab218;
            iVar5 = (*(code *)*unaff_r8)(puVar9,puVar11);
          } while (iVar5 == 0);
LAB_0c3ab36e:
          puVar15 = *(undefined4 **)(unaff_r7 + 0x1c);
          do {
            puVar15 = puVar15 + -3;
            iVar5 = (*(code *)*unaff_r8)(puVar9,puVar15);
          } while (iVar5 != 0);
          if (puVar11 < puVar15) {
            *(undefined4 **)(unaff_r7 + 0x18) = puVar12;
            do {
              uVar16 = puVar11[1];
              uVar3 = puVar11[2];
              *(undefined4 *)(unaff_r7 + 0x2c) = *puVar11;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              uVar16 = puVar15[1];
              uVar3 = puVar15[2];
              *puVar11 = *puVar15;
              puVar11[1] = uVar16;
              puVar11[2] = uVar3;
              uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar15 = *(undefined4 *)(unaff_r7 + 0x2c);
              puVar15[1] = uVar16;
              puVar15[2] = uVar3;
              do {
                puVar8 = puVar11;
                puVar11 = puVar8 + 3;
                iVar5 = (*(code *)*unaff_r8)(puVar9,puVar11);
              } while (iVar5 == 0);
              do {
                puVar15 = puVar15 + -3;
                iVar5 = (*(code *)*unaff_r8)(puVar9,puVar15);
              } while (iVar5 != 0);
            } while (puVar11 < puVar15);
            puVar12 = *(undefined4 **)(unaff_r7 + 0x18);
          }
        }
        else {
          do {
            puVar8 = puVar11;
            puVar11 = puVar8 + 3;
            iVar5 = (*(code *)*unaff_r8)(puVar9,puVar11);
          } while (iVar5 == 0);
          if (puVar11 < *(undefined4 **)(unaff_r7 + 0x1c)) goto LAB_0c3ab36e;
        }
LAB_0c3ab218:
        if (puVar8 != puVar12) {
          uVar16 = puVar11[-2];
          uVar3 = puVar11[-1];
          *puVar12 = puVar11[-3];
          puVar12[1] = uVar16;
          puVar12[2] = uVar3;
        }
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        uVar16 = *(undefined4 *)(unaff_r7 + 0x24);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
        puVar11[-3] = *puVar9;
        puVar11[-2] = uVar16;
        puVar11[-1] = uVar3;
        puVar12 = puVar11;
        goto LAB_0c3aa520;
      }
      pcVar2 = (code *)*unaff_r8;
    }
    uVar16 = puVar12[1];
    uVar3 = puVar12[2];
    puVar8 = (undefined4 *)(unaff_r7 + 0x20);
    *puVar8 = *puVar12;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar16;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
    puVar9 = puVar12;
    while( true ) {
      *(undefined4 **)(unaff_r7 + 0xc) = puVar9;
      puVar15 = puVar9 + 3;
      iVar5 = (*pcVar2)(puVar15,puVar8);
      if (iVar5 == 0) break;
      pcVar2 = (code *)*unaff_r8;
      puVar9 = puVar15;
    }
    puVar6 = *(undefined4 **)(unaff_r7 + 0x1c);
    unaff_r5 = puVar15;
    if (*(undefined4 **)(unaff_r7 + 0xc) == puVar12) {
      do {
        if (puVar6 <= puVar15) goto LAB_0c3ab198;
        puVar6 = puVar6 + -3;
        iVar5 = (*(code *)*unaff_r8)(puVar6,puVar8);
      } while (iVar5 == 0);
    }
    else {
      do {
        puVar6 = puVar6 + -3;
        iVar5 = (*(code *)*unaff_r8)(puVar6,puVar8);
      } while (iVar5 == 0);
    }
    if (puVar6 <= puVar15) {
LAB_0c3ab198:
      unaff_r9 = puVar12;
      if (*(undefined4 **)(unaff_r7 + 0xc) == puVar12) goto LAB_0c3ab15a;
      iVar5 = *(int *)(unaff_r7 + 0xc) - (int)puVar12 >> 2;
      uVar16 = puVar9[1];
      uVar3 = puVar9[2];
      *puVar12 = *puVar9;
      puVar12[1] = uVar16;
      puVar12[2] = uVar3;
      uVar16 = *(undefined4 *)(unaff_r7 + 0x24);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
      *puVar9 = *puVar8;
      puVar9[1] = uVar16;
      puVar9[2] = uVar3;
      if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab1ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)((uint)*(ushort *)(iVar5 * 0x55555556 + 0xc3ab1ce) * 2 + 0xc3ab1ce))();
        return;
      }
      iVar5 = (*(code *)*unaff_r8)(puVar11,puVar12);
      puVar9 = puVar12 + 6;
      if (iVar5 == 0) {
        iVar5 = (*(code *)*unaff_r8)(puVar9);
        if (iVar5 != 0) {
          puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
          uVar16 = puVar12[4];
          uVar3 = puVar12[5];
          *puVar8 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar11 = *puVar9;
          puVar12[4] = puVar12[7];
          puVar12[5] = puVar12[8];
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar8;
          puVar12[7] = uVar16;
          puVar12[8] = uVar3;
          iVar5 = (*(code *)*unaff_r8)(puVar11,puVar12);
          if (iVar5 != 0) {
            uVar16 = puVar12[1];
            uVar3 = puVar12[2];
            *puVar8 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *puVar12 = *puVar11;
            puVar12[1] = puVar12[4];
            puVar12[2] = puVar12[5];
            uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar11 = *puVar8;
            puVar12[4] = uVar16;
            puVar12[5] = uVar3;
          }
        }
      }
      else {
        iVar5 = (*(code *)*unaff_r8)(puVar9,puVar11);
        puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar5 == 0) {
          uVar16 = puVar12[1];
          uVar3 = puVar12[2];
          *puVar8 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar12 = *puVar11;
          puVar12[1] = puVar12[4];
          puVar12[2] = puVar12[5];
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar8;
          puVar12[4] = uVar16;
          puVar12[5] = uVar3;
          iVar5 = (*(code *)*unaff_r8)(puVar9,puVar11);
          if (iVar5 != 0) {
            uVar16 = puVar12[4];
            uVar3 = puVar12[5];
            *puVar8 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *puVar11 = *puVar9;
            puVar12[4] = puVar12[7];
            puVar12[5] = puVar12[8];
            uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar9 = *puVar8;
            puVar12[7] = uVar16;
            puVar12[8] = uVar3;
          }
        }
        else {
          uVar16 = puVar12[1];
          uVar3 = puVar12[2];
          *puVar8 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar12 = *puVar9;
          puVar12[1] = puVar12[7];
          puVar12[2] = puVar12[8];
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar8;
          puVar12[7] = uVar16;
          puVar12[8] = uVar3;
        }
      }
      puVar11 = puVar12 + 9;
      if (*(undefined4 **)(unaff_r7 + 0xc) != puVar11) {
        iVar5 = 0;
        do {
          iVar7 = (*(code *)*unaff_r8)(puVar11,puVar11 + -3);
          if (iVar7 != 0) {
            uVar16 = puVar11[1];
            uVar3 = puVar11[2];
            *(undefined4 *)(unaff_r7 + 0x2c) = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(int *)(unaff_r7 + 8) = iVar5;
            puVar9 = puVar11 + -3;
            puVar8 = puVar11;
            do {
              puVar6 = puVar9;
              uVar16 = puVar6[1];
              uVar3 = puVar6[2];
              *puVar8 = *puVar6;
              puVar8[1] = uVar16;
              puVar8[2] = uVar3;
              if (puVar6 == puVar12) break;
              iVar5 = (*(code *)*unaff_r8)(unaff_r7 + 0x2c,puVar6 + -3);
              puVar9 = puVar6 + -3;
              puVar8 = puVar6;
            } while (iVar5 != 0);
            iVar5 = *(int *)(unaff_r7 + 8) + 1;
            uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar6 = *(undefined4 *)(unaff_r7 + 0x2c);
            puVar6[1] = uVar16;
            puVar6[2] = uVar3;
            if (iVar5 == 8) {
              *(uint *)(unaff_r7 + 8) = (uint)(*(undefined4 **)(unaff_r7 + 0xc) == puVar11 + 3);
              iVar5 = *(int *)(unaff_r7 + 0x1c) - (int)puVar15 >> 2;
              if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3abd6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(&UNK_0c3abd70 + iVar5 * -0x55555554))();
                return;
              }
              goto LAB_0c3aba66;
            }
          }
          puVar11 = puVar11 + 3;
        } while (*(undefined4 **)(unaff_r7 + 0xc) != puVar11);
      }
      goto LAB_0c3ab314;
    }
    *(undefined4 **)(unaff_r7 + 4) = puVar12;
    *(undefined4 **)(unaff_r7 + 8) = puVar6;
    do {
      uVar16 = unaff_r5[1];
      uVar3 = unaff_r5[2];
      *(undefined4 *)(unaff_r7 + 0x2c) = *unaff_r5;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      uVar16 = puVar6[1];
      uVar3 = puVar6[2];
      *unaff_r5 = *puVar6;
      unaff_r5[1] = uVar16;
      unaff_r5[2] = uVar3;
      uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar6 = *(undefined4 *)(unaff_r7 + 0x2c);
      puVar6[1] = uVar16;
      puVar6[2] = uVar3;
      do {
        puVar12 = unaff_r5;
        *(undefined4 **)(unaff_r7 + 0xc) = puVar12;
        unaff_r5 = puVar12 + 3;
        iVar5 = (*(code *)*unaff_r8)(unaff_r5,puVar8);
      } while (iVar5 != 0);
      do {
        puVar6 = puVar6 + -3;
        iVar5 = (*(code *)*unaff_r8)(puVar6,puVar8);
      } while (iVar5 == 0);
    } while (unaff_r5 < puVar6);
    unaff_r9 = *(undefined4 **)(unaff_r7 + 4);
    puVar6 = *(undefined4 **)(unaff_r7 + 8);
    if (*(undefined4 **)(unaff_r7 + 0xc) != unaff_r9) {
      uVar16 = puVar12[1];
      uVar3 = puVar12[2];
      *unaff_r9 = *puVar12;
      unaff_r9[1] = uVar16;
      unaff_r9[2] = uVar3;
      uVar16 = *(undefined4 *)(unaff_r7 + 0x24);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
      *puVar12 = *puVar8;
      puVar12[1] = uVar16;
      puVar12[2] = uVar3;
      goto LAB_0c3ab168;
    }
LAB_0c3ab15a:
    uVar16 = *puVar8;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
    unaff_r5[-1] = *(undefined4 *)(unaff_r7 + 0x28);
    unaff_r5[-2] = uVar3;
    unaff_r5[-3] = uVar16;
    if (puVar15 < puVar6) goto LAB_0c3ab168;
LAB_0c3ab314:
    iVar5 = *(int *)(unaff_r7 + 0x1c) - (int)unaff_r5 >> 2;
    if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab32a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar5 * -0x55555554 + 0xc3ab330))();
      return;
    }
    *(undefined4 *)(unaff_r7 + 8) = 1;
LAB_0c3aba66:
    puVar12 = unaff_r5 + 3;
    iVar5 = (*(code *)*unaff_r8)(puVar12,unaff_r5);
    puVar11 = unaff_r5 + 6;
    if (iVar5 == 0) {
      iVar5 = (*(code *)*unaff_r8)(puVar11);
      if (iVar5 != 0) {
        puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar16 = unaff_r5[4];
        uVar3 = unaff_r5[5];
        *puVar9 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar12 = *puVar11;
        unaff_r5[4] = unaff_r5[7];
        unaff_r5[5] = unaff_r5[8];
        uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar9;
        unaff_r5[7] = uVar16;
        unaff_r5[8] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar12,unaff_r5);
        if (iVar5 != 0) {
          uVar16 = unaff_r5[1];
          uVar3 = unaff_r5[2];
          *puVar9 = *unaff_r5;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *unaff_r5 = *puVar12;
          unaff_r5[1] = unaff_r5[4];
          unaff_r5[2] = unaff_r5[5];
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar12 = *puVar9;
          unaff_r5[4] = uVar16;
          unaff_r5[5] = uVar3;
        }
      }
    }
    else {
      iVar5 = (*(code *)*unaff_r8)(puVar11,puVar12);
      puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
      if (iVar5 == 0) {
        uVar16 = unaff_r5[1];
        uVar3 = unaff_r5[2];
        *puVar9 = *unaff_r5;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *unaff_r5 = *puVar12;
        unaff_r5[1] = unaff_r5[4];
        unaff_r5[2] = unaff_r5[5];
        uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar12 = *puVar9;
        unaff_r5[4] = uVar16;
        unaff_r5[5] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar11,puVar12);
        if (iVar5 != 0) {
          uVar16 = unaff_r5[4];
          uVar3 = unaff_r5[5];
          *puVar9 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar12 = *puVar11;
          unaff_r5[4] = unaff_r5[7];
          unaff_r5[5] = unaff_r5[8];
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar9;
          unaff_r5[7] = uVar16;
          unaff_r5[8] = uVar3;
        }
      }
      else {
        uVar16 = unaff_r5[1];
        uVar3 = unaff_r5[2];
        *puVar9 = *unaff_r5;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *unaff_r5 = *puVar11;
        unaff_r5[1] = unaff_r5[7];
        unaff_r5[2] = unaff_r5[8];
        uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar9;
        unaff_r5[7] = uVar16;
        unaff_r5[8] = uVar3;
      }
    }
    puVar12 = unaff_r5 + 9;
    if (puVar12 != *(undefined4 **)(unaff_r7 + 0x1c)) {
      *(undefined4 **)(unaff_r7 + 0x10) = unaff_r9;
      iVar5 = 0;
      do {
        iVar7 = (*(code *)*unaff_r8)(puVar12,puVar12 + -3);
        if (iVar7 != 0) {
          uVar16 = puVar12[1];
          uVar3 = puVar12[2];
          *(undefined4 *)(unaff_r7 + 0x2c) = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          puVar11 = puVar12 + -3;
          puVar9 = puVar12;
          do {
            puVar8 = puVar11;
            uVar16 = puVar8[1];
            uVar3 = puVar8[2];
            *puVar9 = *puVar8;
            puVar9[1] = uVar16;
            puVar9[2] = uVar3;
            if (unaff_r5 == puVar8) break;
            iVar7 = (*(code *)*unaff_r8)(unaff_r7 + 0x2c,puVar8 + -3);
            puVar11 = puVar8 + -3;
            puVar9 = puVar8;
          } while (iVar7 != 0);
          iVar5 = iVar5 + 1;
          uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
          puVar8[1] = uVar16;
          puVar8[2] = uVar3;
          if (iVar5 == 8) {
            unaff_r9 = *(undefined4 **)(unaff_r7 + 0x10);
            if (*(undefined4 **)(unaff_r7 + 0x1c) == puVar12 + 3) goto LAB_0c3ab8aa;
            puVar12 = unaff_r5;
            if (*(int *)(unaff_r7 + 8) != 0) goto LAB_0c3aa520;
            goto LAB_0c3ab168;
          }
        }
        puVar12 = puVar12 + 3;
      } while (puVar12 != *(undefined4 **)(unaff_r7 + 0x1c));
      unaff_r9 = *(undefined4 **)(unaff_r7 + 0x10);
    }
LAB_0c3ab8aa:
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
    puVar12 = unaff_r9;
    if (*(int *)(unaff_r7 + 8) != 0) {
      return;
    }
    goto LAB_0c3aa520;
  }
  uVar16 = puVar12[1];
  uVar3 = puVar12[2];
  *(undefined4 *)(unaff_r7 + 0x2c) = *puVar12;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
  uVar16 = puVar9[1];
  uVar3 = puVar9[2];
  *puVar12 = *puVar9;
  puVar12[1] = uVar16;
  puVar12[2] = uVar3;
  uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
  *puVar9 = *(undefined4 *)(unaff_r7 + 0x2c);
  puVar9[1] = uVar16;
  puVar9[2] = uVar3;
  return;
LAB_0c3aaafa:
  iVar5 = (*(code *)*unaff_r8)(puVar11,puVar11 + -3);
  if (iVar5 != 0) {
    uVar16 = puVar11[1];
    uVar3 = puVar11[2];
    *puVar9 = *puVar11;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    puVar8 = puVar11 + -3;
    do {
      puVar15 = puVar8;
      puVar15[3] = *puVar15;
      puVar15[4] = puVar15[1];
      puVar15[5] = puVar15[2];
      if (puVar15 == puVar12) break;
      iVar5 = (*(code *)*unaff_r8)(puVar9,puVar15 + -3);
      puVar8 = puVar15 + -3;
    } while (iVar5 != 0);
    uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar15 = *puVar9;
    puVar15[1] = uVar16;
    puVar15[2] = uVar3;
  }
  puVar11 = puVar11 + 3;
  if (puVar11 == *(undefined4 **)(unaff_r7 + 0x1c)) {
LAB_0c3aa574:
    return;
  }
  goto LAB_0c3aaafa;
LAB_0c3aabce:
  for (; iVar7 = iVar5 >> 2,
      *(int *)(unaff_r7 + 0x10) + iVar7 * 0x55555555 < 0 !=
      SBORROW4(*(int *)(unaff_r7 + 0x10),iVar7 * -0x55555555); iVar5 = iVar5 + -0xc) {
  }
  iVar13 = iVar7 * 0x55555556 + 1;
  puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar13 * 0xc);
  iVar7 = iVar7 * 0x55555556 + 2;
  if (iVar7 < *(int *)(unaff_r7 + 0x14)) {
    iVar1 = (*(code *)*unaff_r8)(puVar12,puVar12 + 3);
    puVar11 = puVar12 + 3;
    if (iVar1 == 0) goto LAB_0c3ab042;
  }
  else {
LAB_0c3ab042:
    iVar7 = iVar13;
    puVar11 = puVar12;
  }
  puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar5);
  iVar13 = (*(code *)*unaff_r8)(puVar11,puVar12);
  if (iVar13 == 0) {
    uVar16 = *puVar12;
    uVar3 = puVar12[1];
    uVar4 = puVar12[2];
    *(int *)(unaff_r7 + 0xc) = iVar5;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar16;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    do {
      puVar9 = puVar11;
      uVar16 = puVar9[1];
      uVar3 = puVar9[2];
      iVar1 = iVar7 * 2 + 1;
      puVar8 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar1 * 0xc);
      iVar5 = *(int *)(unaff_r7 + 0x10);
      *puVar12 = *puVar9;
      puVar12[1] = uVar16;
      puVar12[2] = uVar3;
      iVar13 = iVar7 * 2 + 2;
      if (iVar5 < iVar7) break;
      if ((*(int *)(unaff_r7 + 0x14) <= iVar13) ||
         (iVar5 = (*(code *)*unaff_r8)(puVar8,puVar8 + 3), iVar7 = iVar13, puVar11 = puVar8 + 3,
         iVar5 == 0)) {
        iVar7 = iVar1;
        puVar11 = puVar8;
      }
      iVar5 = (*(code *)*unaff_r8)(puVar11,unaff_r7 + 0x2c);
      puVar12 = puVar9;
    } while (iVar5 == 0);
    uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar9 = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar9[1] = uVar16;
    puVar9[2] = uVar3;
    iVar5 = *(int *)(unaff_r7 + 0xc);
  }
  iVar5 = iVar5 + -0xc;
  if (iVar5 == -0xc) {
    puVar12 = *(undefined4 **)(unaff_r7 + 0x1c);
    puVar11 = *(undefined4 **)(unaff_r7 + 0x18);
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x20;
    iVar5 = *(int *)(unaff_r7 + 0x14);
    do {
      iVar7 = 0;
      uVar16 = *puVar11;
      uVar3 = puVar11[1];
      uVar4 = puVar11[2];
      *(int *)(unaff_r7 + 0x18) = (int)uVar10 >> 1;
      puVar9 = *(undefined4 **)(unaff_r7 + 0x1c);
      *puVar9 = uVar16;
      puVar9[1] = uVar3;
      puVar9[2] = uVar4;
      puVar9 = puVar11;
      do {
        iVar13 = iVar7 + 1;
        iVar1 = iVar7 * 2;
        iVar7 = iVar1 + 2;
        puVar15 = puVar9 + iVar13 * 3;
        puVar8 = puVar15 + 3;
        if (iVar7 < iVar5) {
          *(int *)(unaff_r7 + 0x10) = iVar1;
          pcVar2 = (code *)*unaff_r8;
          *(undefined4 **)(unaff_r7 + 0x14) = puVar15;
          iVar13 = (*pcVar2)(puVar15,puVar8);
          iVar1 = *(int *)(unaff_r7 + 0x10);
          puVar15 = *(undefined4 **)(unaff_r7 + 0x14);
          if (iVar13 == 0) goto LAB_0c3ab1da;
        }
        else {
LAB_0c3ab1da:
          iVar7 = iVar1 + 1;
          puVar8 = puVar15;
        }
        uVar16 = puVar8[1];
        uVar3 = puVar8[2];
        iVar13 = *(int *)(unaff_r7 + 0x18);
        *puVar9 = *puVar8;
        puVar9[1] = uVar16;
        puVar9[2] = uVar3;
        puVar9 = puVar8;
      } while (iVar7 <= iVar13);
      puVar9 = puVar12 + -3;
      if (puVar8 == puVar9) {
        puVar8 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar16 = puVar8[1];
        uVar3 = puVar8[2];
        *puVar9 = *puVar8;
        puVar12[-2] = uVar16;
        puVar12[-1] = uVar3;
      }
      else {
        uVar16 = puVar12[-2];
        uVar3 = puVar12[-1];
        *puVar8 = *puVar9;
        puVar8[1] = uVar16;
        puVar8[2] = uVar3;
        iVar7 = (int)puVar8 + (0xc - (int)puVar11);
        puVar15 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar16 = puVar15[1];
        uVar3 = puVar15[2];
        *puVar9 = *puVar15;
        puVar12[-2] = uVar16;
        puVar12[-1] = uVar3;
        if (0xc < iVar7) {
          uVar14 = (iVar7 >> 2) * -0x55555555 - 2;
          iVar7 = (int)uVar14 >> 1;
          pcVar2 = (code *)*unaff_r8;
          *(int *)(unaff_r7 + 0x18) = iVar7;
          iVar13 = (*pcVar2)(puVar11 + (uVar14 & 0xfffffffe) + iVar7,puVar8);
          if (iVar13 != 0) {
            uVar16 = puVar8[1];
            uVar3 = puVar8[2];
            iVar13 = *(int *)(unaff_r7 + 0x18);
            puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
            *puVar15 = *puVar8;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            puVar12 = puVar11 + (uVar14 & 0xfffffffe) + iVar7;
            do {
              puVar6 = puVar12;
              uVar16 = puVar6[1];
              uVar3 = puVar6[2];
              iVar7 = iVar13 + -1;
              *puVar8 = *puVar6;
              puVar8[1] = uVar16;
              puVar8[2] = uVar3;
              if (iVar13 == 0) break;
              iVar13 = iVar7 / 2;
              pcVar2 = (code *)*unaff_r8;
              *(undefined4 **)(unaff_r7 + 0x18) =
                   puVar11 + (iVar7 - (iVar7 >> 0x1f) & 0xfffffffeU) + iVar13;
              iVar7 = (*pcVar2)(puVar11 + (iVar7 - (iVar7 >> 0x1f) & 0xfffffffeU) + iVar13,puVar15);
              puVar8 = puVar6;
              puVar12 = *(undefined4 **)(unaff_r7 + 0x18);
            } while (iVar7 != 0);
            uVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar6 = *puVar15;
            puVar6[1] = uVar16;
            puVar6[2] = uVar3;
          }
        }
      }
      if (iVar5 + -1 == 1) {
        return;
      }
      uVar10 = iVar5 - 3;
      puVar12 = puVar9;
      iVar5 = iVar5 + -1;
    } while( true );
  }
  goto LAB_0c3aabce;
}


