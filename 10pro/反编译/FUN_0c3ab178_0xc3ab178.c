// FUN_0c3ab178 @ 0xc3ab178  (thumb)

void FUN_0c3ab178(void)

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
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  
code_r0x0c3ab178:
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  puVar13 = unaff_r5;
LAB_0c3aa520:
  iVar5 = *(int *)(unaff_r7 + 0x1c) - (int)puVar13;
  uVar15 = unaff_r6 * (iVar5 >> 2);
  switch(uVar15) {
  case 0:
  case 1:
    goto LAB_0c3aa574;
  case 2:
    puVar9 = (undefined4 *)(*(int *)(unaff_r7 + 0x1c) + -0xc);
    iVar5 = (*(code *)*unaff_r8)(puVar9,puVar13);
    if (iVar5 == 0) {
      return;
    }
    break;
  case 3:
    iVar7 = *(int *)(unaff_r7 + 0x1c);
    puVar11 = puVar13 + 3;
    puVar9 = (undefined4 *)(iVar7 + -0xc);
    iVar5 = (*(code *)*unaff_r8)(puVar11,puVar13);
    if (iVar5 == 0) {
      iVar5 = (*(code *)*unaff_r8)(puVar9);
      if (iVar5 == 0) {
        return;
      }
      uVar17 = puVar13[4];
      uVar3 = puVar13[5];
      puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar8 = *puVar11;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      uVar17 = *(undefined4 *)(iVar7 + -8);
      uVar3 = *(undefined4 *)(iVar7 + -4);
      *puVar11 = *puVar9;
      puVar13[4] = uVar17;
      puVar13[5] = uVar3;
      uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar9 = *puVar8;
      *(undefined4 *)(iVar7 + -8) = uVar17;
      *(undefined4 *)(iVar7 + -4) = uVar3;
      iVar5 = (*(code *)*unaff_r8)(puVar11,puVar13);
      if (iVar5 == 0) {
        return;
      }
      uVar17 = puVar13[1];
      uVar3 = puVar13[2];
      *puVar8 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *puVar13 = *puVar11;
      puVar13[1] = puVar13[4];
      puVar13[2] = puVar13[5];
      uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar11 = *puVar8;
      puVar13[4] = uVar17;
      puVar13[5] = uVar3;
      return;
    }
    iVar5 = (*(code *)*unaff_r8)(puVar9,puVar11);
    if (iVar5 == 0) {
      uVar17 = puVar13[1];
      uVar3 = puVar13[2];
      puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar8 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *puVar13 = *puVar11;
      puVar13[1] = puVar13[4];
      puVar13[2] = puVar13[5];
      uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar11 = *puVar8;
      puVar13[4] = uVar17;
      puVar13[5] = uVar3;
      iVar5 = (*(code *)*unaff_r8)(puVar9,puVar11);
      if (iVar5 == 0) {
        return;
      }
      uVar17 = puVar13[4];
      uVar3 = puVar13[5];
      *puVar8 = *puVar11;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      uVar17 = *(undefined4 *)(iVar7 + -8);
      uVar3 = *(undefined4 *)(iVar7 + -4);
      *puVar11 = *puVar9;
      puVar13[4] = uVar17;
      puVar13[5] = uVar3;
      uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar9 = *puVar8;
      *(undefined4 *)(iVar7 + -8) = uVar17;
      *(undefined4 *)(iVar7 + -4) = uVar3;
      return;
    }
    break;
  case 4:
    iVar7 = *(int *)(unaff_r7 + 0x1c);
    puVar9 = puVar13 + 3;
    puVar8 = (undefined4 *)(iVar7 + -0xc);
    iVar5 = (*(code *)*unaff_r8)(puVar9,puVar13);
    puVar11 = puVar13 + 6;
    if (iVar5 == 0) {
      iVar5 = (*(code *)*unaff_r8)(puVar11);
      if (iVar5 != 0) {
        puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar17 = puVar13[4];
        uVar3 = puVar13[5];
        *puVar16 = *puVar9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar9 = *puVar11;
        puVar13[4] = puVar13[7];
        puVar13[5] = puVar13[8];
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar16;
        puVar13[7] = uVar17;
        puVar13[8] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar9,puVar13);
        if (iVar5 != 0) {
          uVar17 = puVar13[1];
          uVar3 = puVar13[2];
          *puVar16 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar13 = *puVar9;
          puVar13[1] = puVar13[4];
          puVar13[2] = puVar13[5];
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar16;
          puVar13[4] = uVar17;
          puVar13[5] = uVar3;
        }
      }
    }
    else {
      iVar5 = (*(code *)*unaff_r8)(puVar11,puVar9);
      if (iVar5 == 0) {
        uVar17 = puVar13[1];
        uVar3 = puVar13[2];
        puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
        *puVar16 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar13 = *puVar9;
        puVar13[1] = puVar13[4];
        puVar13[2] = puVar13[5];
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar9 = *puVar16;
        puVar13[4] = uVar17;
        puVar13[5] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar11,puVar9);
        if (iVar5 != 0) {
          uVar17 = puVar13[4];
          uVar3 = puVar13[5];
          *puVar16 = *puVar9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar9 = *puVar11;
          puVar13[4] = puVar13[7];
          puVar13[5] = puVar13[8];
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar16;
          puVar13[7] = uVar17;
          puVar13[8] = uVar3;
        }
      }
      else {
        uVar17 = puVar13[1];
        uVar3 = puVar13[2];
        *(undefined4 *)(unaff_r7 + 0x2c) = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar13 = *puVar11;
        puVar13[1] = puVar13[7];
        puVar13[2] = puVar13[8];
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar13[7] = uVar17;
        puVar13[8] = uVar3;
      }
    }
    iVar5 = (*(code *)*unaff_r8)(puVar8,puVar11);
    if (iVar5 == 0) {
      return;
    }
    uVar17 = puVar13[7];
    uVar3 = puVar13[8];
    puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
    *puVar16 = *puVar11;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    uVar17 = *(undefined4 *)(iVar7 + -8);
    uVar3 = *(undefined4 *)(iVar7 + -4);
    *puVar11 = *puVar8;
    puVar13[7] = uVar17;
    puVar13[8] = uVar3;
    uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar8 = *puVar16;
    *(undefined4 *)(iVar7 + -8) = uVar17;
    *(undefined4 *)(iVar7 + -4) = uVar3;
    iVar5 = (*(code *)*unaff_r8)(puVar11,puVar9);
    if (iVar5 == 0) {
      return;
    }
    uVar17 = puVar13[4];
    uVar3 = puVar13[5];
    *puVar16 = *puVar9;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *puVar9 = *puVar11;
    puVar13[4] = puVar13[7];
    puVar13[5] = puVar13[8];
    uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar11 = *puVar16;
    puVar13[7] = uVar17;
    puVar13[8] = uVar3;
    iVar5 = (*(code *)*unaff_r8)(puVar9,puVar13);
    if (iVar5 == 0) {
      return;
    }
    uVar17 = puVar13[1];
    uVar3 = puVar13[2];
    *puVar16 = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *puVar13 = *puVar9;
    puVar13[1] = puVar13[4];
    puVar13[2] = puVar13[5];
    uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar9 = *puVar16;
    puVar13[4] = uVar17;
    puVar13[5] = uVar3;
    return;
  case 5:
    iVar7 = *(int *)(unaff_r7 + 0x1c);
    puVar9 = puVar13 + 3;
    puVar16 = (undefined4 *)(iVar7 + -0xc);
    iVar5 = (*(code *)*unaff_r8)(puVar9,puVar13);
    puVar11 = puVar13 + 6;
    puVar8 = puVar13 + 9;
    if (iVar5 == 0) {
      iVar5 = (*(code *)*unaff_r8)(puVar11);
      if (iVar5 != 0) {
        puVar6 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar17 = puVar13[4];
        uVar3 = puVar13[5];
        *puVar6 = *puVar9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar9 = *puVar11;
        puVar13[4] = puVar13[7];
        puVar13[5] = puVar13[8];
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar6;
        puVar13[7] = uVar17;
        puVar13[8] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar9,puVar13);
        if (iVar5 != 0) {
          uVar17 = puVar13[1];
          uVar3 = puVar13[2];
          *puVar6 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar13 = *puVar9;
          puVar13[1] = puVar13[4];
          puVar13[2] = puVar13[5];
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar6;
          puVar13[4] = uVar17;
          puVar13[5] = uVar3;
        }
      }
    }
    else {
      iVar5 = (*(code *)*unaff_r8)(puVar11,puVar9);
      if (iVar5 == 0) {
        uVar17 = puVar13[1];
        uVar3 = puVar13[2];
        puVar6 = (undefined4 *)(unaff_r7 + 0x2c);
        *puVar6 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar13 = *puVar9;
        puVar13[1] = puVar13[4];
        puVar13[2] = puVar13[5];
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar9 = *puVar6;
        puVar13[4] = uVar17;
        puVar13[5] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar11,puVar9);
        if (iVar5 != 0) {
          uVar17 = puVar13[4];
          uVar3 = puVar13[5];
          *puVar6 = *puVar9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar9 = *puVar11;
          puVar13[4] = puVar13[7];
          puVar13[5] = puVar13[8];
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar6;
          puVar13[7] = uVar17;
          puVar13[8] = uVar3;
        }
      }
      else {
        uVar17 = puVar13[1];
        uVar3 = puVar13[2];
        *(undefined4 *)(unaff_r7 + 0x2c) = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar13 = *puVar11;
        puVar13[1] = puVar13[7];
        puVar13[2] = puVar13[8];
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar13[7] = uVar17;
        puVar13[8] = uVar3;
      }
    }
    iVar5 = (*(code *)*unaff_r8)(puVar8,puVar11);
    if (iVar5 != 0) {
      uVar17 = puVar13[7];
      uVar3 = puVar13[8];
      puVar6 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar6 = *puVar11;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *puVar11 = *puVar8;
      puVar13[7] = puVar13[10];
      puVar13[8] = puVar13[0xb];
      uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar8 = *puVar6;
      puVar13[10] = uVar17;
      puVar13[0xb] = uVar3;
      iVar5 = (*(code *)*unaff_r8)(puVar11,puVar9);
      if (iVar5 != 0) {
        uVar17 = puVar13[4];
        uVar3 = puVar13[5];
        *puVar6 = *puVar9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar9 = *puVar11;
        puVar13[4] = puVar13[7];
        puVar13[5] = puVar13[8];
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar6;
        puVar13[7] = uVar17;
        puVar13[8] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar9,puVar13);
        if (iVar5 != 0) {
          uVar17 = puVar13[1];
          uVar3 = puVar13[2];
          *puVar6 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar13 = *puVar9;
          puVar13[1] = puVar13[4];
          puVar13[2] = puVar13[5];
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar6;
          puVar13[4] = uVar17;
          puVar13[5] = uVar3;
        }
      }
    }
    iVar5 = (*(code *)*unaff_r8)(puVar16,puVar8);
    if (iVar5 != 0) {
      uVar17 = puVar13[10];
      uVar3 = puVar13[0xb];
      puVar6 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar6 = *puVar8;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      uVar17 = *(undefined4 *)(iVar7 + -8);
      uVar3 = *(undefined4 *)(iVar7 + -4);
      *puVar8 = *puVar16;
      puVar13[10] = uVar17;
      puVar13[0xb] = uVar3;
      uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar16 = *puVar6;
      *(undefined4 *)(iVar7 + -8) = uVar17;
      *(undefined4 *)(iVar7 + -4) = uVar3;
      iVar5 = (*(code *)*unaff_r8)(puVar8,puVar11);
      if (iVar5 != 0) {
        uVar17 = puVar13[7];
        uVar3 = puVar13[8];
        *puVar6 = *puVar11;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar11 = *puVar8;
        puVar13[7] = puVar13[10];
        puVar13[8] = puVar13[0xb];
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar8 = *puVar6;
        puVar13[10] = uVar17;
        puVar13[0xb] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar11,puVar9);
        if (iVar5 != 0) {
          uVar17 = puVar13[4];
          uVar3 = puVar13[5];
          *puVar6 = *puVar9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar9 = *puVar11;
          puVar13[4] = puVar13[7];
          puVar13[5] = puVar13[8];
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar6;
          puVar13[7] = uVar17;
          puVar13[8] = uVar3;
          iVar5 = (*(code *)*unaff_r8)(puVar9,puVar13);
          if (iVar5 != 0) {
            uVar17 = puVar13[1];
            uVar3 = puVar13[2];
            *puVar6 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *puVar13 = *puVar9;
            puVar13[1] = puVar13[4];
            puVar13[2] = puVar13[5];
            uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar9 = *puVar6;
            puVar13[4] = uVar17;
            puVar13[5] = uVar3;
          }
        }
      }
    }
    goto LAB_0c3aa574;
  default:
    goto LAB_0c3aa99c;
  }
  uVar17 = puVar13[1];
  uVar3 = puVar13[2];
  *(undefined4 *)(unaff_r7 + 0x2c) = *puVar13;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
  uVar17 = puVar9[1];
  uVar3 = puVar9[2];
  *puVar13 = *puVar9;
  puVar13[1] = uVar17;
  puVar13[2] = uVar3;
  uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
  *puVar9 = *(undefined4 *)(unaff_r7 + 0x2c);
  puVar9[1] = uVar17;
  puVar9[2] = uVar3;
  return;
LAB_0c3aa99c:
  if (iVar5 < 0x115) {
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar11 = puVar13 + 3;
      if (puVar11 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
      do {
        iVar5 = (*(code *)*unaff_r8)(puVar11,puVar13);
        if (iVar5 != 0) {
          uVar17 = puVar13[4];
          uVar3 = puVar13[5];
          *puVar9 = puVar13[3];
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          puVar8 = puVar13;
          do {
            puVar16 = puVar8;
            puVar16[3] = *puVar16;
            puVar16[4] = puVar16[1];
            puVar16[5] = puVar16[2];
            iVar5 = (*(code *)*unaff_r8)(puVar9,puVar16 + -3);
            puVar8 = puVar16 + -3;
          } while (iVar5 != 0);
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar16 = *puVar9;
          puVar16[1] = uVar17;
          puVar16[2] = uVar3;
        }
        puVar13 = puVar13 + 3;
        puVar11 = puVar11 + 3;
      } while (puVar11 != *(undefined4 **)(unaff_r7 + 0x1c));
      return;
    }
    if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) {
      return;
    }
    puVar11 = puVar13 + 3;
    if (puVar11 == *(undefined4 **)(unaff_r7 + 0x1c)) {
      return;
    }
    puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
    goto LAB_0c3aaafa;
  }
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) {
      return;
    }
    uVar10 = uVar15 - 2;
    *(int *)(unaff_r7 + 0x10) = (int)uVar10 >> 1;
    iVar5 = ((uVar10 & 0xfffffffe) + ((int)uVar10 >> 1)) * 4;
    *(uint *)(unaff_r7 + 0x14) = uVar15;
    *(undefined4 **)(unaff_r7 + 0x18) = puVar13;
    goto LAB_0c3aabce;
  }
  iVar14 = (uVar15 & 0xfffffffe) + ((int)uVar15 >> 1);
  *(int *)(unaff_r7 + 8) = iVar14 * 4;
  iVar7 = *(int *)(unaff_r7 + 0x1c) + -0xc;
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
  puVar11 = puVar13 + 3;
  pcVar2 = (code *)*unaff_r8;
  puVar9 = puVar13 + iVar14;
  *(int *)(unaff_r7 + 0x10) = iVar7;
  if (iVar5 < 0x601) {
    iVar5 = (*pcVar2)(puVar13,puVar9);
    if (iVar5 == 0) {
      puVar8 = *(undefined4 **)(unaff_r7 + 0x10);
      iVar5 = (*(code *)*unaff_r8)(puVar8);
      if (iVar5 != 0) {
        uVar17 = puVar13[1];
        uVar3 = puVar13[2];
        puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
        *puVar16 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        uVar17 = puVar8[1];
        uVar3 = puVar8[2];
        *puVar13 = *puVar8;
        puVar13[1] = uVar17;
        puVar13[2] = uVar3;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar8 = *puVar16;
        puVar8[1] = uVar17;
        puVar8[2] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar13,puVar9);
        if (iVar5 != 0) {
          uVar17 = puVar9[1];
          uVar3 = puVar9[2];
          *puVar16 = *puVar9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar17 = puVar13[1];
          uVar3 = puVar13[2];
          *puVar9 = *puVar13;
          puVar9[1] = uVar17;
          puVar9[2] = uVar3;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *puVar16;
          puVar13[1] = uVar17;
          puVar13[2] = uVar3;
        }
      }
    }
    else {
      iVar5 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar13);
      puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
      if (iVar5 == 0) {
        uVar17 = puVar9[1];
        uVar3 = puVar9[2];
        *puVar8 = *puVar9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        uVar17 = puVar13[1];
        uVar3 = puVar13[2];
        *puVar9 = *puVar13;
        puVar9[1] = uVar17;
        puVar9[2] = uVar3;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar13 = *puVar8;
        puVar13[1] = uVar17;
        puVar13[2] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar13);
        if (iVar5 != 0) {
          uVar17 = puVar13[1];
          uVar3 = puVar13[2];
          *puVar8 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          puVar9 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar17 = puVar9[1];
          uVar3 = puVar9[2];
          *puVar13 = *puVar9;
          puVar13[1] = uVar17;
          puVar13[2] = uVar3;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar8;
          puVar9[1] = uVar17;
          puVar9[2] = uVar3;
        }
      }
      else {
        uVar17 = puVar9[1];
        uVar3 = puVar9[2];
        *puVar8 = *puVar9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        puVar16 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar17 = puVar16[1];
        uVar3 = puVar16[2];
        *puVar9 = *puVar16;
        puVar9[1] = uVar17;
        puVar9[2] = uVar3;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar16 = *puVar8;
        puVar16[1] = uVar17;
        puVar16[2] = uVar3;
      }
    }
  }
  else {
    iVar5 = (*pcVar2)(puVar9,puVar13);
    if (iVar5 == 0) {
      iVar5 = (*(code *)*unaff_r8)(iVar7);
      puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
      if (iVar5 != 0) {
        uVar17 = puVar9[1];
        uVar3 = puVar9[2];
        *puVar8 = *puVar9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        puVar16 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar17 = puVar16[1];
        uVar3 = puVar16[2];
        *puVar9 = *puVar16;
        puVar9[1] = uVar17;
        puVar9[2] = uVar3;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar16 = *puVar8;
        puVar16[1] = uVar17;
        puVar16[2] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar9,puVar13);
        if (iVar5 != 0) {
          uVar17 = puVar13[1];
          uVar3 = puVar13[2];
          *puVar8 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar17 = puVar9[1];
          uVar3 = puVar9[2];
          *puVar13 = *puVar9;
          puVar13[1] = uVar17;
          puVar13[2] = uVar3;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar8;
          puVar9[1] = uVar17;
          puVar9[2] = uVar3;
        }
      }
    }
    else {
      iVar5 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar9);
      puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
      if (iVar5 == 0) {
        uVar17 = puVar13[1];
        uVar3 = puVar13[2];
        *puVar8 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        uVar17 = puVar9[1];
        uVar3 = puVar9[2];
        *puVar13 = *puVar9;
        puVar13[1] = uVar17;
        puVar13[2] = uVar3;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar9 = *puVar8;
        puVar9[1] = uVar17;
        puVar9[2] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar9);
        if (iVar5 != 0) {
          uVar17 = puVar9[1];
          uVar3 = puVar9[2];
          *puVar8 = *puVar9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          puVar16 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar17 = puVar16[1];
          uVar3 = puVar16[2];
          *puVar9 = *puVar16;
          puVar9[1] = uVar17;
          puVar9[2] = uVar3;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar16 = *puVar8;
          puVar16[1] = uVar17;
          puVar16[2] = uVar3;
        }
      }
      else {
        uVar17 = puVar13[1];
        uVar3 = puVar13[2];
        *puVar8 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        puVar16 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar17 = puVar16[1];
        uVar3 = puVar16[2];
        *puVar13 = *puVar16;
        puVar13[1] = uVar17;
        puVar13[2] = uVar3;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar16 = *puVar8;
        puVar16[1] = uVar17;
        puVar16[2] = uVar3;
      }
    }
    puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
    iVar7 = *(int *)(unaff_r7 + 0x1c);
    iVar5 = *(int *)(unaff_r7 + 8) + -0xc + (int)puVar13;
    *(int *)(unaff_r7 + 0xc) = iVar5;
    puVar16 = (undefined4 *)(iVar7 + -0x18);
    iVar5 = (*(code *)*unaff_r8)(iVar5,puVar11);
    if (iVar5 == 0) {
      iVar5 = (*(code *)*unaff_r8)(puVar16);
      if (iVar5 != 0) {
        puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
        uVar17 = puVar6[1];
        uVar3 = puVar6[2];
        *puVar8 = *puVar6;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        uVar17 = *(undefined4 *)(iVar7 + -0x14);
        uVar3 = *(undefined4 *)(iVar7 + -0x10);
        *puVar6 = *puVar16;
        puVar6[1] = uVar17;
        puVar6[2] = uVar3;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar16 = *puVar8;
        *(undefined4 *)(iVar7 + -0x14) = uVar17;
        *(undefined4 *)(iVar7 + -0x10) = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar6,puVar11);
        if (iVar5 != 0) {
          uVar17 = puVar13[4];
          uVar3 = puVar13[5];
          *puVar8 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar17 = puVar6[1];
          uVar3 = puVar6[2];
          *puVar11 = *puVar6;
          puVar13[4] = uVar17;
          puVar13[5] = uVar3;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar6 = *puVar8;
          puVar6[1] = uVar17;
          puVar6[2] = uVar3;
        }
      }
    }
    else {
      iVar5 = (*(code *)*unaff_r8)(puVar16,*(undefined4 *)(unaff_r7 + 0xc));
      if (iVar5 == 0) {
        uVar17 = puVar13[4];
        uVar3 = puVar13[5];
        *puVar8 = *puVar11;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
        uVar17 = puVar6[1];
        uVar3 = puVar6[2];
        *puVar11 = *puVar6;
        puVar13[4] = uVar17;
        puVar13[5] = uVar3;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar6 = *puVar8;
        puVar6[1] = uVar17;
        puVar6[2] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar16,puVar6);
        if (iVar5 != 0) {
          puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar17 = puVar6[1];
          uVar3 = puVar6[2];
          *puVar8 = *puVar6;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar17 = *(undefined4 *)(iVar7 + -0x14);
          uVar3 = *(undefined4 *)(iVar7 + -0x10);
          *puVar6 = *puVar16;
          puVar6[1] = uVar17;
          puVar6[2] = uVar3;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar16 = *puVar8;
          *(undefined4 *)(iVar7 + -0x14) = uVar17;
          *(undefined4 *)(iVar7 + -0x10) = uVar3;
        }
      }
      else {
        uVar17 = puVar13[4];
        uVar3 = puVar13[5];
        *puVar8 = *puVar11;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        uVar17 = *(undefined4 *)(iVar7 + -0x14);
        uVar3 = *(undefined4 *)(iVar7 + -0x10);
        *puVar11 = *puVar16;
        puVar13[4] = uVar17;
        puVar13[5] = uVar3;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar16 = *puVar8;
        *(undefined4 *)(iVar7 + -0x14) = uVar17;
        *(undefined4 *)(iVar7 + -0x10) = uVar3;
      }
    }
    iVar5 = *(int *)(unaff_r7 + 8);
    pcVar2 = (code *)*unaff_r8;
    *(undefined4 **)(unaff_r7 + 8) = puVar13 + 6;
    puVar16 = (undefined4 *)(iVar5 + 0xc + (int)puVar13);
    *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x1c) + -0x24;
    iVar5 = (*pcVar2)(puVar16,puVar13 + 6);
    uVar17 = *(undefined4 *)(unaff_r7 + 4);
    if (iVar5 == 0) {
      iVar5 = (*(code *)*unaff_r8)(uVar17);
      if (iVar5 != 0) {
        uVar17 = puVar16[1];
        uVar3 = puVar16[2];
        *puVar8 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        puVar6 = *(undefined4 **)(unaff_r7 + 4);
        uVar17 = puVar6[1];
        uVar3 = puVar6[2];
        *puVar16 = *puVar6;
        puVar16[1] = uVar17;
        puVar16[2] = uVar3;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar6 = *puVar8;
        puVar6[1] = uVar17;
        puVar6[2] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar16,*(undefined4 *)(unaff_r7 + 8));
        if (iVar5 != 0) {
          puVar6 = *(undefined4 **)(unaff_r7 + 8);
          uVar17 = puVar6[1];
          uVar3 = puVar6[2];
          *puVar8 = *puVar6;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar17 = puVar16[1];
          uVar3 = puVar16[2];
          *puVar6 = *puVar16;
          puVar6[1] = uVar17;
          puVar6[2] = uVar3;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar16 = *puVar8;
          puVar16[1] = uVar17;
          puVar16[2] = uVar3;
        }
      }
    }
    else {
      pcVar2 = (code *)*unaff_r8;
      *(undefined4 *)(unaff_r7 + 4) = uVar17;
      iVar5 = (*pcVar2)(uVar17,puVar16);
      puVar12 = *(undefined4 **)(unaff_r7 + 4);
      puVar6 = *(undefined4 **)(unaff_r7 + 8);
      if (iVar5 == 0) {
        uVar17 = puVar6[1];
        uVar3 = puVar6[2];
        *puVar8 = *puVar6;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        uVar17 = puVar16[1];
        uVar3 = puVar16[2];
        *puVar6 = *puVar16;
        puVar6[1] = uVar17;
        puVar6[2] = uVar3;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar16 = *puVar8;
        puVar16[1] = uVar17;
        puVar16[2] = uVar3;
        pcVar2 = (code *)*unaff_r8;
        *(undefined4 **)(unaff_r7 + 8) = puVar12;
        iVar5 = (*pcVar2)(puVar12,puVar16);
        puVar6 = *(undefined4 **)(unaff_r7 + 8);
        if (iVar5 != 0) {
          uVar17 = puVar16[1];
          uVar3 = puVar16[2];
          *puVar8 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar17 = puVar6[1];
          uVar3 = puVar6[2];
          *puVar16 = *puVar6;
          puVar16[1] = uVar17;
          puVar16[2] = uVar3;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar6 = *puVar8;
          puVar6[1] = uVar17;
          puVar6[2] = uVar3;
        }
      }
      else {
        uVar17 = puVar6[1];
        uVar3 = puVar6[2];
        *puVar8 = *puVar6;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        uVar17 = puVar12[1];
        uVar3 = puVar12[2];
        *puVar6 = *puVar12;
        puVar6[1] = uVar17;
        puVar6[2] = uVar3;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar12 = *puVar8;
        puVar12[1] = uVar17;
        puVar12[2] = uVar3;
      }
    }
    iVar5 = (*(code *)*unaff_r8)(puVar9,*(undefined4 *)(unaff_r7 + 0xc));
    if (iVar5 == 0) {
      iVar5 = (*(code *)*unaff_r8)(puVar16);
      if (iVar5 != 0) {
        uVar17 = puVar9[1];
        uVar3 = puVar9[2];
        *puVar8 = *puVar9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        uVar17 = puVar16[1];
        uVar3 = puVar16[2];
        *puVar9 = *puVar16;
        puVar9[1] = uVar17;
        puVar9[2] = uVar3;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar16 = *puVar8;
        puVar16[1] = uVar17;
        puVar16[2] = uVar3;
        puVar16 = *(undefined4 **)(unaff_r7 + 0xc);
        iVar5 = (*(code *)*unaff_r8)(puVar9,puVar16);
        if (iVar5 != 0) {
          uVar17 = puVar16[1];
          uVar3 = puVar16[2];
          *puVar8 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar17 = puVar9[1];
          uVar3 = puVar9[2];
          *puVar16 = *puVar9;
          puVar16[1] = uVar17;
          puVar16[2] = uVar3;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar8;
          puVar9[1] = uVar17;
          puVar9[2] = uVar3;
        }
      }
    }
    else {
      iVar5 = (*(code *)*unaff_r8)(puVar16,puVar9);
      puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
      if (iVar5 == 0) {
        uVar17 = puVar6[1];
        uVar3 = puVar6[2];
        *puVar8 = *puVar6;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        uVar17 = puVar9[1];
        uVar3 = puVar9[2];
        *puVar6 = *puVar9;
        puVar6[1] = uVar17;
        puVar6[2] = uVar3;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar9 = *puVar8;
        puVar9[1] = uVar17;
        puVar9[2] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar16,puVar9);
        if (iVar5 != 0) {
          uVar17 = puVar9[1];
          uVar3 = puVar9[2];
          *puVar8 = *puVar9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          uVar17 = puVar16[1];
          uVar3 = puVar16[2];
          *puVar9 = *puVar16;
          puVar9[1] = uVar17;
          puVar9[2] = uVar3;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar16 = *puVar8;
          puVar16[1] = uVar17;
          puVar16[2] = uVar3;
        }
      }
      else {
        uVar17 = puVar6[1];
        uVar3 = puVar6[2];
        *puVar8 = *puVar6;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        uVar17 = puVar16[1];
        uVar3 = puVar16[2];
        *puVar6 = *puVar16;
        puVar6[1] = uVar17;
        puVar6[2] = uVar3;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar16 = *puVar8;
        puVar16[1] = uVar17;
        puVar16[2] = uVar3;
      }
    }
    uVar17 = puVar13[1];
    uVar3 = puVar13[2];
    *puVar8 = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    uVar17 = puVar9[1];
    uVar3 = puVar9[2];
    *puVar13 = *puVar9;
    puVar13[1] = uVar17;
    puVar13[2] = uVar3;
    uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar9 = *puVar8;
    puVar9[1] = uVar17;
    puVar9[2] = uVar3;
  }
  pcVar2 = (code *)*unaff_r8;
  if (*(int *)(unaff_r7 + 0x18) == 0) {
    iVar5 = (*pcVar2)(puVar13 + -3,puVar13);
    if (iVar5 == 0) {
      puVar9 = (undefined4 *)(unaff_r7 + 0x20);
      uVar17 = puVar13[1];
      uVar3 = puVar13[2];
      pcVar2 = (code *)*unaff_r8;
      *puVar9 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x24) = uVar17;
      *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
      iVar5 = (*pcVar2)(puVar9,*(undefined4 *)(unaff_r7 + 0x10));
      puVar11 = puVar13;
      if (iVar5 == 0) {
        do {
          puVar8 = puVar11;
          puVar11 = puVar8 + 3;
          if (*(undefined4 **)(unaff_r7 + 0x1c) <= puVar11) goto LAB_0c3ab218;
          iVar5 = (*(code *)*unaff_r8)(puVar9,puVar11);
        } while (iVar5 == 0);
LAB_0c3ab36e:
        puVar16 = *(undefined4 **)(unaff_r7 + 0x1c);
        do {
          puVar16 = puVar16 + -3;
          iVar5 = (*(code *)*unaff_r8)(puVar9,puVar16);
        } while (iVar5 != 0);
        if (puVar11 < puVar16) {
          *(undefined4 **)(unaff_r7 + 0x18) = puVar13;
          do {
            uVar17 = puVar11[1];
            uVar3 = puVar11[2];
            *(undefined4 *)(unaff_r7 + 0x2c) = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            uVar17 = puVar16[1];
            uVar3 = puVar16[2];
            *puVar11 = *puVar16;
            puVar11[1] = uVar17;
            puVar11[2] = uVar3;
            uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar16 = *(undefined4 *)(unaff_r7 + 0x2c);
            puVar16[1] = uVar17;
            puVar16[2] = uVar3;
            do {
              puVar8 = puVar11;
              puVar11 = puVar8 + 3;
              iVar5 = (*(code *)*unaff_r8)(puVar9,puVar11);
            } while (iVar5 == 0);
            do {
              puVar16 = puVar16 + -3;
              iVar5 = (*(code *)*unaff_r8)(puVar9,puVar16);
            } while (iVar5 != 0);
          } while (puVar11 < puVar16);
          puVar13 = *(undefined4 **)(unaff_r7 + 0x18);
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
      if (puVar8 != puVar13) {
        uVar17 = puVar11[-2];
        uVar3 = puVar11[-1];
        *puVar13 = puVar11[-3];
        puVar13[1] = uVar17;
        puVar13[2] = uVar3;
      }
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      uVar17 = *(undefined4 *)(unaff_r7 + 0x24);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
      puVar11[-3] = *puVar9;
      puVar11[-2] = uVar17;
      puVar11[-1] = uVar3;
      puVar13 = puVar11;
      goto LAB_0c3aa520;
    }
    pcVar2 = (code *)*unaff_r8;
  }
  uVar17 = puVar13[1];
  uVar3 = puVar13[2];
  puVar8 = (undefined4 *)(unaff_r7 + 0x20);
  *puVar8 = *puVar13;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar17;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
  puVar9 = puVar13;
  while( true ) {
    *(undefined4 **)(unaff_r7 + 0xc) = puVar9;
    puVar16 = puVar9 + 3;
    iVar5 = (*pcVar2)(puVar16,puVar8);
    if (iVar5 == 0) break;
    pcVar2 = (code *)*unaff_r8;
    puVar9 = puVar16;
  }
  puVar6 = *(undefined4 **)(unaff_r7 + 0x1c);
  unaff_r5 = puVar16;
  if (*(undefined4 **)(unaff_r7 + 0xc) == puVar13) {
    do {
      if (puVar6 <= puVar16) goto LAB_0c3ab198;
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
  if (puVar6 <= puVar16) {
LAB_0c3ab198:
    puVar12 = puVar13;
    if (*(undefined4 **)(unaff_r7 + 0xc) == puVar13) goto LAB_0c3ab15a;
    iVar5 = *(int *)(unaff_r7 + 0xc) - (int)puVar13 >> 2;
    uVar17 = puVar9[1];
    uVar3 = puVar9[2];
    *puVar13 = *puVar9;
    puVar13[1] = uVar17;
    puVar13[2] = uVar3;
    uVar17 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
    *puVar9 = *puVar8;
    puVar9[1] = uVar17;
    puVar9[2] = uVar3;
    if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab1ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((uint)*(ushort *)(iVar5 * 0x55555556 + 0xc3ab1ce) * 2 + 0xc3ab1ce))();
      return;
    }
    iVar5 = (*(code *)*unaff_r8)(puVar11,puVar13);
    puVar9 = puVar13 + 6;
    if (iVar5 == 0) {
      iVar5 = (*(code *)*unaff_r8)(puVar9);
      if (iVar5 != 0) {
        puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar17 = puVar13[4];
        uVar3 = puVar13[5];
        *puVar8 = *puVar11;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar11 = *puVar9;
        puVar13[4] = puVar13[7];
        puVar13[5] = puVar13[8];
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar9 = *puVar8;
        puVar13[7] = uVar17;
        puVar13[8] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar11,puVar13);
        if (iVar5 != 0) {
          uVar17 = puVar13[1];
          uVar3 = puVar13[2];
          *puVar8 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar13 = *puVar11;
          puVar13[1] = puVar13[4];
          puVar13[2] = puVar13[5];
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar8;
          puVar13[4] = uVar17;
          puVar13[5] = uVar3;
        }
      }
    }
    else {
      iVar5 = (*(code *)*unaff_r8)(puVar9,puVar11);
      puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
      if (iVar5 == 0) {
        uVar17 = puVar13[1];
        uVar3 = puVar13[2];
        *puVar8 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar13 = *puVar11;
        puVar13[1] = puVar13[4];
        puVar13[2] = puVar13[5];
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar8;
        puVar13[4] = uVar17;
        puVar13[5] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar9,puVar11);
        if (iVar5 != 0) {
          uVar17 = puVar13[4];
          uVar3 = puVar13[5];
          *puVar8 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar11 = *puVar9;
          puVar13[4] = puVar13[7];
          puVar13[5] = puVar13[8];
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar8;
          puVar13[7] = uVar17;
          puVar13[8] = uVar3;
        }
      }
      else {
        uVar17 = puVar13[1];
        uVar3 = puVar13[2];
        *puVar8 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar13 = *puVar9;
        puVar13[1] = puVar13[7];
        puVar13[2] = puVar13[8];
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar9 = *puVar8;
        puVar13[7] = uVar17;
        puVar13[8] = uVar3;
      }
    }
    puVar11 = puVar13 + 9;
    if (*(undefined4 **)(unaff_r7 + 0xc) != puVar11) {
      iVar5 = 0;
      do {
        iVar7 = (*(code *)*unaff_r8)(puVar11,puVar11 + -3);
        if (iVar7 != 0) {
          uVar17 = puVar11[1];
          uVar3 = puVar11[2];
          *(undefined4 *)(unaff_r7 + 0x2c) = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(int *)(unaff_r7 + 8) = iVar5;
          puVar9 = puVar11 + -3;
          puVar8 = puVar11;
          do {
            puVar6 = puVar9;
            uVar17 = puVar6[1];
            uVar3 = puVar6[2];
            *puVar8 = *puVar6;
            puVar8[1] = uVar17;
            puVar8[2] = uVar3;
            if (puVar6 == puVar13) break;
            iVar5 = (*(code *)*unaff_r8)(unaff_r7 + 0x2c,puVar6 + -3);
            puVar9 = puVar6 + -3;
            puVar8 = puVar6;
          } while (iVar5 != 0);
          iVar5 = *(int *)(unaff_r7 + 8) + 1;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar6 = *(undefined4 *)(unaff_r7 + 0x2c);
          puVar6[1] = uVar17;
          puVar6[2] = uVar3;
          if (iVar5 == 8) {
            *(uint *)(unaff_r7 + 8) = (uint)(*(undefined4 **)(unaff_r7 + 0xc) == puVar11 + 3);
            iVar5 = *(int *)(unaff_r7 + 0x1c) - (int)puVar16 >> 2;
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
LAB_0c3ab314:
    iVar5 = *(int *)(unaff_r7 + 0x1c) - (int)unaff_r5 >> 2;
    if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab32a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&UNK_0c3ab330 + iVar5 * -0x55555554))();
      return;
    }
    *(undefined4 *)(unaff_r7 + 8) = 1;
LAB_0c3aba66:
    puVar13 = unaff_r5 + 3;
    iVar5 = (*(code *)*unaff_r8)(puVar13,unaff_r5);
    puVar11 = unaff_r5 + 6;
    if (iVar5 == 0) {
      iVar5 = (*(code *)*unaff_r8)(puVar11);
      if (iVar5 != 0) {
        puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar17 = unaff_r5[4];
        uVar3 = unaff_r5[5];
        *puVar9 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *puVar13 = *puVar11;
        unaff_r5[4] = unaff_r5[7];
        unaff_r5[5] = unaff_r5[8];
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar9;
        unaff_r5[7] = uVar17;
        unaff_r5[8] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar13,unaff_r5);
        if (iVar5 != 0) {
          uVar17 = unaff_r5[1];
          uVar3 = unaff_r5[2];
          *puVar9 = *unaff_r5;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *unaff_r5 = *puVar13;
          unaff_r5[1] = unaff_r5[4];
          unaff_r5[2] = unaff_r5[5];
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *puVar9;
          unaff_r5[4] = uVar17;
          unaff_r5[5] = uVar3;
        }
      }
    }
    else {
      iVar5 = (*(code *)*unaff_r8)(puVar11,puVar13);
      puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
      if (iVar5 == 0) {
        uVar17 = unaff_r5[1];
        uVar3 = unaff_r5[2];
        *puVar9 = *unaff_r5;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *unaff_r5 = *puVar13;
        unaff_r5[1] = unaff_r5[4];
        unaff_r5[2] = unaff_r5[5];
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar13 = *puVar9;
        unaff_r5[4] = uVar17;
        unaff_r5[5] = uVar3;
        iVar5 = (*(code *)*unaff_r8)(puVar11,puVar13);
        if (iVar5 != 0) {
          uVar17 = unaff_r5[4];
          uVar3 = unaff_r5[5];
          *puVar9 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *puVar13 = *puVar11;
          unaff_r5[4] = unaff_r5[7];
          unaff_r5[5] = unaff_r5[8];
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar9;
          unaff_r5[7] = uVar17;
          unaff_r5[8] = uVar3;
        }
      }
      else {
        uVar17 = unaff_r5[1];
        uVar3 = unaff_r5[2];
        *puVar9 = *unaff_r5;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *unaff_r5 = *puVar11;
        unaff_r5[1] = unaff_r5[7];
        unaff_r5[2] = unaff_r5[8];
        uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar9;
        unaff_r5[7] = uVar17;
        unaff_r5[8] = uVar3;
      }
    }
    puVar13 = unaff_r5 + 9;
    if (puVar13 != *(undefined4 **)(unaff_r7 + 0x1c)) {
      *(undefined4 **)(unaff_r7 + 0x10) = puVar12;
      iVar5 = 0;
      do {
        iVar7 = (*(code *)*unaff_r8)(puVar13,puVar13 + -3);
        if (iVar7 != 0) {
          uVar17 = puVar13[1];
          uVar3 = puVar13[2];
          *(undefined4 *)(unaff_r7 + 0x2c) = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          puVar11 = puVar13 + -3;
          puVar9 = puVar13;
          do {
            puVar8 = puVar11;
            uVar17 = puVar8[1];
            uVar3 = puVar8[2];
            *puVar9 = *puVar8;
            puVar9[1] = uVar17;
            puVar9[2] = uVar3;
            if (unaff_r5 == puVar8) break;
            iVar7 = (*(code *)*unaff_r8)(unaff_r7 + 0x2c,puVar8 + -3);
            puVar11 = puVar8 + -3;
            puVar9 = puVar8;
          } while (iVar7 != 0);
          iVar5 = iVar5 + 1;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
          puVar8[1] = uVar17;
          puVar8[2] = uVar3;
          if (iVar5 == 8) {
            puVar12 = *(undefined4 **)(unaff_r7 + 0x10);
            if (*(undefined4 **)(unaff_r7 + 0x1c) == puVar13 + 3) goto LAB_0c3ab8aa;
            puVar13 = unaff_r5;
            if (*(int *)(unaff_r7 + 8) != 0) goto LAB_0c3aa520;
            goto LAB_0c3ab168;
          }
        }
        puVar13 = puVar13 + 3;
      } while (puVar13 != *(undefined4 **)(unaff_r7 + 0x1c));
      puVar12 = *(undefined4 **)(unaff_r7 + 0x10);
    }
LAB_0c3ab8aa:
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
    puVar13 = puVar12;
    if (*(int *)(unaff_r7 + 8) != 0) {
      return;
    }
    goto LAB_0c3aa520;
  }
  *(undefined4 **)(unaff_r7 + 4) = puVar13;
  *(undefined4 **)(unaff_r7 + 8) = puVar6;
  do {
    uVar17 = unaff_r5[1];
    uVar3 = unaff_r5[2];
    *(undefined4 *)(unaff_r7 + 0x2c) = *unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    uVar17 = puVar6[1];
    uVar3 = puVar6[2];
    *unaff_r5 = *puVar6;
    unaff_r5[1] = uVar17;
    unaff_r5[2] = uVar3;
    uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar6 = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar6[1] = uVar17;
    puVar6[2] = uVar3;
    do {
      puVar13 = unaff_r5;
      *(undefined4 **)(unaff_r7 + 0xc) = puVar13;
      unaff_r5 = puVar13 + 3;
      iVar5 = (*(code *)*unaff_r8)(unaff_r5,puVar8);
    } while (iVar5 != 0);
    do {
      puVar6 = puVar6 + -3;
      iVar5 = (*(code *)*unaff_r8)(puVar6,puVar8);
    } while (iVar5 == 0);
  } while (unaff_r5 < puVar6);
  puVar12 = *(undefined4 **)(unaff_r7 + 4);
  puVar6 = *(undefined4 **)(unaff_r7 + 8);
  if (*(undefined4 **)(unaff_r7 + 0xc) == puVar12) {
LAB_0c3ab15a:
    uVar17 = *puVar8;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
    unaff_r5[-1] = *(undefined4 *)(unaff_r7 + 0x28);
    unaff_r5[-2] = uVar3;
    unaff_r5[-3] = uVar17;
    if (puVar6 <= puVar16) goto LAB_0c3ab314;
  }
  else {
    uVar17 = puVar13[1];
    uVar3 = puVar13[2];
    *puVar12 = *puVar13;
    puVar12[1] = uVar17;
    puVar12[2] = uVar3;
    uVar17 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
    *puVar13 = *puVar8;
    puVar13[1] = uVar17;
    puVar13[2] = uVar3;
  }
LAB_0c3ab168:
  FUN_0c3aa508(puVar12,*(undefined4 *)(unaff_r7 + 0xc),unaff_r8,*(undefined4 *)(unaff_r7 + 0x14));
  goto code_r0x0c3ab178;
LAB_0c3aaafa:
  iVar5 = (*(code *)*unaff_r8)(puVar11,puVar11 + -3);
  if (iVar5 != 0) {
    uVar17 = puVar11[1];
    uVar3 = puVar11[2];
    *puVar9 = *puVar11;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    puVar8 = puVar11 + -3;
    do {
      puVar16 = puVar8;
      puVar16[3] = *puVar16;
      puVar16[4] = puVar16[1];
      puVar16[5] = puVar16[2];
      if (puVar16 == puVar13) break;
      iVar5 = (*(code *)*unaff_r8)(puVar9,puVar16 + -3);
      puVar8 = puVar16 + -3;
    } while (iVar5 != 0);
    uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar16 = *puVar9;
    puVar16[1] = uVar17;
    puVar16[2] = uVar3;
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
  iVar14 = iVar7 * 0x55555556 + 1;
  puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar14 * 0xc);
  iVar7 = iVar7 * 0x55555556 + 2;
  if (iVar7 < *(int *)(unaff_r7 + 0x14)) {
    iVar1 = (*(code *)*unaff_r8)(puVar13,puVar13 + 3);
    puVar11 = puVar13 + 3;
    if (iVar1 == 0) goto LAB_0c3ab042;
  }
  else {
LAB_0c3ab042:
    iVar7 = iVar14;
    puVar11 = puVar13;
  }
  puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar5);
  iVar14 = (*(code *)*unaff_r8)(puVar11,puVar13);
  if (iVar14 == 0) {
    uVar17 = *puVar13;
    uVar3 = puVar13[1];
    uVar4 = puVar13[2];
    *(int *)(unaff_r7 + 0xc) = iVar5;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar17;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    do {
      puVar9 = puVar11;
      uVar17 = puVar9[1];
      uVar3 = puVar9[2];
      iVar1 = iVar7 * 2 + 1;
      puVar8 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar1 * 0xc);
      iVar5 = *(int *)(unaff_r7 + 0x10);
      *puVar13 = *puVar9;
      puVar13[1] = uVar17;
      puVar13[2] = uVar3;
      iVar14 = iVar7 * 2 + 2;
      if (iVar5 < iVar7) break;
      if ((*(int *)(unaff_r7 + 0x14) <= iVar14) ||
         (iVar5 = (*(code *)*unaff_r8)(puVar8,puVar8 + 3), iVar7 = iVar14, puVar11 = puVar8 + 3,
         iVar5 == 0)) {
        iVar7 = iVar1;
        puVar11 = puVar8;
      }
      iVar5 = (*(code *)*unaff_r8)(puVar11,unaff_r7 + 0x2c);
      puVar13 = puVar9;
    } while (iVar5 == 0);
    uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar9 = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar9[1] = uVar17;
    puVar9[2] = uVar3;
    iVar5 = *(int *)(unaff_r7 + 0xc);
  }
  iVar5 = iVar5 + -0xc;
  if (iVar5 == -0xc) {
    puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
    puVar11 = *(undefined4 **)(unaff_r7 + 0x18);
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x20;
    iVar5 = *(int *)(unaff_r7 + 0x14);
    do {
      iVar7 = 0;
      uVar17 = *puVar11;
      uVar3 = puVar11[1];
      uVar4 = puVar11[2];
      *(int *)(unaff_r7 + 0x18) = (int)uVar10 >> 1;
      puVar9 = *(undefined4 **)(unaff_r7 + 0x1c);
      *puVar9 = uVar17;
      puVar9[1] = uVar3;
      puVar9[2] = uVar4;
      puVar9 = puVar11;
      do {
        iVar14 = iVar7 + 1;
        iVar1 = iVar7 * 2;
        iVar7 = iVar1 + 2;
        puVar16 = puVar9 + iVar14 * 3;
        puVar8 = puVar16 + 3;
        if (iVar7 < iVar5) {
          *(int *)(unaff_r7 + 0x10) = iVar1;
          pcVar2 = (code *)*unaff_r8;
          *(undefined4 **)(unaff_r7 + 0x14) = puVar16;
          iVar14 = (*pcVar2)(puVar16,puVar8);
          iVar1 = *(int *)(unaff_r7 + 0x10);
          puVar16 = *(undefined4 **)(unaff_r7 + 0x14);
          if (iVar14 == 0) goto LAB_0c3ab1da;
        }
        else {
LAB_0c3ab1da:
          iVar7 = iVar1 + 1;
          puVar8 = puVar16;
        }
        uVar17 = puVar8[1];
        uVar3 = puVar8[2];
        iVar14 = *(int *)(unaff_r7 + 0x18);
        *puVar9 = *puVar8;
        puVar9[1] = uVar17;
        puVar9[2] = uVar3;
        puVar9 = puVar8;
      } while (iVar7 <= iVar14);
      puVar9 = puVar13 + -3;
      if (puVar8 == puVar9) {
        puVar8 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar17 = puVar8[1];
        uVar3 = puVar8[2];
        *puVar9 = *puVar8;
        puVar13[-2] = uVar17;
        puVar13[-1] = uVar3;
      }
      else {
        uVar17 = puVar13[-2];
        uVar3 = puVar13[-1];
        *puVar8 = *puVar9;
        puVar8[1] = uVar17;
        puVar8[2] = uVar3;
        iVar7 = (int)puVar8 + (0xc - (int)puVar11);
        puVar16 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar17 = puVar16[1];
        uVar3 = puVar16[2];
        *puVar9 = *puVar16;
        puVar13[-2] = uVar17;
        puVar13[-1] = uVar3;
        if (0xc < iVar7) {
          uVar15 = (iVar7 >> 2) * -0x55555555 - 2;
          iVar7 = (int)uVar15 >> 1;
          pcVar2 = (code *)*unaff_r8;
          *(int *)(unaff_r7 + 0x18) = iVar7;
          iVar14 = (*pcVar2)(puVar11 + (uVar15 & 0xfffffffe) + iVar7,puVar8);
          if (iVar14 != 0) {
            uVar17 = puVar8[1];
            uVar3 = puVar8[2];
            iVar14 = *(int *)(unaff_r7 + 0x18);
            puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
            *puVar16 = *puVar8;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar17;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            puVar13 = puVar11 + (uVar15 & 0xfffffffe) + iVar7;
            do {
              puVar6 = puVar13;
              uVar17 = puVar6[1];
              uVar3 = puVar6[2];
              iVar7 = iVar14 + -1;
              *puVar8 = *puVar6;
              puVar8[1] = uVar17;
              puVar8[2] = uVar3;
              if (iVar14 == 0) break;
              iVar14 = iVar7 / 2;
              pcVar2 = (code *)*unaff_r8;
              *(undefined4 **)(unaff_r7 + 0x18) =
                   puVar11 + (iVar7 - (iVar7 >> 0x1f) & 0xfffffffeU) + iVar14;
              iVar7 = (*pcVar2)(puVar11 + (iVar7 - (iVar7 >> 0x1f) & 0xfffffffeU) + iVar14,puVar16);
              puVar8 = puVar6;
              puVar13 = *(undefined4 **)(unaff_r7 + 0x18);
            } while (iVar7 != 0);
            uVar17 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar6 = *puVar16;
            puVar6[1] = uVar17;
            puVar6[2] = uVar3;
          }
        }
      }
      if (iVar5 + -1 == 1) {
        return;
      }
      uVar10 = iVar5 - 3;
      puVar13 = puVar9;
      iVar5 = iVar5 + -1;
    } while( true );
  }
  goto LAB_0c3aabce;
}


