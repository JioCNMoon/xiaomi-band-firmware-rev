// FUN_0c5af938 @ 0xc5af938  (thumb)

void FUN_0c5af938(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint unaff_r10;
  undefined4 *puVar16;
  undefined4 *unaff_r11;
  bool bVar17;
  
code_r0x0c5af938:
  iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),unaff_r11);
  puVar13 = unaff_r8;
  if (iVar3 == 0) goto FUN_0c5af5c0;
LAB_0c5af94c:
  puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
  uVar4 = unaff_r11[1];
  uVar6 = unaff_r11[2];
  uVar11 = unaff_r11[3];
  *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
  uVar4 = puVar13[1];
  uVar6 = puVar13[2];
  uVar11 = puVar13[3];
  *unaff_r11 = *puVar13;
  unaff_r11[1] = uVar4;
  unaff_r11[2] = uVar6;
  unaff_r11[3] = uVar11;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
  uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
  *puVar13 = *(undefined4 *)(unaff_r7 + 0x30);
  puVar13[1] = uVar4;
  puVar13[2] = uVar6;
  puVar13[3] = uVar11;
  puVar13 = unaff_r8;
FUN_0c5af5c0:
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
  unaff_r8 = puVar13;
  if (unaff_r10 != 0) {
    return;
  }
LAB_0c5ae52e:
  do {
    iVar7 = *(int *)(unaff_r7 + 0x1c) - (int)unaff_r8;
    iVar3 = iVar7 >> 4;
    switch(iVar3) {
    case 0:
    case 1:
      return;
    case 2:
      iVar7 = *(int *)(unaff_r7 + 0x1c);
      puVar13 = (undefined4 *)(iVar7 + -0x10);
      iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
      if (iVar3 == 0) {
        return;
      }
      uVar4 = unaff_r8[1];
      uVar6 = unaff_r8[2];
      uVar11 = unaff_r8[3];
      *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      uVar4 = *(undefined4 *)(iVar7 + -0xc);
      uVar6 = *(undefined4 *)(iVar7 + -8);
      uVar11 = *(undefined4 *)(iVar7 + -4);
      *unaff_r8 = *puVar13;
      unaff_r8[1] = uVar4;
      unaff_r8[2] = uVar6;
      unaff_r8[3] = uVar11;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *(undefined4 *)(unaff_r7 + 0x30);
      *(undefined4 *)(iVar7 + -0xc) = uVar4;
      *(undefined4 *)(iVar7 + -8) = uVar6;
      *(undefined4 *)(iVar7 + -4) = uVar11;
      return;
    case 3:
      iVar7 = *(int *)(unaff_r7 + 0x1c);
      puVar13 = unaff_r8 + 4;
      puVar12 = (undefined4 *)(iVar7 + -0x10);
      iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
      if (iVar3 != 0) {
        iVar3 = (*(code *)*unaff_r9)(puVar12,puVar13);
        if (iVar3 != 0) {
          uVar4 = unaff_r8[1];
          uVar6 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = *(undefined4 *)(iVar7 + -0xc);
          uVar6 = *(undefined4 *)(iVar7 + -8);
          uVar11 = *(undefined4 *)(iVar7 + -4);
          *unaff_r8 = *puVar12;
          unaff_r8[1] = uVar4;
          unaff_r8[2] = uVar6;
          unaff_r8[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *(undefined4 *)(unaff_r7 + 0x30);
          *(undefined4 *)(iVar7 + -0xc) = uVar4;
          *(undefined4 *)(iVar7 + -8) = uVar6;
          *(undefined4 *)(iVar7 + -4) = uVar11;
          return;
        }
        uVar4 = unaff_r8[1];
        uVar6 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        puVar14 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar14 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r8 = *puVar13;
        unaff_r8[1] = unaff_r8[5];
        unaff_r8[2] = unaff_r8[6];
        unaff_r8[3] = unaff_r8[7];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar14;
        unaff_r8[5] = uVar4;
        unaff_r8[6] = uVar6;
        unaff_r8[7] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar12,puVar13);
        if (iVar3 == 0) {
          return;
        }
        uVar4 = unaff_r8[5];
        uVar6 = unaff_r8[6];
        uVar11 = unaff_r8[7];
        *puVar14 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = *(undefined4 *)(iVar7 + -0xc);
        uVar6 = *(undefined4 *)(iVar7 + -8);
        uVar11 = *(undefined4 *)(iVar7 + -4);
        *puVar13 = *puVar12;
        unaff_r8[5] = uVar4;
        unaff_r8[6] = uVar6;
        unaff_r8[7] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar14;
        *(undefined4 *)(iVar7 + -0xc) = uVar4;
        *(undefined4 *)(iVar7 + -8) = uVar6;
        *(undefined4 *)(iVar7 + -4) = uVar11;
        return;
      }
      iVar3 = (*(code *)*unaff_r9)(puVar12);
      if (iVar3 == 0) {
        return;
      }
      uVar4 = unaff_r8[5];
      uVar6 = unaff_r8[6];
      uVar11 = unaff_r8[7];
      puVar14 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar14 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      uVar4 = *(undefined4 *)(iVar7 + -0xc);
      uVar6 = *(undefined4 *)(iVar7 + -8);
      uVar11 = *(undefined4 *)(iVar7 + -4);
      *puVar13 = *puVar12;
      unaff_r8[5] = uVar4;
      unaff_r8[6] = uVar6;
      unaff_r8[7] = uVar11;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar12 = *puVar14;
      *(undefined4 *)(iVar7 + -0xc) = uVar4;
      *(undefined4 *)(iVar7 + -8) = uVar6;
      *(undefined4 *)(iVar7 + -4) = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
      if (iVar3 == 0) {
        return;
      }
      uVar4 = unaff_r8[1];
      uVar6 = unaff_r8[2];
      uVar11 = unaff_r8[3];
      *puVar14 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *unaff_r8 = *puVar13;
      unaff_r8[1] = unaff_r8[5];
      unaff_r8[2] = unaff_r8[6];
      unaff_r8[3] = unaff_r8[7];
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *puVar14;
      unaff_r8[5] = uVar4;
      unaff_r8[6] = uVar6;
      unaff_r8[7] = uVar11;
      return;
    case 4:
      iVar7 = *(int *)(unaff_r7 + 0x1c);
      puVar12 = unaff_r8 + 4;
      puVar14 = (undefined4 *)(iVar7 + -0x10);
      iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
      puVar13 = unaff_r8 + 8;
      if (iVar3 == 0) {
        iVar3 = (*(code *)*unaff_r9)(puVar13);
        if (iVar3 != 0) {
          puVar16 = (undefined4 *)(unaff_r7 + 0x30);
          uVar4 = unaff_r8[5];
          uVar6 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar16 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar12 = *puVar13;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar16;
          unaff_r8[9] = uVar4;
          unaff_r8[10] = uVar6;
          unaff_r8[0xb] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[1];
            uVar6 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar16 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r8 = *puVar12;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar16;
            unaff_r8[5] = uVar4;
            unaff_r8[6] = uVar6;
            unaff_r8[7] = uVar11;
          }
        }
      }
      else {
        iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
        puVar16 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar3 == 0) {
          uVar4 = unaff_r8[1];
          uVar6 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar16 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar12;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar16;
          unaff_r8[5] = uVar4;
          unaff_r8[6] = uVar6;
          unaff_r8[7] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[5];
            uVar6 = unaff_r8[6];
            uVar11 = unaff_r8[7];
            *puVar16 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *puVar12 = *puVar13;
            unaff_r8[5] = unaff_r8[9];
            unaff_r8[6] = unaff_r8[10];
            unaff_r8[7] = unaff_r8[0xb];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar16;
            unaff_r8[9] = uVar4;
            unaff_r8[10] = uVar6;
            unaff_r8[0xb] = uVar11;
          }
        }
        else {
          uVar4 = unaff_r8[1];
          uVar6 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar16 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar13;
          unaff_r8[1] = unaff_r8[9];
          unaff_r8[2] = unaff_r8[10];
          unaff_r8[3] = unaff_r8[0xb];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar16;
          unaff_r8[9] = uVar4;
          unaff_r8[10] = uVar6;
          unaff_r8[0xb] = uVar11;
        }
      }
      iVar3 = (*(code *)*unaff_r9)(puVar14,puVar13);
      if (iVar3 == 0) {
        return;
      }
      uVar4 = unaff_r8[9];
      uVar6 = unaff_r8[10];
      uVar11 = unaff_r8[0xb];
      puVar16 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar16 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      uVar4 = *(undefined4 *)(iVar7 + -0xc);
      uVar6 = *(undefined4 *)(iVar7 + -8);
      uVar11 = *(undefined4 *)(iVar7 + -4);
      *puVar13 = *puVar14;
      unaff_r8[9] = uVar4;
      unaff_r8[10] = uVar6;
      unaff_r8[0xb] = uVar11;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar14 = *puVar16;
      *(undefined4 *)(iVar7 + -0xc) = uVar4;
      *(undefined4 *)(iVar7 + -8) = uVar6;
      *(undefined4 *)(iVar7 + -4) = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
      if (iVar3 == 0) {
        return;
      }
      uVar4 = unaff_r8[5];
      uVar6 = unaff_r8[6];
      uVar11 = unaff_r8[7];
      *puVar16 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *puVar12 = *puVar13;
      unaff_r8[5] = unaff_r8[9];
      unaff_r8[6] = unaff_r8[10];
      unaff_r8[7] = unaff_r8[0xb];
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *puVar16;
      unaff_r8[9] = uVar4;
      unaff_r8[10] = uVar6;
      unaff_r8[0xb] = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
      if (iVar3 == 0) {
        return;
      }
      uVar4 = unaff_r8[1];
      uVar6 = unaff_r8[2];
      uVar11 = unaff_r8[3];
      *puVar16 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *unaff_r8 = *puVar12;
      unaff_r8[1] = unaff_r8[5];
      unaff_r8[2] = unaff_r8[6];
      unaff_r8[3] = unaff_r8[7];
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar12 = *puVar16;
      unaff_r8[5] = uVar4;
      unaff_r8[6] = uVar6;
      unaff_r8[7] = uVar11;
      return;
    case 5:
      iVar7 = *(int *)(unaff_r7 + 0x1c);
      puVar12 = unaff_r8 + 4;
      puVar16 = (undefined4 *)(iVar7 + -0x10);
      iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
      puVar13 = unaff_r8 + 8;
      puVar14 = unaff_r8 + 0xc;
      if (iVar3 == 0) {
        iVar3 = (*(code *)*unaff_r9)(puVar13);
        if (iVar3 != 0) {
          puVar15 = (undefined4 *)(unaff_r7 + 0x30);
          uVar4 = unaff_r8[5];
          uVar6 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar15 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar12 = *puVar13;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar15;
          unaff_r8[9] = uVar4;
          unaff_r8[10] = uVar6;
          unaff_r8[0xb] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[1];
            uVar6 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar15 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r8 = *puVar12;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar15;
            unaff_r8[5] = uVar4;
            unaff_r8[6] = uVar6;
            unaff_r8[7] = uVar11;
          }
        }
      }
      else {
        iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
        if (iVar3 == 0) {
          uVar4 = unaff_r8[1];
          uVar6 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          puVar15 = (undefined4 *)(unaff_r7 + 0x30);
          *puVar15 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar12;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar15;
          unaff_r8[5] = uVar4;
          unaff_r8[6] = uVar6;
          unaff_r8[7] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[5];
            uVar6 = unaff_r8[6];
            uVar11 = unaff_r8[7];
            *puVar15 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *puVar12 = *puVar13;
            unaff_r8[5] = unaff_r8[9];
            unaff_r8[6] = unaff_r8[10];
            unaff_r8[7] = unaff_r8[0xb];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar15;
            unaff_r8[9] = uVar4;
            unaff_r8[10] = uVar6;
            unaff_r8[0xb] = uVar11;
          }
        }
        else {
          uVar4 = unaff_r8[1];
          uVar6 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar13;
          unaff_r8[1] = unaff_r8[9];
          unaff_r8[2] = unaff_r8[10];
          unaff_r8[3] = unaff_r8[0xb];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *(undefined4 *)(unaff_r7 + 0x30);
          unaff_r8[9] = uVar4;
          unaff_r8[10] = uVar6;
          unaff_r8[0xb] = uVar11;
        }
      }
      iVar3 = (*(code *)*unaff_r9)(puVar14,puVar13);
      if (iVar3 != 0) {
        uVar4 = unaff_r8[9];
        uVar6 = unaff_r8[10];
        uVar11 = unaff_r8[0xb];
        puVar15 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar15 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar13 = *puVar14;
        unaff_r8[9] = unaff_r8[0xd];
        unaff_r8[10] = unaff_r8[0xe];
        unaff_r8[0xb] = unaff_r8[0xf];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar15;
        unaff_r8[0xd] = uVar4;
        unaff_r8[0xe] = uVar6;
        unaff_r8[0xf] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
        if (iVar3 != 0) {
          uVar4 = unaff_r8[5];
          uVar6 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar15 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar12 = *puVar13;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar15;
          unaff_r8[9] = uVar4;
          unaff_r8[10] = uVar6;
          unaff_r8[0xb] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[1];
            uVar6 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar15 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r8 = *puVar12;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar15;
            unaff_r8[5] = uVar4;
            unaff_r8[6] = uVar6;
            unaff_r8[7] = uVar11;
          }
        }
      }
      iVar3 = (*(code *)*unaff_r9)(puVar16,puVar14);
      if (iVar3 == 0) {
        return;
      }
      uVar4 = unaff_r8[0xd];
      uVar6 = unaff_r8[0xe];
      uVar11 = unaff_r8[0xf];
      puVar15 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar15 = *puVar14;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      uVar4 = *(undefined4 *)(iVar7 + -0xc);
      uVar6 = *(undefined4 *)(iVar7 + -8);
      uVar11 = *(undefined4 *)(iVar7 + -4);
      *puVar14 = *puVar16;
      unaff_r8[0xd] = uVar4;
      unaff_r8[0xe] = uVar6;
      unaff_r8[0xf] = uVar11;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar16 = *puVar15;
      *(undefined4 *)(iVar7 + -0xc) = uVar4;
      *(undefined4 *)(iVar7 + -8) = uVar6;
      *(undefined4 *)(iVar7 + -4) = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar14,puVar13);
      if (iVar3 == 0) {
        return;
      }
      uVar4 = unaff_r8[9];
      uVar6 = unaff_r8[10];
      uVar11 = unaff_r8[0xb];
      *puVar15 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *puVar13 = *puVar14;
      unaff_r8[9] = unaff_r8[0xd];
      unaff_r8[10] = unaff_r8[0xe];
      unaff_r8[0xb] = unaff_r8[0xf];
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar14 = *puVar15;
      unaff_r8[0xd] = uVar4;
      unaff_r8[0xe] = uVar6;
      unaff_r8[0xf] = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
      if (iVar3 == 0) {
        return;
      }
      uVar4 = unaff_r8[5];
      uVar6 = unaff_r8[6];
      uVar11 = unaff_r8[7];
      *puVar15 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *puVar12 = *puVar13;
      unaff_r8[5] = unaff_r8[9];
      unaff_r8[6] = unaff_r8[10];
      unaff_r8[7] = unaff_r8[0xb];
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *puVar15;
      unaff_r8[9] = uVar4;
      unaff_r8[10] = uVar6;
      unaff_r8[0xb] = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
      if (iVar3 == 0) {
        return;
      }
      uVar4 = unaff_r8[1];
      uVar6 = unaff_r8[2];
      uVar11 = unaff_r8[3];
      *puVar15 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *unaff_r8 = *puVar12;
      unaff_r8[1] = unaff_r8[5];
      unaff_r8[2] = unaff_r8[6];
      unaff_r8[3] = unaff_r8[7];
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar12 = *puVar15;
      unaff_r8[5] = uVar4;
      unaff_r8[6] = uVar6;
      unaff_r8[7] = uVar11;
      return;
    }
    if (iVar7 < 0x171) {
      if (*(int *)(unaff_r7 + 0x18) == 0) {
        if (unaff_r8 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          return;
        }
        puVar13 = unaff_r8 + 4;
        if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          return;
        }
        puVar12 = (undefined4 *)(unaff_r7 + 0x30);
        do {
          iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[5];
            uVar6 = unaff_r8[6];
            uVar11 = unaff_r8[7];
            *puVar12 = unaff_r8[4];
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            puVar14 = unaff_r8;
            do {
              puVar16 = puVar14;
              puVar16[4] = *puVar16;
              puVar16[5] = puVar16[1];
              puVar16[6] = puVar16[2];
              puVar16[7] = puVar16[3];
              iVar3 = (*(code *)*unaff_r9)(puVar12,puVar16 + -4);
              puVar14 = puVar16 + -4;
            } while (iVar3 != 0);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar16 = *puVar12;
            puVar16[1] = uVar4;
            puVar16[2] = uVar6;
            puVar16[3] = uVar11;
          }
          unaff_r8 = unaff_r8 + 4;
          puVar13 = puVar13 + 4;
        } while (puVar13 != *(undefined4 **)(unaff_r7 + 0x1c));
        return;
      }
      if (unaff_r8 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar13 = unaff_r8 + 4;
      if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar12 = (undefined4 *)(unaff_r7 + 0x30);
      break;
    }
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      if (unaff_r8 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      iVar7 = iVar3 + -2 >> 1;
      iVar8 = iVar7 << 4;
      *(int *)(unaff_r7 + 0x10) = iVar7;
      *(int *)(unaff_r7 + 0x14) = iVar3;
      *(undefined4 **)(unaff_r7 + 0x18) = unaff_r8;
      *(int *)(unaff_r7 + 0xc) = iVar3 + -2;
      goto LAB_0c5aebe0;
    }
    *(int *)(unaff_r7 + 8) = (iVar7 >> 5) << 4;
    puVar13 = unaff_r8 + (iVar7 >> 5) * 4;
    iVar3 = *(int *)(unaff_r7 + 0x1c) + -0x10;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
    pcVar5 = (code *)*unaff_r9;
    puVar12 = unaff_r8 + 4;
    *(undefined4 **)(unaff_r7 + 0xc) = puVar13;
    *(int *)(unaff_r7 + 0x10) = iVar3;
    if (iVar7 < 0x801) {
      puVar13 = *(undefined4 **)(unaff_r7 + 0xc);
      iVar3 = (*pcVar5)(unaff_r8,puVar13);
      if (iVar3 == 0) {
        puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
        iVar3 = (*(code *)*unaff_r9)(puVar14);
        if (iVar3 != 0) {
          uVar4 = unaff_r8[1];
          uVar6 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          puVar16 = (undefined4 *)(unaff_r7 + 0x30);
          *puVar16 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = puVar14[1];
          uVar6 = puVar14[2];
          uVar11 = puVar14[3];
          *unaff_r8 = *puVar14;
          unaff_r8[1] = uVar4;
          unaff_r8[2] = uVar6;
          unaff_r8[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar16;
          puVar14[1] = uVar4;
          puVar14[2] = uVar6;
          puVar14[3] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(unaff_r8,puVar13);
          if (iVar3 != 0) {
            uVar4 = puVar13[1];
            uVar6 = puVar13[2];
            uVar11 = puVar13[3];
            *puVar16 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            uVar4 = unaff_r8[1];
            uVar6 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar13 = *unaff_r8;
            puVar13[1] = uVar4;
            puVar13[2] = uVar6;
            puVar13[3] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *unaff_r8 = *puVar16;
            unaff_r8[1] = uVar4;
            unaff_r8[2] = uVar6;
            unaff_r8[3] = uVar11;
          }
        }
      }
      else {
        iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),unaff_r8);
        puVar13 = (undefined4 *)(unaff_r7 + 0x30);
        puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
        if (iVar3 == 0) {
          uVar4 = puVar14[1];
          uVar6 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar13 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = unaff_r8[1];
          uVar6 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar14 = *unaff_r8;
          puVar14[1] = uVar4;
          puVar14[2] = uVar6;
          puVar14[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *unaff_r8 = *puVar13;
          unaff_r8[1] = uVar4;
          unaff_r8[2] = uVar6;
          unaff_r8[3] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),unaff_r8);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[1];
            uVar6 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
            *puVar13 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            goto LAB_0c5aeaa8;
          }
        }
        else {
          uVar4 = puVar14[1];
          uVar6 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar13 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          puVar16 = *(undefined4 **)(unaff_r7 + 0x10);
          *(undefined4 **)(unaff_r7 + 0xc) = puVar16;
          uVar4 = puVar16[1];
          uVar6 = puVar16[2];
          uVar11 = puVar16[3];
          *puVar14 = *puVar16;
          puVar14[1] = uVar4;
          puVar14[2] = uVar6;
          puVar14[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
          *puVar14 = *puVar13;
          puVar14[1] = uVar4;
          puVar14[2] = uVar6;
          puVar14[3] = uVar11;
        }
      }
    }
    else {
      iVar7 = (*pcVar5)(puVar13,unaff_r8);
      if (iVar7 == 0) {
        iVar3 = (*(code *)*unaff_r9)(iVar3,puVar13);
        puVar13 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar3 != 0) {
          puVar16 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar4 = puVar16[1];
          uVar6 = puVar16[2];
          uVar11 = puVar16[3];
          *puVar13 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
          *(undefined4 **)(unaff_r7 + 4) = puVar14;
          uVar4 = puVar14[1];
          uVar6 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar16 = *puVar14;
          puVar16[1] = uVar4;
          puVar16[2] = uVar6;
          puVar16[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar14 = *(undefined4 **)(unaff_r7 + 4);
          *puVar14 = *puVar13;
          puVar14[1] = uVar4;
          puVar14[2] = uVar6;
          puVar14[3] = uVar11;
          puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
          iVar3 = (*(code *)*unaff_r9)(puVar14,unaff_r8);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[1];
            uVar6 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar13 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            uVar4 = puVar14[1];
            uVar6 = puVar14[2];
            uVar11 = puVar14[3];
            *unaff_r8 = *puVar14;
            unaff_r8[1] = uVar4;
            unaff_r8[2] = uVar6;
            unaff_r8[3] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar13;
            puVar14[1] = uVar4;
            puVar14[2] = uVar6;
            puVar14[3] = uVar11;
          }
        }
      }
      else {
        iVar3 = (*(code *)*unaff_r9)
                          (*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0xc));
        puVar13 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar3 == 0) {
          uVar4 = unaff_r8[1];
          uVar6 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar13 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar4 = puVar14[1];
          uVar6 = puVar14[2];
          uVar11 = puVar14[3];
          *unaff_r8 = *puVar14;
          unaff_r8[1] = uVar4;
          unaff_r8[2] = uVar6;
          unaff_r8[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar13;
          puVar14[1] = uVar4;
          puVar14[2] = uVar6;
          puVar14[3] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar14);
          if (iVar3 != 0) {
            puVar16 = *(undefined4 **)(unaff_r7 + 0xc);
            uVar4 = puVar16[1];
            uVar6 = puVar16[2];
            uVar11 = puVar16[3];
            *puVar13 = *puVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
            *(undefined4 **)(unaff_r7 + 4) = puVar14;
            uVar4 = puVar14[1];
            uVar6 = puVar14[2];
            uVar11 = puVar14[3];
            *puVar16 = *puVar14;
            puVar16[1] = uVar4;
            puVar16[2] = uVar6;
            puVar16[3] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            puVar14 = *(undefined4 **)(unaff_r7 + 4);
            *puVar14 = *puVar13;
            puVar14[1] = uVar4;
            puVar14[2] = uVar6;
            puVar14[3] = uVar11;
          }
        }
        else {
          uVar4 = unaff_r8[1];
          uVar6 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar13 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar4 = puVar14[1];
          uVar6 = puVar14[2];
          uVar11 = puVar14[3];
          *unaff_r8 = *puVar14;
          unaff_r8[1] = uVar4;
          unaff_r8[2] = uVar6;
          unaff_r8[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar13;
          puVar14[1] = uVar4;
          puVar14[2] = uVar6;
          puVar14[3] = uVar11;
        }
      }
      puVar13 = (undefined4 *)(unaff_r7 + 0x30);
      iVar7 = *(int *)(unaff_r7 + 0x1c);
      puVar16 = (undefined4 *)(*(int *)(unaff_r7 + 8) + -0x10 + (int)unaff_r8);
      puVar14 = (undefined4 *)(iVar7 + -0x20);
      iVar3 = (*(code *)*unaff_r9)(puVar16,puVar12);
      if (iVar3 == 0) {
        iVar3 = (*(code *)*unaff_r9)(puVar14);
        if (iVar3 != 0) {
          uVar4 = puVar16[1];
          uVar6 = puVar16[2];
          uVar11 = puVar16[3];
          *puVar13 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = *(undefined4 *)(iVar7 + -0x1c);
          uVar6 = *(undefined4 *)(iVar7 + -0x18);
          uVar11 = *(undefined4 *)(iVar7 + -0x14);
          *puVar16 = *puVar14;
          puVar16[1] = uVar4;
          puVar16[2] = uVar6;
          puVar16[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar13;
          *(undefined4 *)(iVar7 + -0x1c) = uVar4;
          *(undefined4 *)(iVar7 + -0x18) = uVar6;
          *(undefined4 *)(iVar7 + -0x14) = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar16,puVar12);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[5];
            uVar6 = unaff_r8[6];
            uVar11 = unaff_r8[7];
            *puVar13 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            uVar4 = puVar16[1];
            uVar6 = puVar16[2];
            uVar11 = puVar16[3];
            *puVar12 = *puVar16;
            unaff_r8[5] = uVar4;
            unaff_r8[6] = uVar6;
            unaff_r8[7] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar16 = *puVar13;
            puVar16[1] = uVar4;
            puVar16[2] = uVar6;
            puVar16[3] = uVar11;
          }
        }
      }
      else {
        iVar3 = (*(code *)*unaff_r9)(puVar14,puVar16);
        if (iVar3 == 0) {
          uVar4 = unaff_r8[5];
          uVar6 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar13 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = puVar16[1];
          uVar6 = puVar16[2];
          uVar11 = puVar16[3];
          *puVar12 = *puVar16;
          unaff_r8[5] = uVar4;
          unaff_r8[6] = uVar6;
          unaff_r8[7] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar16 = *puVar13;
          puVar16[1] = uVar4;
          puVar16[2] = uVar6;
          puVar16[3] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar14,puVar16);
          if (iVar3 != 0) {
            uVar4 = puVar16[1];
            uVar6 = puVar16[2];
            uVar11 = puVar16[3];
            *puVar13 = *puVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            uVar4 = *(undefined4 *)(iVar7 + -0x1c);
            uVar6 = *(undefined4 *)(iVar7 + -0x18);
            uVar11 = *(undefined4 *)(iVar7 + -0x14);
            *puVar16 = *puVar14;
            puVar16[1] = uVar4;
            puVar16[2] = uVar6;
            puVar16[3] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar13;
            *(undefined4 *)(iVar7 + -0x1c) = uVar4;
            *(undefined4 *)(iVar7 + -0x18) = uVar6;
            *(undefined4 *)(iVar7 + -0x14) = uVar11;
          }
        }
        else {
          uVar4 = unaff_r8[5];
          uVar6 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar13 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = *(undefined4 *)(iVar7 + -0x1c);
          uVar6 = *(undefined4 *)(iVar7 + -0x18);
          uVar11 = *(undefined4 *)(iVar7 + -0x14);
          *puVar12 = *puVar14;
          unaff_r8[5] = uVar4;
          unaff_r8[6] = uVar6;
          unaff_r8[7] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar13;
          *(undefined4 *)(iVar7 + -0x1c) = uVar4;
          *(undefined4 *)(iVar7 + -0x18) = uVar6;
          *(undefined4 *)(iVar7 + -0x14) = uVar11;
        }
      }
      iVar7 = *(int *)(unaff_r7 + 0x1c);
      puVar15 = (undefined4 *)(*(int *)(unaff_r7 + 8) + 0x10 + (int)unaff_r8);
      *(undefined4 **)(unaff_r7 + 4) = unaff_r8 + 8;
      puVar14 = (undefined4 *)(iVar7 + -0x30);
      pcVar5 = (code *)*unaff_r9;
      *(undefined4 **)(unaff_r7 + 8) = puVar14;
      iVar3 = (*pcVar5)(puVar15,unaff_r8 + 8);
      if (iVar3 == 0) {
        iVar3 = (*(code *)*unaff_r9)(puVar14);
        if (iVar3 != 0) {
          uVar4 = puVar15[1];
          uVar6 = puVar15[2];
          uVar11 = puVar15[3];
          *puVar13 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = *(undefined4 *)(iVar7 + -0x2c);
          uVar6 = *(undefined4 *)(iVar7 + -0x28);
          uVar11 = *(undefined4 *)(iVar7 + -0x24);
          *puVar15 = *puVar14;
          puVar15[1] = uVar4;
          puVar15[2] = uVar6;
          puVar15[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar13;
          *(undefined4 *)(iVar7 + -0x2c) = uVar4;
          *(undefined4 *)(iVar7 + -0x28) = uVar6;
          *(undefined4 *)(iVar7 + -0x24) = uVar11;
          puVar14 = *(undefined4 **)(unaff_r7 + 4);
          iVar3 = (*(code *)*unaff_r9)(puVar15,puVar14);
          if (iVar3 != 0) {
            uVar4 = puVar14[1];
            uVar6 = puVar14[2];
            uVar11 = puVar14[3];
            *puVar13 = *puVar14;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            uVar4 = puVar15[1];
            uVar6 = puVar15[2];
            uVar11 = puVar15[3];
            *puVar14 = *puVar15;
            puVar14[1] = uVar4;
            puVar14[2] = uVar6;
            puVar14[3] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar15 = *puVar13;
            puVar15[1] = uVar4;
            puVar15[2] = uVar6;
            puVar15[3] = uVar11;
          }
        }
      }
      else {
        iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 8),puVar15);
        puVar14 = *(undefined4 **)(unaff_r7 + 4);
        if (iVar3 == 0) {
          uVar4 = puVar14[1];
          uVar6 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar13 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = puVar15[1];
          uVar6 = puVar15[2];
          uVar11 = puVar15[3];
          *puVar14 = *puVar15;
          puVar14[1] = uVar4;
          puVar14[2] = uVar6;
          puVar14[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar13;
          puVar15[1] = uVar4;
          puVar15[2] = uVar6;
          puVar15[3] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 8),puVar15);
          if (iVar3 != 0) {
            uVar4 = puVar15[1];
            uVar6 = puVar15[2];
            uVar11 = puVar15[3];
            *puVar13 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            puVar14 = *(undefined4 **)(unaff_r7 + 8);
            uVar4 = puVar14[1];
            uVar6 = puVar14[2];
            uVar11 = puVar14[3];
            *puVar15 = *puVar14;
            puVar15[1] = uVar4;
            puVar15[2] = uVar6;
            puVar15[3] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar13;
            puVar14[1] = uVar4;
            puVar14[2] = uVar6;
            puVar14[3] = uVar11;
          }
        }
        else {
          uVar4 = puVar14[1];
          uVar6 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar13 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          puVar9 = *(undefined4 **)(unaff_r7 + 8);
          uVar4 = puVar9[1];
          uVar6 = puVar9[2];
          uVar11 = puVar9[3];
          *puVar14 = *puVar9;
          puVar14[1] = uVar4;
          puVar14[2] = uVar6;
          puVar14[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar14 = *(undefined4 **)(unaff_r7 + 8);
          *puVar14 = *puVar13;
          puVar14[1] = uVar4;
          puVar14[2] = uVar6;
          puVar14[3] = uVar11;
        }
      }
      puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
      iVar3 = (*(code *)*unaff_r9)(puVar14,puVar16);
      if (iVar3 == 0) {
        iVar3 = (*(code *)*unaff_r9)(puVar15,puVar14);
        if (iVar3 != 0) {
          uVar4 = puVar14[1];
          uVar6 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar13 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = puVar15[1];
          uVar6 = puVar15[2];
          uVar11 = puVar15[3];
          *puVar14 = *puVar15;
          puVar14[1] = uVar4;
          puVar14[2] = uVar6;
          puVar14[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar13;
          puVar15[1] = uVar4;
          puVar15[2] = uVar6;
          puVar15[3] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar14,puVar16);
          if (iVar3 != 0) {
            uVar4 = puVar16[1];
            uVar6 = puVar16[2];
            uVar11 = puVar16[3];
            *puVar13 = *puVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            uVar4 = puVar14[1];
            uVar6 = puVar14[2];
            uVar11 = puVar14[3];
            *puVar16 = *puVar14;
            puVar16[1] = uVar4;
            puVar16[2] = uVar6;
            puVar16[3] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar13;
            puVar14[1] = uVar4;
            puVar14[2] = uVar6;
            puVar14[3] = uVar11;
          }
        }
      }
      else {
        iVar3 = (*(code *)*unaff_r9)(puVar15,*(undefined4 *)(unaff_r7 + 0xc));
        if (iVar3 == 0) {
          uVar4 = puVar16[1];
          uVar6 = puVar16[2];
          uVar11 = puVar16[3];
          *puVar13 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar4 = puVar14[1];
          uVar6 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar16 = *puVar14;
          puVar16[1] = uVar4;
          puVar16[2] = uVar6;
          puVar16[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar13;
          puVar14[1] = uVar4;
          puVar14[2] = uVar6;
          puVar14[3] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar15,puVar14);
          if (iVar3 != 0) {
            puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
            uVar4 = puVar14[1];
            uVar6 = puVar14[2];
            uVar11 = puVar14[3];
            *puVar13 = *puVar14;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            uVar4 = puVar15[1];
            uVar6 = puVar15[2];
            uVar11 = puVar15[3];
            *puVar14 = *puVar15;
            puVar14[1] = uVar4;
            puVar14[2] = uVar6;
            puVar14[3] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar15 = *puVar13;
            puVar15[1] = uVar4;
            puVar15[2] = uVar6;
            puVar15[3] = uVar11;
          }
        }
        else {
          uVar4 = puVar16[1];
          uVar6 = puVar16[2];
          uVar11 = puVar16[3];
          *puVar13 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = puVar15[1];
          uVar6 = puVar15[2];
          uVar11 = puVar15[3];
          *puVar16 = *puVar15;
          puVar16[1] = uVar4;
          puVar16[2] = uVar6;
          puVar16[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar13;
          puVar15[1] = uVar4;
          puVar15[2] = uVar6;
          puVar15[3] = uVar11;
        }
      }
      uVar4 = unaff_r8[1];
      uVar6 = unaff_r8[2];
      uVar11 = unaff_r8[3];
      *puVar13 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
LAB_0c5aeaa8:
      uVar4 = puVar14[1];
      uVar6 = puVar14[2];
      uVar11 = puVar14[3];
      *unaff_r8 = *puVar14;
      unaff_r8[1] = uVar4;
      unaff_r8[2] = uVar6;
      unaff_r8[3] = uVar11;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar14 = *(undefined4 *)(unaff_r7 + 0x30);
      puVar14[1] = uVar4;
      puVar14[2] = uVar6;
      puVar14[3] = uVar11;
    }
    pcVar5 = (code *)*unaff_r9;
    if (*(int *)(unaff_r7 + 0x18) != 0) {
LAB_0c5aead2:
      uVar4 = unaff_r8[1];
      uVar6 = unaff_r8[2];
      uVar11 = unaff_r8[3];
      puVar14 = (undefined4 *)(unaff_r7 + 0x20);
      *puVar14 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar11;
      puVar13 = unaff_r8;
      while( true ) {
        *(undefined4 **)(unaff_r7 + 0xc) = puVar13;
        unaff_r11 = puVar13 + 4;
        iVar3 = (*pcVar5)(unaff_r11,puVar14);
        if (iVar3 == 0) break;
        pcVar5 = (code *)*unaff_r9;
        puVar13 = unaff_r11;
      }
      puVar15 = *(undefined4 **)(unaff_r7 + 0x1c);
      puVar16 = unaff_r11;
      if (*(undefined4 **)(unaff_r7 + 0xc) == unaff_r8) {
        do {
          if (puVar15 <= unaff_r11) goto LAB_0c5af124;
          puVar15 = puVar15 + -4;
          iVar3 = (*(code *)*unaff_r9)(puVar15,puVar14);
        } while (iVar3 == 0);
      }
      else {
        do {
          puVar15 = puVar15 + -4;
          iVar3 = (*(code *)*unaff_r9)(puVar15,puVar14);
        } while (iVar3 == 0);
      }
      if (unaff_r11 < puVar15) {
        *(undefined4 **)(unaff_r7 + 8) = unaff_r8;
        puVar13 = puVar15;
        do {
          uVar4 = puVar16[1];
          uVar6 = puVar16[2];
          uVar11 = puVar16[3];
          *(undefined4 *)(unaff_r7 + 0x30) = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = puVar13[1];
          uVar6 = puVar13[2];
          uVar11 = puVar13[3];
          *puVar16 = *puVar13;
          puVar16[1] = uVar4;
          puVar16[2] = uVar6;
          puVar16[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *(undefined4 *)(unaff_r7 + 0x30);
          puVar13[1] = uVar4;
          puVar13[2] = uVar6;
          puVar13[3] = uVar11;
          do {
            puVar12 = puVar16;
            *(undefined4 **)(unaff_r7 + 0xc) = puVar12;
            puVar16 = puVar12 + 4;
            iVar3 = (*(code *)*unaff_r9)(puVar16,puVar14);
          } while (iVar3 != 0);
          do {
            puVar13 = puVar13 + -4;
            iVar3 = (*(code *)*unaff_r9)(puVar13,puVar14);
          } while (iVar3 == 0);
        } while (puVar16 < puVar13);
        unaff_r8 = *(undefined4 **)(unaff_r7 + 8);
        if (*(undefined4 **)(unaff_r7 + 0xc) == unaff_r8) goto LAB_0c5af0e6;
        uVar4 = puVar12[1];
        uVar6 = puVar12[2];
        uVar11 = puVar12[3];
        *unaff_r8 = *puVar12;
        unaff_r8[1] = uVar4;
        unaff_r8[2] = uVar6;
        unaff_r8[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
        *puVar12 = *puVar14;
        puVar12[1] = uVar4;
        puVar12[2] = uVar6;
        puVar12[3] = uVar11;
        puVar13 = unaff_r8;
        goto LAB_0c5af0f4;
      }
LAB_0c5af124:
      if (*(undefined4 **)(unaff_r7 + 0xc) == unaff_r8) {
LAB_0c5af0e6:
        uVar4 = *puVar14;
        uVar6 = *(undefined4 *)(unaff_r7 + 0x24);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x28);
        bVar17 = unaff_r11 < puVar15;
        puVar16[-1] = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar16[-2] = uVar11;
        puVar16[-3] = uVar6;
        puVar16[-4] = uVar4;
        puVar13 = unaff_r8;
        unaff_r11 = puVar16;
        if (bVar17) goto LAB_0c5af0f4;
      }
      else {
        iVar3 = *(int *)(unaff_r7 + 0xc);
        uVar4 = puVar13[1];
        uVar6 = puVar13[2];
        uVar11 = puVar13[3];
        *unaff_r8 = *puVar13;
        unaff_r8[1] = uVar4;
        unaff_r8[2] = uVar6;
        unaff_r8[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
        *puVar13 = *puVar14;
        puVar13[1] = uVar4;
        puVar13[2] = uVar6;
        puVar13[3] = uVar11;
        switch(iVar3 - (int)unaff_r8 >> 4) {
        case 0:
        case 1:
          break;
        case 2:
          iVar3 = (*(code *)*unaff_r9)(*(int *)(unaff_r7 + 0xc) + -0x10,unaff_r8);
          if (iVar3 != 0) {
LAB_0c5afa04:
            uVar4 = unaff_r8[1];
            uVar6 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            uVar4 = puVar13[-3];
            uVar6 = puVar13[-2];
            uVar11 = puVar13[-1];
            *unaff_r8 = puVar13[-4];
            unaff_r8[1] = uVar4;
            unaff_r8[2] = uVar6;
            unaff_r8[3] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            puVar13[-4] = *(undefined4 *)(unaff_r7 + 0x30);
            puVar13[-3] = uVar4;
            puVar13[-2] = uVar6;
            puVar13[-1] = uVar11;
          }
          break;
        case 3:
          iVar7 = *(int *)(unaff_r7 + 0xc) + -0x10;
          iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
          if (iVar3 == 0) {
            iVar3 = (*(code *)*unaff_r9)(iVar7,puVar12);
            if (iVar3 != 0) {
              puVar13 = puVar13 + -4;
LAB_0c5af2ec:
              puVar14 = (undefined4 *)(unaff_r7 + 0x30);
              uVar4 = unaff_r8[5];
              uVar6 = unaff_r8[6];
              uVar11 = unaff_r8[7];
              *puVar14 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              uVar4 = puVar13[1];
              uVar6 = puVar13[2];
              uVar11 = puVar13[3];
              *puVar12 = *puVar13;
              unaff_r8[5] = uVar4;
              unaff_r8[6] = uVar6;
              unaff_r8[7] = uVar11;
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar13 = *puVar14;
              puVar13[1] = uVar4;
              puVar13[2] = uVar6;
              puVar13[3] = uVar11;
              iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
              if (iVar3 != 0) {
                uVar4 = unaff_r8[1];
                uVar6 = unaff_r8[2];
                uVar11 = unaff_r8[3];
                *puVar14 = *unaff_r8;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
                *unaff_r8 = *puVar12;
                unaff_r8[1] = unaff_r8[5];
                unaff_r8[2] = unaff_r8[6];
                unaff_r8[3] = unaff_r8[7];
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar12 = *puVar14;
                unaff_r8[5] = uVar4;
                unaff_r8[6] = uVar6;
                unaff_r8[7] = uVar11;
              }
            }
          }
          else {
            iVar3 = (*(code *)*unaff_r9)(iVar7,puVar12);
            puVar14 = (undefined4 *)(unaff_r7 + 0x30);
            if (iVar3 != 0) goto LAB_0c5afa04;
            uVar4 = unaff_r8[1];
            uVar6 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar14 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r8 = *puVar12;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar14;
            unaff_r8[5] = uVar4;
            unaff_r8[6] = uVar6;
            unaff_r8[7] = uVar11;
            iVar3 = (*(code *)*unaff_r9)(iVar7,puVar12);
            if (iVar3 != 0) {
              uVar4 = unaff_r8[5];
              uVar6 = unaff_r8[6];
              uVar11 = unaff_r8[7];
              *puVar14 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              uVar4 = puVar13[-3];
              uVar6 = puVar13[-2];
              uVar11 = puVar13[-1];
              *puVar12 = puVar13[-4];
              unaff_r8[5] = uVar4;
              unaff_r8[6] = uVar6;
              unaff_r8[7] = uVar11;
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              puVar13[-4] = *puVar14;
              puVar13[-3] = uVar4;
              puVar13[-2] = uVar6;
              puVar13[-1] = uVar11;
            }
          }
          break;
        case 4:
          iVar7 = *(int *)(unaff_r7 + 0xc);
          iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
          puVar14 = unaff_r8 + 8;
          if (iVar3 == 0) {
            iVar3 = (*(code *)*unaff_r9)(puVar14);
            if (iVar3 != 0) {
              puVar16 = (undefined4 *)(unaff_r7 + 0x30);
              uVar4 = unaff_r8[5];
              uVar6 = unaff_r8[6];
              uVar11 = unaff_r8[7];
              *puVar16 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *puVar12 = *puVar14;
              unaff_r8[5] = unaff_r8[9];
              unaff_r8[6] = unaff_r8[10];
              unaff_r8[7] = unaff_r8[0xb];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar14 = *puVar16;
              unaff_r8[9] = uVar4;
              unaff_r8[10] = uVar6;
              unaff_r8[0xb] = uVar11;
              iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
              if (iVar3 != 0) {
                uVar4 = unaff_r8[1];
                uVar6 = unaff_r8[2];
                uVar11 = unaff_r8[3];
                *puVar16 = *unaff_r8;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
                *unaff_r8 = *puVar12;
                unaff_r8[1] = unaff_r8[5];
                unaff_r8[2] = unaff_r8[6];
                unaff_r8[3] = unaff_r8[7];
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar12 = *puVar16;
                unaff_r8[5] = uVar4;
                unaff_r8[6] = uVar6;
                unaff_r8[7] = uVar11;
              }
            }
          }
          else {
            iVar3 = (*(code *)*unaff_r9)(puVar14,puVar12);
            puVar16 = (undefined4 *)(unaff_r7 + 0x30);
            if (iVar3 == 0) {
              uVar4 = unaff_r8[1];
              uVar6 = unaff_r8[2];
              uVar11 = unaff_r8[3];
              *puVar16 = *unaff_r8;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *unaff_r8 = *puVar12;
              unaff_r8[1] = unaff_r8[5];
              unaff_r8[2] = unaff_r8[6];
              unaff_r8[3] = unaff_r8[7];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar12 = *puVar16;
              unaff_r8[5] = uVar4;
              unaff_r8[6] = uVar6;
              unaff_r8[7] = uVar11;
              iVar3 = (*(code *)*unaff_r9)(puVar14,puVar12);
              if (iVar3 != 0) {
                uVar4 = unaff_r8[5];
                uVar6 = unaff_r8[6];
                uVar11 = unaff_r8[7];
                *puVar16 = *puVar12;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
                *puVar12 = *puVar14;
                unaff_r8[5] = unaff_r8[9];
                unaff_r8[6] = unaff_r8[10];
                unaff_r8[7] = unaff_r8[0xb];
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar14 = *puVar16;
                unaff_r8[9] = uVar4;
                unaff_r8[10] = uVar6;
                unaff_r8[0xb] = uVar11;
              }
            }
            else {
              uVar4 = unaff_r8[1];
              uVar6 = unaff_r8[2];
              uVar11 = unaff_r8[3];
              *puVar16 = *unaff_r8;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *unaff_r8 = *puVar14;
              unaff_r8[1] = unaff_r8[9];
              unaff_r8[2] = unaff_r8[10];
              unaff_r8[3] = unaff_r8[0xb];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar14 = *puVar16;
              unaff_r8[9] = uVar4;
              unaff_r8[10] = uVar6;
              unaff_r8[0xb] = uVar11;
            }
          }
          iVar3 = (*(code *)*unaff_r9)(iVar7 + -0x10,puVar14);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[9];
            uVar6 = unaff_r8[10];
            uVar11 = unaff_r8[0xb];
            *(undefined4 *)(unaff_r7 + 0x30) = *puVar14;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            uVar4 = puVar13[-3];
            uVar6 = puVar13[-2];
            uVar11 = puVar13[-1];
            *puVar14 = puVar13[-4];
            unaff_r8[9] = uVar4;
            unaff_r8[10] = uVar6;
            unaff_r8[0xb] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            puVar13[-4] = *(undefined4 *)(unaff_r7 + 0x30);
            puVar13[-3] = uVar4;
            puVar13[-2] = uVar6;
            puVar13[-1] = uVar11;
LAB_0c5af2e0:
            puVar13 = unaff_r8 + 8;
            iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
            if (iVar3 != 0) goto LAB_0c5af2ec;
          }
          break;
        case 5:
          pcVar5 = (code *)*unaff_r9;
          *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0xc) + -0x10;
          iVar3 = (*pcVar5)(puVar12,unaff_r8);
          puVar14 = unaff_r8 + 8;
          puVar16 = unaff_r8 + 0xc;
          if (iVar3 == 0) {
            iVar3 = (*(code *)*unaff_r9)(puVar14);
            if (iVar3 != 0) {
              puVar15 = (undefined4 *)(unaff_r7 + 0x30);
              uVar4 = unaff_r8[5];
              uVar6 = unaff_r8[6];
              uVar11 = unaff_r8[7];
              *puVar15 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *puVar12 = *puVar14;
              unaff_r8[5] = unaff_r8[9];
              unaff_r8[6] = unaff_r8[10];
              unaff_r8[7] = unaff_r8[0xb];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar14 = *puVar15;
              unaff_r8[9] = uVar4;
              unaff_r8[10] = uVar6;
              unaff_r8[0xb] = uVar11;
              iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
              if (iVar3 != 0) {
                uVar4 = unaff_r8[1];
                uVar6 = unaff_r8[2];
                uVar11 = unaff_r8[3];
                *puVar15 = *unaff_r8;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
                *unaff_r8 = *puVar12;
                unaff_r8[1] = unaff_r8[5];
                unaff_r8[2] = unaff_r8[6];
                unaff_r8[3] = unaff_r8[7];
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar12 = *puVar15;
                unaff_r8[5] = uVar4;
                unaff_r8[6] = uVar6;
                unaff_r8[7] = uVar11;
              }
            }
          }
          else {
            iVar3 = (*(code *)*unaff_r9)(puVar14,puVar12);
            puVar15 = (undefined4 *)(unaff_r7 + 0x30);
            if (iVar3 == 0) {
              uVar4 = unaff_r8[1];
              uVar6 = unaff_r8[2];
              uVar11 = unaff_r8[3];
              *puVar15 = *unaff_r8;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *unaff_r8 = *puVar12;
              unaff_r8[1] = unaff_r8[5];
              unaff_r8[2] = unaff_r8[6];
              unaff_r8[3] = unaff_r8[7];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar12 = *puVar15;
              unaff_r8[5] = uVar4;
              unaff_r8[6] = uVar6;
              unaff_r8[7] = uVar11;
              iVar3 = (*(code *)*unaff_r9)(puVar14,puVar12);
              if (iVar3 != 0) {
                uVar4 = unaff_r8[5];
                uVar6 = unaff_r8[6];
                uVar11 = unaff_r8[7];
                *puVar15 = *puVar12;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
                *puVar12 = *puVar14;
                unaff_r8[5] = unaff_r8[9];
                unaff_r8[6] = unaff_r8[10];
                unaff_r8[7] = unaff_r8[0xb];
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar14 = *puVar15;
                unaff_r8[9] = uVar4;
                unaff_r8[10] = uVar6;
                unaff_r8[0xb] = uVar11;
              }
            }
            else {
              uVar4 = unaff_r8[1];
              uVar6 = unaff_r8[2];
              uVar11 = unaff_r8[3];
              *puVar15 = *unaff_r8;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *unaff_r8 = *puVar14;
              unaff_r8[1] = unaff_r8[9];
              unaff_r8[2] = unaff_r8[10];
              unaff_r8[3] = unaff_r8[0xb];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar14 = *puVar15;
              unaff_r8[9] = uVar4;
              unaff_r8[10] = uVar6;
              unaff_r8[0xb] = uVar11;
            }
          }
          iVar3 = (*(code *)*unaff_r9)(puVar16,puVar14);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[9];
            uVar6 = unaff_r8[10];
            uVar11 = unaff_r8[0xb];
            puVar15 = (undefined4 *)(unaff_r7 + 0x30);
            *puVar15 = *puVar14;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *puVar14 = *puVar16;
            unaff_r8[9] = unaff_r8[0xd];
            unaff_r8[10] = unaff_r8[0xe];
            unaff_r8[0xb] = unaff_r8[0xf];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar16 = *puVar15;
            unaff_r8[0xd] = uVar4;
            unaff_r8[0xe] = uVar6;
            unaff_r8[0xf] = uVar11;
            iVar3 = (*(code *)*unaff_r9)(puVar14,puVar12);
            if (iVar3 != 0) {
              uVar4 = unaff_r8[5];
              uVar6 = unaff_r8[6];
              uVar11 = unaff_r8[7];
              *puVar15 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *puVar12 = *puVar14;
              unaff_r8[5] = unaff_r8[9];
              unaff_r8[6] = unaff_r8[10];
              unaff_r8[7] = unaff_r8[0xb];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar14 = *puVar15;
              unaff_r8[9] = uVar4;
              unaff_r8[10] = uVar6;
              unaff_r8[0xb] = uVar11;
              iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
              if (iVar3 != 0) {
                uVar4 = unaff_r8[1];
                uVar6 = unaff_r8[2];
                uVar11 = unaff_r8[3];
                *puVar15 = *unaff_r8;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
                *unaff_r8 = *puVar12;
                unaff_r8[1] = unaff_r8[5];
                unaff_r8[2] = unaff_r8[6];
                unaff_r8[3] = unaff_r8[7];
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar12 = *puVar15;
                unaff_r8[5] = uVar4;
                unaff_r8[6] = uVar6;
                unaff_r8[7] = uVar11;
              }
            }
          }
          iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 8),puVar16);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[0xd];
            uVar6 = unaff_r8[0xe];
            uVar11 = unaff_r8[0xf];
            puVar15 = (undefined4 *)(unaff_r7 + 0x30);
            *puVar15 = *puVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            uVar4 = puVar13[-3];
            uVar6 = puVar13[-2];
            uVar11 = puVar13[-1];
            *puVar16 = puVar13[-4];
            unaff_r8[0xd] = uVar4;
            unaff_r8[0xe] = uVar6;
            unaff_r8[0xf] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            puVar13[-4] = *puVar15;
            puVar13[-3] = uVar4;
            puVar13[-2] = uVar6;
            puVar13[-1] = uVar11;
            iVar3 = (*(code *)*unaff_r9)(puVar16,puVar14);
            if (iVar3 != 0) {
              uVar4 = unaff_r8[9];
              uVar6 = unaff_r8[10];
              uVar11 = unaff_r8[0xb];
              *puVar15 = *puVar14;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *puVar14 = *puVar16;
              unaff_r8[9] = unaff_r8[0xd];
              unaff_r8[10] = unaff_r8[0xe];
              unaff_r8[0xb] = unaff_r8[0xf];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar16 = *puVar15;
              unaff_r8[0xd] = uVar4;
              unaff_r8[0xe] = uVar6;
              unaff_r8[0xf] = uVar11;
              goto LAB_0c5af2e0;
            }
          }
          break;
        default:
          iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
          puVar13 = unaff_r8 + 8;
          if (iVar3 == 0) {
            iVar3 = (*(code *)*unaff_r9)(puVar13);
            if (iVar3 != 0) {
              puVar14 = (undefined4 *)(unaff_r7 + 0x30);
              uVar4 = unaff_r8[5];
              uVar6 = unaff_r8[6];
              uVar11 = unaff_r8[7];
              *puVar14 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *puVar12 = *puVar13;
              unaff_r8[5] = unaff_r8[9];
              unaff_r8[6] = unaff_r8[10];
              unaff_r8[7] = unaff_r8[0xb];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar13 = *puVar14;
              unaff_r8[9] = uVar4;
              unaff_r8[10] = uVar6;
              unaff_r8[0xb] = uVar11;
              iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
              if (iVar3 != 0) {
                uVar4 = unaff_r8[1];
                uVar6 = unaff_r8[2];
                uVar11 = unaff_r8[3];
                *puVar14 = *unaff_r8;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
                *unaff_r8 = *puVar12;
                unaff_r8[1] = unaff_r8[5];
                unaff_r8[2] = unaff_r8[6];
                unaff_r8[3] = unaff_r8[7];
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar12 = *puVar14;
                unaff_r8[5] = uVar4;
                unaff_r8[6] = uVar6;
                unaff_r8[7] = uVar11;
              }
            }
          }
          else {
            iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
            puVar14 = (undefined4 *)(unaff_r7 + 0x30);
            if (iVar3 == 0) {
              uVar4 = unaff_r8[1];
              uVar6 = unaff_r8[2];
              uVar11 = unaff_r8[3];
              *puVar14 = *unaff_r8;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *unaff_r8 = *puVar12;
              unaff_r8[1] = unaff_r8[5];
              unaff_r8[2] = unaff_r8[6];
              unaff_r8[3] = unaff_r8[7];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar12 = *puVar14;
              unaff_r8[5] = uVar4;
              unaff_r8[6] = uVar6;
              unaff_r8[7] = uVar11;
              iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
              if (iVar3 != 0) {
                uVar4 = unaff_r8[5];
                uVar6 = unaff_r8[6];
                uVar11 = unaff_r8[7];
                *puVar14 = *puVar12;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
                *puVar12 = *puVar13;
                unaff_r8[5] = unaff_r8[9];
                unaff_r8[6] = unaff_r8[10];
                unaff_r8[7] = unaff_r8[0xb];
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
                *puVar13 = *puVar14;
                unaff_r8[9] = uVar4;
                unaff_r8[10] = uVar6;
                unaff_r8[0xb] = uVar11;
              }
            }
            else {
              uVar4 = unaff_r8[1];
              uVar6 = unaff_r8[2];
              uVar11 = unaff_r8[3];
              *puVar14 = *unaff_r8;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *unaff_r8 = *puVar13;
              unaff_r8[1] = unaff_r8[9];
              unaff_r8[2] = unaff_r8[10];
              unaff_r8[3] = unaff_r8[0xb];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar13 = *puVar14;
              unaff_r8[9] = uVar4;
              unaff_r8[10] = uVar6;
              unaff_r8[0xb] = uVar11;
            }
          }
          puVar13 = unaff_r8 + 0xc;
          if (*(undefined4 **)(unaff_r7 + 0xc) != puVar13) {
            iVar3 = 0;
            puVar12 = (undefined4 *)(unaff_r7 + 0x30);
            do {
              iVar7 = (*(code *)*unaff_r9)(puVar13,puVar13 + -4);
              if (iVar7 != 0) {
                uVar4 = puVar13[1];
                uVar6 = puVar13[2];
                uVar11 = puVar13[3];
                *puVar12 = *puVar13;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
                *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
                *(undefined4 **)(unaff_r7 + 8) = puVar13;
                puVar14 = puVar13 + -4;
                do {
                  puVar15 = puVar14;
                  uVar4 = puVar15[1];
                  uVar6 = puVar15[2];
                  uVar11 = puVar15[3];
                  *puVar13 = *puVar15;
                  puVar13[1] = uVar4;
                  puVar13[2] = uVar6;
                  puVar13[3] = uVar11;
                  if (puVar15 == unaff_r8) break;
                  iVar7 = (*(code *)*unaff_r9)(puVar12,puVar15 + -4);
                  puVar14 = puVar15 + -4;
                  puVar13 = puVar15;
                } while (iVar7 != 0);
                iVar3 = iVar3 + 1;
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
                uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
                puVar13 = *(undefined4 **)(unaff_r7 + 8);
                *puVar15 = *puVar12;
                puVar15[1] = uVar4;
                puVar15[2] = uVar6;
                puVar15[3] = uVar11;
                if (iVar3 == 8) {
                  unaff_r10 = (uint)(*(undefined4 **)(unaff_r7 + 0xc) == puVar13 + 4);
                  puVar13 = unaff_r8;
                  switch(*(int *)(unaff_r7 + 0x1c) - (int)unaff_r11 >> 4) {
                  case 0:
                  case 1:
                    goto FUN_0c5af5c0;
                  case 2:
                    goto code_r0x0c5af938;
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
              puVar13 = puVar13 + 4;
            } while (*(undefined4 **)(unaff_r7 + 0xc) != puVar13);
          }
        }
      }
      switch(*(int *)(unaff_r7 + 0x1c) - (int)unaff_r11 >> 4) {
      case 0:
      case 1:
        return;
      case 2:
        unaff_r10 = 1;
        goto code_r0x0c5af938;
      case 3:
        unaff_r10 = 1;
FUN_0c5af668:
        puVar12 = unaff_r11 + 4;
        iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r11);
        puVar13 = unaff_r8;
        if (iVar3 == 0) {
          puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
          iVar3 = (*(code *)*unaff_r9)(puVar14);
          if (iVar3 != 0) {
            uVar4 = unaff_r11[5];
            uVar6 = unaff_r11[6];
            uVar11 = unaff_r11[7];
            *(undefined4 *)(unaff_r7 + 0x30) = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            uVar4 = *puVar14;
            uVar6 = puVar14[1];
            uVar11 = puVar14[2];
            uVar10 = puVar14[3];
            goto LAB_0c5af590;
          }
        }
        else {
          iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar12);
          puVar14 = (undefined4 *)(unaff_r7 + 0x30);
          if (iVar3 != 0) goto LAB_0c5af94c;
          uVar4 = unaff_r11[1];
          uVar6 = unaff_r11[2];
          uVar11 = unaff_r11[3];
          *puVar14 = *unaff_r11;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r11 = *puVar12;
          unaff_r11[1] = unaff_r11[5];
          unaff_r11[2] = unaff_r11[6];
          unaff_r11[3] = unaff_r11[7];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar14;
          unaff_r11[5] = uVar4;
          unaff_r11[6] = uVar6;
          unaff_r11[7] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar12);
          if (iVar3 != 0) {
            uVar4 = unaff_r11[5];
            uVar6 = unaff_r11[6];
            uVar11 = unaff_r11[7];
            *puVar14 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            puVar16 = *(undefined4 **)(unaff_r7 + 0x10);
            uVar4 = puVar16[1];
            uVar6 = puVar16[2];
            uVar11 = puVar16[3];
            *puVar12 = *puVar16;
            unaff_r11[5] = uVar4;
            unaff_r11[6] = uVar6;
            unaff_r11[7] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar16 = *puVar14;
            puVar16[1] = uVar4;
            puVar16[2] = uVar6;
            puVar16[3] = uVar11;
          }
        }
        goto FUN_0c5af5c0;
      case 4:
        unaff_r10 = 1;
FUN_0c5af628:
        puVar12 = unaff_r11 + 4;
        pcVar5 = (code *)*unaff_r9;
        puVar13 = unaff_r11 + 8;
        *(undefined4 **)(unaff_r7 + 0x1c) = puVar13;
        iVar3 = (*pcVar5)(puVar12,unaff_r11);
        if (iVar3 == 0) {
          iVar3 = (*(code *)*unaff_r9)(puVar13);
          if (iVar3 != 0) {
            puVar14 = (undefined4 *)(unaff_r7 + 0x30);
            uVar4 = unaff_r11[5];
            uVar6 = unaff_r11[6];
            uVar11 = unaff_r11[7];
            *puVar14 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *puVar12 = *puVar13;
            unaff_r11[5] = unaff_r11[9];
            unaff_r11[6] = unaff_r11[10];
            unaff_r11[7] = unaff_r11[0xb];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar14;
            unaff_r11[9] = uVar4;
            unaff_r11[10] = uVar6;
            unaff_r11[0xb] = uVar11;
            iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r11);
            if (iVar3 != 0) {
              uVar4 = unaff_r11[1];
              uVar6 = unaff_r11[2];
              uVar11 = unaff_r11[3];
              *puVar14 = *unaff_r11;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *unaff_r11 = *puVar12;
              unaff_r11[1] = unaff_r11[5];
              unaff_r11[2] = unaff_r11[6];
              unaff_r11[3] = unaff_r11[7];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar12 = *puVar14;
              unaff_r11[5] = uVar4;
              unaff_r11[6] = uVar6;
              unaff_r11[7] = uVar11;
            }
          }
        }
        else {
          iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar12);
          puVar13 = (undefined4 *)(unaff_r7 + 0x30);
          if (iVar3 == 0) {
            uVar4 = unaff_r11[1];
            uVar6 = unaff_r11[2];
            uVar11 = unaff_r11[3];
            *puVar13 = *unaff_r11;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r11 = *puVar12;
            unaff_r11[1] = unaff_r11[5];
            unaff_r11[2] = unaff_r11[6];
            unaff_r11[3] = unaff_r11[7];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar13;
            unaff_r11[5] = uVar4;
            unaff_r11[6] = uVar6;
            unaff_r11[7] = uVar11;
            iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar12);
            if (iVar3 != 0) {
              uVar4 = unaff_r11[5];
              uVar6 = unaff_r11[6];
              uVar11 = unaff_r11[7];
              *puVar13 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
              uVar4 = puVar14[1];
              uVar6 = puVar14[2];
              uVar11 = puVar14[3];
              *puVar12 = *puVar14;
              unaff_r11[5] = uVar4;
              unaff_r11[6] = uVar6;
              unaff_r11[7] = uVar11;
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar14 = *puVar13;
              puVar14[1] = uVar4;
              puVar14[2] = uVar6;
              puVar14[3] = uVar11;
            }
          }
          else {
            uVar4 = unaff_r11[1];
            uVar6 = unaff_r11[2];
            uVar11 = unaff_r11[3];
            *puVar13 = *unaff_r11;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
            uVar4 = puVar14[1];
            uVar6 = puVar14[2];
            uVar11 = puVar14[3];
            *unaff_r11 = *puVar14;
            unaff_r11[1] = uVar4;
            unaff_r11[2] = uVar6;
            unaff_r11[3] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar13;
            puVar14[1] = uVar4;
            puVar14[2] = uVar6;
            puVar14[3] = uVar11;
          }
        }
        puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
        iVar3 = (*(code *)*unaff_r9)(puVar14,*(undefined4 *)(unaff_r7 + 0x1c));
        break;
      case 5:
        unaff_r10 = 1;
FUN_0c5af470:
        puVar12 = unaff_r11 + 4;
        pcVar5 = (code *)*unaff_r9;
        puVar13 = unaff_r11 + 8;
        *(undefined4 **)(unaff_r7 + 0x1c) = puVar13;
        *(undefined4 **)(unaff_r7 + 8) = unaff_r11 + 0xc;
        iVar3 = (*pcVar5)(puVar12,unaff_r11);
        if (iVar3 == 0) {
          iVar3 = (*(code *)*unaff_r9)(puVar13);
          if (iVar3 != 0) {
            puVar14 = (undefined4 *)(unaff_r7 + 0x30);
            uVar4 = unaff_r11[5];
            uVar6 = unaff_r11[6];
            uVar11 = unaff_r11[7];
            *puVar14 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *puVar12 = *puVar13;
            unaff_r11[5] = unaff_r11[9];
            unaff_r11[6] = unaff_r11[10];
            unaff_r11[7] = unaff_r11[0xb];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar14;
            unaff_r11[9] = uVar4;
            unaff_r11[10] = uVar6;
            unaff_r11[0xb] = uVar11;
            iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r11);
            if (iVar3 != 0) {
              uVar4 = unaff_r11[1];
              uVar6 = unaff_r11[2];
              uVar11 = unaff_r11[3];
              *puVar14 = *unaff_r11;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *unaff_r11 = *puVar12;
              unaff_r11[1] = unaff_r11[5];
              unaff_r11[2] = unaff_r11[6];
              unaff_r11[3] = unaff_r11[7];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar12 = *puVar14;
              unaff_r11[5] = uVar4;
              unaff_r11[6] = uVar6;
              unaff_r11[7] = uVar11;
            }
          }
        }
        else {
          iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar12);
          puVar13 = (undefined4 *)(unaff_r7 + 0x30);
          if (iVar3 == 0) {
            uVar4 = unaff_r11[1];
            uVar6 = unaff_r11[2];
            uVar11 = unaff_r11[3];
            *puVar13 = *unaff_r11;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r11 = *puVar12;
            unaff_r11[1] = unaff_r11[5];
            unaff_r11[2] = unaff_r11[6];
            unaff_r11[3] = unaff_r11[7];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar13;
            unaff_r11[5] = uVar4;
            unaff_r11[6] = uVar6;
            unaff_r11[7] = uVar11;
            iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar12);
            if (iVar3 != 0) {
              uVar4 = unaff_r11[5];
              uVar6 = unaff_r11[6];
              uVar11 = unaff_r11[7];
              *puVar13 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
              uVar4 = puVar14[1];
              uVar6 = puVar14[2];
              uVar11 = puVar14[3];
              *puVar12 = *puVar14;
              unaff_r11[5] = uVar4;
              unaff_r11[6] = uVar6;
              unaff_r11[7] = uVar11;
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar14 = *puVar13;
              puVar14[1] = uVar4;
              puVar14[2] = uVar6;
              puVar14[3] = uVar11;
            }
          }
          else {
            uVar4 = unaff_r11[1];
            uVar6 = unaff_r11[2];
            uVar11 = unaff_r11[3];
            *puVar13 = *unaff_r11;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
            uVar4 = puVar14[1];
            uVar6 = puVar14[2];
            uVar11 = puVar14[3];
            *unaff_r11 = *puVar14;
            unaff_r11[1] = uVar4;
            unaff_r11[2] = uVar6;
            unaff_r11[3] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar13;
            puVar14[1] = uVar4;
            puVar14[2] = uVar6;
            puVar14[3] = uVar11;
          }
        }
        puVar13 = *(undefined4 **)(unaff_r7 + 8);
        iVar3 = (*(code *)*unaff_r9)(puVar13,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar3 != 0) {
          puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
          puVar16 = (undefined4 *)(unaff_r7 + 0x30);
          uVar4 = puVar14[1];
          uVar6 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar16 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = *puVar13;
          uVar6 = puVar13[1];
          uVar11 = puVar13[2];
          uVar10 = puVar13[3];
          *(undefined4 **)(unaff_r7 + 4) = puVar13;
          puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
          *puVar13 = uVar4;
          puVar13[1] = uVar6;
          puVar13[2] = uVar11;
          puVar13[3] = uVar10;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar13 = *(undefined4 **)(unaff_r7 + 4);
          *puVar13 = *puVar16;
          puVar13[1] = uVar4;
          puVar13[2] = uVar6;
          puVar13[3] = uVar11;
          puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
          iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
          if (iVar3 != 0) {
            uVar4 = unaff_r11[5];
            uVar6 = unaff_r11[6];
            uVar11 = unaff_r11[7];
            *puVar16 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            uVar4 = puVar13[1];
            uVar6 = puVar13[2];
            uVar11 = puVar13[3];
            *puVar12 = *puVar13;
            unaff_r11[5] = uVar4;
            unaff_r11[6] = uVar6;
            unaff_r11[7] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar16;
            puVar13[1] = uVar4;
            puVar13[2] = uVar6;
            puVar13[3] = uVar11;
            iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r11);
            if (iVar3 != 0) {
              uVar4 = unaff_r11[1];
              uVar6 = unaff_r11[2];
              uVar11 = unaff_r11[3];
              *puVar16 = *unaff_r11;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *unaff_r11 = *puVar12;
              unaff_r11[1] = unaff_r11[5];
              unaff_r11[2] = unaff_r11[6];
              unaff_r11[3] = unaff_r11[7];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar12 = *puVar16;
              unaff_r11[5] = uVar4;
              unaff_r11[6] = uVar6;
              unaff_r11[7] = uVar11;
            }
          }
        }
        puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
        iVar3 = (*(code *)*unaff_r9)(puVar14,*(undefined4 *)(unaff_r7 + 8));
        puVar13 = unaff_r8;
        if (iVar3 == 0) goto FUN_0c5af5c0;
        puVar13 = *(undefined4 **)(unaff_r7 + 8);
        uVar4 = puVar13[1];
        uVar6 = puVar13[2];
        uVar11 = puVar13[3];
        *(undefined4 *)(unaff_r7 + 0x30) = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = puVar14[1];
        uVar6 = puVar14[2];
        uVar11 = puVar14[3];
        puVar13 = *(undefined4 **)(unaff_r7 + 8);
        *puVar13 = *puVar14;
        puVar13[1] = uVar4;
        puVar13[2] = uVar6;
        puVar13[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *(undefined4 *)(unaff_r7 + 0x30);
        puVar14[1] = uVar4;
        puVar14[2] = uVar6;
        puVar14[3] = uVar11;
        puVar14 = *(undefined4 **)(unaff_r7 + 8);
        iVar3 = (*(code *)*unaff_r9)(puVar14,*(undefined4 *)(unaff_r7 + 0x1c));
        break;
      default:
        unaff_r10 = 1;
        puVar13 = unaff_r8;
        puVar16 = unaff_r11;
LAB_0c5af96c:
        puVar12 = puVar16 + 4;
        iVar3 = (*(code *)*unaff_r9)(puVar12,puVar16);
        puVar14 = puVar16 + 8;
        if (iVar3 == 0) {
          iVar3 = (*(code *)*unaff_r9)(puVar14);
          if (iVar3 != 0) {
            puVar15 = (undefined4 *)(unaff_r7 + 0x30);
            uVar4 = puVar16[5];
            uVar6 = puVar16[6];
            uVar11 = puVar16[7];
            *puVar15 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *puVar12 = *puVar14;
            puVar16[5] = puVar16[9];
            puVar16[6] = puVar16[10];
            puVar16[7] = puVar16[0xb];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar15;
            puVar16[9] = uVar4;
            puVar16[10] = uVar6;
            puVar16[0xb] = uVar11;
            iVar3 = (*(code *)*unaff_r9)(puVar12,puVar16);
            if (iVar3 != 0) {
              uVar4 = puVar16[1];
              uVar6 = puVar16[2];
              uVar11 = puVar16[3];
              *puVar15 = *puVar16;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *puVar16 = *puVar12;
              puVar16[1] = puVar16[5];
              puVar16[2] = puVar16[6];
              puVar16[3] = puVar16[7];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar12 = *puVar15;
              puVar16[5] = uVar4;
              puVar16[6] = uVar6;
              puVar16[7] = uVar11;
            }
          }
        }
        else {
          iVar3 = (*(code *)*unaff_r9)(puVar14,puVar12);
          puVar15 = (undefined4 *)(unaff_r7 + 0x30);
          if (iVar3 == 0) {
            uVar4 = puVar16[1];
            uVar6 = puVar16[2];
            uVar11 = puVar16[3];
            *puVar15 = *puVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *puVar16 = *puVar12;
            puVar16[1] = puVar16[5];
            puVar16[2] = puVar16[6];
            puVar16[3] = puVar16[7];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar15;
            puVar16[5] = uVar4;
            puVar16[6] = uVar6;
            puVar16[7] = uVar11;
            iVar3 = (*(code *)*unaff_r9)(puVar14,puVar12);
            if (iVar3 != 0) {
              uVar4 = puVar16[5];
              uVar6 = puVar16[6];
              uVar11 = puVar16[7];
              *puVar15 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *puVar12 = *puVar14;
              puVar16[5] = puVar16[9];
              puVar16[6] = puVar16[10];
              puVar16[7] = puVar16[0xb];
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              *puVar14 = *puVar15;
              puVar16[9] = uVar4;
              puVar16[10] = uVar6;
              puVar16[0xb] = uVar11;
            }
          }
          else {
            uVar4 = puVar16[1];
            uVar6 = puVar16[2];
            uVar11 = puVar16[3];
            *puVar15 = *puVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *puVar16 = *puVar14;
            puVar16[1] = puVar16[9];
            puVar16[2] = puVar16[10];
            puVar16[3] = puVar16[0xb];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar15;
            puVar16[9] = uVar4;
            puVar16[10] = uVar6;
            puVar16[0xb] = uVar11;
          }
        }
        puVar12 = puVar16 + 0xc;
        if (puVar12 != *(undefined4 **)(unaff_r7 + 0x1c)) {
          iVar3 = 0;
          do {
            iVar7 = (*(code *)*unaff_r9)(puVar12,puVar12 + -4);
            if (iVar7 != 0) {
              uVar4 = puVar12[1];
              uVar6 = puVar12[2];
              uVar11 = puVar12[3];
              *(undefined4 *)(unaff_r7 + 0x30) = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
              *(undefined4 **)(unaff_r7 + 0x10) = puVar12;
              puVar14 = puVar12 + -4;
              do {
                puVar15 = puVar14;
                uVar4 = puVar15[1];
                uVar6 = puVar15[2];
                uVar11 = puVar15[3];
                *puVar12 = *puVar15;
                puVar12[1] = uVar4;
                puVar12[2] = uVar6;
                puVar12[3] = uVar11;
                if (puVar16 == puVar15) break;
                iVar7 = (*(code *)*unaff_r9)(unaff_r7 + 0x30,puVar15 + -4);
                puVar14 = puVar15 + -4;
                puVar12 = puVar15;
              } while (iVar7 != 0);
              iVar3 = iVar3 + 1;
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
              puVar12 = *(undefined4 **)(unaff_r7 + 0x10);
              *puVar15 = *(undefined4 *)(unaff_r7 + 0x30);
              puVar15[1] = uVar4;
              puVar15[2] = uVar6;
              puVar15[3] = uVar11;
              if (iVar3 == 8) goto code_r0x0c5afdcc;
            }
            puVar12 = puVar12 + 4;
            if (puVar12 == *(undefined4 **)(unaff_r7 + 0x1c)) break;
          } while( true );
        }
        goto FUN_0c5af5c0;
      }
      puVar13 = unaff_r8;
      if (iVar3 != 0) {
        puVar15 = (undefined4 *)(unaff_r7 + 0x30);
        puVar16 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar4 = puVar16[1];
        uVar6 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar15 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *(undefined4 **)(unaff_r7 + 0x10) = puVar14;
        uVar4 = puVar14[1];
        uVar6 = puVar14[2];
        uVar11 = puVar14[3];
        puVar16 = *(undefined4 **)(unaff_r7 + 0x1c);
        *puVar16 = *puVar14;
        puVar16[1] = uVar4;
        puVar16[2] = uVar6;
        puVar16[3] = uVar11;
        puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar15;
        puVar14[1] = uVar4;
        puVar14[2] = uVar6;
        puVar14[3] = uVar11;
        puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
        iVar3 = (*(code *)*unaff_r9)(puVar14,puVar12);
        if (iVar3 != 0) {
          uVar4 = puVar12[1];
          uVar6 = puVar12[2];
          uVar11 = puVar12[3];
          *puVar15 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = *puVar14;
          uVar6 = puVar14[1];
          uVar11 = puVar14[2];
          uVar10 = puVar14[3];
LAB_0c5af590:
          puVar16 = (undefined4 *)(unaff_r7 + 0x30);
          *puVar12 = uVar4;
          puVar12[1] = uVar6;
          puVar12[2] = uVar11;
          puVar12[3] = uVar10;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar16;
          puVar14[1] = uVar4;
          puVar14[2] = uVar6;
          puVar14[3] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r11);
          puVar13 = unaff_r8;
          if (iVar3 != 0) {
            uVar4 = unaff_r11[1];
            uVar6 = unaff_r11[2];
            uVar11 = unaff_r11[3];
            *puVar16 = *unaff_r11;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            uVar4 = puVar12[1];
            uVar6 = puVar12[2];
            uVar11 = puVar12[3];
            *unaff_r11 = *puVar12;
            unaff_r11[1] = uVar4;
            unaff_r11[2] = uVar6;
            unaff_r11[3] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar16;
            puVar12[1] = uVar4;
            puVar12[2] = uVar6;
            puVar12[3] = uVar11;
          }
        }
      }
      goto FUN_0c5af5c0;
    }
    iVar3 = (*pcVar5)(unaff_r8 + -4,unaff_r8);
    if (iVar3 != 0) {
      pcVar5 = (code *)*unaff_r9;
      goto LAB_0c5aead2;
    }
    puVar12 = (undefined4 *)(unaff_r7 + 0x20);
    uVar4 = unaff_r8[1];
    uVar6 = unaff_r8[2];
    uVar11 = unaff_r8[3];
    pcVar5 = (code *)*unaff_r9;
    *puVar12 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar11;
    iVar3 = (*pcVar5)(puVar12,*(undefined4 *)(unaff_r7 + 0x10));
    puVar13 = unaff_r8;
    if (iVar3 == 0) {
      do {
        puVar14 = puVar13;
        puVar13 = puVar14 + 4;
        if (*(undefined4 **)(unaff_r7 + 0x1c) <= puVar13) goto FUN_0c5af04e;
        iVar3 = (*(code *)*unaff_r9)(puVar12,puVar13);
      } while (iVar3 == 0);
LAB_0c5af18e:
      puVar16 = *(undefined4 **)(unaff_r7 + 0x1c);
      do {
        puVar16 = puVar16 + -4;
        iVar3 = (*(code *)*unaff_r9)(puVar12,puVar16);
      } while (iVar3 != 0);
      if (puVar13 < puVar16) {
        do {
          uVar4 = puVar13[1];
          uVar6 = puVar13[2];
          uVar11 = puVar13[3];
          *(undefined4 *)(unaff_r7 + 0x30) = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = puVar16[1];
          uVar6 = puVar16[2];
          uVar11 = puVar16[3];
          *puVar13 = *puVar16;
          puVar13[1] = uVar4;
          puVar13[2] = uVar6;
          puVar13[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          puVar16[1] = uVar4;
          puVar16[2] = uVar6;
          puVar16[3] = uVar11;
          do {
            puVar14 = puVar13;
            puVar13 = puVar14 + 4;
            iVar3 = (*(code *)*unaff_r9)(puVar12,puVar13);
          } while (iVar3 == 0);
          do {
            puVar16 = puVar16 + -4;
            iVar3 = (*(code *)*unaff_r9)(puVar12,puVar16);
          } while (iVar3 != 0);
        } while (puVar13 < puVar16);
      }
    }
    else {
      do {
        puVar14 = puVar13;
        puVar13 = puVar14 + 4;
        iVar3 = (*(code *)*unaff_r9)(puVar12,puVar13);
      } while (iVar3 == 0);
      if (puVar13 < *(undefined4 **)(unaff_r7 + 0x1c)) goto LAB_0c5af18e;
    }
FUN_0c5af04e:
    if (puVar14 != unaff_r8) {
      uVar4 = puVar13[-3];
      uVar6 = puVar13[-2];
      uVar11 = puVar13[-1];
      *unaff_r8 = puVar13[-4];
      unaff_r8[1] = uVar4;
      unaff_r8[2] = uVar6;
      unaff_r8[3] = uVar11;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar13[-4] = *puVar12;
    puVar13[-3] = uVar4;
    puVar13[-2] = uVar6;
    puVar13[-1] = uVar11;
    unaff_r8 = puVar13;
  } while( true );
LAB_0c5aeb14:
  iVar3 = (*(code *)*unaff_r9)(puVar13,puVar13 + -4);
  if (iVar3 != 0) {
    uVar4 = puVar13[1];
    uVar6 = puVar13[2];
    uVar11 = puVar13[3];
    *puVar12 = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    puVar14 = puVar13 + -4;
    do {
      puVar16 = puVar14;
      puVar16[4] = *puVar16;
      puVar16[5] = puVar16[1];
      puVar16[6] = puVar16[2];
      puVar16[7] = puVar16[3];
      if (puVar16 == unaff_r8) break;
      iVar3 = (*(code *)*unaff_r9)(puVar12,puVar16 + -4);
      puVar14 = puVar16 + -4;
    } while (iVar3 != 0);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar16 = *puVar12;
    puVar16[1] = uVar4;
    puVar16[2] = uVar6;
    puVar16[3] = uVar11;
  }
  puVar13 = puVar13 + 4;
  if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) {
    return;
  }
  goto LAB_0c5aeb14;
LAB_0c5aebe0:
  for (; *(int *)(unaff_r7 + 0x10) < iVar8 >> 4; iVar8 = iVar8 + -0x10) {
  }
  iVar3 = (iVar8 >> 4) * 2;
  iVar7 = iVar3 + 1;
  puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar7 * 0x10);
  iVar3 = iVar3 + 2;
  if (iVar3 < *(int *)(unaff_r7 + 0x14)) {
    iVar1 = (*(code *)*unaff_r9)(puVar13,puVar13 + 4);
    puVar12 = puVar13 + 4;
    if (iVar1 == 0) goto LAB_0c5af16a;
  }
  else {
LAB_0c5af16a:
    puVar12 = puVar13;
    iVar3 = iVar7;
  }
  puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar8);
  iVar7 = (*(code *)*unaff_r9)(puVar12,puVar13);
  if (iVar7 == 0) {
    uVar4 = puVar13[1];
    uVar6 = puVar13[2];
    uVar11 = puVar13[3];
    *(undefined4 *)(unaff_r7 + 0x30) = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    do {
      puVar14 = puVar12;
      iVar1 = iVar3 * 2 + 1;
      puVar16 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar1 * 0x10);
      uVar4 = puVar14[1];
      uVar6 = puVar14[2];
      uVar11 = puVar14[3];
      *puVar13 = *puVar14;
      puVar13[1] = uVar4;
      puVar13[2] = uVar6;
      puVar13[3] = uVar11;
      iVar7 = iVar3 * 2 + 2;
      if (*(int *)(unaff_r7 + 0x10) < iVar3) break;
      if ((*(int *)(unaff_r7 + 0x14) <= iVar7) ||
         (iVar2 = (*(code *)*unaff_r9)(puVar16,puVar16 + 4), iVar3 = iVar7, puVar12 = puVar16 + 4,
         iVar2 == 0)) {
        iVar3 = iVar1;
        puVar12 = puVar16;
      }
      iVar7 = (*(code *)*unaff_r9)(puVar12,unaff_r7 + 0x30);
      puVar13 = puVar14;
    } while (iVar7 == 0);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar14 = *(undefined4 *)(unaff_r7 + 0x30);
    puVar14[1] = uVar4;
    puVar14[2] = uVar6;
    puVar14[3] = uVar11;
  }
  iVar8 = iVar8 + -0x10;
  if (iVar8 == -0x10) {
    puVar12 = *(undefined4 **)(unaff_r7 + 0x18);
    puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
    iVar7 = *(int *)(unaff_r7 + 0xc);
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x20;
    iVar3 = *(int *)(unaff_r7 + 0x14);
    do {
      iVar8 = 0;
      puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
      *(int *)(unaff_r7 + 0x18) = iVar7 >> 1;
      uVar4 = puVar12[1];
      uVar6 = puVar12[2];
      uVar11 = puVar12[3];
      *puVar14 = *puVar12;
      puVar14[1] = uVar4;
      puVar14[2] = uVar6;
      puVar14[3] = uVar11;
      puVar14 = puVar12;
      do {
        iVar7 = iVar8 * 2;
        iVar1 = iVar8 + 1;
        iVar8 = iVar7 + 2;
        puVar15 = puVar14 + iVar1 * 4;
        puVar16 = puVar15 + 4;
        if (iVar8 < iVar3) {
          *(undefined4 **)(unaff_r7 + 0x14) = puVar15;
          pcVar5 = (code *)*unaff_r9;
          *(int *)(unaff_r7 + 0x10) = iVar7;
          iVar1 = (*pcVar5)(puVar15,puVar16);
          iVar7 = *(int *)(unaff_r7 + 0x10);
          puVar15 = *(undefined4 **)(unaff_r7 + 0x14);
          if (iVar1 == 0) goto LAB_0c5afaf6;
        }
        else {
LAB_0c5afaf6:
          iVar8 = iVar7 + 1;
          puVar16 = puVar15;
        }
        uVar4 = puVar16[1];
        uVar6 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar14 = *puVar16;
        puVar14[1] = uVar4;
        puVar14[2] = uVar6;
        puVar14[3] = uVar11;
        puVar14 = puVar16;
      } while (iVar8 <= *(int *)(unaff_r7 + 0x18));
      puVar14 = puVar13 + -4;
      if (puVar16 == puVar14) {
        puVar16 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar4 = puVar16[1];
        uVar6 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar14 = *puVar16;
        puVar13[-3] = uVar4;
        puVar13[-2] = uVar6;
        puVar13[-1] = uVar11;
      }
      else {
        uVar4 = puVar13[-3];
        uVar6 = puVar13[-2];
        uVar11 = puVar13[-1];
        *puVar16 = *puVar14;
        puVar16[1] = uVar4;
        puVar16[2] = uVar6;
        puVar16[3] = uVar11;
        iVar7 = (int)puVar16 + (0x10 - (int)puVar12);
        puVar15 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar4 = puVar15[1];
        uVar6 = puVar15[2];
        uVar11 = puVar15[3];
        *puVar14 = *puVar15;
        puVar13[-3] = uVar4;
        puVar13[-2] = uVar6;
        puVar13[-1] = uVar11;
        if (0x10 < iVar7) {
          iVar7 = (iVar7 >> 4) + -2 >> 1;
          iVar8 = (*(code *)*unaff_r9)(puVar12 + iVar7 * 4,puVar16);
          if (iVar8 != 0) {
            uVar4 = puVar16[1];
            uVar6 = puVar16[2];
            uVar11 = puVar16[3];
            *(undefined4 *)(unaff_r7 + 0x30) = *puVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            puVar13 = puVar12 + iVar7 * 4;
            do {
              puVar15 = puVar13;
              uVar4 = puVar15[1];
              uVar6 = puVar15[2];
              uVar11 = puVar15[3];
              *puVar16 = *puVar15;
              puVar16[1] = uVar4;
              puVar16[2] = uVar6;
              puVar16[3] = uVar11;
              if (iVar7 == 0) break;
              iVar7 = (iVar7 + -1) / 2;
              pcVar5 = (code *)*unaff_r9;
              *(undefined4 **)(unaff_r7 + 0x18) = puVar12 + iVar7 * 4;
              iVar8 = (*pcVar5)(puVar12 + iVar7 * 4,unaff_r7 + 0x30);
              puVar16 = puVar15;
              puVar13 = *(undefined4 **)(unaff_r7 + 0x18);
            } while (iVar8 != 0);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar15 = *(undefined4 *)(unaff_r7 + 0x30);
            puVar15[1] = uVar4;
            puVar15[2] = uVar6;
            puVar15[3] = uVar11;
          }
        }
      }
      if (iVar3 + -1 == 1) {
        return;
      }
      iVar7 = iVar3 + -3;
      iVar3 = iVar3 + -1;
      puVar13 = puVar14;
    } while( true );
  }
  goto LAB_0c5aebe0;
code_r0x0c5afdcc:
  if (*(undefined4 **)(unaff_r7 + 0x1c) == puVar12 + 4) goto FUN_0c5af5c0;
  unaff_r8 = puVar16;
  if (unaff_r10 == 0) {
LAB_0c5af0f4:
    FUN_0c5ae518(puVar13,*(undefined4 *)(unaff_r7 + 0xc));
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    unaff_r8 = puVar16;
  }
  goto LAB_0c5ae52e;
}


