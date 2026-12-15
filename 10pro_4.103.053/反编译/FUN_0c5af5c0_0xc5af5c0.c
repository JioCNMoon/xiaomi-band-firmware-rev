// FUN_0c5af5c0 @ 0xc5af5c0  (thumb)

void FUN_0c5af5c0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int unaff_r7;
  undefined4 *puVar13;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint unaff_r10;
  undefined4 *puVar17;
  bool bVar18;
  
code_r0x0c5af5c0:
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
  puVar13 = unaff_r8;
  if (unaff_r10 != 0) {
    return;
  }
LAB_0c5ae52e:
  do {
    iVar6 = *(int *)(unaff_r7 + 0x1c) - (int)puVar13;
    iVar10 = iVar6 >> 4;
    switch(iVar10) {
    case 0:
    case 1:
      return;
    case 2:
      iVar6 = *(int *)(unaff_r7 + 0x1c);
      puVar11 = (undefined4 *)(iVar6 + -0x10);
      iVar10 = (*(code *)*unaff_r9)(puVar11,puVar13);
      if (iVar10 == 0) {
        return;
      }
      uVar3 = puVar13[1];
      uVar5 = puVar13[2];
      uVar7 = puVar13[3];
      *(undefined4 *)(unaff_r7 + 0x30) = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
      uVar3 = *(undefined4 *)(iVar6 + -0xc);
      uVar5 = *(undefined4 *)(iVar6 + -8);
      uVar7 = *(undefined4 *)(iVar6 + -4);
      *puVar13 = *puVar11;
      puVar13[1] = uVar3;
      puVar13[2] = uVar5;
      puVar13[3] = uVar7;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar11 = *(undefined4 *)(unaff_r7 + 0x30);
      *(undefined4 *)(iVar6 + -0xc) = uVar3;
      *(undefined4 *)(iVar6 + -8) = uVar5;
      *(undefined4 *)(iVar6 + -4) = uVar7;
      return;
    case 3:
      iVar6 = *(int *)(unaff_r7 + 0x1c);
      puVar11 = puVar13 + 4;
      puVar12 = (undefined4 *)(iVar6 + -0x10);
      iVar10 = (*(code *)*unaff_r9)(puVar11,puVar13);
      if (iVar10 != 0) {
        iVar10 = (*(code *)*unaff_r9)(puVar12,puVar11);
        if (iVar10 != 0) {
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar7 = puVar13[3];
          *(undefined4 *)(unaff_r7 + 0x30) = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          uVar3 = *(undefined4 *)(iVar6 + -0xc);
          uVar5 = *(undefined4 *)(iVar6 + -8);
          uVar7 = *(undefined4 *)(iVar6 + -4);
          *puVar13 = *puVar12;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          puVar13[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *(undefined4 *)(unaff_r7 + 0x30);
          *(undefined4 *)(iVar6 + -0xc) = uVar3;
          *(undefined4 *)(iVar6 + -8) = uVar5;
          *(undefined4 *)(iVar6 + -4) = uVar7;
          return;
        }
        uVar3 = puVar13[1];
        uVar5 = puVar13[2];
        uVar7 = puVar13[3];
        puVar14 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar14 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
        *puVar13 = *puVar11;
        puVar13[1] = puVar13[5];
        puVar13[2] = puVar13[6];
        puVar13[3] = puVar13[7];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar11 = *puVar14;
        puVar13[5] = uVar3;
        puVar13[6] = uVar5;
        puVar13[7] = uVar7;
        iVar10 = (*(code *)*unaff_r9)(puVar12,puVar11);
        if (iVar10 == 0) {
          return;
        }
        uVar3 = puVar13[5];
        uVar5 = puVar13[6];
        uVar7 = puVar13[7];
        *puVar14 = *puVar11;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
        uVar3 = *(undefined4 *)(iVar6 + -0xc);
        uVar5 = *(undefined4 *)(iVar6 + -8);
        uVar7 = *(undefined4 *)(iVar6 + -4);
        *puVar11 = *puVar12;
        puVar13[5] = uVar3;
        puVar13[6] = uVar5;
        puVar13[7] = uVar7;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar14;
        *(undefined4 *)(iVar6 + -0xc) = uVar3;
        *(undefined4 *)(iVar6 + -8) = uVar5;
        *(undefined4 *)(iVar6 + -4) = uVar7;
        return;
      }
      iVar10 = (*(code *)*unaff_r9)(puVar12);
      if (iVar10 == 0) {
        return;
      }
      uVar3 = puVar13[5];
      uVar5 = puVar13[6];
      uVar7 = puVar13[7];
      puVar14 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar14 = *puVar11;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
      uVar3 = *(undefined4 *)(iVar6 + -0xc);
      uVar5 = *(undefined4 *)(iVar6 + -8);
      uVar7 = *(undefined4 *)(iVar6 + -4);
      *puVar11 = *puVar12;
      puVar13[5] = uVar3;
      puVar13[6] = uVar5;
      puVar13[7] = uVar7;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar12 = *puVar14;
      *(undefined4 *)(iVar6 + -0xc) = uVar3;
      *(undefined4 *)(iVar6 + -8) = uVar5;
      *(undefined4 *)(iVar6 + -4) = uVar7;
      iVar10 = (*(code *)*unaff_r9)(puVar11,puVar13);
      if (iVar10 == 0) {
        return;
      }
      uVar3 = puVar13[1];
      uVar5 = puVar13[2];
      uVar7 = puVar13[3];
      *puVar14 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
      *puVar13 = *puVar11;
      puVar13[1] = puVar13[5];
      puVar13[2] = puVar13[6];
      puVar13[3] = puVar13[7];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar11 = *puVar14;
      puVar13[5] = uVar3;
      puVar13[6] = uVar5;
      puVar13[7] = uVar7;
      return;
    case 4:
      iVar6 = *(int *)(unaff_r7 + 0x1c);
      puVar12 = puVar13 + 4;
      puVar14 = (undefined4 *)(iVar6 + -0x10);
      iVar10 = (*(code *)*unaff_r9)(puVar12,puVar13);
      puVar11 = puVar13 + 8;
      if (iVar10 == 0) {
        iVar10 = (*(code *)*unaff_r9)(puVar11);
        if (iVar10 != 0) {
          puVar17 = (undefined4 *)(unaff_r7 + 0x30);
          uVar3 = puVar13[5];
          uVar5 = puVar13[6];
          uVar7 = puVar13[7];
          *puVar17 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          *puVar12 = *puVar11;
          puVar13[5] = puVar13[9];
          puVar13[6] = puVar13[10];
          puVar13[7] = puVar13[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar11 = *puVar17;
          puVar13[9] = uVar3;
          puVar13[10] = uVar5;
          puVar13[0xb] = uVar7;
          iVar10 = (*(code *)*unaff_r9)(puVar12,puVar13);
          if (iVar10 != 0) {
            uVar3 = puVar13[1];
            uVar5 = puVar13[2];
            uVar7 = puVar13[3];
            *puVar17 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            *puVar13 = *puVar12;
            puVar13[1] = puVar13[5];
            puVar13[2] = puVar13[6];
            puVar13[3] = puVar13[7];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar17;
            puVar13[5] = uVar3;
            puVar13[6] = uVar5;
            puVar13[7] = uVar7;
          }
        }
      }
      else {
        iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
        puVar17 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar10 == 0) {
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar7 = puVar13[3];
          *puVar17 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          *puVar13 = *puVar12;
          puVar13[1] = puVar13[5];
          puVar13[2] = puVar13[6];
          puVar13[3] = puVar13[7];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar17;
          puVar13[5] = uVar3;
          puVar13[6] = uVar5;
          puVar13[7] = uVar7;
          iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
          if (iVar10 != 0) {
            uVar3 = puVar13[5];
            uVar5 = puVar13[6];
            uVar7 = puVar13[7];
            *puVar17 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            *puVar12 = *puVar11;
            puVar13[5] = puVar13[9];
            puVar13[6] = puVar13[10];
            puVar13[7] = puVar13[0xb];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar11 = *puVar17;
            puVar13[9] = uVar3;
            puVar13[10] = uVar5;
            puVar13[0xb] = uVar7;
          }
        }
        else {
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar7 = puVar13[3];
          *puVar17 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          *puVar13 = *puVar11;
          puVar13[1] = puVar13[9];
          puVar13[2] = puVar13[10];
          puVar13[3] = puVar13[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar11 = *puVar17;
          puVar13[9] = uVar3;
          puVar13[10] = uVar5;
          puVar13[0xb] = uVar7;
        }
      }
      iVar10 = (*(code *)*unaff_r9)(puVar14,puVar11);
      if (iVar10 == 0) {
        return;
      }
      uVar3 = puVar13[9];
      uVar5 = puVar13[10];
      uVar7 = puVar13[0xb];
      puVar17 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar17 = *puVar11;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
      uVar3 = *(undefined4 *)(iVar6 + -0xc);
      uVar5 = *(undefined4 *)(iVar6 + -8);
      uVar7 = *(undefined4 *)(iVar6 + -4);
      *puVar11 = *puVar14;
      puVar13[9] = uVar3;
      puVar13[10] = uVar5;
      puVar13[0xb] = uVar7;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar14 = *puVar17;
      *(undefined4 *)(iVar6 + -0xc) = uVar3;
      *(undefined4 *)(iVar6 + -8) = uVar5;
      *(undefined4 *)(iVar6 + -4) = uVar7;
      iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
      if (iVar10 == 0) {
        return;
      }
      uVar3 = puVar13[5];
      uVar5 = puVar13[6];
      uVar7 = puVar13[7];
      *puVar17 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
      *puVar12 = *puVar11;
      puVar13[5] = puVar13[9];
      puVar13[6] = puVar13[10];
      puVar13[7] = puVar13[0xb];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar11 = *puVar17;
      puVar13[9] = uVar3;
      puVar13[10] = uVar5;
      puVar13[0xb] = uVar7;
      iVar10 = (*(code *)*unaff_r9)(puVar12,puVar13);
      if (iVar10 == 0) {
        return;
      }
      uVar3 = puVar13[1];
      uVar5 = puVar13[2];
      uVar7 = puVar13[3];
      *puVar17 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
      *puVar13 = *puVar12;
      puVar13[1] = puVar13[5];
      puVar13[2] = puVar13[6];
      puVar13[3] = puVar13[7];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar12 = *puVar17;
      puVar13[5] = uVar3;
      puVar13[6] = uVar5;
      puVar13[7] = uVar7;
      return;
    case 5:
      iVar6 = *(int *)(unaff_r7 + 0x1c);
      puVar12 = puVar13 + 4;
      puVar17 = (undefined4 *)(iVar6 + -0x10);
      iVar10 = (*(code *)*unaff_r9)(puVar12,puVar13);
      puVar11 = puVar13 + 8;
      puVar14 = puVar13 + 0xc;
      if (iVar10 == 0) {
        iVar10 = (*(code *)*unaff_r9)(puVar11);
        if (iVar10 != 0) {
          puVar15 = (undefined4 *)(unaff_r7 + 0x30);
          uVar3 = puVar13[5];
          uVar5 = puVar13[6];
          uVar7 = puVar13[7];
          *puVar15 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          *puVar12 = *puVar11;
          puVar13[5] = puVar13[9];
          puVar13[6] = puVar13[10];
          puVar13[7] = puVar13[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar11 = *puVar15;
          puVar13[9] = uVar3;
          puVar13[10] = uVar5;
          puVar13[0xb] = uVar7;
          iVar10 = (*(code *)*unaff_r9)(puVar12,puVar13);
          if (iVar10 != 0) {
            uVar3 = puVar13[1];
            uVar5 = puVar13[2];
            uVar7 = puVar13[3];
            *puVar15 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            *puVar13 = *puVar12;
            puVar13[1] = puVar13[5];
            puVar13[2] = puVar13[6];
            puVar13[3] = puVar13[7];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar15;
            puVar13[5] = uVar3;
            puVar13[6] = uVar5;
            puVar13[7] = uVar7;
          }
        }
      }
      else {
        iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
        if (iVar10 == 0) {
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar7 = puVar13[3];
          puVar15 = (undefined4 *)(unaff_r7 + 0x30);
          *puVar15 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          *puVar13 = *puVar12;
          puVar13[1] = puVar13[5];
          puVar13[2] = puVar13[6];
          puVar13[3] = puVar13[7];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar15;
          puVar13[5] = uVar3;
          puVar13[6] = uVar5;
          puVar13[7] = uVar7;
          iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
          if (iVar10 != 0) {
            uVar3 = puVar13[5];
            uVar5 = puVar13[6];
            uVar7 = puVar13[7];
            *puVar15 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            *puVar12 = *puVar11;
            puVar13[5] = puVar13[9];
            puVar13[6] = puVar13[10];
            puVar13[7] = puVar13[0xb];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar11 = *puVar15;
            puVar13[9] = uVar3;
            puVar13[10] = uVar5;
            puVar13[0xb] = uVar7;
          }
        }
        else {
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar7 = puVar13[3];
          *(undefined4 *)(unaff_r7 + 0x30) = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          *puVar13 = *puVar11;
          puVar13[1] = puVar13[9];
          puVar13[2] = puVar13[10];
          puVar13[3] = puVar13[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar11 = *(undefined4 *)(unaff_r7 + 0x30);
          puVar13[9] = uVar3;
          puVar13[10] = uVar5;
          puVar13[0xb] = uVar7;
        }
      }
      iVar10 = (*(code *)*unaff_r9)(puVar14,puVar11);
      if (iVar10 != 0) {
        uVar3 = puVar13[9];
        uVar5 = puVar13[10];
        uVar7 = puVar13[0xb];
        puVar15 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar15 = *puVar11;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
        *puVar11 = *puVar14;
        puVar13[9] = puVar13[0xd];
        puVar13[10] = puVar13[0xe];
        puVar13[0xb] = puVar13[0xf];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar15;
        puVar13[0xd] = uVar3;
        puVar13[0xe] = uVar5;
        puVar13[0xf] = uVar7;
        iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
        if (iVar10 != 0) {
          uVar3 = puVar13[5];
          uVar5 = puVar13[6];
          uVar7 = puVar13[7];
          *puVar15 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          *puVar12 = *puVar11;
          puVar13[5] = puVar13[9];
          puVar13[6] = puVar13[10];
          puVar13[7] = puVar13[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar11 = *puVar15;
          puVar13[9] = uVar3;
          puVar13[10] = uVar5;
          puVar13[0xb] = uVar7;
          iVar10 = (*(code *)*unaff_r9)(puVar12,puVar13);
          if (iVar10 != 0) {
            uVar3 = puVar13[1];
            uVar5 = puVar13[2];
            uVar7 = puVar13[3];
            *puVar15 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            *puVar13 = *puVar12;
            puVar13[1] = puVar13[5];
            puVar13[2] = puVar13[6];
            puVar13[3] = puVar13[7];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar15;
            puVar13[5] = uVar3;
            puVar13[6] = uVar5;
            puVar13[7] = uVar7;
          }
        }
      }
      iVar10 = (*(code *)*unaff_r9)(puVar17,puVar14);
      if (iVar10 == 0) {
        return;
      }
      uVar3 = puVar13[0xd];
      uVar5 = puVar13[0xe];
      uVar7 = puVar13[0xf];
      puVar15 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar15 = *puVar14;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
      uVar3 = *(undefined4 *)(iVar6 + -0xc);
      uVar5 = *(undefined4 *)(iVar6 + -8);
      uVar7 = *(undefined4 *)(iVar6 + -4);
      *puVar14 = *puVar17;
      puVar13[0xd] = uVar3;
      puVar13[0xe] = uVar5;
      puVar13[0xf] = uVar7;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar17 = *puVar15;
      *(undefined4 *)(iVar6 + -0xc) = uVar3;
      *(undefined4 *)(iVar6 + -8) = uVar5;
      *(undefined4 *)(iVar6 + -4) = uVar7;
      iVar10 = (*(code *)*unaff_r9)(puVar14,puVar11);
      if (iVar10 == 0) {
        return;
      }
      uVar3 = puVar13[9];
      uVar5 = puVar13[10];
      uVar7 = puVar13[0xb];
      *puVar15 = *puVar11;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
      *puVar11 = *puVar14;
      puVar13[9] = puVar13[0xd];
      puVar13[10] = puVar13[0xe];
      puVar13[0xb] = puVar13[0xf];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar14 = *puVar15;
      puVar13[0xd] = uVar3;
      puVar13[0xe] = uVar5;
      puVar13[0xf] = uVar7;
      iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
      if (iVar10 == 0) {
        return;
      }
      uVar3 = puVar13[5];
      uVar5 = puVar13[6];
      uVar7 = puVar13[7];
      *puVar15 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
      *puVar12 = *puVar11;
      puVar13[5] = puVar13[9];
      puVar13[6] = puVar13[10];
      puVar13[7] = puVar13[0xb];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar11 = *puVar15;
      puVar13[9] = uVar3;
      puVar13[10] = uVar5;
      puVar13[0xb] = uVar7;
      iVar10 = (*(code *)*unaff_r9)(puVar12,puVar13);
      if (iVar10 == 0) {
        return;
      }
      uVar3 = puVar13[1];
      uVar5 = puVar13[2];
      uVar7 = puVar13[3];
      *puVar15 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
      *puVar13 = *puVar12;
      puVar13[1] = puVar13[5];
      puVar13[2] = puVar13[6];
      puVar13[3] = puVar13[7];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar12 = *puVar15;
      puVar13[5] = uVar3;
      puVar13[6] = uVar5;
      puVar13[7] = uVar7;
      return;
    }
    if (iVar6 < 0x171) {
      if (*(int *)(unaff_r7 + 0x18) == 0) {
        if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          return;
        }
        puVar11 = puVar13 + 4;
        if (puVar11 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          return;
        }
        puVar12 = (undefined4 *)(unaff_r7 + 0x30);
        do {
          iVar10 = (*(code *)*unaff_r9)(puVar11,puVar13);
          if (iVar10 != 0) {
            uVar3 = puVar13[5];
            uVar5 = puVar13[6];
            uVar7 = puVar13[7];
            *puVar12 = puVar13[4];
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            puVar14 = puVar13;
            do {
              puVar17 = puVar14;
              puVar17[4] = *puVar17;
              puVar17[5] = puVar17[1];
              puVar17[6] = puVar17[2];
              puVar17[7] = puVar17[3];
              iVar10 = (*(code *)*unaff_r9)(puVar12,puVar17 + -4);
              puVar14 = puVar17 + -4;
            } while (iVar10 != 0);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar17 = *puVar12;
            puVar17[1] = uVar3;
            puVar17[2] = uVar5;
            puVar17[3] = uVar7;
          }
          puVar13 = puVar13 + 4;
          puVar11 = puVar11 + 4;
        } while (puVar11 != *(undefined4 **)(unaff_r7 + 0x1c));
        return;
      }
      if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar11 = puVar13 + 4;
      if (puVar11 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar12 = (undefined4 *)(unaff_r7 + 0x30);
      break;
    }
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      iVar6 = iVar10 + -2 >> 1;
      iVar8 = iVar6 << 4;
      *(int *)(unaff_r7 + 0x10) = iVar6;
      *(int *)(unaff_r7 + 0x14) = iVar10;
      *(undefined4 **)(unaff_r7 + 0x18) = puVar13;
      *(int *)(unaff_r7 + 0xc) = iVar10 + -2;
      goto LAB_0c5aebe0;
    }
    *(int *)(unaff_r7 + 8) = (iVar6 >> 5) << 4;
    puVar11 = puVar13 + (iVar6 >> 5) * 4;
    iVar10 = *(int *)(unaff_r7 + 0x1c) + -0x10;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
    pcVar4 = (code *)*unaff_r9;
    puVar12 = puVar13 + 4;
    *(undefined4 **)(unaff_r7 + 0xc) = puVar11;
    *(int *)(unaff_r7 + 0x10) = iVar10;
    if (iVar6 < 0x801) {
      puVar11 = *(undefined4 **)(unaff_r7 + 0xc);
      iVar10 = (*pcVar4)(puVar13,puVar11);
      if (iVar10 == 0) {
        puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
        iVar10 = (*(code *)*unaff_r9)(puVar14);
        if (iVar10 != 0) {
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar7 = puVar13[3];
          puVar17 = (undefined4 *)(unaff_r7 + 0x30);
          *puVar17 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          uVar3 = puVar14[1];
          uVar5 = puVar14[2];
          uVar7 = puVar14[3];
          *puVar13 = *puVar14;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          puVar13[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar17;
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
          puVar14[3] = uVar7;
          iVar10 = (*(code *)*unaff_r9)(puVar13,puVar11);
          if (iVar10 != 0) {
            uVar3 = puVar11[1];
            uVar5 = puVar11[2];
            uVar7 = puVar11[3];
            *puVar17 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            uVar3 = puVar13[1];
            uVar5 = puVar13[2];
            uVar7 = puVar13[3];
            *puVar11 = *puVar13;
            puVar11[1] = uVar3;
            puVar11[2] = uVar5;
            puVar11[3] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar17;
            puVar13[1] = uVar3;
            puVar13[2] = uVar5;
            puVar13[3] = uVar7;
          }
        }
      }
      else {
        iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar13);
        puVar11 = (undefined4 *)(unaff_r7 + 0x30);
        puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
        if (iVar10 == 0) {
          uVar3 = puVar14[1];
          uVar5 = puVar14[2];
          uVar7 = puVar14[3];
          *puVar11 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar7 = puVar13[3];
          *puVar14 = *puVar13;
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
          puVar14[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar11;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          puVar13[3] = uVar7;
          iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar13);
          if (iVar10 != 0) {
            uVar3 = puVar13[1];
            uVar5 = puVar13[2];
            uVar7 = puVar13[3];
            puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
            *puVar11 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            goto LAB_0c5aeaa8;
          }
        }
        else {
          uVar3 = puVar14[1];
          uVar5 = puVar14[2];
          uVar7 = puVar14[3];
          *puVar11 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          puVar17 = *(undefined4 **)(unaff_r7 + 0x10);
          *(undefined4 **)(unaff_r7 + 0xc) = puVar17;
          uVar3 = puVar17[1];
          uVar5 = puVar17[2];
          uVar7 = puVar17[3];
          *puVar14 = *puVar17;
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
          puVar14[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
          *puVar14 = *puVar11;
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
          puVar14[3] = uVar7;
        }
      }
    }
    else {
      iVar6 = (*pcVar4)(puVar11,puVar13);
      if (iVar6 == 0) {
        iVar10 = (*(code *)*unaff_r9)(iVar10,puVar11);
        puVar11 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar10 != 0) {
          puVar17 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar3 = puVar17[1];
          uVar5 = puVar17[2];
          uVar7 = puVar17[3];
          *puVar11 = *puVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
          *(undefined4 **)(unaff_r7 + 4) = puVar14;
          uVar3 = puVar14[1];
          uVar5 = puVar14[2];
          uVar7 = puVar14[3];
          *puVar17 = *puVar14;
          puVar17[1] = uVar3;
          puVar17[2] = uVar5;
          puVar17[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar14 = *(undefined4 **)(unaff_r7 + 4);
          *puVar14 = *puVar11;
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
          puVar14[3] = uVar7;
          puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
          iVar10 = (*(code *)*unaff_r9)(puVar14,puVar13);
          if (iVar10 != 0) {
            uVar3 = puVar13[1];
            uVar5 = puVar13[2];
            uVar7 = puVar13[3];
            *puVar11 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            uVar3 = puVar14[1];
            uVar5 = puVar14[2];
            uVar7 = puVar14[3];
            *puVar13 = *puVar14;
            puVar13[1] = uVar3;
            puVar13[2] = uVar5;
            puVar13[3] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar11;
            puVar14[1] = uVar3;
            puVar14[2] = uVar5;
            puVar14[3] = uVar7;
          }
        }
      }
      else {
        iVar10 = (*(code *)*unaff_r9)
                           (*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0xc));
        puVar11 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar10 == 0) {
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar7 = puVar13[3];
          *puVar11 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar3 = puVar14[1];
          uVar5 = puVar14[2];
          uVar7 = puVar14[3];
          *puVar13 = *puVar14;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          puVar13[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar11;
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
          puVar14[3] = uVar7;
          iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar14);
          if (iVar10 != 0) {
            puVar17 = *(undefined4 **)(unaff_r7 + 0xc);
            uVar3 = puVar17[1];
            uVar5 = puVar17[2];
            uVar7 = puVar17[3];
            *puVar11 = *puVar17;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
            *(undefined4 **)(unaff_r7 + 4) = puVar14;
            uVar3 = puVar14[1];
            uVar5 = puVar14[2];
            uVar7 = puVar14[3];
            *puVar17 = *puVar14;
            puVar17[1] = uVar3;
            puVar17[2] = uVar5;
            puVar17[3] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            puVar14 = *(undefined4 **)(unaff_r7 + 4);
            *puVar14 = *puVar11;
            puVar14[1] = uVar3;
            puVar14[2] = uVar5;
            puVar14[3] = uVar7;
          }
        }
        else {
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar7 = puVar13[3];
          *puVar11 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar3 = puVar14[1];
          uVar5 = puVar14[2];
          uVar7 = puVar14[3];
          *puVar13 = *puVar14;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          puVar13[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar11;
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
          puVar14[3] = uVar7;
        }
      }
      puVar11 = (undefined4 *)(unaff_r7 + 0x30);
      iVar6 = *(int *)(unaff_r7 + 0x1c);
      puVar17 = (undefined4 *)(*(int *)(unaff_r7 + 8) + -0x10 + (int)puVar13);
      puVar14 = (undefined4 *)(iVar6 + -0x20);
      iVar10 = (*(code *)*unaff_r9)(puVar17,puVar12);
      if (iVar10 == 0) {
        iVar10 = (*(code *)*unaff_r9)(puVar14);
        if (iVar10 != 0) {
          uVar3 = puVar17[1];
          uVar5 = puVar17[2];
          uVar7 = puVar17[3];
          *puVar11 = *puVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          uVar3 = *(undefined4 *)(iVar6 + -0x1c);
          uVar5 = *(undefined4 *)(iVar6 + -0x18);
          uVar7 = *(undefined4 *)(iVar6 + -0x14);
          *puVar17 = *puVar14;
          puVar17[1] = uVar3;
          puVar17[2] = uVar5;
          puVar17[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar11;
          *(undefined4 *)(iVar6 + -0x1c) = uVar3;
          *(undefined4 *)(iVar6 + -0x18) = uVar5;
          *(undefined4 *)(iVar6 + -0x14) = uVar7;
          iVar10 = (*(code *)*unaff_r9)(puVar17,puVar12);
          if (iVar10 != 0) {
            uVar3 = puVar13[5];
            uVar5 = puVar13[6];
            uVar7 = puVar13[7];
            *puVar11 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            uVar3 = puVar17[1];
            uVar5 = puVar17[2];
            uVar7 = puVar17[3];
            *puVar12 = *puVar17;
            puVar13[5] = uVar3;
            puVar13[6] = uVar5;
            puVar13[7] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar17 = *puVar11;
            puVar17[1] = uVar3;
            puVar17[2] = uVar5;
            puVar17[3] = uVar7;
          }
        }
      }
      else {
        iVar10 = (*(code *)*unaff_r9)(puVar14,puVar17);
        if (iVar10 == 0) {
          uVar3 = puVar13[5];
          uVar5 = puVar13[6];
          uVar7 = puVar13[7];
          *puVar11 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          uVar3 = puVar17[1];
          uVar5 = puVar17[2];
          uVar7 = puVar17[3];
          *puVar12 = *puVar17;
          puVar13[5] = uVar3;
          puVar13[6] = uVar5;
          puVar13[7] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar17 = *puVar11;
          puVar17[1] = uVar3;
          puVar17[2] = uVar5;
          puVar17[3] = uVar7;
          iVar10 = (*(code *)*unaff_r9)(puVar14,puVar17);
          if (iVar10 != 0) {
            uVar3 = puVar17[1];
            uVar5 = puVar17[2];
            uVar7 = puVar17[3];
            *puVar11 = *puVar17;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            uVar3 = *(undefined4 *)(iVar6 + -0x1c);
            uVar5 = *(undefined4 *)(iVar6 + -0x18);
            uVar7 = *(undefined4 *)(iVar6 + -0x14);
            *puVar17 = *puVar14;
            puVar17[1] = uVar3;
            puVar17[2] = uVar5;
            puVar17[3] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar11;
            *(undefined4 *)(iVar6 + -0x1c) = uVar3;
            *(undefined4 *)(iVar6 + -0x18) = uVar5;
            *(undefined4 *)(iVar6 + -0x14) = uVar7;
          }
        }
        else {
          uVar3 = puVar13[5];
          uVar5 = puVar13[6];
          uVar7 = puVar13[7];
          *puVar11 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          uVar3 = *(undefined4 *)(iVar6 + -0x1c);
          uVar5 = *(undefined4 *)(iVar6 + -0x18);
          uVar7 = *(undefined4 *)(iVar6 + -0x14);
          *puVar12 = *puVar14;
          puVar13[5] = uVar3;
          puVar13[6] = uVar5;
          puVar13[7] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar11;
          *(undefined4 *)(iVar6 + -0x1c) = uVar3;
          *(undefined4 *)(iVar6 + -0x18) = uVar5;
          *(undefined4 *)(iVar6 + -0x14) = uVar7;
        }
      }
      iVar6 = *(int *)(unaff_r7 + 0x1c);
      puVar15 = (undefined4 *)(*(int *)(unaff_r7 + 8) + 0x10 + (int)puVar13);
      *(undefined4 **)(unaff_r7 + 4) = puVar13 + 8;
      puVar14 = (undefined4 *)(iVar6 + -0x30);
      pcVar4 = (code *)*unaff_r9;
      *(undefined4 **)(unaff_r7 + 8) = puVar14;
      iVar10 = (*pcVar4)(puVar15,puVar13 + 8);
      if (iVar10 == 0) {
        iVar10 = (*(code *)*unaff_r9)(puVar14);
        if (iVar10 != 0) {
          uVar3 = puVar15[1];
          uVar5 = puVar15[2];
          uVar7 = puVar15[3];
          *puVar11 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          uVar3 = *(undefined4 *)(iVar6 + -0x2c);
          uVar5 = *(undefined4 *)(iVar6 + -0x28);
          uVar7 = *(undefined4 *)(iVar6 + -0x24);
          *puVar15 = *puVar14;
          puVar15[1] = uVar3;
          puVar15[2] = uVar5;
          puVar15[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar11;
          *(undefined4 *)(iVar6 + -0x2c) = uVar3;
          *(undefined4 *)(iVar6 + -0x28) = uVar5;
          *(undefined4 *)(iVar6 + -0x24) = uVar7;
          puVar14 = *(undefined4 **)(unaff_r7 + 4);
          iVar10 = (*(code *)*unaff_r9)(puVar15,puVar14);
          if (iVar10 != 0) {
            uVar3 = puVar14[1];
            uVar5 = puVar14[2];
            uVar7 = puVar14[3];
            *puVar11 = *puVar14;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            uVar3 = puVar15[1];
            uVar5 = puVar15[2];
            uVar7 = puVar15[3];
            *puVar14 = *puVar15;
            puVar14[1] = uVar3;
            puVar14[2] = uVar5;
            puVar14[3] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar15 = *puVar11;
            puVar15[1] = uVar3;
            puVar15[2] = uVar5;
            puVar15[3] = uVar7;
          }
        }
      }
      else {
        iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 8),puVar15);
        puVar14 = *(undefined4 **)(unaff_r7 + 4);
        if (iVar10 == 0) {
          uVar3 = puVar14[1];
          uVar5 = puVar14[2];
          uVar7 = puVar14[3];
          *puVar11 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          uVar3 = puVar15[1];
          uVar5 = puVar15[2];
          uVar7 = puVar15[3];
          *puVar14 = *puVar15;
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
          puVar14[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar11;
          puVar15[1] = uVar3;
          puVar15[2] = uVar5;
          puVar15[3] = uVar7;
          iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 8),puVar15);
          if (iVar10 != 0) {
            uVar3 = puVar15[1];
            uVar5 = puVar15[2];
            uVar7 = puVar15[3];
            *puVar11 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            puVar14 = *(undefined4 **)(unaff_r7 + 8);
            uVar3 = puVar14[1];
            uVar5 = puVar14[2];
            uVar7 = puVar14[3];
            *puVar15 = *puVar14;
            puVar15[1] = uVar3;
            puVar15[2] = uVar5;
            puVar15[3] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar11;
            puVar14[1] = uVar3;
            puVar14[2] = uVar5;
            puVar14[3] = uVar7;
          }
        }
        else {
          uVar3 = puVar14[1];
          uVar5 = puVar14[2];
          uVar7 = puVar14[3];
          *puVar11 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          puVar16 = *(undefined4 **)(unaff_r7 + 8);
          uVar3 = puVar16[1];
          uVar5 = puVar16[2];
          uVar7 = puVar16[3];
          *puVar14 = *puVar16;
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
          puVar14[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar14 = *(undefined4 **)(unaff_r7 + 8);
          *puVar14 = *puVar11;
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
          puVar14[3] = uVar7;
        }
      }
      puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
      iVar10 = (*(code *)*unaff_r9)(puVar14,puVar17);
      if (iVar10 == 0) {
        iVar10 = (*(code *)*unaff_r9)(puVar15,puVar14);
        if (iVar10 != 0) {
          uVar3 = puVar14[1];
          uVar5 = puVar14[2];
          uVar7 = puVar14[3];
          *puVar11 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          uVar3 = puVar15[1];
          uVar5 = puVar15[2];
          uVar7 = puVar15[3];
          *puVar14 = *puVar15;
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
          puVar14[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar11;
          puVar15[1] = uVar3;
          puVar15[2] = uVar5;
          puVar15[3] = uVar7;
          iVar10 = (*(code *)*unaff_r9)(puVar14,puVar17);
          if (iVar10 != 0) {
            uVar3 = puVar17[1];
            uVar5 = puVar17[2];
            uVar7 = puVar17[3];
            *puVar11 = *puVar17;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            uVar3 = puVar14[1];
            uVar5 = puVar14[2];
            uVar7 = puVar14[3];
            *puVar17 = *puVar14;
            puVar17[1] = uVar3;
            puVar17[2] = uVar5;
            puVar17[3] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar11;
            puVar14[1] = uVar3;
            puVar14[2] = uVar5;
            puVar14[3] = uVar7;
          }
        }
      }
      else {
        iVar10 = (*(code *)*unaff_r9)(puVar15,*(undefined4 *)(unaff_r7 + 0xc));
        if (iVar10 == 0) {
          uVar3 = puVar17[1];
          uVar5 = puVar17[2];
          uVar7 = puVar17[3];
          *puVar11 = *puVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar3 = puVar14[1];
          uVar5 = puVar14[2];
          uVar7 = puVar14[3];
          *puVar17 = *puVar14;
          puVar17[1] = uVar3;
          puVar17[2] = uVar5;
          puVar17[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar11;
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
          puVar14[3] = uVar7;
          iVar10 = (*(code *)*unaff_r9)(puVar15,puVar14);
          if (iVar10 != 0) {
            puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
            uVar3 = puVar14[1];
            uVar5 = puVar14[2];
            uVar7 = puVar14[3];
            *puVar11 = *puVar14;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            uVar3 = puVar15[1];
            uVar5 = puVar15[2];
            uVar7 = puVar15[3];
            *puVar14 = *puVar15;
            puVar14[1] = uVar3;
            puVar14[2] = uVar5;
            puVar14[3] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar15 = *puVar11;
            puVar15[1] = uVar3;
            puVar15[2] = uVar5;
            puVar15[3] = uVar7;
          }
        }
        else {
          uVar3 = puVar17[1];
          uVar5 = puVar17[2];
          uVar7 = puVar17[3];
          *puVar11 = *puVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          uVar3 = puVar15[1];
          uVar5 = puVar15[2];
          uVar7 = puVar15[3];
          *puVar17 = *puVar15;
          puVar17[1] = uVar3;
          puVar17[2] = uVar5;
          puVar17[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar11;
          puVar15[1] = uVar3;
          puVar15[2] = uVar5;
          puVar15[3] = uVar7;
        }
      }
      uVar3 = puVar13[1];
      uVar5 = puVar13[2];
      uVar7 = puVar13[3];
      *puVar11 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
      puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
LAB_0c5aeaa8:
      uVar3 = puVar14[1];
      uVar5 = puVar14[2];
      uVar7 = puVar14[3];
      *puVar13 = *puVar14;
      puVar13[1] = uVar3;
      puVar13[2] = uVar5;
      puVar13[3] = uVar7;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar14 = *(undefined4 *)(unaff_r7 + 0x30);
      puVar14[1] = uVar3;
      puVar14[2] = uVar5;
      puVar14[3] = uVar7;
    }
    pcVar4 = (code *)*unaff_r9;
    if (*(int *)(unaff_r7 + 0x18) != 0) {
LAB_0c5aead2:
      uVar3 = puVar13[1];
      uVar5 = puVar13[2];
      uVar7 = puVar13[3];
      puVar14 = (undefined4 *)(unaff_r7 + 0x20);
      *puVar14 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar7;
      puVar11 = puVar13;
      while( true ) {
        *(undefined4 **)(unaff_r7 + 0xc) = puVar11;
        puVar17 = puVar11 + 4;
        iVar10 = (*pcVar4)(puVar17,puVar14);
        if (iVar10 == 0) break;
        pcVar4 = (code *)*unaff_r9;
        puVar11 = puVar17;
      }
      puVar16 = *(undefined4 **)(unaff_r7 + 0x1c);
      puVar15 = puVar17;
      if (*(undefined4 **)(unaff_r7 + 0xc) == puVar13) {
        do {
          if (puVar16 <= puVar17) goto LAB_0c5af124;
          puVar16 = puVar16 + -4;
          iVar10 = (*(code *)*unaff_r9)(puVar16,puVar14);
        } while (iVar10 == 0);
      }
      else {
        do {
          puVar16 = puVar16 + -4;
          iVar10 = (*(code *)*unaff_r9)(puVar16,puVar14);
        } while (iVar10 == 0);
      }
      if (puVar17 < puVar16) {
        *(undefined4 **)(unaff_r7 + 8) = puVar13;
        puVar13 = puVar16;
        do {
          uVar3 = puVar15[1];
          uVar5 = puVar15[2];
          uVar7 = puVar15[3];
          *(undefined4 *)(unaff_r7 + 0x30) = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar7 = puVar13[3];
          *puVar15 = *puVar13;
          puVar15[1] = uVar3;
          puVar15[2] = uVar5;
          puVar15[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *(undefined4 *)(unaff_r7 + 0x30);
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          puVar13[3] = uVar7;
          do {
            puVar11 = puVar15;
            *(undefined4 **)(unaff_r7 + 0xc) = puVar11;
            puVar15 = puVar11 + 4;
            iVar10 = (*(code *)*unaff_r9)(puVar15,puVar14);
          } while (iVar10 != 0);
          do {
            puVar13 = puVar13 + -4;
            iVar10 = (*(code *)*unaff_r9)(puVar13,puVar14);
          } while (iVar10 == 0);
        } while (puVar15 < puVar13);
        puVar13 = *(undefined4 **)(unaff_r7 + 8);
        if (*(undefined4 **)(unaff_r7 + 0xc) == puVar13) goto LAB_0c5af0e6;
        uVar3 = puVar11[1];
        uVar5 = puVar11[2];
        uVar7 = puVar11[3];
        *puVar13 = *puVar11;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar7;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
        *puVar11 = *puVar14;
        puVar11[1] = uVar3;
        puVar11[2] = uVar5;
        puVar11[3] = uVar7;
        unaff_r8 = puVar13;
        goto LAB_0c5af0f4;
      }
LAB_0c5af124:
      if (*(undefined4 **)(unaff_r7 + 0xc) == puVar13) {
LAB_0c5af0e6:
        uVar3 = *puVar14;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
        bVar18 = puVar17 < puVar16;
        puVar15[-1] = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar15[-2] = uVar7;
        puVar15[-3] = uVar5;
        puVar15[-4] = uVar3;
        unaff_r8 = puVar13;
        puVar17 = puVar15;
        if (bVar18) goto LAB_0c5af0f4;
      }
      else {
        iVar10 = *(int *)(unaff_r7 + 0xc);
        uVar3 = puVar11[1];
        uVar5 = puVar11[2];
        uVar7 = puVar11[3];
        *puVar13 = *puVar11;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar7;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
        *puVar11 = *puVar14;
        puVar11[1] = uVar3;
        puVar11[2] = uVar5;
        puVar11[3] = uVar7;
        switch(iVar10 - (int)puVar13 >> 4) {
        case 0:
        case 1:
          break;
        case 2:
          iVar10 = (*(code *)*unaff_r9)(*(int *)(unaff_r7 + 0xc) + -0x10,puVar13);
          if (iVar10 != 0) {
code_r0x0c5afa04:
            uVar3 = puVar13[1];
            uVar5 = puVar13[2];
            uVar7 = puVar13[3];
            *(undefined4 *)(unaff_r7 + 0x30) = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            uVar3 = puVar11[-3];
            uVar5 = puVar11[-2];
            uVar7 = puVar11[-1];
            *puVar13 = puVar11[-4];
            puVar13[1] = uVar3;
            puVar13[2] = uVar5;
            puVar13[3] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            puVar11[-4] = *(undefined4 *)(unaff_r7 + 0x30);
            puVar11[-3] = uVar3;
            puVar11[-2] = uVar5;
            puVar11[-1] = uVar7;
          }
          break;
        case 3:
          iVar6 = *(int *)(unaff_r7 + 0xc) + -0x10;
          iVar10 = (*(code *)*unaff_r9)(puVar12,puVar13);
          if (iVar10 == 0) {
            iVar10 = (*(code *)*unaff_r9)(iVar6,puVar12);
            if (iVar10 != 0) {
              puVar11 = puVar11 + -4;
code_r0x0c5af2ec:
              puVar14 = (undefined4 *)(unaff_r7 + 0x30);
              uVar3 = puVar13[5];
              uVar5 = puVar13[6];
              uVar7 = puVar13[7];
              *puVar14 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              uVar3 = puVar11[1];
              uVar5 = puVar11[2];
              uVar7 = puVar11[3];
              *puVar12 = *puVar11;
              puVar13[5] = uVar3;
              puVar13[6] = uVar5;
              puVar13[7] = uVar7;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar11 = *puVar14;
              puVar11[1] = uVar3;
              puVar11[2] = uVar5;
              puVar11[3] = uVar7;
              iVar10 = (*(code *)*unaff_r9)(puVar12,puVar13);
              if (iVar10 != 0) {
                uVar3 = puVar13[1];
                uVar5 = puVar13[2];
                uVar7 = puVar13[3];
                *puVar14 = *puVar13;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
                *puVar13 = *puVar12;
                puVar13[1] = puVar13[5];
                puVar13[2] = puVar13[6];
                puVar13[3] = puVar13[7];
                uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar12 = *puVar14;
                puVar13[5] = uVar3;
                puVar13[6] = uVar5;
                puVar13[7] = uVar7;
              }
            }
          }
          else {
            iVar10 = (*(code *)*unaff_r9)(iVar6,puVar12);
            puVar14 = (undefined4 *)(unaff_r7 + 0x30);
            if (iVar10 != 0) goto code_r0x0c5afa04;
            uVar3 = puVar13[1];
            uVar5 = puVar13[2];
            uVar7 = puVar13[3];
            *puVar14 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            *puVar13 = *puVar12;
            puVar13[1] = puVar13[5];
            puVar13[2] = puVar13[6];
            puVar13[3] = puVar13[7];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar14;
            puVar13[5] = uVar3;
            puVar13[6] = uVar5;
            puVar13[7] = uVar7;
            iVar10 = (*(code *)*unaff_r9)(iVar6,puVar12);
            if (iVar10 != 0) {
              uVar3 = puVar13[5];
              uVar5 = puVar13[6];
              uVar7 = puVar13[7];
              *puVar14 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              uVar3 = puVar11[-3];
              uVar5 = puVar11[-2];
              uVar7 = puVar11[-1];
              *puVar12 = puVar11[-4];
              puVar13[5] = uVar3;
              puVar13[6] = uVar5;
              puVar13[7] = uVar7;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              puVar11[-4] = *puVar14;
              puVar11[-3] = uVar3;
              puVar11[-2] = uVar5;
              puVar11[-1] = uVar7;
            }
          }
          break;
        case 4:
          iVar6 = *(int *)(unaff_r7 + 0xc);
          iVar10 = (*(code *)*unaff_r9)(puVar12,puVar13);
          puVar14 = puVar13 + 8;
          if (iVar10 == 0) {
            iVar10 = (*(code *)*unaff_r9)(puVar14);
            if (iVar10 != 0) {
              puVar15 = (undefined4 *)(unaff_r7 + 0x30);
              uVar3 = puVar13[5];
              uVar5 = puVar13[6];
              uVar7 = puVar13[7];
              *puVar15 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar12 = *puVar14;
              puVar13[5] = puVar13[9];
              puVar13[6] = puVar13[10];
              puVar13[7] = puVar13[0xb];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar14 = *puVar15;
              puVar13[9] = uVar3;
              puVar13[10] = uVar5;
              puVar13[0xb] = uVar7;
              iVar10 = (*(code *)*unaff_r9)(puVar12,puVar13);
              if (iVar10 != 0) {
                uVar3 = puVar13[1];
                uVar5 = puVar13[2];
                uVar7 = puVar13[3];
                *puVar15 = *puVar13;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
                *puVar13 = *puVar12;
                puVar13[1] = puVar13[5];
                puVar13[2] = puVar13[6];
                puVar13[3] = puVar13[7];
                uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar12 = *puVar15;
                puVar13[5] = uVar3;
                puVar13[6] = uVar5;
                puVar13[7] = uVar7;
              }
            }
          }
          else {
            iVar10 = (*(code *)*unaff_r9)(puVar14,puVar12);
            puVar15 = (undefined4 *)(unaff_r7 + 0x30);
            if (iVar10 == 0) {
              uVar3 = puVar13[1];
              uVar5 = puVar13[2];
              uVar7 = puVar13[3];
              *puVar15 = *puVar13;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar13 = *puVar12;
              puVar13[1] = puVar13[5];
              puVar13[2] = puVar13[6];
              puVar13[3] = puVar13[7];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar12 = *puVar15;
              puVar13[5] = uVar3;
              puVar13[6] = uVar5;
              puVar13[7] = uVar7;
              iVar10 = (*(code *)*unaff_r9)(puVar14,puVar12);
              if (iVar10 != 0) {
                uVar3 = puVar13[5];
                uVar5 = puVar13[6];
                uVar7 = puVar13[7];
                *puVar15 = *puVar12;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
                *puVar12 = *puVar14;
                puVar13[5] = puVar13[9];
                puVar13[6] = puVar13[10];
                puVar13[7] = puVar13[0xb];
                uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar14 = *puVar15;
                puVar13[9] = uVar3;
                puVar13[10] = uVar5;
                puVar13[0xb] = uVar7;
              }
            }
            else {
              uVar3 = puVar13[1];
              uVar5 = puVar13[2];
              uVar7 = puVar13[3];
              *puVar15 = *puVar13;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar13 = *puVar14;
              puVar13[1] = puVar13[9];
              puVar13[2] = puVar13[10];
              puVar13[3] = puVar13[0xb];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar14 = *puVar15;
              puVar13[9] = uVar3;
              puVar13[10] = uVar5;
              puVar13[0xb] = uVar7;
            }
          }
          iVar10 = (*(code *)*unaff_r9)(iVar6 + -0x10,puVar14);
          if (iVar10 != 0) {
            uVar3 = puVar13[9];
            uVar5 = puVar13[10];
            uVar7 = puVar13[0xb];
            *(undefined4 *)(unaff_r7 + 0x30) = *puVar14;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            uVar3 = puVar11[-3];
            uVar5 = puVar11[-2];
            uVar7 = puVar11[-1];
            *puVar14 = puVar11[-4];
            puVar13[9] = uVar3;
            puVar13[10] = uVar5;
            puVar13[0xb] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            puVar11[-4] = *(undefined4 *)(unaff_r7 + 0x30);
            puVar11[-3] = uVar3;
            puVar11[-2] = uVar5;
            puVar11[-1] = uVar7;
LAB_0c5af2e0:
            puVar11 = puVar13 + 8;
            iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
            if (iVar10 != 0) goto code_r0x0c5af2ec;
          }
          break;
        case 5:
          pcVar4 = (code *)*unaff_r9;
          *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0xc) + -0x10;
          iVar10 = (*pcVar4)(puVar12,puVar13);
          puVar14 = puVar13 + 8;
          puVar15 = puVar13 + 0xc;
          if (iVar10 == 0) {
            iVar10 = (*(code *)*unaff_r9)(puVar14);
            if (iVar10 != 0) {
              puVar16 = (undefined4 *)(unaff_r7 + 0x30);
              uVar3 = puVar13[5];
              uVar5 = puVar13[6];
              uVar7 = puVar13[7];
              *puVar16 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar12 = *puVar14;
              puVar13[5] = puVar13[9];
              puVar13[6] = puVar13[10];
              puVar13[7] = puVar13[0xb];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar14 = *puVar16;
              puVar13[9] = uVar3;
              puVar13[10] = uVar5;
              puVar13[0xb] = uVar7;
              iVar10 = (*(code *)*unaff_r9)(puVar12,puVar13);
              if (iVar10 != 0) {
                uVar3 = puVar13[1];
                uVar5 = puVar13[2];
                uVar7 = puVar13[3];
                *puVar16 = *puVar13;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
                *puVar13 = *puVar12;
                puVar13[1] = puVar13[5];
                puVar13[2] = puVar13[6];
                puVar13[3] = puVar13[7];
                uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar12 = *puVar16;
                puVar13[5] = uVar3;
                puVar13[6] = uVar5;
                puVar13[7] = uVar7;
              }
            }
          }
          else {
            iVar10 = (*(code *)*unaff_r9)(puVar14,puVar12);
            puVar16 = (undefined4 *)(unaff_r7 + 0x30);
            if (iVar10 == 0) {
              uVar3 = puVar13[1];
              uVar5 = puVar13[2];
              uVar7 = puVar13[3];
              *puVar16 = *puVar13;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar13 = *puVar12;
              puVar13[1] = puVar13[5];
              puVar13[2] = puVar13[6];
              puVar13[3] = puVar13[7];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar12 = *puVar16;
              puVar13[5] = uVar3;
              puVar13[6] = uVar5;
              puVar13[7] = uVar7;
              iVar10 = (*(code *)*unaff_r9)(puVar14,puVar12);
              if (iVar10 != 0) {
                uVar3 = puVar13[5];
                uVar5 = puVar13[6];
                uVar7 = puVar13[7];
                *puVar16 = *puVar12;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
                *puVar12 = *puVar14;
                puVar13[5] = puVar13[9];
                puVar13[6] = puVar13[10];
                puVar13[7] = puVar13[0xb];
                uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar14 = *puVar16;
                puVar13[9] = uVar3;
                puVar13[10] = uVar5;
                puVar13[0xb] = uVar7;
              }
            }
            else {
              uVar3 = puVar13[1];
              uVar5 = puVar13[2];
              uVar7 = puVar13[3];
              *puVar16 = *puVar13;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar13 = *puVar14;
              puVar13[1] = puVar13[9];
              puVar13[2] = puVar13[10];
              puVar13[3] = puVar13[0xb];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar14 = *puVar16;
              puVar13[9] = uVar3;
              puVar13[10] = uVar5;
              puVar13[0xb] = uVar7;
            }
          }
          iVar10 = (*(code *)*unaff_r9)(puVar15,puVar14);
          if (iVar10 != 0) {
            uVar3 = puVar13[9];
            uVar5 = puVar13[10];
            uVar7 = puVar13[0xb];
            puVar16 = (undefined4 *)(unaff_r7 + 0x30);
            *puVar16 = *puVar14;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            *puVar14 = *puVar15;
            puVar13[9] = puVar13[0xd];
            puVar13[10] = puVar13[0xe];
            puVar13[0xb] = puVar13[0xf];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar15 = *puVar16;
            puVar13[0xd] = uVar3;
            puVar13[0xe] = uVar5;
            puVar13[0xf] = uVar7;
            iVar10 = (*(code *)*unaff_r9)(puVar14,puVar12);
            if (iVar10 != 0) {
              uVar3 = puVar13[5];
              uVar5 = puVar13[6];
              uVar7 = puVar13[7];
              *puVar16 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar12 = *puVar14;
              puVar13[5] = puVar13[9];
              puVar13[6] = puVar13[10];
              puVar13[7] = puVar13[0xb];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar14 = *puVar16;
              puVar13[9] = uVar3;
              puVar13[10] = uVar5;
              puVar13[0xb] = uVar7;
              iVar10 = (*(code *)*unaff_r9)(puVar12,puVar13);
              if (iVar10 != 0) {
                uVar3 = puVar13[1];
                uVar5 = puVar13[2];
                uVar7 = puVar13[3];
                *puVar16 = *puVar13;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
                *puVar13 = *puVar12;
                puVar13[1] = puVar13[5];
                puVar13[2] = puVar13[6];
                puVar13[3] = puVar13[7];
                uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar12 = *puVar16;
                puVar13[5] = uVar3;
                puVar13[6] = uVar5;
                puVar13[7] = uVar7;
              }
            }
          }
          iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 8),puVar15);
          if (iVar10 != 0) {
            uVar3 = puVar13[0xd];
            uVar5 = puVar13[0xe];
            uVar7 = puVar13[0xf];
            puVar16 = (undefined4 *)(unaff_r7 + 0x30);
            *puVar16 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            uVar3 = puVar11[-3];
            uVar5 = puVar11[-2];
            uVar7 = puVar11[-1];
            *puVar15 = puVar11[-4];
            puVar13[0xd] = uVar3;
            puVar13[0xe] = uVar5;
            puVar13[0xf] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            puVar11[-4] = *puVar16;
            puVar11[-3] = uVar3;
            puVar11[-2] = uVar5;
            puVar11[-1] = uVar7;
            iVar10 = (*(code *)*unaff_r9)(puVar15,puVar14);
            if (iVar10 != 0) {
              uVar3 = puVar13[9];
              uVar5 = puVar13[10];
              uVar7 = puVar13[0xb];
              *puVar16 = *puVar14;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar14 = *puVar15;
              puVar13[9] = puVar13[0xd];
              puVar13[10] = puVar13[0xe];
              puVar13[0xb] = puVar13[0xf];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar15 = *puVar16;
              puVar13[0xd] = uVar3;
              puVar13[0xe] = uVar5;
              puVar13[0xf] = uVar7;
              goto LAB_0c5af2e0;
            }
          }
          break;
        default:
          iVar10 = (*(code *)*unaff_r9)(puVar12,puVar13);
          puVar11 = puVar13 + 8;
          if (iVar10 == 0) {
            iVar10 = (*(code *)*unaff_r9)(puVar11);
            if (iVar10 != 0) {
              puVar14 = (undefined4 *)(unaff_r7 + 0x30);
              uVar3 = puVar13[5];
              uVar5 = puVar13[6];
              uVar7 = puVar13[7];
              *puVar14 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar12 = *puVar11;
              puVar13[5] = puVar13[9];
              puVar13[6] = puVar13[10];
              puVar13[7] = puVar13[0xb];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar11 = *puVar14;
              puVar13[9] = uVar3;
              puVar13[10] = uVar5;
              puVar13[0xb] = uVar7;
              iVar10 = (*(code *)*unaff_r9)(puVar12,puVar13);
              if (iVar10 != 0) {
                uVar3 = puVar13[1];
                uVar5 = puVar13[2];
                uVar7 = puVar13[3];
                *puVar14 = *puVar13;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
                *puVar13 = *puVar12;
                puVar13[1] = puVar13[5];
                puVar13[2] = puVar13[6];
                puVar13[3] = puVar13[7];
                uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar12 = *puVar14;
                puVar13[5] = uVar3;
                puVar13[6] = uVar5;
                puVar13[7] = uVar7;
              }
            }
          }
          else {
            iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
            puVar14 = (undefined4 *)(unaff_r7 + 0x30);
            if (iVar10 == 0) {
              uVar3 = puVar13[1];
              uVar5 = puVar13[2];
              uVar7 = puVar13[3];
              *puVar14 = *puVar13;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar13 = *puVar12;
              puVar13[1] = puVar13[5];
              puVar13[2] = puVar13[6];
              puVar13[3] = puVar13[7];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar12 = *puVar14;
              puVar13[5] = uVar3;
              puVar13[6] = uVar5;
              puVar13[7] = uVar7;
              iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
              if (iVar10 != 0) {
                uVar3 = puVar13[5];
                uVar5 = puVar13[6];
                uVar7 = puVar13[7];
                *puVar14 = *puVar12;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
                *puVar12 = *puVar11;
                puVar13[5] = puVar13[9];
                puVar13[6] = puVar13[10];
                puVar13[7] = puVar13[0xb];
                uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar11 = *puVar14;
                puVar13[9] = uVar3;
                puVar13[10] = uVar5;
                puVar13[0xb] = uVar7;
              }
            }
            else {
              uVar3 = puVar13[1];
              uVar5 = puVar13[2];
              uVar7 = puVar13[3];
              *puVar14 = *puVar13;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar13 = *puVar11;
              puVar13[1] = puVar13[9];
              puVar13[2] = puVar13[10];
              puVar13[3] = puVar13[0xb];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar11 = *puVar14;
              puVar13[9] = uVar3;
              puVar13[10] = uVar5;
              puVar13[0xb] = uVar7;
            }
          }
          puVar11 = puVar13 + 0xc;
          if (*(undefined4 **)(unaff_r7 + 0xc) != puVar11) {
            iVar10 = 0;
            puVar12 = (undefined4 *)(unaff_r7 + 0x30);
            do {
              iVar6 = (*(code *)*unaff_r9)(puVar11,puVar11 + -4);
              if (iVar6 != 0) {
                uVar3 = puVar11[1];
                uVar5 = puVar11[2];
                uVar7 = puVar11[3];
                *puVar12 = *puVar11;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
                *(undefined4 **)(unaff_r7 + 8) = puVar11;
                puVar14 = puVar11 + -4;
                do {
                  puVar16 = puVar14;
                  uVar3 = puVar16[1];
                  uVar5 = puVar16[2];
                  uVar7 = puVar16[3];
                  *puVar11 = *puVar16;
                  puVar11[1] = uVar3;
                  puVar11[2] = uVar5;
                  puVar11[3] = uVar7;
                  if (puVar16 == puVar13) break;
                  iVar6 = (*(code *)*unaff_r9)(puVar12,puVar16 + -4);
                  puVar14 = puVar16 + -4;
                  puVar11 = puVar16;
                } while (iVar6 != 0);
                iVar10 = iVar10 + 1;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
                puVar11 = *(undefined4 **)(unaff_r7 + 8);
                *puVar16 = *puVar12;
                puVar16[1] = uVar3;
                puVar16[2] = uVar5;
                puVar16[3] = uVar7;
                if (iVar10 == 8) {
                  unaff_r10 = (uint)(*(undefined4 **)(unaff_r7 + 0xc) == puVar11 + 4);
                  unaff_r8 = puVar13;
                  switch(*(int *)(unaff_r7 + 0x1c) - (int)puVar17 >> 4) {
                  case 0:
                  case 1:
                    goto code_r0x0c5af5c0;
                  case 2:
                    goto FUN_0c5af938;
                  case 3:
                    goto FUN_0c5af668;
                  case 4:
                    goto FUN_0c5af628;
                  case 5:
                    goto FUN_0c5af470;
                  }
                  goto LAB_0c5af96c;
                }
              }
              puVar11 = puVar11 + 4;
            } while (*(undefined4 **)(unaff_r7 + 0xc) != puVar11);
          }
        }
      }
      switch(*(int *)(unaff_r7 + 0x1c) - (int)puVar17 >> 4) {
      case 0:
      case 1:
        return;
      case 2:
        unaff_r10 = 1;
FUN_0c5af938:
        iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar17);
        unaff_r8 = puVar13;
        if (iVar10 != 0) {
code_r0x0c5af94c:
          puVar11 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar3 = puVar17[1];
          uVar5 = puVar17[2];
          uVar7 = puVar17[3];
          *(undefined4 *)(unaff_r7 + 0x30) = *puVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          uVar3 = puVar11[1];
          uVar5 = puVar11[2];
          uVar7 = puVar11[3];
          *puVar17 = *puVar11;
          puVar17[1] = uVar3;
          puVar17[2] = uVar5;
          puVar17[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar11 = *(undefined4 *)(unaff_r7 + 0x30);
          puVar11[1] = uVar3;
          puVar11[2] = uVar5;
          puVar11[3] = uVar7;
          unaff_r8 = puVar13;
        }
        goto code_r0x0c5af5c0;
      case 3:
        unaff_r10 = 1;
FUN_0c5af668:
        puVar11 = puVar17 + 4;
        iVar10 = (*(code *)*unaff_r9)(puVar11,puVar17);
        unaff_r8 = puVar13;
        if (iVar10 == 0) {
          puVar12 = *(undefined4 **)(unaff_r7 + 0x10);
          iVar10 = (*(code *)*unaff_r9)(puVar12);
          if (iVar10 != 0) {
            uVar3 = puVar17[5];
            uVar5 = puVar17[6];
            uVar7 = puVar17[7];
            *(undefined4 *)(unaff_r7 + 0x30) = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            uVar3 = *puVar12;
            uVar5 = puVar12[1];
            uVar7 = puVar12[2];
            uVar9 = puVar12[3];
            goto code_r0x0c5af590;
          }
        }
        else {
          iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar11);
          puVar12 = (undefined4 *)(unaff_r7 + 0x30);
          if (iVar10 != 0) goto code_r0x0c5af94c;
          uVar3 = puVar17[1];
          uVar5 = puVar17[2];
          uVar7 = puVar17[3];
          *puVar12 = *puVar17;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          *puVar17 = *puVar11;
          puVar17[1] = puVar17[5];
          puVar17[2] = puVar17[6];
          puVar17[3] = puVar17[7];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar11 = *puVar12;
          puVar17[5] = uVar3;
          puVar17[6] = uVar5;
          puVar17[7] = uVar7;
          iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar11);
          if (iVar10 != 0) {
            uVar3 = puVar17[5];
            uVar5 = puVar17[6];
            uVar7 = puVar17[7];
            *puVar12 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
            uVar3 = puVar13[1];
            uVar5 = puVar13[2];
            uVar7 = puVar13[3];
            *puVar11 = *puVar13;
            puVar17[5] = uVar3;
            puVar17[6] = uVar5;
            puVar17[7] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar12;
            puVar13[1] = uVar3;
            puVar13[2] = uVar5;
            puVar13[3] = uVar7;
          }
        }
        goto code_r0x0c5af5c0;
      case 4:
        unaff_r10 = 1;
FUN_0c5af628:
        puVar11 = puVar17 + 4;
        pcVar4 = (code *)*unaff_r9;
        puVar12 = puVar17 + 8;
        *(undefined4 **)(unaff_r7 + 0x1c) = puVar12;
        iVar10 = (*pcVar4)(puVar11,puVar17);
        if (iVar10 == 0) {
          iVar10 = (*(code *)*unaff_r9)(puVar12);
          if (iVar10 != 0) {
            puVar14 = (undefined4 *)(unaff_r7 + 0x30);
            uVar3 = puVar17[5];
            uVar5 = puVar17[6];
            uVar7 = puVar17[7];
            *puVar14 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            *puVar11 = *puVar12;
            puVar17[5] = puVar17[9];
            puVar17[6] = puVar17[10];
            puVar17[7] = puVar17[0xb];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar14;
            puVar17[9] = uVar3;
            puVar17[10] = uVar5;
            puVar17[0xb] = uVar7;
            iVar10 = (*(code *)*unaff_r9)(puVar11,puVar17);
            if (iVar10 != 0) {
              uVar3 = puVar17[1];
              uVar5 = puVar17[2];
              uVar7 = puVar17[3];
              *puVar14 = *puVar17;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar17 = *puVar11;
              puVar17[1] = puVar17[5];
              puVar17[2] = puVar17[6];
              puVar17[3] = puVar17[7];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar11 = *puVar14;
              puVar17[5] = uVar3;
              puVar17[6] = uVar5;
              puVar17[7] = uVar7;
            }
          }
        }
        else {
          iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar11);
          puVar12 = (undefined4 *)(unaff_r7 + 0x30);
          if (iVar10 == 0) {
            uVar3 = puVar17[1];
            uVar5 = puVar17[2];
            uVar7 = puVar17[3];
            *puVar12 = *puVar17;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            *puVar17 = *puVar11;
            puVar17[1] = puVar17[5];
            puVar17[2] = puVar17[6];
            puVar17[3] = puVar17[7];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar11 = *puVar12;
            puVar17[5] = uVar3;
            puVar17[6] = uVar5;
            puVar17[7] = uVar7;
            iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar11);
            if (iVar10 != 0) {
              uVar3 = puVar17[5];
              uVar5 = puVar17[6];
              uVar7 = puVar17[7];
              *puVar12 = *puVar11;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
              uVar3 = puVar14[1];
              uVar5 = puVar14[2];
              uVar7 = puVar14[3];
              *puVar11 = *puVar14;
              puVar17[5] = uVar3;
              puVar17[6] = uVar5;
              puVar17[7] = uVar7;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar14 = *puVar12;
              puVar14[1] = uVar3;
              puVar14[2] = uVar5;
              puVar14[3] = uVar7;
            }
          }
          else {
            uVar3 = puVar17[1];
            uVar5 = puVar17[2];
            uVar7 = puVar17[3];
            *puVar12 = *puVar17;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
            uVar3 = puVar14[1];
            uVar5 = puVar14[2];
            uVar7 = puVar14[3];
            *puVar17 = *puVar14;
            puVar17[1] = uVar3;
            puVar17[2] = uVar5;
            puVar17[3] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar12;
            puVar14[1] = uVar3;
            puVar14[2] = uVar5;
            puVar14[3] = uVar7;
          }
        }
        puVar12 = *(undefined4 **)(unaff_r7 + 0x10);
        iVar10 = (*(code *)*unaff_r9)(puVar12,*(undefined4 *)(unaff_r7 + 0x1c));
        break;
      case 5:
        unaff_r10 = 1;
FUN_0c5af470:
        puVar11 = puVar17 + 4;
        pcVar4 = (code *)*unaff_r9;
        puVar12 = puVar17 + 8;
        *(undefined4 **)(unaff_r7 + 0x1c) = puVar12;
        *(undefined4 **)(unaff_r7 + 8) = puVar17 + 0xc;
        iVar10 = (*pcVar4)(puVar11,puVar17);
        if (iVar10 == 0) {
          iVar10 = (*(code *)*unaff_r9)(puVar12);
          if (iVar10 != 0) {
            puVar14 = (undefined4 *)(unaff_r7 + 0x30);
            uVar3 = puVar17[5];
            uVar5 = puVar17[6];
            uVar7 = puVar17[7];
            *puVar14 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            *puVar11 = *puVar12;
            puVar17[5] = puVar17[9];
            puVar17[6] = puVar17[10];
            puVar17[7] = puVar17[0xb];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar14;
            puVar17[9] = uVar3;
            puVar17[10] = uVar5;
            puVar17[0xb] = uVar7;
            iVar10 = (*(code *)*unaff_r9)(puVar11,puVar17);
            if (iVar10 != 0) {
              uVar3 = puVar17[1];
              uVar5 = puVar17[2];
              uVar7 = puVar17[3];
              *puVar14 = *puVar17;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar17 = *puVar11;
              puVar17[1] = puVar17[5];
              puVar17[2] = puVar17[6];
              puVar17[3] = puVar17[7];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar11 = *puVar14;
              puVar17[5] = uVar3;
              puVar17[6] = uVar5;
              puVar17[7] = uVar7;
            }
          }
        }
        else {
          iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar11);
          puVar12 = (undefined4 *)(unaff_r7 + 0x30);
          if (iVar10 == 0) {
            uVar3 = puVar17[1];
            uVar5 = puVar17[2];
            uVar7 = puVar17[3];
            *puVar12 = *puVar17;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            *puVar17 = *puVar11;
            puVar17[1] = puVar17[5];
            puVar17[2] = puVar17[6];
            puVar17[3] = puVar17[7];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar11 = *puVar12;
            puVar17[5] = uVar3;
            puVar17[6] = uVar5;
            puVar17[7] = uVar7;
            iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar11);
            if (iVar10 != 0) {
              uVar3 = puVar17[5];
              uVar5 = puVar17[6];
              uVar7 = puVar17[7];
              *puVar12 = *puVar11;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
              uVar3 = puVar14[1];
              uVar5 = puVar14[2];
              uVar7 = puVar14[3];
              *puVar11 = *puVar14;
              puVar17[5] = uVar3;
              puVar17[6] = uVar5;
              puVar17[7] = uVar7;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar14 = *puVar12;
              puVar14[1] = uVar3;
              puVar14[2] = uVar5;
              puVar14[3] = uVar7;
            }
          }
          else {
            uVar3 = puVar17[1];
            uVar5 = puVar17[2];
            uVar7 = puVar17[3];
            *puVar12 = *puVar17;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
            uVar3 = puVar14[1];
            uVar5 = puVar14[2];
            uVar7 = puVar14[3];
            *puVar17 = *puVar14;
            puVar17[1] = uVar3;
            puVar17[2] = uVar5;
            puVar17[3] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar12;
            puVar14[1] = uVar3;
            puVar14[2] = uVar5;
            puVar14[3] = uVar7;
          }
        }
        puVar12 = *(undefined4 **)(unaff_r7 + 8);
        iVar10 = (*(code *)*unaff_r9)(puVar12,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar10 != 0) {
          puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
          puVar15 = (undefined4 *)(unaff_r7 + 0x30);
          uVar3 = puVar14[1];
          uVar5 = puVar14[2];
          uVar7 = puVar14[3];
          *puVar15 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          uVar3 = *puVar12;
          uVar5 = puVar12[1];
          uVar7 = puVar12[2];
          uVar9 = puVar12[3];
          *(undefined4 **)(unaff_r7 + 4) = puVar12;
          puVar12 = *(undefined4 **)(unaff_r7 + 0x1c);
          *puVar12 = uVar3;
          puVar12[1] = uVar5;
          puVar12[2] = uVar7;
          puVar12[3] = uVar9;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar12 = *(undefined4 **)(unaff_r7 + 4);
          *puVar12 = *puVar15;
          puVar12[1] = uVar3;
          puVar12[2] = uVar5;
          puVar12[3] = uVar7;
          puVar12 = *(undefined4 **)(unaff_r7 + 0x1c);
          iVar10 = (*(code *)*unaff_r9)(puVar12,puVar11);
          if (iVar10 != 0) {
            uVar3 = puVar17[5];
            uVar5 = puVar17[6];
            uVar7 = puVar17[7];
            *puVar15 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            uVar3 = puVar12[1];
            uVar5 = puVar12[2];
            uVar7 = puVar12[3];
            *puVar11 = *puVar12;
            puVar17[5] = uVar3;
            puVar17[6] = uVar5;
            puVar17[7] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar15;
            puVar12[1] = uVar3;
            puVar12[2] = uVar5;
            puVar12[3] = uVar7;
            iVar10 = (*(code *)*unaff_r9)(puVar11,puVar17);
            if (iVar10 != 0) {
              uVar3 = puVar17[1];
              uVar5 = puVar17[2];
              uVar7 = puVar17[3];
              *puVar15 = *puVar17;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar17 = *puVar11;
              puVar17[1] = puVar17[5];
              puVar17[2] = puVar17[6];
              puVar17[3] = puVar17[7];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar11 = *puVar15;
              puVar17[5] = uVar3;
              puVar17[6] = uVar5;
              puVar17[7] = uVar7;
            }
          }
        }
        puVar12 = *(undefined4 **)(unaff_r7 + 0x10);
        iVar10 = (*(code *)*unaff_r9)(puVar12,*(undefined4 *)(unaff_r7 + 8));
        unaff_r8 = puVar13;
        if (iVar10 == 0) goto code_r0x0c5af5c0;
        puVar14 = *(undefined4 **)(unaff_r7 + 8);
        uVar3 = puVar14[1];
        uVar5 = puVar14[2];
        uVar7 = puVar14[3];
        *(undefined4 *)(unaff_r7 + 0x30) = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
        uVar3 = puVar12[1];
        uVar5 = puVar12[2];
        uVar7 = puVar12[3];
        puVar14 = *(undefined4 **)(unaff_r7 + 8);
        *puVar14 = *puVar12;
        puVar14[1] = uVar3;
        puVar14[2] = uVar5;
        puVar14[3] = uVar7;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *(undefined4 *)(unaff_r7 + 0x30);
        puVar12[1] = uVar3;
        puVar12[2] = uVar5;
        puVar12[3] = uVar7;
        puVar12 = *(undefined4 **)(unaff_r7 + 8);
        iVar10 = (*(code *)*unaff_r9)(puVar12,*(undefined4 *)(unaff_r7 + 0x1c));
        break;
      default:
        unaff_r10 = 1;
        unaff_r8 = puVar13;
        puVar15 = puVar17;
LAB_0c5af96c:
        puVar13 = puVar15 + 4;
        iVar10 = (*(code *)*unaff_r9)(puVar13,puVar15);
        puVar11 = puVar15 + 8;
        if (iVar10 == 0) {
          iVar10 = (*(code *)*unaff_r9)(puVar11);
          if (iVar10 != 0) {
            puVar12 = (undefined4 *)(unaff_r7 + 0x30);
            uVar3 = puVar15[5];
            uVar5 = puVar15[6];
            uVar7 = puVar15[7];
            *puVar12 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            *puVar13 = *puVar11;
            puVar15[5] = puVar15[9];
            puVar15[6] = puVar15[10];
            puVar15[7] = puVar15[0xb];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar11 = *puVar12;
            puVar15[9] = uVar3;
            puVar15[10] = uVar5;
            puVar15[0xb] = uVar7;
            iVar10 = (*(code *)*unaff_r9)(puVar13,puVar15);
            if (iVar10 != 0) {
              uVar3 = puVar15[1];
              uVar5 = puVar15[2];
              uVar7 = puVar15[3];
              *puVar12 = *puVar15;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar15 = *puVar13;
              puVar15[1] = puVar15[5];
              puVar15[2] = puVar15[6];
              puVar15[3] = puVar15[7];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar13 = *puVar12;
              puVar15[5] = uVar3;
              puVar15[6] = uVar5;
              puVar15[7] = uVar7;
            }
          }
        }
        else {
          iVar10 = (*(code *)*unaff_r9)(puVar11,puVar13);
          puVar12 = (undefined4 *)(unaff_r7 + 0x30);
          if (iVar10 == 0) {
            uVar3 = puVar15[1];
            uVar5 = puVar15[2];
            uVar7 = puVar15[3];
            *puVar12 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            *puVar15 = *puVar13;
            puVar15[1] = puVar15[5];
            puVar15[2] = puVar15[6];
            puVar15[3] = puVar15[7];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar12;
            puVar15[5] = uVar3;
            puVar15[6] = uVar5;
            puVar15[7] = uVar7;
            iVar10 = (*(code *)*unaff_r9)(puVar11,puVar13);
            if (iVar10 != 0) {
              uVar3 = puVar15[5];
              uVar5 = puVar15[6];
              uVar7 = puVar15[7];
              *puVar12 = *puVar13;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *puVar13 = *puVar11;
              puVar15[5] = puVar15[9];
              puVar15[6] = puVar15[10];
              puVar15[7] = puVar15[0xb];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar11 = *puVar12;
              puVar15[9] = uVar3;
              puVar15[10] = uVar5;
              puVar15[0xb] = uVar7;
            }
          }
          else {
            uVar3 = puVar15[1];
            uVar5 = puVar15[2];
            uVar7 = puVar15[3];
            *puVar12 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            *puVar15 = *puVar11;
            puVar15[1] = puVar15[9];
            puVar15[2] = puVar15[10];
            puVar15[3] = puVar15[0xb];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar11 = *puVar12;
            puVar15[9] = uVar3;
            puVar15[10] = uVar5;
            puVar15[0xb] = uVar7;
          }
        }
        puVar13 = puVar15 + 0xc;
        if (puVar13 != *(undefined4 **)(unaff_r7 + 0x1c)) {
          iVar10 = 0;
          do {
            iVar6 = (*(code *)*unaff_r9)(puVar13,puVar13 + -4);
            if (iVar6 != 0) {
              uVar3 = puVar13[1];
              uVar5 = puVar13[2];
              uVar7 = puVar13[3];
              *(undefined4 *)(unaff_r7 + 0x30) = *puVar13;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
              *(undefined4 **)(unaff_r7 + 0x10) = puVar13;
              puVar11 = puVar13 + -4;
              do {
                puVar12 = puVar11;
                uVar3 = puVar12[1];
                uVar5 = puVar12[2];
                uVar7 = puVar12[3];
                *puVar13 = *puVar12;
                puVar13[1] = uVar3;
                puVar13[2] = uVar5;
                puVar13[3] = uVar7;
                if (puVar15 == puVar12) break;
                iVar6 = (*(code *)*unaff_r9)(unaff_r7 + 0x30,puVar12 + -4);
                puVar11 = puVar12 + -4;
                puVar13 = puVar12;
              } while (iVar6 != 0);
              iVar10 = iVar10 + 1;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
              puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
              *puVar12 = *(undefined4 *)(unaff_r7 + 0x30);
              puVar12[1] = uVar3;
              puVar12[2] = uVar5;
              puVar12[3] = uVar7;
              if (iVar10 == 8) goto code_r0x0c5afdcc;
            }
            puVar13 = puVar13 + 4;
            if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) break;
          } while( true );
        }
        goto code_r0x0c5af5c0;
      }
      unaff_r8 = puVar13;
      if (iVar10 != 0) {
        puVar15 = (undefined4 *)(unaff_r7 + 0x30);
        puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar14[1];
        uVar5 = puVar14[2];
        uVar7 = puVar14[3];
        *puVar15 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
        *(undefined4 **)(unaff_r7 + 0x10) = puVar12;
        uVar3 = puVar12[1];
        uVar5 = puVar12[2];
        uVar7 = puVar12[3];
        puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
        *puVar14 = *puVar12;
        puVar14[1] = uVar3;
        puVar14[2] = uVar5;
        puVar14[3] = uVar7;
        puVar12 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar15;
        puVar12[1] = uVar3;
        puVar12[2] = uVar5;
        puVar12[3] = uVar7;
        puVar12 = *(undefined4 **)(unaff_r7 + 0x1c);
        iVar10 = (*(code *)*unaff_r9)(puVar12,puVar11);
        if (iVar10 != 0) {
          uVar3 = puVar11[1];
          uVar5 = puVar11[2];
          uVar7 = puVar11[3];
          *puVar15 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          uVar3 = *puVar12;
          uVar5 = puVar12[1];
          uVar7 = puVar12[2];
          uVar9 = puVar12[3];
code_r0x0c5af590:
          puVar14 = (undefined4 *)(unaff_r7 + 0x30);
          *puVar11 = uVar3;
          puVar11[1] = uVar5;
          puVar11[2] = uVar7;
          puVar11[3] = uVar9;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar14;
          puVar12[1] = uVar3;
          puVar12[2] = uVar5;
          puVar12[3] = uVar7;
          iVar10 = (*(code *)*unaff_r9)(puVar11,puVar17);
          unaff_r8 = puVar13;
          if (iVar10 != 0) {
            uVar3 = puVar17[1];
            uVar5 = puVar17[2];
            uVar7 = puVar17[3];
            *puVar14 = *puVar17;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            uVar3 = puVar11[1];
            uVar5 = puVar11[2];
            uVar7 = puVar11[3];
            *puVar17 = *puVar11;
            puVar17[1] = uVar3;
            puVar17[2] = uVar5;
            puVar17[3] = uVar7;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar11 = *puVar14;
            puVar11[1] = uVar3;
            puVar11[2] = uVar5;
            puVar11[3] = uVar7;
          }
        }
      }
      goto code_r0x0c5af5c0;
    }
    iVar10 = (*pcVar4)(puVar13 + -4,puVar13);
    if (iVar10 != 0) {
      pcVar4 = (code *)*unaff_r9;
      goto LAB_0c5aead2;
    }
    puVar12 = (undefined4 *)(unaff_r7 + 0x20);
    uVar3 = puVar13[1];
    uVar5 = puVar13[2];
    uVar7 = puVar13[3];
    pcVar4 = (code *)*unaff_r9;
    *puVar12 = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar7;
    iVar10 = (*pcVar4)(puVar12,*(undefined4 *)(unaff_r7 + 0x10));
    puVar11 = puVar13;
    if (iVar10 == 0) {
      do {
        puVar14 = puVar11;
        puVar11 = puVar14 + 4;
        if (*(undefined4 **)(unaff_r7 + 0x1c) <= puVar11) goto FUN_0c5af04e;
        iVar10 = (*(code *)*unaff_r9)(puVar12,puVar11);
      } while (iVar10 == 0);
LAB_0c5af18e:
      puVar17 = *(undefined4 **)(unaff_r7 + 0x1c);
      do {
        puVar17 = puVar17 + -4;
        iVar10 = (*(code *)*unaff_r9)(puVar12,puVar17);
      } while (iVar10 != 0);
      if (puVar11 < puVar17) {
        do {
          uVar3 = puVar11[1];
          uVar5 = puVar11[2];
          uVar7 = puVar11[3];
          *(undefined4 *)(unaff_r7 + 0x30) = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
          uVar3 = puVar17[1];
          uVar5 = puVar17[2];
          uVar7 = puVar17[3];
          *puVar11 = *puVar17;
          puVar11[1] = uVar3;
          puVar11[2] = uVar5;
          puVar11[3] = uVar7;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar17 = *(undefined4 *)(unaff_r7 + 0x30);
          puVar17[1] = uVar3;
          puVar17[2] = uVar5;
          puVar17[3] = uVar7;
          do {
            puVar14 = puVar11;
            puVar11 = puVar14 + 4;
            iVar10 = (*(code *)*unaff_r9)(puVar12,puVar11);
          } while (iVar10 == 0);
          do {
            puVar17 = puVar17 + -4;
            iVar10 = (*(code *)*unaff_r9)(puVar12,puVar17);
          } while (iVar10 != 0);
        } while (puVar11 < puVar17);
      }
    }
    else {
      do {
        puVar14 = puVar11;
        puVar11 = puVar14 + 4;
        iVar10 = (*(code *)*unaff_r9)(puVar12,puVar11);
      } while (iVar10 == 0);
      if (puVar11 < *(undefined4 **)(unaff_r7 + 0x1c)) goto LAB_0c5af18e;
    }
FUN_0c5af04e:
    if (puVar14 != puVar13) {
      uVar3 = puVar11[-3];
      uVar5 = puVar11[-2];
      uVar7 = puVar11[-1];
      *puVar13 = puVar11[-4];
      puVar13[1] = uVar3;
      puVar13[2] = uVar5;
      puVar13[3] = uVar7;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar11[-4] = *puVar12;
    puVar11[-3] = uVar3;
    puVar11[-2] = uVar5;
    puVar11[-1] = uVar7;
    puVar13 = puVar11;
  } while( true );
LAB_0c5aeb14:
  iVar10 = (*(code *)*unaff_r9)(puVar11,puVar11 + -4);
  if (iVar10 != 0) {
    uVar3 = puVar11[1];
    uVar5 = puVar11[2];
    uVar7 = puVar11[3];
    *puVar12 = *puVar11;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
    puVar14 = puVar11 + -4;
    do {
      puVar17 = puVar14;
      puVar17[4] = *puVar17;
      puVar17[5] = puVar17[1];
      puVar17[6] = puVar17[2];
      puVar17[7] = puVar17[3];
      if (puVar17 == puVar13) break;
      iVar10 = (*(code *)*unaff_r9)(puVar12,puVar17 + -4);
      puVar14 = puVar17 + -4;
    } while (iVar10 != 0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar17 = *puVar12;
    puVar17[1] = uVar3;
    puVar17[2] = uVar5;
    puVar17[3] = uVar7;
  }
  puVar11 = puVar11 + 4;
  if (puVar11 == *(undefined4 **)(unaff_r7 + 0x1c)) {
    return;
  }
  goto LAB_0c5aeb14;
LAB_0c5aebe0:
  for (; *(int *)(unaff_r7 + 0x10) < iVar8 >> 4; iVar8 = iVar8 + -0x10) {
  }
  iVar10 = (iVar8 >> 4) * 2;
  iVar6 = iVar10 + 1;
  puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar6 * 0x10);
  iVar10 = iVar10 + 2;
  if (iVar10 < *(int *)(unaff_r7 + 0x14)) {
    iVar1 = (*(code *)*unaff_r9)(puVar13,puVar13 + 4);
    puVar11 = puVar13 + 4;
    if (iVar1 == 0) goto LAB_0c5af16a;
  }
  else {
LAB_0c5af16a:
    puVar11 = puVar13;
    iVar10 = iVar6;
  }
  puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar8);
  iVar6 = (*(code *)*unaff_r9)(puVar11,puVar13);
  if (iVar6 == 0) {
    uVar3 = puVar13[1];
    uVar5 = puVar13[2];
    uVar7 = puVar13[3];
    *(undefined4 *)(unaff_r7 + 0x30) = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
    do {
      puVar12 = puVar11;
      iVar1 = iVar10 * 2 + 1;
      puVar14 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar1 * 0x10);
      uVar3 = puVar12[1];
      uVar5 = puVar12[2];
      uVar7 = puVar12[3];
      *puVar13 = *puVar12;
      puVar13[1] = uVar3;
      puVar13[2] = uVar5;
      puVar13[3] = uVar7;
      iVar6 = iVar10 * 2 + 2;
      if (*(int *)(unaff_r7 + 0x10) < iVar10) break;
      if ((*(int *)(unaff_r7 + 0x14) <= iVar6) ||
         (iVar2 = (*(code *)*unaff_r9)(puVar14,puVar14 + 4), iVar10 = iVar6, puVar11 = puVar14 + 4,
         iVar2 == 0)) {
        iVar10 = iVar1;
        puVar11 = puVar14;
      }
      iVar6 = (*(code *)*unaff_r9)(puVar11,unaff_r7 + 0x30);
      puVar13 = puVar12;
    } while (iVar6 == 0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar12 = *(undefined4 *)(unaff_r7 + 0x30);
    puVar12[1] = uVar3;
    puVar12[2] = uVar5;
    puVar12[3] = uVar7;
  }
  iVar8 = iVar8 + -0x10;
  if (iVar8 == -0x10) {
    puVar11 = *(undefined4 **)(unaff_r7 + 0x18);
    puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
    iVar6 = *(int *)(unaff_r7 + 0xc);
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x20;
    iVar10 = *(int *)(unaff_r7 + 0x14);
    do {
      iVar8 = 0;
      puVar12 = *(undefined4 **)(unaff_r7 + 0x1c);
      *(int *)(unaff_r7 + 0x18) = iVar6 >> 1;
      uVar3 = puVar11[1];
      uVar5 = puVar11[2];
      uVar7 = puVar11[3];
      *puVar12 = *puVar11;
      puVar12[1] = uVar3;
      puVar12[2] = uVar5;
      puVar12[3] = uVar7;
      puVar12 = puVar11;
      do {
        iVar6 = iVar8 * 2;
        iVar1 = iVar8 + 1;
        iVar8 = iVar6 + 2;
        puVar17 = puVar12 + iVar1 * 4;
        puVar14 = puVar17 + 4;
        if (iVar8 < iVar10) {
          *(undefined4 **)(unaff_r7 + 0x14) = puVar17;
          pcVar4 = (code *)*unaff_r9;
          *(int *)(unaff_r7 + 0x10) = iVar6;
          iVar1 = (*pcVar4)(puVar17,puVar14);
          iVar6 = *(int *)(unaff_r7 + 0x10);
          puVar17 = *(undefined4 **)(unaff_r7 + 0x14);
          if (iVar1 == 0) goto LAB_0c5afaf6;
        }
        else {
LAB_0c5afaf6:
          iVar8 = iVar6 + 1;
          puVar14 = puVar17;
        }
        uVar3 = puVar14[1];
        uVar5 = puVar14[2];
        uVar7 = puVar14[3];
        *puVar12 = *puVar14;
        puVar12[1] = uVar3;
        puVar12[2] = uVar5;
        puVar12[3] = uVar7;
        puVar12 = puVar14;
      } while (iVar8 <= *(int *)(unaff_r7 + 0x18));
      puVar12 = puVar13 + -4;
      if (puVar14 == puVar12) {
        puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar14[1];
        uVar5 = puVar14[2];
        uVar7 = puVar14[3];
        *puVar12 = *puVar14;
        puVar13[-3] = uVar3;
        puVar13[-2] = uVar5;
        puVar13[-1] = uVar7;
      }
      else {
        uVar3 = puVar13[-3];
        uVar5 = puVar13[-2];
        uVar7 = puVar13[-1];
        *puVar14 = *puVar12;
        puVar14[1] = uVar3;
        puVar14[2] = uVar5;
        puVar14[3] = uVar7;
        iVar6 = (int)puVar14 + (0x10 - (int)puVar11);
        puVar17 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar17[1];
        uVar5 = puVar17[2];
        uVar7 = puVar17[3];
        *puVar12 = *puVar17;
        puVar13[-3] = uVar3;
        puVar13[-2] = uVar5;
        puVar13[-1] = uVar7;
        if (0x10 < iVar6) {
          iVar6 = (iVar6 >> 4) + -2 >> 1;
          iVar8 = (*(code *)*unaff_r9)(puVar11 + iVar6 * 4,puVar14);
          if (iVar8 != 0) {
            uVar3 = puVar14[1];
            uVar5 = puVar14[2];
            uVar7 = puVar14[3];
            *(undefined4 *)(unaff_r7 + 0x30) = *puVar14;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
            puVar13 = puVar11 + iVar6 * 4;
            do {
              puVar17 = puVar13;
              uVar3 = puVar17[1];
              uVar5 = puVar17[2];
              uVar7 = puVar17[3];
              *puVar14 = *puVar17;
              puVar14[1] = uVar3;
              puVar14[2] = uVar5;
              puVar14[3] = uVar7;
              if (iVar6 == 0) break;
              iVar6 = (iVar6 + -1) / 2;
              pcVar4 = (code *)*unaff_r9;
              *(undefined4 **)(unaff_r7 + 0x18) = puVar11 + iVar6 * 4;
              iVar8 = (*pcVar4)(puVar11 + iVar6 * 4,unaff_r7 + 0x30);
              puVar14 = puVar17;
              puVar13 = *(undefined4 **)(unaff_r7 + 0x18);
            } while (iVar8 != 0);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar17 = *(undefined4 *)(unaff_r7 + 0x30);
            puVar17[1] = uVar3;
            puVar17[2] = uVar5;
            puVar17[3] = uVar7;
          }
        }
      }
      if (iVar10 + -1 == 1) {
        return;
      }
      iVar6 = iVar10 + -3;
      iVar10 = iVar10 + -1;
      puVar13 = puVar12;
    } while( true );
  }
  goto LAB_0c5aebe0;
code_r0x0c5afdcc:
  if (*(undefined4 **)(unaff_r7 + 0x1c) == puVar13 + 4) goto code_r0x0c5af5c0;
  puVar13 = puVar15;
  if (unaff_r10 == 0) {
LAB_0c5af0f4:
    FUN_0c5ae518(unaff_r8,*(undefined4 *)(unaff_r7 + 0xc));
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    puVar13 = puVar15;
  }
  goto LAB_0c5ae52e;
}


