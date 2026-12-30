// FUN_0c3ab3a4 @ 0xc3ab3a4  (thumb)

void FUN_0c3ab3a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *unaff_r4;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *unaff_r5;
  undefined4 *puVar13;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar14;
  undefined4 *unaff_r9;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *unaff_r10;
  uint uVar17;
  undefined4 *puVar18;
  
code_r0x0c3ab3a4:
  *unaff_r5 = param_1;
  unaff_r5[1] = param_2;
  unaff_r5[2] = param_3;
  uVar3 = unaff_r8[1];
  uVar6 = unaff_r8[2];
  *unaff_r4 = *unaff_r8;
  unaff_r4[1] = uVar3;
  unaff_r4[2] = uVar6;
  do {
    puVar13 = unaff_r5;
    unaff_r5 = puVar13 + 3;
    iVar2 = (*(code *)*unaff_r9)(unaff_r10,unaff_r5);
  } while (iVar2 == 0);
  do {
    unaff_r4 = unaff_r4 + -3;
    iVar2 = (*(code *)*unaff_r9)(unaff_r10,unaff_r4);
  } while (iVar2 != 0);
  if (unaff_r4 <= unaff_r5) {
    puVar15 = *(undefined4 **)(unaff_r7 + 0x18);
LAB_0c3ab218:
    if (puVar13 != puVar15) {
      uVar3 = unaff_r5[-2];
      uVar6 = unaff_r5[-1];
      *puVar15 = unaff_r5[-3];
      puVar15[1] = uVar3;
      puVar15[2] = uVar6;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    uVar3 = unaff_r10[1];
    uVar6 = unaff_r10[2];
    unaff_r5[-3] = *unaff_r10;
    unaff_r5[-2] = uVar3;
    unaff_r5[-1] = uVar6;
    puVar15 = unaff_r5;
LAB_0c3aa520:
    iVar2 = *(int *)(unaff_r7 + 0x1c) - (int)puVar15;
    uVar17 = unaff_r6 * (iVar2 >> 2);
    switch(uVar17) {
    case 0:
    case 1:
      goto LAB_0c3aa574;
    case 2:
      puVar11 = (undefined4 *)(*(int *)(unaff_r7 + 0x1c) + -0xc);
      iVar2 = (*(code *)*unaff_r9)(puVar11,puVar15);
      if (iVar2 == 0) {
        return;
      }
      break;
    case 3:
      iVar9 = *(int *)(unaff_r7 + 0x1c);
      puVar13 = puVar15 + 3;
      puVar11 = (undefined4 *)(iVar9 + -0xc);
      iVar2 = (*(code *)*unaff_r9)(puVar13,puVar15);
      if (iVar2 == 0) {
        iVar2 = (*(code *)*unaff_r9)(puVar11);
        if (iVar2 == 0) {
          return;
        }
        uVar3 = puVar15[4];
        uVar6 = puVar15[5];
        puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
        *puVar10 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        uVar3 = *(undefined4 *)(iVar9 + -8);
        uVar6 = *(undefined4 *)(iVar9 + -4);
        *puVar13 = *puVar11;
        puVar15[4] = uVar3;
        puVar15[5] = uVar6;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar10;
        *(undefined4 *)(iVar9 + -8) = uVar3;
        *(undefined4 *)(iVar9 + -4) = uVar6;
        iVar2 = (*(code *)*unaff_r9)(puVar13,puVar15);
        if (iVar2 == 0) {
          return;
        }
        uVar3 = puVar15[1];
        uVar6 = puVar15[2];
        *puVar10 = *puVar15;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar15 = *puVar13;
        puVar15[1] = puVar15[4];
        puVar15[2] = puVar15[5];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar13 = *puVar10;
        puVar15[4] = uVar3;
        puVar15[5] = uVar6;
        return;
      }
      iVar2 = (*(code *)*unaff_r9)(puVar11,puVar13);
      if (iVar2 == 0) {
        uVar3 = puVar15[1];
        uVar6 = puVar15[2];
        puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
        *puVar10 = *puVar15;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar15 = *puVar13;
        puVar15[1] = puVar15[4];
        puVar15[2] = puVar15[5];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar13 = *puVar10;
        puVar15[4] = uVar3;
        puVar15[5] = uVar6;
        iVar2 = (*(code *)*unaff_r9)(puVar11,puVar13);
        if (iVar2 == 0) {
          return;
        }
        uVar3 = puVar15[4];
        uVar6 = puVar15[5];
        *puVar10 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        uVar3 = *(undefined4 *)(iVar9 + -8);
        uVar6 = *(undefined4 *)(iVar9 + -4);
        *puVar13 = *puVar11;
        puVar15[4] = uVar3;
        puVar15[5] = uVar6;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar10;
        *(undefined4 *)(iVar9 + -8) = uVar3;
        *(undefined4 *)(iVar9 + -4) = uVar6;
        return;
      }
      break;
    case 4:
      iVar9 = *(int *)(unaff_r7 + 0x1c);
      puVar11 = puVar15 + 3;
      puVar10 = (undefined4 *)(iVar9 + -0xc);
      iVar2 = (*(code *)*unaff_r9)(puVar11,puVar15);
      puVar13 = puVar15 + 6;
      if (iVar2 == 0) {
        iVar2 = (*(code *)*unaff_r9)(puVar13);
        if (iVar2 != 0) {
          puVar18 = (undefined4 *)(unaff_r7 + 0x2c);
          uVar3 = puVar15[4];
          uVar6 = puVar15[5];
          *puVar18 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar11 = *puVar13;
          puVar15[4] = puVar15[7];
          puVar15[5] = puVar15[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *puVar18;
          puVar15[7] = uVar3;
          puVar15[8] = uVar6;
          iVar2 = (*(code *)*unaff_r9)(puVar11,puVar15);
          if (iVar2 != 0) {
            uVar3 = puVar15[1];
            uVar6 = puVar15[2];
            *puVar18 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            *puVar15 = *puVar11;
            puVar15[1] = puVar15[4];
            puVar15[2] = puVar15[5];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar11 = *puVar18;
            puVar15[4] = uVar3;
            puVar15[5] = uVar6;
          }
        }
      }
      else {
        iVar2 = (*(code *)*unaff_r9)(puVar13,puVar11);
        if (iVar2 == 0) {
          uVar3 = puVar15[1];
          uVar6 = puVar15[2];
          puVar18 = (undefined4 *)(unaff_r7 + 0x2c);
          *puVar18 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar15 = *puVar11;
          puVar15[1] = puVar15[4];
          puVar15[2] = puVar15[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar18;
          puVar15[4] = uVar3;
          puVar15[5] = uVar6;
          iVar2 = (*(code *)*unaff_r9)(puVar13,puVar11);
          if (iVar2 != 0) {
            uVar3 = puVar15[4];
            uVar6 = puVar15[5];
            *puVar18 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            *puVar11 = *puVar13;
            puVar15[4] = puVar15[7];
            puVar15[5] = puVar15[8];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar13 = *puVar18;
            puVar15[7] = uVar3;
            puVar15[8] = uVar6;
          }
        }
        else {
          uVar3 = puVar15[1];
          uVar6 = puVar15[2];
          *(undefined4 *)(unaff_r7 + 0x2c) = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar15 = *puVar13;
          puVar15[1] = puVar15[7];
          puVar15[2] = puVar15[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
          puVar15[7] = uVar3;
          puVar15[8] = uVar6;
        }
      }
      iVar2 = (*(code *)*unaff_r9)(puVar10,puVar13);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = puVar15[7];
      uVar6 = puVar15[8];
      puVar18 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar18 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      uVar3 = *(undefined4 *)(iVar9 + -8);
      uVar6 = *(undefined4 *)(iVar9 + -4);
      *puVar13 = *puVar10;
      puVar15[7] = uVar3;
      puVar15[8] = uVar6;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar10 = *puVar18;
      *(undefined4 *)(iVar9 + -8) = uVar3;
      *(undefined4 *)(iVar9 + -4) = uVar6;
      iVar2 = (*(code *)*unaff_r9)(puVar13,puVar11);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = puVar15[4];
      uVar6 = puVar15[5];
      *puVar18 = *puVar11;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      *puVar11 = *puVar13;
      puVar15[4] = puVar15[7];
      puVar15[5] = puVar15[8];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar13 = *puVar18;
      puVar15[7] = uVar3;
      puVar15[8] = uVar6;
      iVar2 = (*(code *)*unaff_r9)(puVar11,puVar15);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = puVar15[1];
      uVar6 = puVar15[2];
      *puVar18 = *puVar15;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      *puVar15 = *puVar11;
      puVar15[1] = puVar15[4];
      puVar15[2] = puVar15[5];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar11 = *puVar18;
      puVar15[4] = uVar3;
      puVar15[5] = uVar6;
      return;
    case 5:
      iVar9 = *(int *)(unaff_r7 + 0x1c);
      puVar11 = puVar15 + 3;
      puVar18 = (undefined4 *)(iVar9 + -0xc);
      iVar2 = (*(code *)*unaff_r9)(puVar11,puVar15);
      puVar13 = puVar15 + 6;
      puVar10 = puVar15 + 9;
      if (iVar2 == 0) {
        iVar2 = (*(code *)*unaff_r9)(puVar13);
        if (iVar2 != 0) {
          puVar7 = (undefined4 *)(unaff_r7 + 0x2c);
          uVar3 = puVar15[4];
          uVar6 = puVar15[5];
          *puVar7 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar11 = *puVar13;
          puVar15[4] = puVar15[7];
          puVar15[5] = puVar15[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *puVar7;
          puVar15[7] = uVar3;
          puVar15[8] = uVar6;
          iVar2 = (*(code *)*unaff_r9)(puVar11,puVar15);
          if (iVar2 != 0) {
            uVar3 = puVar15[1];
            uVar6 = puVar15[2];
            *puVar7 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            *puVar15 = *puVar11;
            puVar15[1] = puVar15[4];
            puVar15[2] = puVar15[5];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar11 = *puVar7;
            puVar15[4] = uVar3;
            puVar15[5] = uVar6;
          }
        }
      }
      else {
        iVar2 = (*(code *)*unaff_r9)(puVar13,puVar11);
        if (iVar2 == 0) {
          uVar3 = puVar15[1];
          uVar6 = puVar15[2];
          puVar7 = (undefined4 *)(unaff_r7 + 0x2c);
          *puVar7 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar15 = *puVar11;
          puVar15[1] = puVar15[4];
          puVar15[2] = puVar15[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar7;
          puVar15[4] = uVar3;
          puVar15[5] = uVar6;
          iVar2 = (*(code *)*unaff_r9)(puVar13,puVar11);
          if (iVar2 != 0) {
            uVar3 = puVar15[4];
            uVar6 = puVar15[5];
            *puVar7 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            *puVar11 = *puVar13;
            puVar15[4] = puVar15[7];
            puVar15[5] = puVar15[8];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar13 = *puVar7;
            puVar15[7] = uVar3;
            puVar15[8] = uVar6;
          }
        }
        else {
          uVar3 = puVar15[1];
          uVar6 = puVar15[2];
          *(undefined4 *)(unaff_r7 + 0x2c) = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar15 = *puVar13;
          puVar15[1] = puVar15[7];
          puVar15[2] = puVar15[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
          puVar15[7] = uVar3;
          puVar15[8] = uVar6;
        }
      }
      iVar2 = (*(code *)*unaff_r9)(puVar10,puVar13);
      if (iVar2 != 0) {
        uVar3 = puVar15[7];
        uVar6 = puVar15[8];
        puVar7 = (undefined4 *)(unaff_r7 + 0x2c);
        *puVar7 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar13 = *puVar10;
        puVar15[7] = puVar15[10];
        puVar15[8] = puVar15[0xb];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar10 = *puVar7;
        puVar15[10] = uVar3;
        puVar15[0xb] = uVar6;
        iVar2 = (*(code *)*unaff_r9)(puVar13,puVar11);
        if (iVar2 != 0) {
          uVar3 = puVar15[4];
          uVar6 = puVar15[5];
          *puVar7 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar11 = *puVar13;
          puVar15[4] = puVar15[7];
          puVar15[5] = puVar15[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *puVar7;
          puVar15[7] = uVar3;
          puVar15[8] = uVar6;
          iVar2 = (*(code *)*unaff_r9)(puVar11,puVar15);
          if (iVar2 != 0) {
            uVar3 = puVar15[1];
            uVar6 = puVar15[2];
            *puVar7 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            *puVar15 = *puVar11;
            puVar15[1] = puVar15[4];
            puVar15[2] = puVar15[5];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar11 = *puVar7;
            puVar15[4] = uVar3;
            puVar15[5] = uVar6;
          }
        }
      }
      iVar2 = (*(code *)*unaff_r9)(puVar18,puVar10);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = puVar15[10];
      uVar6 = puVar15[0xb];
      puVar7 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar7 = *puVar10;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      uVar3 = *(undefined4 *)(iVar9 + -8);
      uVar6 = *(undefined4 *)(iVar9 + -4);
      *puVar10 = *puVar18;
      puVar15[10] = uVar3;
      puVar15[0xb] = uVar6;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar18 = *puVar7;
      *(undefined4 *)(iVar9 + -8) = uVar3;
      *(undefined4 *)(iVar9 + -4) = uVar6;
      iVar2 = (*(code *)*unaff_r9)(puVar10,puVar13);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = puVar15[7];
      uVar6 = puVar15[8];
      *puVar7 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      *puVar13 = *puVar10;
      puVar15[7] = puVar15[10];
      puVar15[8] = puVar15[0xb];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar10 = *puVar7;
      puVar15[10] = uVar3;
      puVar15[0xb] = uVar6;
      iVar2 = (*(code *)*unaff_r9)(puVar13,puVar11);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = puVar15[4];
      uVar6 = puVar15[5];
      *puVar7 = *puVar11;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      *puVar11 = *puVar13;
      puVar15[4] = puVar15[7];
      puVar15[5] = puVar15[8];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar13 = *puVar7;
      puVar15[7] = uVar3;
      puVar15[8] = uVar6;
      iVar2 = (*(code *)*unaff_r9)(puVar11,puVar15);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = puVar15[1];
      uVar6 = puVar15[2];
      *puVar7 = *puVar15;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      *puVar15 = *puVar11;
      puVar15[1] = puVar15[4];
      puVar15[2] = puVar15[5];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar11 = *puVar7;
      puVar15[4] = uVar3;
      puVar15[5] = uVar6;
      return;
    default:
      if (iVar2 < 0x115) {
        if (*(int *)(unaff_r7 + 0x18) == 0) {
          if (puVar15 == *(undefined4 **)(unaff_r7 + 0x1c)) {
            return;
          }
          puVar13 = puVar15 + 3;
          if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) {
            return;
          }
          puVar11 = (undefined4 *)(unaff_r7 + 0x2c);
          do {
            iVar2 = (*(code *)*unaff_r9)(puVar13,puVar15);
            if (iVar2 != 0) {
              uVar3 = puVar15[4];
              uVar6 = puVar15[5];
              *puVar11 = puVar15[3];
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              puVar10 = puVar15;
              do {
                puVar18 = puVar10;
                puVar18[3] = *puVar18;
                puVar18[4] = puVar18[1];
                puVar18[5] = puVar18[2];
                iVar2 = (*(code *)*unaff_r9)(puVar11,puVar18 + -3);
                puVar10 = puVar18 + -3;
              } while (iVar2 != 0);
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar18 = *puVar11;
              puVar18[1] = uVar3;
              puVar18[2] = uVar6;
            }
            puVar15 = puVar15 + 3;
            puVar13 = puVar13 + 3;
          } while (puVar13 != *(undefined4 **)(unaff_r7 + 0x1c));
          return;
        }
        if (puVar15 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          return;
        }
        puVar13 = puVar15 + 3;
        if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          return;
        }
        puVar11 = (undefined4 *)(unaff_r7 + 0x2c);
        goto LAB_0c3aaafa;
      }
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        if (puVar15 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          return;
        }
        uVar12 = uVar17 - 2;
        *(int *)(unaff_r7 + 0x10) = (int)uVar12 >> 1;
        iVar2 = ((uVar12 & 0xfffffffe) + ((int)uVar12 >> 1)) * 4;
        *(uint *)(unaff_r7 + 0x14) = uVar17;
        *(undefined4 **)(unaff_r7 + 0x18) = puVar15;
        goto LAB_0c3aabce;
      }
      iVar16 = (uVar17 & 0xfffffffe) + ((int)uVar17 >> 1);
      *(int *)(unaff_r7 + 8) = iVar16 * 4;
      iVar9 = *(int *)(unaff_r7 + 0x1c) + -0xc;
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
      puVar13 = puVar15 + 3;
      pcVar4 = (code *)*unaff_r9;
      puVar11 = puVar15 + iVar16;
      *(int *)(unaff_r7 + 0x10) = iVar9;
      if (iVar2 < 0x601) {
        iVar2 = (*pcVar4)(puVar15,puVar11);
        if (iVar2 == 0) {
          puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
          iVar2 = (*(code *)*unaff_r9)(puVar10);
          if (iVar2 != 0) {
            uVar3 = puVar15[1];
            uVar6 = puVar15[2];
            puVar18 = (undefined4 *)(unaff_r7 + 0x2c);
            *puVar18 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar10[1];
            uVar6 = puVar10[2];
            *puVar15 = *puVar10;
            puVar15[1] = uVar3;
            puVar15[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar10 = *puVar18;
            puVar10[1] = uVar3;
            puVar10[2] = uVar6;
            iVar2 = (*(code *)*unaff_r9)(puVar15,puVar11);
            if (iVar2 != 0) {
              uVar3 = puVar11[1];
              uVar6 = puVar11[2];
              *puVar18 = *puVar11;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              uVar3 = puVar15[1];
              uVar6 = puVar15[2];
              *puVar11 = *puVar15;
              puVar11[1] = uVar3;
              puVar11[2] = uVar6;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar15 = *puVar18;
              puVar15[1] = uVar3;
              puVar15[2] = uVar6;
            }
          }
        }
        else {
          iVar2 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar15);
          puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
          if (iVar2 == 0) {
            uVar3 = puVar11[1];
            uVar6 = puVar11[2];
            *puVar10 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar15[1];
            uVar6 = puVar15[2];
            *puVar11 = *puVar15;
            puVar11[1] = uVar3;
            puVar11[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar10;
            puVar15[1] = uVar3;
            puVar15[2] = uVar6;
            iVar2 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar15);
            if (iVar2 != 0) {
              uVar3 = puVar15[1];
              uVar6 = puVar15[2];
              *puVar10 = *puVar15;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              puVar11 = *(undefined4 **)(unaff_r7 + 0x10);
              uVar3 = puVar11[1];
              uVar6 = puVar11[2];
              *puVar15 = *puVar11;
              puVar15[1] = uVar3;
              puVar15[2] = uVar6;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar11 = *puVar10;
              puVar11[1] = uVar3;
              puVar11[2] = uVar6;
            }
          }
          else {
            uVar3 = puVar11[1];
            uVar6 = puVar11[2];
            *puVar10 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            puVar18 = *(undefined4 **)(unaff_r7 + 0x10);
            uVar3 = puVar18[1];
            uVar6 = puVar18[2];
            *puVar11 = *puVar18;
            puVar11[1] = uVar3;
            puVar11[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar18 = *puVar10;
            puVar18[1] = uVar3;
            puVar18[2] = uVar6;
          }
        }
      }
      else {
        iVar2 = (*pcVar4)(puVar11,puVar15);
        if (iVar2 == 0) {
          iVar2 = (*(code *)*unaff_r9)(iVar9);
          puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
          if (iVar2 != 0) {
            uVar3 = puVar11[1];
            uVar6 = puVar11[2];
            *puVar10 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            puVar18 = *(undefined4 **)(unaff_r7 + 0x10);
            uVar3 = puVar18[1];
            uVar6 = puVar18[2];
            *puVar11 = *puVar18;
            puVar11[1] = uVar3;
            puVar11[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar18 = *puVar10;
            puVar18[1] = uVar3;
            puVar18[2] = uVar6;
            iVar2 = (*(code *)*unaff_r9)(puVar11,puVar15);
            if (iVar2 != 0) {
              uVar3 = puVar15[1];
              uVar6 = puVar15[2];
              *puVar10 = *puVar15;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              uVar3 = puVar11[1];
              uVar6 = puVar11[2];
              *puVar15 = *puVar11;
              puVar15[1] = uVar3;
              puVar15[2] = uVar6;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar11 = *puVar10;
              puVar11[1] = uVar3;
              puVar11[2] = uVar6;
            }
          }
        }
        else {
          iVar2 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar11);
          puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
          if (iVar2 == 0) {
            uVar3 = puVar15[1];
            uVar6 = puVar15[2];
            *puVar10 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar11[1];
            uVar6 = puVar11[2];
            *puVar15 = *puVar11;
            puVar15[1] = uVar3;
            puVar15[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar11 = *puVar10;
            puVar11[1] = uVar3;
            puVar11[2] = uVar6;
            iVar2 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar11);
            if (iVar2 != 0) {
              uVar3 = puVar11[1];
              uVar6 = puVar11[2];
              *puVar10 = *puVar11;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              puVar18 = *(undefined4 **)(unaff_r7 + 0x10);
              uVar3 = puVar18[1];
              uVar6 = puVar18[2];
              *puVar11 = *puVar18;
              puVar11[1] = uVar3;
              puVar11[2] = uVar6;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar18 = *puVar10;
              puVar18[1] = uVar3;
              puVar18[2] = uVar6;
            }
          }
          else {
            uVar3 = puVar15[1];
            uVar6 = puVar15[2];
            *puVar10 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            puVar18 = *(undefined4 **)(unaff_r7 + 0x10);
            uVar3 = puVar18[1];
            uVar6 = puVar18[2];
            *puVar15 = *puVar18;
            puVar15[1] = uVar3;
            puVar15[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar18 = *puVar10;
            puVar18[1] = uVar3;
            puVar18[2] = uVar6;
          }
        }
        puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
        iVar9 = *(int *)(unaff_r7 + 0x1c);
        iVar2 = *(int *)(unaff_r7 + 8) + -0xc + (int)puVar15;
        *(int *)(unaff_r7 + 0xc) = iVar2;
        puVar18 = (undefined4 *)(iVar9 + -0x18);
        iVar2 = (*(code *)*unaff_r9)(iVar2,puVar13);
        if (iVar2 == 0) {
          iVar2 = (*(code *)*unaff_r9)(puVar18);
          if (iVar2 != 0) {
            puVar7 = *(undefined4 **)(unaff_r7 + 0xc);
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar10 = *puVar7;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = *(undefined4 *)(iVar9 + -0x14);
            uVar6 = *(undefined4 *)(iVar9 + -0x10);
            *puVar7 = *puVar18;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar18 = *puVar10;
            *(undefined4 *)(iVar9 + -0x14) = uVar3;
            *(undefined4 *)(iVar9 + -0x10) = uVar6;
            iVar2 = (*(code *)*unaff_r9)(puVar7,puVar13);
            if (iVar2 != 0) {
              uVar3 = puVar15[4];
              uVar6 = puVar15[5];
              *puVar10 = *puVar13;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              uVar3 = puVar7[1];
              uVar6 = puVar7[2];
              *puVar13 = *puVar7;
              puVar15[4] = uVar3;
              puVar15[5] = uVar6;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar7 = *puVar10;
              puVar7[1] = uVar3;
              puVar7[2] = uVar6;
            }
          }
        }
        else {
          iVar2 = (*(code *)*unaff_r9)(puVar18,*(undefined4 *)(unaff_r7 + 0xc));
          if (iVar2 == 0) {
            uVar3 = puVar15[4];
            uVar6 = puVar15[5];
            *puVar10 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            puVar7 = *(undefined4 **)(unaff_r7 + 0xc);
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar13 = *puVar7;
            puVar15[4] = uVar3;
            puVar15[5] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar7 = *puVar10;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
            iVar2 = (*(code *)*unaff_r9)(puVar18,puVar7);
            if (iVar2 != 0) {
              puVar7 = *(undefined4 **)(unaff_r7 + 0xc);
              uVar3 = puVar7[1];
              uVar6 = puVar7[2];
              *puVar10 = *puVar7;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              uVar3 = *(undefined4 *)(iVar9 + -0x14);
              uVar6 = *(undefined4 *)(iVar9 + -0x10);
              *puVar7 = *puVar18;
              puVar7[1] = uVar3;
              puVar7[2] = uVar6;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar18 = *puVar10;
              *(undefined4 *)(iVar9 + -0x14) = uVar3;
              *(undefined4 *)(iVar9 + -0x10) = uVar6;
            }
          }
          else {
            uVar3 = puVar15[4];
            uVar6 = puVar15[5];
            *puVar10 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = *(undefined4 *)(iVar9 + -0x14);
            uVar6 = *(undefined4 *)(iVar9 + -0x10);
            *puVar13 = *puVar18;
            puVar15[4] = uVar3;
            puVar15[5] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar18 = *puVar10;
            *(undefined4 *)(iVar9 + -0x14) = uVar3;
            *(undefined4 *)(iVar9 + -0x10) = uVar6;
          }
        }
        iVar2 = *(int *)(unaff_r7 + 8);
        pcVar4 = (code *)*unaff_r9;
        *(undefined4 **)(unaff_r7 + 8) = puVar15 + 6;
        puVar18 = (undefined4 *)(iVar2 + 0xc + (int)puVar15);
        *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x1c) + -0x24;
        iVar2 = (*pcVar4)(puVar18,puVar15 + 6);
        uVar3 = *(undefined4 *)(unaff_r7 + 4);
        if (iVar2 == 0) {
          iVar2 = (*(code *)*unaff_r9)(uVar3);
          if (iVar2 != 0) {
            uVar3 = puVar18[1];
            uVar6 = puVar18[2];
            *puVar10 = *puVar18;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            puVar7 = *(undefined4 **)(unaff_r7 + 4);
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar18 = *puVar7;
            puVar18[1] = uVar3;
            puVar18[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar7 = *puVar10;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
            iVar2 = (*(code *)*unaff_r9)(puVar18,*(undefined4 *)(unaff_r7 + 8));
            if (iVar2 != 0) {
              puVar7 = *(undefined4 **)(unaff_r7 + 8);
              uVar3 = puVar7[1];
              uVar6 = puVar7[2];
              *puVar10 = *puVar7;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              uVar3 = puVar18[1];
              uVar6 = puVar18[2];
              *puVar7 = *puVar18;
              puVar7[1] = uVar3;
              puVar7[2] = uVar6;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar18 = *puVar10;
              puVar18[1] = uVar3;
              puVar18[2] = uVar6;
            }
          }
        }
        else {
          pcVar4 = (code *)*unaff_r9;
          *(undefined4 *)(unaff_r7 + 4) = uVar3;
          iVar2 = (*pcVar4)(uVar3,puVar18);
          puVar8 = *(undefined4 **)(unaff_r7 + 4);
          puVar7 = *(undefined4 **)(unaff_r7 + 8);
          if (iVar2 == 0) {
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar10 = *puVar7;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar18[1];
            uVar6 = puVar18[2];
            *puVar7 = *puVar18;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar18 = *puVar10;
            puVar18[1] = uVar3;
            puVar18[2] = uVar6;
            pcVar4 = (code *)*unaff_r9;
            *(undefined4 **)(unaff_r7 + 8) = puVar8;
            iVar2 = (*pcVar4)(puVar8,puVar18);
            puVar7 = *(undefined4 **)(unaff_r7 + 8);
            if (iVar2 != 0) {
              uVar3 = puVar18[1];
              uVar6 = puVar18[2];
              *puVar10 = *puVar18;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              uVar3 = puVar7[1];
              uVar6 = puVar7[2];
              *puVar18 = *puVar7;
              puVar18[1] = uVar3;
              puVar18[2] = uVar6;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar7 = *puVar10;
              puVar7[1] = uVar3;
              puVar7[2] = uVar6;
            }
          }
          else {
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar10 = *puVar7;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar8[1];
            uVar6 = puVar8[2];
            *puVar7 = *puVar8;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar8 = *puVar10;
            puVar8[1] = uVar3;
            puVar8[2] = uVar6;
          }
        }
        iVar2 = (*(code *)*unaff_r9)(puVar11,*(undefined4 *)(unaff_r7 + 0xc));
        if (iVar2 == 0) {
          iVar2 = (*(code *)*unaff_r9)(puVar18);
          if (iVar2 != 0) {
            uVar3 = puVar11[1];
            uVar6 = puVar11[2];
            *puVar10 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar18[1];
            uVar6 = puVar18[2];
            *puVar11 = *puVar18;
            puVar11[1] = uVar3;
            puVar11[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar18 = *puVar10;
            puVar18[1] = uVar3;
            puVar18[2] = uVar6;
            puVar18 = *(undefined4 **)(unaff_r7 + 0xc);
            iVar2 = (*(code *)*unaff_r9)(puVar11,puVar18);
            if (iVar2 != 0) {
              uVar3 = puVar18[1];
              uVar6 = puVar18[2];
              *puVar10 = *puVar18;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              uVar3 = puVar11[1];
              uVar6 = puVar11[2];
              *puVar18 = *puVar11;
              puVar18[1] = uVar3;
              puVar18[2] = uVar6;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar11 = *puVar10;
              puVar11[1] = uVar3;
              puVar11[2] = uVar6;
            }
          }
        }
        else {
          iVar2 = (*(code *)*unaff_r9)(puVar18,puVar11);
          puVar7 = *(undefined4 **)(unaff_r7 + 0xc);
          if (iVar2 == 0) {
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar10 = *puVar7;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar11[1];
            uVar6 = puVar11[2];
            *puVar7 = *puVar11;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar11 = *puVar10;
            puVar11[1] = uVar3;
            puVar11[2] = uVar6;
            iVar2 = (*(code *)*unaff_r9)(puVar18,puVar11);
            if (iVar2 != 0) {
              uVar3 = puVar11[1];
              uVar6 = puVar11[2];
              *puVar10 = *puVar11;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              uVar3 = puVar18[1];
              uVar6 = puVar18[2];
              *puVar11 = *puVar18;
              puVar11[1] = uVar3;
              puVar11[2] = uVar6;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar18 = *puVar10;
              puVar18[1] = uVar3;
              puVar18[2] = uVar6;
            }
          }
          else {
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar10 = *puVar7;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar18[1];
            uVar6 = puVar18[2];
            *puVar7 = *puVar18;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar18 = *puVar10;
            puVar18[1] = uVar3;
            puVar18[2] = uVar6;
          }
        }
        uVar3 = puVar15[1];
        uVar6 = puVar15[2];
        *puVar10 = *puVar15;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        uVar3 = puVar11[1];
        uVar6 = puVar11[2];
        *puVar15 = *puVar11;
        puVar15[1] = uVar3;
        puVar15[2] = uVar6;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar10;
        puVar11[1] = uVar3;
        puVar11[2] = uVar6;
      }
      pcVar4 = (code *)*unaff_r9;
      if (*(int *)(unaff_r7 + 0x18) == 0) {
        iVar2 = (*pcVar4)(puVar15 + -3,puVar15);
        if (iVar2 == 0) goto LAB_0c3ab1e2;
        pcVar4 = (code *)*unaff_r9;
      }
      uVar3 = puVar15[1];
      uVar6 = puVar15[2];
      puVar10 = (undefined4 *)(unaff_r7 + 0x20);
      *puVar10 = *puVar15;
      *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
      puVar11 = puVar15;
      while( true ) {
        *(undefined4 **)(unaff_r7 + 0xc) = puVar11;
        puVar18 = puVar11 + 3;
        iVar2 = (*pcVar4)(puVar18,puVar10);
        if (iVar2 == 0) break;
        pcVar4 = (code *)*unaff_r9;
        puVar11 = puVar18;
      }
      puVar8 = *(undefined4 **)(unaff_r7 + 0x1c);
      puVar7 = puVar18;
      if (*(undefined4 **)(unaff_r7 + 0xc) == puVar15) {
        do {
          if (puVar8 <= puVar18) goto LAB_0c3ab198;
          puVar8 = puVar8 + -3;
          iVar2 = (*(code *)*unaff_r9)(puVar8,puVar10);
        } while (iVar2 == 0);
      }
      else {
        do {
          puVar8 = puVar8 + -3;
          iVar2 = (*(code *)*unaff_r9)(puVar8,puVar10);
        } while (iVar2 == 0);
      }
      if (puVar18 < puVar8) {
        *(undefined4 **)(unaff_r7 + 4) = puVar15;
        *(undefined4 **)(unaff_r7 + 8) = puVar8;
        do {
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *(undefined4 *)(unaff_r7 + 0x2c) = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *puVar7 = *puVar8;
          puVar7[1] = uVar3;
          puVar7[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          do {
            puVar13 = puVar7;
            *(undefined4 **)(unaff_r7 + 0xc) = puVar13;
            puVar7 = puVar13 + 3;
            iVar2 = (*(code *)*unaff_r9)(puVar7,puVar10);
          } while (iVar2 != 0);
          do {
            puVar8 = puVar8 + -3;
            iVar2 = (*(code *)*unaff_r9)(puVar8,puVar10);
          } while (iVar2 == 0);
        } while (puVar7 < puVar8);
        puVar14 = *(undefined4 **)(unaff_r7 + 4);
        puVar8 = *(undefined4 **)(unaff_r7 + 8);
        if (*(undefined4 **)(unaff_r7 + 0xc) == puVar14) {
LAB_0c3ab15a:
          uVar3 = *puVar10;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x24);
          puVar7[-1] = *(undefined4 *)(unaff_r7 + 0x28);
          puVar7[-2] = uVar6;
          puVar7[-3] = uVar3;
          if (puVar8 <= puVar18) goto LAB_0c3ab314;
        }
        else {
          uVar3 = puVar13[1];
          uVar6 = puVar13[2];
          *puVar14 = *puVar13;
          puVar14[1] = uVar3;
          puVar14[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
          *puVar13 = *puVar10;
          puVar13[1] = uVar3;
          puVar13[2] = uVar6;
        }
LAB_0c3ab168:
        FUN_0c3aa508(puVar14,*(undefined4 *)(unaff_r7 + 0xc),unaff_r9,
                     *(undefined4 *)(unaff_r7 + 0x14));
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        puVar15 = puVar7;
      }
      else {
LAB_0c3ab198:
        puVar14 = puVar15;
        if (*(undefined4 **)(unaff_r7 + 0xc) == puVar15) goto LAB_0c3ab15a;
        iVar2 = *(int *)(unaff_r7 + 0xc) - (int)puVar15 >> 2;
        uVar3 = puVar11[1];
        uVar6 = puVar11[2];
        *puVar15 = *puVar11;
        puVar15[1] = uVar3;
        puVar15[2] = uVar6;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
        *puVar11 = *puVar10;
        puVar11[1] = uVar3;
        puVar11[2] = uVar6;
        if ((uint)(iVar2 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab1ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((uint)*(ushort *)(iVar2 * 0x55555556 + 0xc3ab1ce) * 2 + 0xc3ab1ce))();
          return;
        }
        iVar2 = (*(code *)*unaff_r9)(puVar13,puVar15);
        puVar11 = puVar15 + 6;
        if (iVar2 == 0) {
          iVar2 = (*(code *)*unaff_r9)(puVar11);
          if (iVar2 != 0) {
            puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
            uVar3 = puVar15[4];
            uVar6 = puVar15[5];
            *puVar10 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            *puVar13 = *puVar11;
            puVar15[4] = puVar15[7];
            puVar15[5] = puVar15[8];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar11 = *puVar10;
            puVar15[7] = uVar3;
            puVar15[8] = uVar6;
            iVar2 = (*(code *)*unaff_r9)(puVar13,puVar15);
            if (iVar2 != 0) {
              uVar3 = puVar15[1];
              uVar6 = puVar15[2];
              *puVar10 = *puVar15;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              *puVar15 = *puVar13;
              puVar15[1] = puVar15[4];
              puVar15[2] = puVar15[5];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar13 = *puVar10;
              puVar15[4] = uVar3;
              puVar15[5] = uVar6;
            }
          }
        }
        else {
          iVar2 = (*(code *)*unaff_r9)(puVar11,puVar13);
          puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
          if (iVar2 == 0) {
            uVar3 = puVar15[1];
            uVar6 = puVar15[2];
            *puVar10 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            *puVar15 = *puVar13;
            puVar15[1] = puVar15[4];
            puVar15[2] = puVar15[5];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar13 = *puVar10;
            puVar15[4] = uVar3;
            puVar15[5] = uVar6;
            iVar2 = (*(code *)*unaff_r9)(puVar11,puVar13);
            if (iVar2 != 0) {
              uVar3 = puVar15[4];
              uVar6 = puVar15[5];
              *puVar10 = *puVar13;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              *puVar13 = *puVar11;
              puVar15[4] = puVar15[7];
              puVar15[5] = puVar15[8];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar11 = *puVar10;
              puVar15[7] = uVar3;
              puVar15[8] = uVar6;
            }
          }
          else {
            uVar3 = puVar15[1];
            uVar6 = puVar15[2];
            *puVar10 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            *puVar15 = *puVar11;
            puVar15[1] = puVar15[7];
            puVar15[2] = puVar15[8];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar11 = *puVar10;
            puVar15[7] = uVar3;
            puVar15[8] = uVar6;
          }
        }
        puVar13 = puVar15 + 9;
        if (*(undefined4 **)(unaff_r7 + 0xc) != puVar13) {
          iVar2 = 0;
          do {
            iVar9 = (*(code *)*unaff_r9)(puVar13,puVar13 + -3);
            if (iVar9 != 0) {
              uVar3 = puVar13[1];
              uVar6 = puVar13[2];
              *(undefined4 *)(unaff_r7 + 0x2c) = *puVar13;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              *(int *)(unaff_r7 + 8) = iVar2;
              puVar11 = puVar13 + -3;
              puVar10 = puVar13;
              do {
                puVar8 = puVar11;
                uVar3 = puVar8[1];
                uVar6 = puVar8[2];
                *puVar10 = *puVar8;
                puVar10[1] = uVar3;
                puVar10[2] = uVar6;
                if (puVar8 == puVar15) break;
                iVar2 = (*(code *)*unaff_r9)(unaff_r7 + 0x2c,puVar8 + -3);
                puVar11 = puVar8 + -3;
                puVar10 = puVar8;
              } while (iVar2 != 0);
              iVar2 = *(int *)(unaff_r7 + 8) + 1;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
              puVar8[1] = uVar3;
              puVar8[2] = uVar6;
              if (iVar2 == 8) {
                *(uint *)(unaff_r7 + 8) = (uint)(*(undefined4 **)(unaff_r7 + 0xc) == puVar13 + 3);
                iVar2 = *(int *)(unaff_r7 + 0x1c) - (int)puVar18 >> 2;
                if ((uint)(iVar2 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3abd6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (**(code **)(&UNK_0c3abd70 + iVar2 * -0x55555554))();
                  return;
                }
                goto LAB_0c3aba66;
              }
            }
            puVar13 = puVar13 + 3;
          } while (*(undefined4 **)(unaff_r7 + 0xc) != puVar13);
        }
LAB_0c3ab314:
        iVar2 = *(int *)(unaff_r7 + 0x1c) - (int)puVar7 >> 2;
        if ((uint)(iVar2 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab32a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar2 * -0x55555554 + 0xc3ab330))();
          return;
        }
        *(undefined4 *)(unaff_r7 + 8) = 1;
LAB_0c3aba66:
        puVar13 = puVar7 + 3;
        iVar2 = (*(code *)*unaff_r9)(puVar13,puVar7);
        puVar15 = puVar7 + 6;
        if (iVar2 == 0) {
          iVar2 = (*(code *)*unaff_r9)(puVar15);
          if (iVar2 != 0) {
            puVar11 = (undefined4 *)(unaff_r7 + 0x2c);
            uVar3 = puVar7[4];
            uVar6 = puVar7[5];
            *puVar11 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            *puVar13 = *puVar15;
            puVar7[4] = puVar7[7];
            puVar7[5] = puVar7[8];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar11;
            puVar7[7] = uVar3;
            puVar7[8] = uVar6;
            iVar2 = (*(code *)*unaff_r9)(puVar13,puVar7);
            if (iVar2 != 0) {
              uVar3 = puVar7[1];
              uVar6 = puVar7[2];
              *puVar11 = *puVar7;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              *puVar7 = *puVar13;
              puVar7[1] = puVar7[4];
              puVar7[2] = puVar7[5];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar13 = *puVar11;
              puVar7[4] = uVar3;
              puVar7[5] = uVar6;
            }
          }
        }
        else {
          iVar2 = (*(code *)*unaff_r9)(puVar15,puVar13);
          puVar11 = (undefined4 *)(unaff_r7 + 0x2c);
          if (iVar2 == 0) {
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar11 = *puVar7;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            *puVar7 = *puVar13;
            puVar7[1] = puVar7[4];
            puVar7[2] = puVar7[5];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar13 = *puVar11;
            puVar7[4] = uVar3;
            puVar7[5] = uVar6;
            iVar2 = (*(code *)*unaff_r9)(puVar15,puVar13);
            if (iVar2 != 0) {
              uVar3 = puVar7[4];
              uVar6 = puVar7[5];
              *puVar11 = *puVar13;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              *puVar13 = *puVar15;
              puVar7[4] = puVar7[7];
              puVar7[5] = puVar7[8];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar15 = *puVar11;
              puVar7[7] = uVar3;
              puVar7[8] = uVar6;
            }
          }
          else {
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar11 = *puVar7;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            *puVar7 = *puVar15;
            puVar7[1] = puVar7[7];
            puVar7[2] = puVar7[8];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar11;
            puVar7[7] = uVar3;
            puVar7[8] = uVar6;
          }
        }
        puVar13 = puVar7 + 9;
        if (puVar13 != *(undefined4 **)(unaff_r7 + 0x1c)) {
          *(undefined4 **)(unaff_r7 + 0x10) = puVar14;
          iVar2 = 0;
          do {
            iVar9 = (*(code *)*unaff_r9)(puVar13,puVar13 + -3);
            if (iVar9 != 0) {
              uVar3 = puVar13[1];
              uVar6 = puVar13[2];
              *(undefined4 *)(unaff_r7 + 0x2c) = *puVar13;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
              puVar15 = puVar13 + -3;
              puVar11 = puVar13;
              do {
                puVar10 = puVar15;
                uVar3 = puVar10[1];
                uVar6 = puVar10[2];
                *puVar11 = *puVar10;
                puVar11[1] = uVar3;
                puVar11[2] = uVar6;
                if (puVar7 == puVar10) break;
                iVar9 = (*(code *)*unaff_r9)(unaff_r7 + 0x2c,puVar10 + -3);
                puVar15 = puVar10 + -3;
                puVar11 = puVar10;
              } while (iVar9 != 0);
              iVar2 = iVar2 + 1;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar10 = *(undefined4 *)(unaff_r7 + 0x2c);
              puVar10[1] = uVar3;
              puVar10[2] = uVar6;
              if (iVar2 == 8) {
                puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
                if (*(undefined4 **)(unaff_r7 + 0x1c) == puVar13 + 3) goto LAB_0c3ab8aa;
                puVar15 = puVar7;
                if (*(int *)(unaff_r7 + 8) != 0) goto LAB_0c3aa520;
                goto LAB_0c3ab168;
              }
            }
            puVar13 = puVar13 + 3;
          } while (puVar13 != *(undefined4 **)(unaff_r7 + 0x1c));
          puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
        }
LAB_0c3ab8aa:
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
        puVar15 = puVar14;
        if (*(int *)(unaff_r7 + 8) != 0) {
          return;
        }
      }
      goto LAB_0c3aa520;
    }
    uVar3 = puVar15[1];
    uVar6 = puVar15[2];
    *(undefined4 *)(unaff_r7 + 0x2c) = *puVar15;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    uVar3 = puVar11[1];
    uVar6 = puVar11[2];
    *puVar15 = *puVar11;
    puVar15[1] = uVar3;
    puVar15[2] = uVar6;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar11[1] = uVar3;
    puVar11[2] = uVar6;
    return;
  }
  goto LAB_0c3ab398;
LAB_0c3aaafa:
  iVar2 = (*(code *)*unaff_r9)(puVar13,puVar13 + -3);
  if (iVar2 != 0) {
    uVar3 = puVar13[1];
    uVar6 = puVar13[2];
    *puVar11 = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    puVar10 = puVar13 + -3;
    do {
      puVar18 = puVar10;
      puVar18[3] = *puVar18;
      puVar18[4] = puVar18[1];
      puVar18[5] = puVar18[2];
      if (puVar18 == puVar15) break;
      iVar2 = (*(code *)*unaff_r9)(puVar11,puVar18 + -3);
      puVar10 = puVar18 + -3;
    } while (iVar2 != 0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar18 = *puVar11;
    puVar18[1] = uVar3;
    puVar18[2] = uVar6;
  }
  puVar13 = puVar13 + 3;
  if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) {
LAB_0c3aa574:
    return;
  }
  goto LAB_0c3aaafa;
LAB_0c3aabce:
  for (; iVar9 = iVar2 >> 2,
      *(int *)(unaff_r7 + 0x10) + iVar9 * 0x55555555 < 0 !=
      SBORROW4(*(int *)(unaff_r7 + 0x10),iVar9 * -0x55555555); iVar2 = iVar2 + -0xc) {
  }
  iVar16 = iVar9 * 0x55555556 + 1;
  puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar16 * 0xc);
  iVar9 = iVar9 * 0x55555556 + 2;
  if (iVar9 < *(int *)(unaff_r7 + 0x14)) {
    iVar1 = (*(code *)*unaff_r9)(puVar13,puVar13 + 3);
    puVar15 = puVar13 + 3;
    if (iVar1 == 0) goto LAB_0c3ab042;
  }
  else {
LAB_0c3ab042:
    iVar9 = iVar16;
    puVar15 = puVar13;
  }
  puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar2);
  iVar16 = (*(code *)*unaff_r9)(puVar15,puVar13);
  if (iVar16 == 0) {
    uVar3 = *puVar13;
    uVar6 = puVar13[1];
    uVar5 = puVar13[2];
    *(int *)(unaff_r7 + 0xc) = iVar2;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    do {
      puVar11 = puVar15;
      uVar3 = puVar11[1];
      uVar6 = puVar11[2];
      iVar1 = iVar9 * 2 + 1;
      puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar1 * 0xc);
      iVar2 = *(int *)(unaff_r7 + 0x10);
      *puVar13 = *puVar11;
      puVar13[1] = uVar3;
      puVar13[2] = uVar6;
      iVar16 = iVar9 * 2 + 2;
      if (iVar2 < iVar9) break;
      if ((*(int *)(unaff_r7 + 0x14) <= iVar16) ||
         (iVar2 = (*(code *)*unaff_r9)(puVar10,puVar10 + 3), iVar9 = iVar16, puVar15 = puVar10 + 3,
         iVar2 == 0)) {
        iVar9 = iVar1;
        puVar15 = puVar10;
      }
      iVar2 = (*(code *)*unaff_r9)(puVar15,unaff_r7 + 0x2c);
      puVar13 = puVar11;
    } while (iVar2 == 0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar11[1] = uVar3;
    puVar11[2] = uVar6;
    iVar2 = *(int *)(unaff_r7 + 0xc);
  }
  iVar2 = iVar2 + -0xc;
  if (iVar2 == -0xc) {
    puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
    puVar15 = *(undefined4 **)(unaff_r7 + 0x18);
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x20;
    iVar2 = *(int *)(unaff_r7 + 0x14);
    do {
      iVar9 = 0;
      uVar3 = *puVar15;
      uVar6 = puVar15[1];
      uVar5 = puVar15[2];
      *(int *)(unaff_r7 + 0x18) = (int)uVar12 >> 1;
      puVar11 = *(undefined4 **)(unaff_r7 + 0x1c);
      *puVar11 = uVar3;
      puVar11[1] = uVar6;
      puVar11[2] = uVar5;
      puVar11 = puVar15;
      do {
        iVar16 = iVar9 + 1;
        iVar1 = iVar9 * 2;
        iVar9 = iVar1 + 2;
        puVar18 = puVar11 + iVar16 * 3;
        puVar10 = puVar18 + 3;
        if (iVar9 < iVar2) {
          *(int *)(unaff_r7 + 0x10) = iVar1;
          pcVar4 = (code *)*unaff_r9;
          *(undefined4 **)(unaff_r7 + 0x14) = puVar18;
          iVar16 = (*pcVar4)(puVar18,puVar10);
          iVar1 = *(int *)(unaff_r7 + 0x10);
          puVar18 = *(undefined4 **)(unaff_r7 + 0x14);
          if (iVar16 == 0) goto LAB_0c3ab1da;
        }
        else {
LAB_0c3ab1da:
          iVar9 = iVar1 + 1;
          puVar10 = puVar18;
        }
        uVar3 = puVar10[1];
        uVar6 = puVar10[2];
        iVar16 = *(int *)(unaff_r7 + 0x18);
        *puVar11 = *puVar10;
        puVar11[1] = uVar3;
        puVar11[2] = uVar6;
        puVar11 = puVar10;
      } while (iVar9 <= iVar16);
      puVar11 = puVar13 + -3;
      if (puVar10 == puVar11) {
        puVar10 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar10[1];
        uVar6 = puVar10[2];
        *puVar11 = *puVar10;
        puVar13[-2] = uVar3;
        puVar13[-1] = uVar6;
      }
      else {
        uVar3 = puVar13[-2];
        uVar6 = puVar13[-1];
        *puVar10 = *puVar11;
        puVar10[1] = uVar3;
        puVar10[2] = uVar6;
        iVar9 = (int)puVar10 + (0xc - (int)puVar15);
        puVar18 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar18[1];
        uVar6 = puVar18[2];
        *puVar11 = *puVar18;
        puVar13[-2] = uVar3;
        puVar13[-1] = uVar6;
        if (0xc < iVar9) {
          uVar17 = (iVar9 >> 2) * -0x55555555 - 2;
          iVar9 = (int)uVar17 >> 1;
          pcVar4 = (code *)*unaff_r9;
          *(int *)(unaff_r7 + 0x18) = iVar9;
          iVar16 = (*pcVar4)(puVar15 + (uVar17 & 0xfffffffe) + iVar9,puVar10);
          if (iVar16 != 0) {
            uVar3 = puVar10[1];
            uVar6 = puVar10[2];
            iVar16 = *(int *)(unaff_r7 + 0x18);
            puVar18 = (undefined4 *)(unaff_r7 + 0x2c);
            *puVar18 = *puVar10;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            puVar13 = puVar15 + (uVar17 & 0xfffffffe) + iVar9;
            do {
              puVar7 = puVar13;
              uVar3 = puVar7[1];
              uVar6 = puVar7[2];
              iVar9 = iVar16 + -1;
              *puVar10 = *puVar7;
              puVar10[1] = uVar3;
              puVar10[2] = uVar6;
              if (iVar16 == 0) break;
              iVar16 = iVar9 / 2;
              pcVar4 = (code *)*unaff_r9;
              *(undefined4 **)(unaff_r7 + 0x18) =
                   puVar15 + (iVar9 - (iVar9 >> 0x1f) & 0xfffffffeU) + iVar16;
              iVar9 = (*pcVar4)(puVar15 + (iVar9 - (iVar9 >> 0x1f) & 0xfffffffeU) + iVar16,puVar18);
              puVar10 = puVar7;
              puVar13 = *(undefined4 **)(unaff_r7 + 0x18);
            } while (iVar9 != 0);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar7 = *puVar18;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
          }
        }
      }
      if (iVar2 + -1 == 1) {
        return;
      }
      uVar12 = iVar2 - 3;
      puVar13 = puVar11;
      iVar2 = iVar2 + -1;
    } while( true );
  }
  goto LAB_0c3aabce;
LAB_0c3ab1e2:
  unaff_r10 = (undefined4 *)(unaff_r7 + 0x20);
  uVar3 = puVar15[1];
  uVar6 = puVar15[2];
  pcVar4 = (code *)*unaff_r9;
  *unaff_r10 = *puVar15;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
  iVar2 = (*pcVar4)(unaff_r10,*(undefined4 *)(unaff_r7 + 0x10));
  unaff_r5 = puVar15;
  if (iVar2 == 0) {
    do {
      puVar13 = unaff_r5;
      unaff_r5 = puVar13 + 3;
      if (*(undefined4 **)(unaff_r7 + 0x1c) <= unaff_r5) goto LAB_0c3ab218;
      iVar2 = (*(code *)*unaff_r9)(unaff_r10,unaff_r5);
    } while (iVar2 == 0);
  }
  else {
    do {
      puVar13 = unaff_r5;
      unaff_r5 = puVar13 + 3;
      iVar2 = (*(code *)*unaff_r9)(unaff_r10,unaff_r5);
    } while (iVar2 == 0);
    if (*(undefined4 **)(unaff_r7 + 0x1c) <= unaff_r5) goto LAB_0c3ab218;
  }
  unaff_r4 = *(undefined4 **)(unaff_r7 + 0x1c);
  do {
    unaff_r4 = unaff_r4 + -3;
    iVar2 = (*(code *)*unaff_r9)(unaff_r10,unaff_r4);
  } while (iVar2 != 0);
  if (unaff_r5 < unaff_r4) goto code_r0x0c3ab38a;
  goto LAB_0c3ab218;
code_r0x0c3ab38a:
  unaff_r8 = (undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 **)(unaff_r7 + 0x18) = puVar15;
LAB_0c3ab398:
  uVar3 = unaff_r5[1];
  uVar6 = unaff_r5[2];
  *unaff_r8 = *unaff_r5;
  unaff_r8[1] = uVar3;
  unaff_r8[2] = uVar6;
  param_1 = *unaff_r4;
  param_2 = unaff_r4[1];
  param_3 = unaff_r4[2];
  goto code_r0x0c3ab3a4;
}


