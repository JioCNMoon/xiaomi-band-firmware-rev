// FUN_0c5af04e @ 0xc5af04e  (thumb)

void FUN_0c5af04e(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *unaff_r11;
  bool bVar17;
  
code_r0x0c5af04e:
  if (unaff_r11 != unaff_r8) {
    uVar3 = unaff_r6[-3];
    uVar5 = unaff_r6[-2];
    uVar8 = unaff_r6[-1];
    *unaff_r8 = unaff_r6[-4];
    unaff_r8[1] = uVar3;
    unaff_r8[2] = uVar5;
    unaff_r8[3] = uVar8;
  }
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  uVar3 = unaff_r5[1];
  uVar5 = unaff_r5[2];
  uVar8 = unaff_r5[3];
  unaff_r6[-4] = *unaff_r5;
  unaff_r6[-3] = uVar3;
  unaff_r6[-2] = uVar5;
  unaff_r6[-1] = uVar8;
  unaff_r8 = unaff_r6;
LAB_0c5ae52e:
  iVar6 = *(int *)(unaff_r7 + 0x1c) - (int)unaff_r8;
  iVar10 = iVar6 >> 4;
  switch(iVar10) {
  case 0:
  case 1:
    goto FUN_0c5ae57e;
  case 2:
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    puVar11 = (undefined4 *)(iVar6 + -0x10);
    iVar10 = (*(code *)*unaff_r9)(puVar11,unaff_r8);
    if (iVar10 == 0) {
      return;
    }
    uVar3 = unaff_r8[1];
    uVar5 = unaff_r8[2];
    uVar8 = unaff_r8[3];
    *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
    uVar3 = *(undefined4 *)(iVar6 + -0xc);
    uVar5 = *(undefined4 *)(iVar6 + -8);
    uVar8 = *(undefined4 *)(iVar6 + -4);
    *unaff_r8 = *puVar11;
    unaff_r8[1] = uVar3;
    unaff_r8[2] = uVar5;
    unaff_r8[3] = uVar8;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar11 = *(undefined4 *)(unaff_r7 + 0x30);
    *(undefined4 *)(iVar6 + -0xc) = uVar3;
    *(undefined4 *)(iVar6 + -8) = uVar5;
    *(undefined4 *)(iVar6 + -4) = uVar8;
    return;
  case 3:
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    puVar11 = unaff_r8 + 4;
    puVar12 = (undefined4 *)(iVar6 + -0x10);
    iVar10 = (*(code *)*unaff_r9)(puVar11,unaff_r8);
    if (iVar10 != 0) {
      iVar10 = (*(code *)*unaff_r9)(puVar12,puVar11);
      if (iVar10 != 0) {
        uVar3 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar8 = unaff_r8[3];
        *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = *(undefined4 *)(iVar6 + -0xc);
        uVar5 = *(undefined4 *)(iVar6 + -8);
        uVar8 = *(undefined4 *)(iVar6 + -4);
        *unaff_r8 = *puVar12;
        unaff_r8[1] = uVar3;
        unaff_r8[2] = uVar5;
        unaff_r8[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *(undefined4 *)(unaff_r7 + 0x30);
        *(undefined4 *)(iVar6 + -0xc) = uVar3;
        *(undefined4 *)(iVar6 + -8) = uVar5;
        *(undefined4 *)(iVar6 + -4) = uVar8;
        return;
      }
      uVar3 = unaff_r8[1];
      uVar5 = unaff_r8[2];
      uVar8 = unaff_r8[3];
      puVar13 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar13 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
      *unaff_r8 = *puVar11;
      unaff_r8[1] = unaff_r8[5];
      unaff_r8[2] = unaff_r8[6];
      unaff_r8[3] = unaff_r8[7];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar11 = *puVar13;
      unaff_r8[5] = uVar3;
      unaff_r8[6] = uVar5;
      unaff_r8[7] = uVar8;
      iVar10 = (*(code *)*unaff_r9)(puVar12,puVar11);
      if (iVar10 == 0) {
        return;
      }
      uVar3 = unaff_r8[5];
      uVar5 = unaff_r8[6];
      uVar8 = unaff_r8[7];
      *puVar13 = *puVar11;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
      uVar3 = *(undefined4 *)(iVar6 + -0xc);
      uVar5 = *(undefined4 *)(iVar6 + -8);
      uVar8 = *(undefined4 *)(iVar6 + -4);
      *puVar11 = *puVar12;
      unaff_r8[5] = uVar3;
      unaff_r8[6] = uVar5;
      unaff_r8[7] = uVar8;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar12 = *puVar13;
      *(undefined4 *)(iVar6 + -0xc) = uVar3;
      *(undefined4 *)(iVar6 + -8) = uVar5;
      *(undefined4 *)(iVar6 + -4) = uVar8;
      return;
    }
    iVar10 = (*(code *)*unaff_r9)(puVar12);
    if (iVar10 == 0) {
      return;
    }
    uVar3 = unaff_r8[5];
    uVar5 = unaff_r8[6];
    uVar8 = unaff_r8[7];
    puVar13 = (undefined4 *)(unaff_r7 + 0x30);
    *puVar13 = *puVar11;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
    uVar3 = *(undefined4 *)(iVar6 + -0xc);
    uVar5 = *(undefined4 *)(iVar6 + -8);
    uVar8 = *(undefined4 *)(iVar6 + -4);
    *puVar11 = *puVar12;
    unaff_r8[5] = uVar3;
    unaff_r8[6] = uVar5;
    unaff_r8[7] = uVar8;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar12 = *puVar13;
    *(undefined4 *)(iVar6 + -0xc) = uVar3;
    *(undefined4 *)(iVar6 + -8) = uVar5;
    *(undefined4 *)(iVar6 + -4) = uVar8;
    iVar10 = (*(code *)*unaff_r9)(puVar11,unaff_r8);
    if (iVar10 == 0) {
      return;
    }
    uVar3 = unaff_r8[1];
    uVar5 = unaff_r8[2];
    uVar8 = unaff_r8[3];
    *puVar13 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
    *unaff_r8 = *puVar11;
    unaff_r8[1] = unaff_r8[5];
    unaff_r8[2] = unaff_r8[6];
    unaff_r8[3] = unaff_r8[7];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar11 = *puVar13;
    unaff_r8[5] = uVar3;
    unaff_r8[6] = uVar5;
    unaff_r8[7] = uVar8;
    return;
  case 4:
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    puVar12 = unaff_r8 + 4;
    puVar13 = (undefined4 *)(iVar6 + -0x10);
    iVar10 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
    puVar11 = unaff_r8 + 8;
    if (iVar10 == 0) {
      iVar10 = (*(code *)*unaff_r9)(puVar11);
      if (iVar10 != 0) {
        puVar16 = (undefined4 *)(unaff_r7 + 0x30);
        uVar3 = unaff_r8[5];
        uVar5 = unaff_r8[6];
        uVar8 = unaff_r8[7];
        *puVar16 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *puVar12 = *puVar11;
        unaff_r8[5] = unaff_r8[9];
        unaff_r8[6] = unaff_r8[10];
        unaff_r8[7] = unaff_r8[0xb];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar11 = *puVar16;
        unaff_r8[9] = uVar3;
        unaff_r8[10] = uVar5;
        unaff_r8[0xb] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
        if (iVar10 != 0) {
          uVar3 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar8 = unaff_r8[3];
          *puVar16 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *unaff_r8 = *puVar12;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar16;
          unaff_r8[5] = uVar3;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar8;
        }
      }
    }
    else {
      iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
      puVar16 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar10 == 0) {
        uVar3 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar8 = unaff_r8[3];
        *puVar16 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *unaff_r8 = *puVar12;
        unaff_r8[1] = unaff_r8[5];
        unaff_r8[2] = unaff_r8[6];
        unaff_r8[3] = unaff_r8[7];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar16;
        unaff_r8[5] = uVar3;
        unaff_r8[6] = uVar5;
        unaff_r8[7] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
        if (iVar10 != 0) {
          uVar3 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar8 = unaff_r8[7];
          *puVar16 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *puVar12 = *puVar11;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar11 = *puVar16;
          unaff_r8[9] = uVar3;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar8;
        }
      }
      else {
        uVar3 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar8 = unaff_r8[3];
        *puVar16 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *unaff_r8 = *puVar11;
        unaff_r8[1] = unaff_r8[9];
        unaff_r8[2] = unaff_r8[10];
        unaff_r8[3] = unaff_r8[0xb];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar11 = *puVar16;
        unaff_r8[9] = uVar3;
        unaff_r8[10] = uVar5;
        unaff_r8[0xb] = uVar8;
      }
    }
    iVar10 = (*(code *)*unaff_r9)(puVar13,puVar11);
    if (iVar10 == 0) {
      return;
    }
    uVar3 = unaff_r8[9];
    uVar5 = unaff_r8[10];
    uVar8 = unaff_r8[0xb];
    puVar16 = (undefined4 *)(unaff_r7 + 0x30);
    *puVar16 = *puVar11;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
    uVar3 = *(undefined4 *)(iVar6 + -0xc);
    uVar5 = *(undefined4 *)(iVar6 + -8);
    uVar8 = *(undefined4 *)(iVar6 + -4);
    *puVar11 = *puVar13;
    unaff_r8[9] = uVar3;
    unaff_r8[10] = uVar5;
    unaff_r8[0xb] = uVar8;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar13 = *puVar16;
    *(undefined4 *)(iVar6 + -0xc) = uVar3;
    *(undefined4 *)(iVar6 + -8) = uVar5;
    *(undefined4 *)(iVar6 + -4) = uVar8;
    iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
    if (iVar10 == 0) {
      return;
    }
    uVar3 = unaff_r8[5];
    uVar5 = unaff_r8[6];
    uVar8 = unaff_r8[7];
    *puVar16 = *puVar12;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
    *puVar12 = *puVar11;
    unaff_r8[5] = unaff_r8[9];
    unaff_r8[6] = unaff_r8[10];
    unaff_r8[7] = unaff_r8[0xb];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar11 = *puVar16;
    unaff_r8[9] = uVar3;
    unaff_r8[10] = uVar5;
    unaff_r8[0xb] = uVar8;
    iVar10 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
    if (iVar10 == 0) {
      return;
    }
    uVar3 = unaff_r8[1];
    uVar5 = unaff_r8[2];
    uVar8 = unaff_r8[3];
    *puVar16 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
    *unaff_r8 = *puVar12;
    unaff_r8[1] = unaff_r8[5];
    unaff_r8[2] = unaff_r8[6];
    unaff_r8[3] = unaff_r8[7];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar12 = *puVar16;
    unaff_r8[5] = uVar3;
    unaff_r8[6] = uVar5;
    unaff_r8[7] = uVar8;
    return;
  case 5:
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    puVar12 = unaff_r8 + 4;
    puVar16 = (undefined4 *)(iVar6 + -0x10);
    iVar10 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
    puVar11 = unaff_r8 + 8;
    puVar13 = unaff_r8 + 0xc;
    if (iVar10 == 0) {
      iVar10 = (*(code *)*unaff_r9)(puVar11);
      if (iVar10 != 0) {
        puVar14 = (undefined4 *)(unaff_r7 + 0x30);
        uVar3 = unaff_r8[5];
        uVar5 = unaff_r8[6];
        uVar8 = unaff_r8[7];
        *puVar14 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *puVar12 = *puVar11;
        unaff_r8[5] = unaff_r8[9];
        unaff_r8[6] = unaff_r8[10];
        unaff_r8[7] = unaff_r8[0xb];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar11 = *puVar14;
        unaff_r8[9] = uVar3;
        unaff_r8[10] = uVar5;
        unaff_r8[0xb] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
        if (iVar10 != 0) {
          uVar3 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar8 = unaff_r8[3];
          *puVar14 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *unaff_r8 = *puVar12;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar14;
          unaff_r8[5] = uVar3;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar8;
        }
      }
    }
    else {
      iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
      if (iVar10 == 0) {
        uVar3 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar8 = unaff_r8[3];
        puVar14 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar14 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *unaff_r8 = *puVar12;
        unaff_r8[1] = unaff_r8[5];
        unaff_r8[2] = unaff_r8[6];
        unaff_r8[3] = unaff_r8[7];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar14;
        unaff_r8[5] = uVar3;
        unaff_r8[6] = uVar5;
        unaff_r8[7] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
        if (iVar10 != 0) {
          uVar3 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar8 = unaff_r8[7];
          *puVar14 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *puVar12 = *puVar11;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar11 = *puVar14;
          unaff_r8[9] = uVar3;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar8;
        }
      }
      else {
        uVar3 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar8 = unaff_r8[3];
        *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *unaff_r8 = *puVar11;
        unaff_r8[1] = unaff_r8[9];
        unaff_r8[2] = unaff_r8[10];
        unaff_r8[3] = unaff_r8[0xb];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar11 = *(undefined4 *)(unaff_r7 + 0x30);
        unaff_r8[9] = uVar3;
        unaff_r8[10] = uVar5;
        unaff_r8[0xb] = uVar8;
      }
    }
    iVar10 = (*(code *)*unaff_r9)(puVar13,puVar11);
    if (iVar10 != 0) {
      uVar3 = unaff_r8[9];
      uVar5 = unaff_r8[10];
      uVar8 = unaff_r8[0xb];
      puVar14 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar14 = *puVar11;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
      *puVar11 = *puVar13;
      unaff_r8[9] = unaff_r8[0xd];
      unaff_r8[10] = unaff_r8[0xe];
      unaff_r8[0xb] = unaff_r8[0xf];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *puVar14;
      unaff_r8[0xd] = uVar3;
      unaff_r8[0xe] = uVar5;
      unaff_r8[0xf] = uVar8;
      iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
      if (iVar10 != 0) {
        uVar3 = unaff_r8[5];
        uVar5 = unaff_r8[6];
        uVar8 = unaff_r8[7];
        *puVar14 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *puVar12 = *puVar11;
        unaff_r8[5] = unaff_r8[9];
        unaff_r8[6] = unaff_r8[10];
        unaff_r8[7] = unaff_r8[0xb];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar11 = *puVar14;
        unaff_r8[9] = uVar3;
        unaff_r8[10] = uVar5;
        unaff_r8[0xb] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
        if (iVar10 != 0) {
          uVar3 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar8 = unaff_r8[3];
          *puVar14 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *unaff_r8 = *puVar12;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar14;
          unaff_r8[5] = uVar3;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar8;
        }
      }
    }
    iVar10 = (*(code *)*unaff_r9)(puVar16,puVar13);
    if (iVar10 != 0) {
      uVar3 = unaff_r8[0xd];
      uVar5 = unaff_r8[0xe];
      uVar8 = unaff_r8[0xf];
      puVar14 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar14 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
      uVar3 = *(undefined4 *)(iVar6 + -0xc);
      uVar5 = *(undefined4 *)(iVar6 + -8);
      uVar8 = *(undefined4 *)(iVar6 + -4);
      *puVar13 = *puVar16;
      unaff_r8[0xd] = uVar3;
      unaff_r8[0xe] = uVar5;
      unaff_r8[0xf] = uVar8;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar16 = *puVar14;
      *(undefined4 *)(iVar6 + -0xc) = uVar3;
      *(undefined4 *)(iVar6 + -8) = uVar5;
      *(undefined4 *)(iVar6 + -4) = uVar8;
      iVar10 = (*(code *)*unaff_r9)(puVar13,puVar11);
      if (iVar10 != 0) {
        uVar3 = unaff_r8[9];
        uVar5 = unaff_r8[10];
        uVar8 = unaff_r8[0xb];
        *puVar14 = *puVar11;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *puVar11 = *puVar13;
        unaff_r8[9] = unaff_r8[0xd];
        unaff_r8[10] = unaff_r8[0xe];
        unaff_r8[0xb] = unaff_r8[0xf];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar14;
        unaff_r8[0xd] = uVar3;
        unaff_r8[0xe] = uVar5;
        unaff_r8[0xf] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
        if (iVar10 != 0) {
          uVar3 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar8 = unaff_r8[7];
          *puVar14 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *puVar12 = *puVar11;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar11 = *puVar14;
          unaff_r8[9] = uVar3;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar8;
          iVar10 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
          if (iVar10 != 0) {
            uVar3 = unaff_r8[1];
            uVar5 = unaff_r8[2];
            uVar8 = unaff_r8[3];
            *puVar14 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
            *unaff_r8 = *puVar12;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar14;
            unaff_r8[5] = uVar3;
            unaff_r8[6] = uVar5;
            unaff_r8[7] = uVar8;
          }
        }
      }
    }
    goto FUN_0c5ae57e;
  }
  if (iVar6 < 0x171) {
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      if (unaff_r8 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar11 = unaff_r8 + 4;
      if (puVar11 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar12 = (undefined4 *)(unaff_r7 + 0x30);
      do {
        iVar10 = (*(code *)*unaff_r9)(puVar11,unaff_r8);
        if (iVar10 != 0) {
          uVar3 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar8 = unaff_r8[7];
          *puVar12 = unaff_r8[4];
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          puVar13 = unaff_r8;
          do {
            puVar16 = puVar13;
            puVar16[4] = *puVar16;
            puVar16[5] = puVar16[1];
            puVar16[6] = puVar16[2];
            puVar16[7] = puVar16[3];
            iVar10 = (*(code *)*unaff_r9)(puVar12,puVar16 + -4);
            puVar13 = puVar16 + -4;
          } while (iVar10 != 0);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar16 = *puVar12;
          puVar16[1] = uVar3;
          puVar16[2] = uVar5;
          puVar16[3] = uVar8;
        }
        unaff_r8 = unaff_r8 + 4;
        puVar11 = puVar11 + 4;
      } while (puVar11 != *(undefined4 **)(unaff_r7 + 0x1c));
      return;
    }
    if (unaff_r8 == *(undefined4 **)(unaff_r7 + 0x1c)) {
      return;
    }
    puVar11 = unaff_r8 + 4;
    if (puVar11 == *(undefined4 **)(unaff_r7 + 0x1c)) {
      return;
    }
    puVar12 = (undefined4 *)(unaff_r7 + 0x30);
    goto LAB_0c5aeb14;
  }
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    if (unaff_r8 == *(undefined4 **)(unaff_r7 + 0x1c)) {
      return;
    }
    iVar6 = iVar10 + -2 >> 1;
    iVar7 = iVar6 << 4;
    *(int *)(unaff_r7 + 0x10) = iVar6;
    *(int *)(unaff_r7 + 0x14) = iVar10;
    *(undefined4 **)(unaff_r7 + 0x18) = unaff_r8;
    *(int *)(unaff_r7 + 0xc) = iVar10 + -2;
    goto LAB_0c5aebe0;
  }
  *(int *)(unaff_r7 + 8) = (iVar6 >> 5) << 4;
  puVar11 = unaff_r8 + (iVar6 >> 5) * 4;
  iVar10 = *(int *)(unaff_r7 + 0x1c) + -0x10;
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
  pcVar4 = (code *)*unaff_r9;
  puVar12 = unaff_r8 + 4;
  *(undefined4 **)(unaff_r7 + 0xc) = puVar11;
  *(int *)(unaff_r7 + 0x10) = iVar10;
  if (iVar6 < 0x801) {
    puVar11 = *(undefined4 **)(unaff_r7 + 0xc);
    iVar10 = (*pcVar4)(unaff_r8,puVar11);
    if (iVar10 == 0) {
      puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
      iVar10 = (*(code *)*unaff_r9)(puVar13);
      if (iVar10 != 0) {
        uVar3 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar8 = unaff_r8[3];
        puVar16 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar16 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = puVar13[1];
        uVar5 = puVar13[2];
        uVar8 = puVar13[3];
        *unaff_r8 = *puVar13;
        unaff_r8[1] = uVar3;
        unaff_r8[2] = uVar5;
        unaff_r8[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar16;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(unaff_r8,puVar11);
        if (iVar10 != 0) {
          uVar3 = puVar11[1];
          uVar5 = puVar11[2];
          uVar8 = puVar11[3];
          *puVar16 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          uVar3 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar8 = unaff_r8[3];
          *puVar11 = *unaff_r8;
          puVar11[1] = uVar3;
          puVar11[2] = uVar5;
          puVar11[3] = uVar8;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *unaff_r8 = *puVar16;
          unaff_r8[1] = uVar3;
          unaff_r8[2] = uVar5;
          unaff_r8[3] = uVar8;
        }
      }
    }
    else {
      iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),unaff_r8);
      puVar11 = (undefined4 *)(unaff_r7 + 0x30);
      puVar13 = *(undefined4 **)(unaff_r7 + 0xc);
      if (iVar10 == 0) {
        uVar3 = puVar13[1];
        uVar5 = puVar13[2];
        uVar8 = puVar13[3];
        *puVar11 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar8 = unaff_r8[3];
        *puVar13 = *unaff_r8;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *unaff_r8 = *puVar11;
        unaff_r8[1] = uVar3;
        unaff_r8[2] = uVar5;
        unaff_r8[3] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),unaff_r8);
        if (iVar10 != 0) {
          uVar3 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar8 = unaff_r8[3];
          puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
          *puVar11 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          goto LAB_0c5aeaa8;
        }
      }
      else {
        uVar3 = puVar13[1];
        uVar5 = puVar13[2];
        uVar8 = puVar13[3];
        *puVar11 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        puVar16 = *(undefined4 **)(unaff_r7 + 0x10);
        *(undefined4 **)(unaff_r7 + 0xc) = puVar16;
        uVar3 = puVar16[1];
        uVar5 = puVar16[2];
        uVar8 = puVar16[3];
        *puVar13 = *puVar16;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar13 = *(undefined4 **)(unaff_r7 + 0xc);
        *puVar13 = *puVar11;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar8;
      }
    }
  }
  else {
    iVar6 = (*pcVar4)(puVar11,unaff_r8);
    if (iVar6 == 0) {
      iVar10 = (*(code *)*unaff_r9)(iVar10,puVar11);
      puVar11 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar10 != 0) {
        puVar16 = *(undefined4 **)(unaff_r7 + 0xc);
        uVar3 = puVar16[1];
        uVar5 = puVar16[2];
        uVar8 = puVar16[3];
        *puVar11 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
        *(undefined4 **)(unaff_r7 + 4) = puVar13;
        uVar3 = puVar13[1];
        uVar5 = puVar13[2];
        uVar8 = puVar13[3];
        *puVar16 = *puVar13;
        puVar16[1] = uVar3;
        puVar16[2] = uVar5;
        puVar16[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar13 = *(undefined4 **)(unaff_r7 + 4);
        *puVar13 = *puVar11;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar8;
        puVar13 = *(undefined4 **)(unaff_r7 + 0xc);
        iVar10 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
        if (iVar10 != 0) {
          uVar3 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar8 = unaff_r8[3];
          *puVar11 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar8 = puVar13[3];
          *unaff_r8 = *puVar13;
          unaff_r8[1] = uVar3;
          unaff_r8[2] = uVar5;
          unaff_r8[3] = uVar8;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar11;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          puVar13[3] = uVar8;
        }
      }
    }
    else {
      iVar10 = (*(code *)*unaff_r9)
                         (*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0xc));
      puVar11 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar10 == 0) {
        uVar3 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar8 = unaff_r8[3];
        *puVar11 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        puVar13 = *(undefined4 **)(unaff_r7 + 0xc);
        uVar3 = puVar13[1];
        uVar5 = puVar13[2];
        uVar8 = puVar13[3];
        *unaff_r8 = *puVar13;
        unaff_r8[1] = uVar3;
        unaff_r8[2] = uVar5;
        unaff_r8[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar11;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar13);
        if (iVar10 != 0) {
          puVar16 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar3 = puVar16[1];
          uVar5 = puVar16[2];
          uVar8 = puVar16[3];
          *puVar11 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
          *(undefined4 **)(unaff_r7 + 4) = puVar13;
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar8 = puVar13[3];
          *puVar16 = *puVar13;
          puVar16[1] = uVar3;
          puVar16[2] = uVar5;
          puVar16[3] = uVar8;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar13 = *(undefined4 **)(unaff_r7 + 4);
          *puVar13 = *puVar11;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          puVar13[3] = uVar8;
        }
      }
      else {
        uVar3 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar8 = unaff_r8[3];
        *puVar11 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar3 = puVar13[1];
        uVar5 = puVar13[2];
        uVar8 = puVar13[3];
        *unaff_r8 = *puVar13;
        unaff_r8[1] = uVar3;
        unaff_r8[2] = uVar5;
        unaff_r8[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar11;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar8;
      }
    }
    puVar11 = (undefined4 *)(unaff_r7 + 0x30);
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    puVar16 = (undefined4 *)(*(int *)(unaff_r7 + 8) + -0x10 + (int)unaff_r8);
    puVar13 = (undefined4 *)(iVar6 + -0x20);
    iVar10 = (*(code *)*unaff_r9)(puVar16,puVar12);
    if (iVar10 == 0) {
      iVar10 = (*(code *)*unaff_r9)(puVar13);
      if (iVar10 != 0) {
        uVar3 = puVar16[1];
        uVar5 = puVar16[2];
        uVar8 = puVar16[3];
        *puVar11 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = *(undefined4 *)(iVar6 + -0x1c);
        uVar5 = *(undefined4 *)(iVar6 + -0x18);
        uVar8 = *(undefined4 *)(iVar6 + -0x14);
        *puVar16 = *puVar13;
        puVar16[1] = uVar3;
        puVar16[2] = uVar5;
        puVar16[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar11;
        *(undefined4 *)(iVar6 + -0x1c) = uVar3;
        *(undefined4 *)(iVar6 + -0x18) = uVar5;
        *(undefined4 *)(iVar6 + -0x14) = uVar8;
        iVar10 = (*(code *)*unaff_r9)(puVar16,puVar12);
        if (iVar10 != 0) {
          uVar3 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar8 = unaff_r8[7];
          *puVar11 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          uVar3 = puVar16[1];
          uVar5 = puVar16[2];
          uVar8 = puVar16[3];
          *puVar12 = *puVar16;
          unaff_r8[5] = uVar3;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar8;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar16 = *puVar11;
          puVar16[1] = uVar3;
          puVar16[2] = uVar5;
          puVar16[3] = uVar8;
        }
      }
    }
    else {
      iVar10 = (*(code *)*unaff_r9)(puVar13,puVar16);
      if (iVar10 == 0) {
        uVar3 = unaff_r8[5];
        uVar5 = unaff_r8[6];
        uVar8 = unaff_r8[7];
        *puVar11 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = puVar16[1];
        uVar5 = puVar16[2];
        uVar8 = puVar16[3];
        *puVar12 = *puVar16;
        unaff_r8[5] = uVar3;
        unaff_r8[6] = uVar5;
        unaff_r8[7] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar16 = *puVar11;
        puVar16[1] = uVar3;
        puVar16[2] = uVar5;
        puVar16[3] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(puVar13,puVar16);
        if (iVar10 != 0) {
          uVar3 = puVar16[1];
          uVar5 = puVar16[2];
          uVar8 = puVar16[3];
          *puVar11 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          uVar3 = *(undefined4 *)(iVar6 + -0x1c);
          uVar5 = *(undefined4 *)(iVar6 + -0x18);
          uVar8 = *(undefined4 *)(iVar6 + -0x14);
          *puVar16 = *puVar13;
          puVar16[1] = uVar3;
          puVar16[2] = uVar5;
          puVar16[3] = uVar8;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar11;
          *(undefined4 *)(iVar6 + -0x1c) = uVar3;
          *(undefined4 *)(iVar6 + -0x18) = uVar5;
          *(undefined4 *)(iVar6 + -0x14) = uVar8;
        }
      }
      else {
        uVar3 = unaff_r8[5];
        uVar5 = unaff_r8[6];
        uVar8 = unaff_r8[7];
        *puVar11 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = *(undefined4 *)(iVar6 + -0x1c);
        uVar5 = *(undefined4 *)(iVar6 + -0x18);
        uVar8 = *(undefined4 *)(iVar6 + -0x14);
        *puVar12 = *puVar13;
        unaff_r8[5] = uVar3;
        unaff_r8[6] = uVar5;
        unaff_r8[7] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar11;
        *(undefined4 *)(iVar6 + -0x1c) = uVar3;
        *(undefined4 *)(iVar6 + -0x18) = uVar5;
        *(undefined4 *)(iVar6 + -0x14) = uVar8;
      }
    }
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    puVar14 = (undefined4 *)(*(int *)(unaff_r7 + 8) + 0x10 + (int)unaff_r8);
    *(undefined4 **)(unaff_r7 + 4) = unaff_r8 + 8;
    puVar13 = (undefined4 *)(iVar6 + -0x30);
    pcVar4 = (code *)*unaff_r9;
    *(undefined4 **)(unaff_r7 + 8) = puVar13;
    iVar10 = (*pcVar4)(puVar14,unaff_r8 + 8);
    if (iVar10 == 0) {
      iVar10 = (*(code *)*unaff_r9)(puVar13);
      if (iVar10 != 0) {
        uVar3 = puVar14[1];
        uVar5 = puVar14[2];
        uVar8 = puVar14[3];
        *puVar11 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = *(undefined4 *)(iVar6 + -0x2c);
        uVar5 = *(undefined4 *)(iVar6 + -0x28);
        uVar8 = *(undefined4 *)(iVar6 + -0x24);
        *puVar14 = *puVar13;
        puVar14[1] = uVar3;
        puVar14[2] = uVar5;
        puVar14[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar11;
        *(undefined4 *)(iVar6 + -0x2c) = uVar3;
        *(undefined4 *)(iVar6 + -0x28) = uVar5;
        *(undefined4 *)(iVar6 + -0x24) = uVar8;
        puVar13 = *(undefined4 **)(unaff_r7 + 4);
        iVar10 = (*(code *)*unaff_r9)(puVar14,puVar13);
        if (iVar10 != 0) {
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar8 = puVar13[3];
          *puVar11 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          uVar3 = puVar14[1];
          uVar5 = puVar14[2];
          uVar8 = puVar14[3];
          *puVar13 = *puVar14;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          puVar13[3] = uVar8;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar11;
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
          puVar14[3] = uVar8;
        }
      }
    }
    else {
      iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 8),puVar14);
      puVar13 = *(undefined4 **)(unaff_r7 + 4);
      if (iVar10 == 0) {
        uVar3 = puVar13[1];
        uVar5 = puVar13[2];
        uVar8 = puVar13[3];
        *puVar11 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = puVar14[1];
        uVar5 = puVar14[2];
        uVar8 = puVar14[3];
        *puVar13 = *puVar14;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar11;
        puVar14[1] = uVar3;
        puVar14[2] = uVar5;
        puVar14[3] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 8),puVar14);
        if (iVar10 != 0) {
          uVar3 = puVar14[1];
          uVar5 = puVar14[2];
          uVar8 = puVar14[3];
          *puVar11 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          puVar13 = *(undefined4 **)(unaff_r7 + 8);
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar8 = puVar13[3];
          *puVar14 = *puVar13;
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
          puVar14[3] = uVar8;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar11;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          puVar13[3] = uVar8;
        }
      }
      else {
        uVar3 = puVar13[1];
        uVar5 = puVar13[2];
        uVar8 = puVar13[3];
        *puVar11 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        puVar15 = *(undefined4 **)(unaff_r7 + 8);
        uVar3 = puVar15[1];
        uVar5 = puVar15[2];
        uVar8 = puVar15[3];
        *puVar13 = *puVar15;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar13 = *(undefined4 **)(unaff_r7 + 8);
        *puVar13 = *puVar11;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar8;
      }
    }
    puVar13 = *(undefined4 **)(unaff_r7 + 0xc);
    iVar10 = (*(code *)*unaff_r9)(puVar13,puVar16);
    if (iVar10 == 0) {
      iVar10 = (*(code *)*unaff_r9)(puVar14,puVar13);
      if (iVar10 != 0) {
        uVar3 = puVar13[1];
        uVar5 = puVar13[2];
        uVar8 = puVar13[3];
        *puVar11 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = puVar14[1];
        uVar5 = puVar14[2];
        uVar8 = puVar14[3];
        *puVar13 = *puVar14;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar11;
        puVar14[1] = uVar3;
        puVar14[2] = uVar5;
        puVar14[3] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(puVar13,puVar16);
        if (iVar10 != 0) {
          uVar3 = puVar16[1];
          uVar5 = puVar16[2];
          uVar8 = puVar16[3];
          *puVar11 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar8 = puVar13[3];
          *puVar16 = *puVar13;
          puVar16[1] = uVar3;
          puVar16[2] = uVar5;
          puVar16[3] = uVar8;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar11;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          puVar13[3] = uVar8;
        }
      }
    }
    else {
      iVar10 = (*(code *)*unaff_r9)(puVar14,*(undefined4 *)(unaff_r7 + 0xc));
      if (iVar10 == 0) {
        uVar3 = puVar16[1];
        uVar5 = puVar16[2];
        uVar8 = puVar16[3];
        *puVar11 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        puVar13 = *(undefined4 **)(unaff_r7 + 0xc);
        uVar3 = puVar13[1];
        uVar5 = puVar13[2];
        uVar8 = puVar13[3];
        *puVar16 = *puVar13;
        puVar16[1] = uVar3;
        puVar16[2] = uVar5;
        puVar16[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar11;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(puVar14,puVar13);
        if (iVar10 != 0) {
          puVar13 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar8 = puVar13[3];
          *puVar11 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          uVar3 = puVar14[1];
          uVar5 = puVar14[2];
          uVar8 = puVar14[3];
          *puVar13 = *puVar14;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          puVar13[3] = uVar8;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar11;
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
          puVar14[3] = uVar8;
        }
      }
      else {
        uVar3 = puVar16[1];
        uVar5 = puVar16[2];
        uVar8 = puVar16[3];
        *puVar11 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = puVar14[1];
        uVar5 = puVar14[2];
        uVar8 = puVar14[3];
        *puVar16 = *puVar14;
        puVar16[1] = uVar3;
        puVar16[2] = uVar5;
        puVar16[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar11;
        puVar14[1] = uVar3;
        puVar14[2] = uVar5;
        puVar14[3] = uVar8;
      }
    }
    uVar3 = unaff_r8[1];
    uVar5 = unaff_r8[2];
    uVar8 = unaff_r8[3];
    *puVar11 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
    puVar13 = *(undefined4 **)(unaff_r7 + 0xc);
LAB_0c5aeaa8:
    uVar3 = puVar13[1];
    uVar5 = puVar13[2];
    uVar8 = puVar13[3];
    *unaff_r8 = *puVar13;
    unaff_r8[1] = uVar3;
    unaff_r8[2] = uVar5;
    unaff_r8[3] = uVar8;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar13 = *(undefined4 *)(unaff_r7 + 0x30);
    puVar13[1] = uVar3;
    puVar13[2] = uVar5;
    puVar13[3] = uVar8;
  }
  pcVar4 = (code *)*unaff_r9;
  if (*(int *)(unaff_r7 + 0x18) == 0) {
    iVar10 = (*pcVar4)(unaff_r8 + -4,unaff_r8);
    if (iVar10 == 0) goto LAB_0c5af016;
    pcVar4 = (code *)*unaff_r9;
  }
  uVar3 = unaff_r8[1];
  uVar5 = unaff_r8[2];
  uVar8 = unaff_r8[3];
  puVar13 = (undefined4 *)(unaff_r7 + 0x20);
  *puVar13 = *unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
  puVar11 = unaff_r8;
  while( true ) {
    *(undefined4 **)(unaff_r7 + 0xc) = puVar11;
    puVar16 = puVar11 + 4;
    iVar10 = (*pcVar4)(puVar16,puVar13);
    if (iVar10 == 0) break;
    pcVar4 = (code *)*unaff_r9;
    puVar11 = puVar16;
  }
  puVar15 = *(undefined4 **)(unaff_r7 + 0x1c);
  puVar14 = puVar16;
  if (*(undefined4 **)(unaff_r7 + 0xc) == unaff_r8) {
    do {
      if (puVar15 <= puVar16) goto LAB_0c5af124;
      puVar15 = puVar15 + -4;
      iVar10 = (*(code *)*unaff_r9)(puVar15,puVar13);
    } while (iVar10 == 0);
  }
  else {
    do {
      puVar15 = puVar15 + -4;
      iVar10 = (*(code *)*unaff_r9)(puVar15,puVar13);
    } while (iVar10 == 0);
  }
  if (puVar16 < puVar15) {
    *(undefined4 **)(unaff_r7 + 8) = unaff_r8;
    puVar11 = puVar15;
    do {
      uVar3 = puVar14[1];
      uVar5 = puVar14[2];
      uVar8 = puVar14[3];
      *(undefined4 *)(unaff_r7 + 0x30) = *puVar14;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
      uVar3 = puVar11[1];
      uVar5 = puVar11[2];
      uVar8 = puVar11[3];
      *puVar14 = *puVar11;
      puVar14[1] = uVar3;
      puVar14[2] = uVar5;
      puVar14[3] = uVar8;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar11 = *(undefined4 *)(unaff_r7 + 0x30);
      puVar11[1] = uVar3;
      puVar11[2] = uVar5;
      puVar11[3] = uVar8;
      do {
        puVar12 = puVar14;
        *(undefined4 **)(unaff_r7 + 0xc) = puVar12;
        puVar14 = puVar12 + 4;
        iVar10 = (*(code *)*unaff_r9)(puVar14,puVar13);
      } while (iVar10 != 0);
      do {
        puVar11 = puVar11 + -4;
        iVar10 = (*(code *)*unaff_r9)(puVar11,puVar13);
      } while (iVar10 == 0);
    } while (puVar14 < puVar11);
    unaff_r8 = *(undefined4 **)(unaff_r7 + 8);
    if (*(undefined4 **)(unaff_r7 + 0xc) == unaff_r8) goto LAB_0c5af0e6;
    uVar3 = puVar12[1];
    uVar5 = puVar12[2];
    uVar8 = puVar12[3];
    *unaff_r8 = *puVar12;
    unaff_r8[1] = uVar3;
    unaff_r8[2] = uVar5;
    unaff_r8[3] = uVar8;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
    *puVar12 = *puVar13;
    puVar12[1] = uVar3;
    puVar12[2] = uVar5;
    puVar12[3] = uVar8;
    puVar11 = unaff_r8;
LAB_0c5af0f4:
    FUN_0c5ae518(puVar11,*(undefined4 *)(unaff_r7 + 0xc));
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    unaff_r8 = puVar14;
    goto LAB_0c5ae52e;
  }
LAB_0c5af124:
  if (*(undefined4 **)(unaff_r7 + 0xc) == unaff_r8) {
LAB_0c5af0e6:
    uVar3 = *puVar13;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x28);
    bVar17 = puVar16 < puVar15;
    puVar14[-1] = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar14[-2] = uVar8;
    puVar14[-3] = uVar5;
    puVar14[-4] = uVar3;
    puVar11 = unaff_r8;
    puVar16 = puVar14;
    if (bVar17) goto LAB_0c5af0f4;
  }
  else {
    iVar10 = *(int *)(unaff_r7 + 0xc);
    uVar3 = puVar11[1];
    uVar5 = puVar11[2];
    uVar8 = puVar11[3];
    *unaff_r8 = *puVar11;
    unaff_r8[1] = uVar3;
    unaff_r8[2] = uVar5;
    unaff_r8[3] = uVar8;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
    *puVar11 = *puVar13;
    puVar11[1] = uVar3;
    puVar11[2] = uVar5;
    puVar11[3] = uVar8;
    switch(iVar10 - (int)unaff_r8 >> 4) {
    case 0:
    case 1:
      break;
    case 2:
      iVar10 = (*(code *)*unaff_r9)(*(int *)(unaff_r7 + 0xc) + -0x10,unaff_r8);
      if (iVar10 != 0) {
code_r0x0c5afa04:
        uVar3 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar8 = unaff_r8[3];
        *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = puVar11[-3];
        uVar5 = puVar11[-2];
        uVar8 = puVar11[-1];
        *unaff_r8 = puVar11[-4];
        unaff_r8[1] = uVar3;
        unaff_r8[2] = uVar5;
        unaff_r8[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar11[-4] = *(undefined4 *)(unaff_r7 + 0x30);
        puVar11[-3] = uVar3;
        puVar11[-2] = uVar5;
        puVar11[-1] = uVar8;
      }
      break;
    case 3:
      iVar6 = *(int *)(unaff_r7 + 0xc) + -0x10;
      iVar10 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
      if (iVar10 == 0) {
        iVar10 = (*(code *)*unaff_r9)(iVar6,puVar12);
        if (iVar10 != 0) {
          puVar11 = puVar11 + -4;
code_r0x0c5af2ec:
          puVar13 = (undefined4 *)(unaff_r7 + 0x30);
          uVar3 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar8 = unaff_r8[7];
          *puVar13 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          uVar3 = puVar11[1];
          uVar5 = puVar11[2];
          uVar8 = puVar11[3];
          *puVar12 = *puVar11;
          unaff_r8[5] = uVar3;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar8;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar11 = *puVar13;
          puVar11[1] = uVar3;
          puVar11[2] = uVar5;
          puVar11[3] = uVar8;
          iVar10 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
          if (iVar10 != 0) {
            uVar3 = unaff_r8[1];
            uVar5 = unaff_r8[2];
            uVar8 = unaff_r8[3];
            *puVar13 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
            *unaff_r8 = *puVar12;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar13;
            unaff_r8[5] = uVar3;
            unaff_r8[6] = uVar5;
            unaff_r8[7] = uVar8;
          }
        }
      }
      else {
        iVar10 = (*(code *)*unaff_r9)(iVar6,puVar12);
        puVar13 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar10 != 0) goto code_r0x0c5afa04;
        uVar3 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar8 = unaff_r8[3];
        *puVar13 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *unaff_r8 = *puVar12;
        unaff_r8[1] = unaff_r8[5];
        unaff_r8[2] = unaff_r8[6];
        unaff_r8[3] = unaff_r8[7];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar13;
        unaff_r8[5] = uVar3;
        unaff_r8[6] = uVar5;
        unaff_r8[7] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(iVar6,puVar12);
        if (iVar10 != 0) {
          uVar3 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar8 = unaff_r8[7];
          *puVar13 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          uVar3 = puVar11[-3];
          uVar5 = puVar11[-2];
          uVar8 = puVar11[-1];
          *puVar12 = puVar11[-4];
          unaff_r8[5] = uVar3;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar8;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar11[-4] = *puVar13;
          puVar11[-3] = uVar3;
          puVar11[-2] = uVar5;
          puVar11[-1] = uVar8;
        }
      }
      break;
    case 4:
      iVar6 = *(int *)(unaff_r7 + 0xc);
      iVar10 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
      puVar13 = unaff_r8 + 8;
      if (iVar10 == 0) {
        iVar10 = (*(code *)*unaff_r9)(puVar13);
        if (iVar10 != 0) {
          puVar14 = (undefined4 *)(unaff_r7 + 0x30);
          uVar3 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar8 = unaff_r8[7];
          *puVar14 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *puVar12 = *puVar13;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar14;
          unaff_r8[9] = uVar3;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar8;
          iVar10 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
          if (iVar10 != 0) {
            uVar3 = unaff_r8[1];
            uVar5 = unaff_r8[2];
            uVar8 = unaff_r8[3];
            *puVar14 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
            *unaff_r8 = *puVar12;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar14;
            unaff_r8[5] = uVar3;
            unaff_r8[6] = uVar5;
            unaff_r8[7] = uVar8;
          }
        }
      }
      else {
        iVar10 = (*(code *)*unaff_r9)(puVar13,puVar12);
        puVar14 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar10 == 0) {
          uVar3 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar8 = unaff_r8[3];
          *puVar14 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *unaff_r8 = *puVar12;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar14;
          unaff_r8[5] = uVar3;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar8;
          iVar10 = (*(code *)*unaff_r9)(puVar13,puVar12);
          if (iVar10 != 0) {
            uVar3 = unaff_r8[5];
            uVar5 = unaff_r8[6];
            uVar8 = unaff_r8[7];
            *puVar14 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
            *puVar12 = *puVar13;
            unaff_r8[5] = unaff_r8[9];
            unaff_r8[6] = unaff_r8[10];
            unaff_r8[7] = unaff_r8[0xb];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar14;
            unaff_r8[9] = uVar3;
            unaff_r8[10] = uVar5;
            unaff_r8[0xb] = uVar8;
          }
        }
        else {
          uVar3 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar8 = unaff_r8[3];
          *puVar14 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *unaff_r8 = *puVar13;
          unaff_r8[1] = unaff_r8[9];
          unaff_r8[2] = unaff_r8[10];
          unaff_r8[3] = unaff_r8[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar14;
          unaff_r8[9] = uVar3;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar8;
        }
      }
      iVar10 = (*(code *)*unaff_r9)(iVar6 + -0x10,puVar13);
      if (iVar10 != 0) {
        uVar3 = unaff_r8[9];
        uVar5 = unaff_r8[10];
        uVar8 = unaff_r8[0xb];
        *(undefined4 *)(unaff_r7 + 0x30) = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = puVar11[-3];
        uVar5 = puVar11[-2];
        uVar8 = puVar11[-1];
        *puVar13 = puVar11[-4];
        unaff_r8[9] = uVar3;
        unaff_r8[10] = uVar5;
        unaff_r8[0xb] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar11[-4] = *(undefined4 *)(unaff_r7 + 0x30);
        puVar11[-3] = uVar3;
        puVar11[-2] = uVar5;
        puVar11[-1] = uVar8;
LAB_0c5af2e0:
        puVar11 = unaff_r8 + 8;
        iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
        if (iVar10 != 0) goto code_r0x0c5af2ec;
      }
      break;
    case 5:
      pcVar4 = (code *)*unaff_r9;
      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0xc) + -0x10;
      iVar10 = (*pcVar4)(puVar12,unaff_r8);
      puVar13 = unaff_r8 + 8;
      puVar14 = unaff_r8 + 0xc;
      if (iVar10 == 0) {
        iVar10 = (*(code *)*unaff_r9)(puVar13);
        if (iVar10 != 0) {
          puVar15 = (undefined4 *)(unaff_r7 + 0x30);
          uVar3 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar8 = unaff_r8[7];
          *puVar15 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *puVar12 = *puVar13;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar15;
          unaff_r8[9] = uVar3;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar8;
          iVar10 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
          if (iVar10 != 0) {
            uVar3 = unaff_r8[1];
            uVar5 = unaff_r8[2];
            uVar8 = unaff_r8[3];
            *puVar15 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
            *unaff_r8 = *puVar12;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar15;
            unaff_r8[5] = uVar3;
            unaff_r8[6] = uVar5;
            unaff_r8[7] = uVar8;
          }
        }
      }
      else {
        iVar10 = (*(code *)*unaff_r9)(puVar13,puVar12);
        puVar15 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar10 == 0) {
          uVar3 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar8 = unaff_r8[3];
          *puVar15 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *unaff_r8 = *puVar12;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar15;
          unaff_r8[5] = uVar3;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar8;
          iVar10 = (*(code *)*unaff_r9)(puVar13,puVar12);
          if (iVar10 != 0) {
            uVar3 = unaff_r8[5];
            uVar5 = unaff_r8[6];
            uVar8 = unaff_r8[7];
            *puVar15 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
            *puVar12 = *puVar13;
            unaff_r8[5] = unaff_r8[9];
            unaff_r8[6] = unaff_r8[10];
            unaff_r8[7] = unaff_r8[0xb];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar15;
            unaff_r8[9] = uVar3;
            unaff_r8[10] = uVar5;
            unaff_r8[0xb] = uVar8;
          }
        }
        else {
          uVar3 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar8 = unaff_r8[3];
          *puVar15 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *unaff_r8 = *puVar13;
          unaff_r8[1] = unaff_r8[9];
          unaff_r8[2] = unaff_r8[10];
          unaff_r8[3] = unaff_r8[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar15;
          unaff_r8[9] = uVar3;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar8;
        }
      }
      iVar10 = (*(code *)*unaff_r9)(puVar14,puVar13);
      if (iVar10 != 0) {
        uVar3 = unaff_r8[9];
        uVar5 = unaff_r8[10];
        uVar8 = unaff_r8[0xb];
        puVar15 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar15 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *puVar13 = *puVar14;
        unaff_r8[9] = unaff_r8[0xd];
        unaff_r8[10] = unaff_r8[0xe];
        unaff_r8[0xb] = unaff_r8[0xf];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar15;
        unaff_r8[0xd] = uVar3;
        unaff_r8[0xe] = uVar5;
        unaff_r8[0xf] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(puVar13,puVar12);
        if (iVar10 != 0) {
          uVar3 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar8 = unaff_r8[7];
          *puVar15 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *puVar12 = *puVar13;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar15;
          unaff_r8[9] = uVar3;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar8;
          iVar10 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
          if (iVar10 != 0) {
            uVar3 = unaff_r8[1];
            uVar5 = unaff_r8[2];
            uVar8 = unaff_r8[3];
            *puVar15 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
            *unaff_r8 = *puVar12;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar15;
            unaff_r8[5] = uVar3;
            unaff_r8[6] = uVar5;
            unaff_r8[7] = uVar8;
          }
        }
      }
      iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 8),puVar14);
      if (iVar10 != 0) {
        uVar3 = unaff_r8[0xd];
        uVar5 = unaff_r8[0xe];
        uVar8 = unaff_r8[0xf];
        puVar15 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar15 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = puVar11[-3];
        uVar5 = puVar11[-2];
        uVar8 = puVar11[-1];
        *puVar14 = puVar11[-4];
        unaff_r8[0xd] = uVar3;
        unaff_r8[0xe] = uVar5;
        unaff_r8[0xf] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar11[-4] = *puVar15;
        puVar11[-3] = uVar3;
        puVar11[-2] = uVar5;
        puVar11[-1] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(puVar14,puVar13);
        if (iVar10 != 0) {
          uVar3 = unaff_r8[9];
          uVar5 = unaff_r8[10];
          uVar8 = unaff_r8[0xb];
          *puVar15 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *puVar13 = *puVar14;
          unaff_r8[9] = unaff_r8[0xd];
          unaff_r8[10] = unaff_r8[0xe];
          unaff_r8[0xb] = unaff_r8[0xf];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar15;
          unaff_r8[0xd] = uVar3;
          unaff_r8[0xe] = uVar5;
          unaff_r8[0xf] = uVar8;
          goto LAB_0c5af2e0;
        }
      }
      break;
    default:
      iVar10 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
      puVar11 = unaff_r8 + 8;
      if (iVar10 == 0) {
        iVar10 = (*(code *)*unaff_r9)(puVar11);
        if (iVar10 != 0) {
          puVar13 = (undefined4 *)(unaff_r7 + 0x30);
          uVar3 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar8 = unaff_r8[7];
          *puVar13 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *puVar12 = *puVar11;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar11 = *puVar13;
          unaff_r8[9] = uVar3;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar8;
          iVar10 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
          if (iVar10 != 0) {
            uVar3 = unaff_r8[1];
            uVar5 = unaff_r8[2];
            uVar8 = unaff_r8[3];
            *puVar13 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
            *unaff_r8 = *puVar12;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar13;
            unaff_r8[5] = uVar3;
            unaff_r8[6] = uVar5;
            unaff_r8[7] = uVar8;
          }
        }
      }
      else {
        iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
        puVar13 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar10 == 0) {
          uVar3 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar8 = unaff_r8[3];
          *puVar13 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *unaff_r8 = *puVar12;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar13;
          unaff_r8[5] = uVar3;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar8;
          iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
          if (iVar10 != 0) {
            uVar3 = unaff_r8[5];
            uVar5 = unaff_r8[6];
            uVar8 = unaff_r8[7];
            *puVar13 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
            *puVar12 = *puVar11;
            unaff_r8[5] = unaff_r8[9];
            unaff_r8[6] = unaff_r8[10];
            unaff_r8[7] = unaff_r8[0xb];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar11 = *puVar13;
            unaff_r8[9] = uVar3;
            unaff_r8[10] = uVar5;
            unaff_r8[0xb] = uVar8;
          }
        }
        else {
          uVar3 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar8 = unaff_r8[3];
          *puVar13 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *unaff_r8 = *puVar11;
          unaff_r8[1] = unaff_r8[9];
          unaff_r8[2] = unaff_r8[10];
          unaff_r8[3] = unaff_r8[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar11 = *puVar13;
          unaff_r8[9] = uVar3;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar8;
        }
      }
      puVar11 = unaff_r8 + 0xc;
      if (*(undefined4 **)(unaff_r7 + 0xc) != puVar11) {
        iVar10 = 0;
        puVar12 = (undefined4 *)(unaff_r7 + 0x30);
        do {
          iVar6 = (*(code *)*unaff_r9)(puVar11,puVar11 + -4);
          if (iVar6 != 0) {
            uVar3 = puVar11[1];
            uVar5 = puVar11[2];
            uVar8 = puVar11[3];
            *puVar12 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
            *(undefined4 **)(unaff_r7 + 8) = puVar11;
            puVar13 = puVar11 + -4;
            do {
              puVar15 = puVar13;
              uVar3 = puVar15[1];
              uVar5 = puVar15[2];
              uVar8 = puVar15[3];
              *puVar11 = *puVar15;
              puVar11[1] = uVar3;
              puVar11[2] = uVar5;
              puVar11[3] = uVar8;
              if (puVar15 == unaff_r8) break;
              iVar6 = (*(code *)*unaff_r9)(puVar12,puVar15 + -4);
              puVar13 = puVar15 + -4;
              puVar11 = puVar15;
            } while (iVar6 != 0);
            iVar10 = iVar10 + 1;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
            puVar11 = *(undefined4 **)(unaff_r7 + 8);
            *puVar15 = *puVar12;
            puVar15[1] = uVar3;
            puVar15[2] = uVar5;
            puVar15[3] = uVar8;
            if (iVar10 == 8) {
              bVar17 = *(undefined4 **)(unaff_r7 + 0xc) == puVar11 + 4;
              puVar11 = unaff_r8;
              switch(*(int *)(unaff_r7 + 0x1c) - (int)puVar16 >> 4) {
              case 0:
              case 1:
                goto FUN_0c5af5c0;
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
  switch(*(int *)(unaff_r7 + 0x1c) - (int)puVar16 >> 4) {
  case 0:
  case 1:
    goto FUN_0c5ae57e;
  case 2:
    bVar17 = true;
FUN_0c5af938:
    iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar16);
    puVar11 = unaff_r8;
    if (iVar10 != 0) {
code_r0x0c5af94c:
      puVar11 = *(undefined4 **)(unaff_r7 + 0x10);
      uVar3 = puVar16[1];
      uVar5 = puVar16[2];
      uVar8 = puVar16[3];
      *(undefined4 *)(unaff_r7 + 0x30) = *puVar16;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
      uVar3 = puVar11[1];
      uVar5 = puVar11[2];
      uVar8 = puVar11[3];
      *puVar16 = *puVar11;
      puVar16[1] = uVar3;
      puVar16[2] = uVar5;
      puVar16[3] = uVar8;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar11 = *(undefined4 *)(unaff_r7 + 0x30);
      puVar11[1] = uVar3;
      puVar11[2] = uVar5;
      puVar11[3] = uVar8;
      puVar11 = unaff_r8;
    }
    break;
  case 3:
    bVar17 = true;
FUN_0c5af668:
    puVar12 = puVar16 + 4;
    iVar10 = (*(code *)*unaff_r9)(puVar12,puVar16);
    puVar11 = unaff_r8;
    if (iVar10 == 0) {
      puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
      iVar10 = (*(code *)*unaff_r9)(puVar13);
      if (iVar10 == 0) break;
      uVar3 = puVar16[5];
      uVar5 = puVar16[6];
      uVar8 = puVar16[7];
      *(undefined4 *)(unaff_r7 + 0x30) = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
      uVar3 = *puVar13;
      uVar5 = puVar13[1];
      uVar8 = puVar13[2];
      uVar9 = puVar13[3];
code_r0x0c5af590:
      puVar14 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar12 = uVar3;
      puVar12[1] = uVar5;
      puVar12[2] = uVar8;
      puVar12[3] = uVar9;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *puVar14;
      puVar13[1] = uVar3;
      puVar13[2] = uVar5;
      puVar13[3] = uVar8;
      iVar10 = (*(code *)*unaff_r9)(puVar12,puVar16);
      puVar11 = unaff_r8;
      if (iVar10 != 0) {
        uVar3 = puVar16[1];
        uVar5 = puVar16[2];
        uVar8 = puVar16[3];
        *puVar14 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = puVar12[1];
        uVar5 = puVar12[2];
        uVar8 = puVar12[3];
        *puVar16 = *puVar12;
        puVar16[1] = uVar3;
        puVar16[2] = uVar5;
        puVar16[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar14;
        puVar12[1] = uVar3;
        puVar12[2] = uVar5;
        puVar12[3] = uVar8;
      }
    }
    else {
      iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar12);
      puVar13 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar10 != 0) goto code_r0x0c5af94c;
      uVar3 = puVar16[1];
      uVar5 = puVar16[2];
      uVar8 = puVar16[3];
      *puVar13 = *puVar16;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
      *puVar16 = *puVar12;
      puVar16[1] = puVar16[5];
      puVar16[2] = puVar16[6];
      puVar16[3] = puVar16[7];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar12 = *puVar13;
      puVar16[5] = uVar3;
      puVar16[6] = uVar5;
      puVar16[7] = uVar8;
      iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar12);
      if (iVar10 != 0) {
        uVar3 = puVar16[5];
        uVar5 = puVar16[6];
        uVar8 = puVar16[7];
        *puVar13 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar3 = puVar14[1];
        uVar5 = puVar14[2];
        uVar8 = puVar14[3];
        *puVar12 = *puVar14;
        puVar16[5] = uVar3;
        puVar16[6] = uVar5;
        puVar16[7] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar13;
        puVar14[1] = uVar3;
        puVar14[2] = uVar5;
        puVar14[3] = uVar8;
      }
    }
    break;
  case 4:
    bVar17 = true;
FUN_0c5af628:
    puVar12 = puVar16 + 4;
    pcVar4 = (code *)*unaff_r9;
    puVar11 = puVar16 + 8;
    *(undefined4 **)(unaff_r7 + 0x1c) = puVar11;
    iVar10 = (*pcVar4)(puVar12,puVar16);
    if (iVar10 == 0) {
      iVar10 = (*(code *)*unaff_r9)(puVar11);
      if (iVar10 != 0) {
        puVar13 = (undefined4 *)(unaff_r7 + 0x30);
        uVar3 = puVar16[5];
        uVar5 = puVar16[6];
        uVar8 = puVar16[7];
        *puVar13 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *puVar12 = *puVar11;
        puVar16[5] = puVar16[9];
        puVar16[6] = puVar16[10];
        puVar16[7] = puVar16[0xb];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar11 = *puVar13;
        puVar16[9] = uVar3;
        puVar16[10] = uVar5;
        puVar16[0xb] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(puVar12,puVar16);
        if (iVar10 != 0) {
          uVar3 = puVar16[1];
          uVar5 = puVar16[2];
          uVar8 = puVar16[3];
          *puVar13 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *puVar16 = *puVar12;
          puVar16[1] = puVar16[5];
          puVar16[2] = puVar16[6];
          puVar16[3] = puVar16[7];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar13;
          puVar16[5] = uVar3;
          puVar16[6] = uVar5;
          puVar16[7] = uVar8;
        }
      }
    }
    else {
      iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar12);
      puVar11 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar10 == 0) {
        uVar3 = puVar16[1];
        uVar5 = puVar16[2];
        uVar8 = puVar16[3];
        *puVar11 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *puVar16 = *puVar12;
        puVar16[1] = puVar16[5];
        puVar16[2] = puVar16[6];
        puVar16[3] = puVar16[7];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar11;
        puVar16[5] = uVar3;
        puVar16[6] = uVar5;
        puVar16[7] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar12);
        if (iVar10 != 0) {
          uVar3 = puVar16[5];
          uVar5 = puVar16[6];
          uVar8 = puVar16[7];
          *puVar11 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar8 = puVar13[3];
          *puVar12 = *puVar13;
          puVar16[5] = uVar3;
          puVar16[6] = uVar5;
          puVar16[7] = uVar8;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar11;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          puVar13[3] = uVar8;
        }
      }
      else {
        uVar3 = puVar16[1];
        uVar5 = puVar16[2];
        uVar8 = puVar16[3];
        *puVar11 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar13[1];
        uVar5 = puVar13[2];
        uVar8 = puVar13[3];
        *puVar16 = *puVar13;
        puVar16[1] = uVar3;
        puVar16[2] = uVar5;
        puVar16[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar11;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar8;
      }
    }
    puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
    iVar10 = (*(code *)*unaff_r9)(puVar13,*(undefined4 *)(unaff_r7 + 0x1c));
joined_r0x0c5af556:
    puVar11 = unaff_r8;
    if (iVar10 != 0) {
      puVar15 = (undefined4 *)(unaff_r7 + 0x30);
      puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
      uVar3 = puVar14[1];
      uVar5 = puVar14[2];
      uVar8 = puVar14[3];
      *puVar15 = *puVar14;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
      *(undefined4 **)(unaff_r7 + 0x10) = puVar13;
      uVar3 = puVar13[1];
      uVar5 = puVar13[2];
      uVar8 = puVar13[3];
      puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
      *puVar14 = *puVar13;
      puVar14[1] = uVar3;
      puVar14[2] = uVar5;
      puVar14[3] = uVar8;
      puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *puVar15;
      puVar13[1] = uVar3;
      puVar13[2] = uVar5;
      puVar13[3] = uVar8;
      puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
      iVar10 = (*(code *)*unaff_r9)(puVar13,puVar12);
      if (iVar10 != 0) {
        uVar3 = puVar12[1];
        uVar5 = puVar12[2];
        uVar8 = puVar12[3];
        *puVar15 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = *puVar13;
        uVar5 = puVar13[1];
        uVar8 = puVar13[2];
        uVar9 = puVar13[3];
        goto code_r0x0c5af590;
      }
    }
    break;
  case 5:
    bVar17 = true;
FUN_0c5af470:
    puVar12 = puVar16 + 4;
    pcVar4 = (code *)*unaff_r9;
    puVar11 = puVar16 + 8;
    *(undefined4 **)(unaff_r7 + 0x1c) = puVar11;
    *(undefined4 **)(unaff_r7 + 8) = puVar16 + 0xc;
    iVar10 = (*pcVar4)(puVar12,puVar16);
    if (iVar10 == 0) {
      iVar10 = (*(code *)*unaff_r9)(puVar11);
      if (iVar10 != 0) {
        puVar13 = (undefined4 *)(unaff_r7 + 0x30);
        uVar3 = puVar16[5];
        uVar5 = puVar16[6];
        uVar8 = puVar16[7];
        *puVar13 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *puVar12 = *puVar11;
        puVar16[5] = puVar16[9];
        puVar16[6] = puVar16[10];
        puVar16[7] = puVar16[0xb];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar11 = *puVar13;
        puVar16[9] = uVar3;
        puVar16[10] = uVar5;
        puVar16[0xb] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(puVar12,puVar16);
        if (iVar10 != 0) {
          uVar3 = puVar16[1];
          uVar5 = puVar16[2];
          uVar8 = puVar16[3];
          *puVar13 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *puVar16 = *puVar12;
          puVar16[1] = puVar16[5];
          puVar16[2] = puVar16[6];
          puVar16[3] = puVar16[7];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar13;
          puVar16[5] = uVar3;
          puVar16[6] = uVar5;
          puVar16[7] = uVar8;
        }
      }
    }
    else {
      iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar12);
      puVar11 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar10 == 0) {
        uVar3 = puVar16[1];
        uVar5 = puVar16[2];
        uVar8 = puVar16[3];
        *puVar11 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *puVar16 = *puVar12;
        puVar16[1] = puVar16[5];
        puVar16[2] = puVar16[6];
        puVar16[3] = puVar16[7];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar11;
        puVar16[5] = uVar3;
        puVar16[6] = uVar5;
        puVar16[7] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar12);
        if (iVar10 != 0) {
          uVar3 = puVar16[5];
          uVar5 = puVar16[6];
          uVar8 = puVar16[7];
          *puVar11 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          uVar8 = puVar13[3];
          *puVar12 = *puVar13;
          puVar16[5] = uVar3;
          puVar16[6] = uVar5;
          puVar16[7] = uVar8;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar11;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          puVar13[3] = uVar8;
        }
      }
      else {
        uVar3 = puVar16[1];
        uVar5 = puVar16[2];
        uVar8 = puVar16[3];
        *puVar11 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar13[1];
        uVar5 = puVar13[2];
        uVar8 = puVar13[3];
        *puVar16 = *puVar13;
        puVar16[1] = uVar3;
        puVar16[2] = uVar5;
        puVar16[3] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar11;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar8;
      }
    }
    puVar11 = *(undefined4 **)(unaff_r7 + 8);
    iVar10 = (*(code *)*unaff_r9)(puVar11,*(undefined4 *)(unaff_r7 + 0x1c));
    if (iVar10 != 0) {
      puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
      puVar14 = (undefined4 *)(unaff_r7 + 0x30);
      uVar3 = puVar13[1];
      uVar5 = puVar13[2];
      uVar8 = puVar13[3];
      *puVar14 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
      uVar3 = *puVar11;
      uVar5 = puVar11[1];
      uVar8 = puVar11[2];
      uVar9 = puVar11[3];
      *(undefined4 **)(unaff_r7 + 4) = puVar11;
      puVar11 = *(undefined4 **)(unaff_r7 + 0x1c);
      *puVar11 = uVar3;
      puVar11[1] = uVar5;
      puVar11[2] = uVar8;
      puVar11[3] = uVar9;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar11 = *(undefined4 **)(unaff_r7 + 4);
      *puVar11 = *puVar14;
      puVar11[1] = uVar3;
      puVar11[2] = uVar5;
      puVar11[3] = uVar8;
      puVar11 = *(undefined4 **)(unaff_r7 + 0x1c);
      iVar10 = (*(code *)*unaff_r9)(puVar11,puVar12);
      if (iVar10 != 0) {
        uVar3 = puVar16[5];
        uVar5 = puVar16[6];
        uVar8 = puVar16[7];
        *puVar14 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar3 = puVar11[1];
        uVar5 = puVar11[2];
        uVar8 = puVar11[3];
        *puVar12 = *puVar11;
        puVar16[5] = uVar3;
        puVar16[6] = uVar5;
        puVar16[7] = uVar8;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar11 = *puVar14;
        puVar11[1] = uVar3;
        puVar11[2] = uVar5;
        puVar11[3] = uVar8;
        iVar10 = (*(code *)*unaff_r9)(puVar12,puVar16);
        if (iVar10 != 0) {
          uVar3 = puVar16[1];
          uVar5 = puVar16[2];
          uVar8 = puVar16[3];
          *puVar14 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
          *puVar16 = *puVar12;
          puVar16[1] = puVar16[5];
          puVar16[2] = puVar16[6];
          puVar16[3] = puVar16[7];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar14;
          puVar16[5] = uVar3;
          puVar16[6] = uVar5;
          puVar16[7] = uVar8;
        }
      }
    }
    puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
    iVar10 = (*(code *)*unaff_r9)(puVar13,*(undefined4 *)(unaff_r7 + 8));
    puVar11 = unaff_r8;
    if (iVar10 != 0) {
      puVar11 = *(undefined4 **)(unaff_r7 + 8);
      uVar3 = puVar11[1];
      uVar5 = puVar11[2];
      uVar8 = puVar11[3];
      *(undefined4 *)(unaff_r7 + 0x30) = *puVar11;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
      uVar3 = puVar13[1];
      uVar5 = puVar13[2];
      uVar8 = puVar13[3];
      puVar11 = *(undefined4 **)(unaff_r7 + 8);
      *puVar11 = *puVar13;
      puVar11[1] = uVar3;
      puVar11[2] = uVar5;
      puVar11[3] = uVar8;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *(undefined4 *)(unaff_r7 + 0x30);
      puVar13[1] = uVar3;
      puVar13[2] = uVar5;
      puVar13[3] = uVar8;
      puVar13 = *(undefined4 **)(unaff_r7 + 8);
      iVar10 = (*(code *)*unaff_r9)(puVar13,*(undefined4 *)(unaff_r7 + 0x1c));
      goto joined_r0x0c5af556;
    }
    break;
  default:
    goto LAB_0c5af968;
  }
  goto FUN_0c5af5c0;
LAB_0c5aeb14:
  iVar10 = (*(code *)*unaff_r9)(puVar11,puVar11 + -4);
  if (iVar10 != 0) {
    uVar3 = puVar11[1];
    uVar5 = puVar11[2];
    uVar8 = puVar11[3];
    *puVar12 = *puVar11;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
    puVar13 = puVar11 + -4;
    do {
      puVar16 = puVar13;
      puVar16[4] = *puVar16;
      puVar16[5] = puVar16[1];
      puVar16[6] = puVar16[2];
      puVar16[7] = puVar16[3];
      if (puVar16 == unaff_r8) break;
      iVar10 = (*(code *)*unaff_r9)(puVar12,puVar16 + -4);
      puVar13 = puVar16 + -4;
    } while (iVar10 != 0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar16 = *puVar12;
    puVar16[1] = uVar3;
    puVar16[2] = uVar5;
    puVar16[3] = uVar8;
  }
  puVar11 = puVar11 + 4;
  if (puVar11 == *(undefined4 **)(unaff_r7 + 0x1c)) {
FUN_0c5ae57e:
    return;
  }
  goto LAB_0c5aeb14;
LAB_0c5aebe0:
  for (; *(int *)(unaff_r7 + 0x10) < iVar7 >> 4; iVar7 = iVar7 + -0x10) {
  }
  iVar10 = (iVar7 >> 4) * 2;
  iVar6 = iVar10 + 1;
  puVar11 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar6 * 0x10);
  iVar10 = iVar10 + 2;
  if (iVar10 < *(int *)(unaff_r7 + 0x14)) {
    iVar1 = (*(code *)*unaff_r9)(puVar11,puVar11 + 4);
    puVar12 = puVar11 + 4;
    if (iVar1 == 0) goto LAB_0c5af16a;
  }
  else {
LAB_0c5af16a:
    puVar12 = puVar11;
    iVar10 = iVar6;
  }
  puVar11 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar7);
  iVar6 = (*(code *)*unaff_r9)(puVar12,puVar11);
  if (iVar6 == 0) {
    uVar3 = puVar11[1];
    uVar5 = puVar11[2];
    uVar8 = puVar11[3];
    *(undefined4 *)(unaff_r7 + 0x30) = *puVar11;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
    do {
      puVar13 = puVar12;
      iVar1 = iVar10 * 2 + 1;
      puVar16 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar1 * 0x10);
      uVar3 = puVar13[1];
      uVar5 = puVar13[2];
      uVar8 = puVar13[3];
      *puVar11 = *puVar13;
      puVar11[1] = uVar3;
      puVar11[2] = uVar5;
      puVar11[3] = uVar8;
      iVar6 = iVar10 * 2 + 2;
      if (*(int *)(unaff_r7 + 0x10) < iVar10) break;
      if ((*(int *)(unaff_r7 + 0x14) <= iVar6) ||
         (iVar2 = (*(code *)*unaff_r9)(puVar16,puVar16 + 4), iVar10 = iVar6, puVar12 = puVar16 + 4,
         iVar2 == 0)) {
        iVar10 = iVar1;
        puVar12 = puVar16;
      }
      iVar6 = (*(code *)*unaff_r9)(puVar12,unaff_r7 + 0x30);
      puVar11 = puVar13;
    } while (iVar6 == 0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar13 = *(undefined4 *)(unaff_r7 + 0x30);
    puVar13[1] = uVar3;
    puVar13[2] = uVar5;
    puVar13[3] = uVar8;
  }
  iVar7 = iVar7 + -0x10;
  if (iVar7 == -0x10) {
    puVar12 = *(undefined4 **)(unaff_r7 + 0x18);
    puVar11 = *(undefined4 **)(unaff_r7 + 0x1c);
    iVar6 = *(int *)(unaff_r7 + 0xc);
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x20;
    iVar10 = *(int *)(unaff_r7 + 0x14);
    do {
      iVar7 = 0;
      puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
      *(int *)(unaff_r7 + 0x18) = iVar6 >> 1;
      uVar3 = puVar12[1];
      uVar5 = puVar12[2];
      uVar8 = puVar12[3];
      *puVar13 = *puVar12;
      puVar13[1] = uVar3;
      puVar13[2] = uVar5;
      puVar13[3] = uVar8;
      puVar13 = puVar12;
      do {
        iVar6 = iVar7 * 2;
        iVar1 = iVar7 + 1;
        iVar7 = iVar6 + 2;
        puVar14 = puVar13 + iVar1 * 4;
        puVar16 = puVar14 + 4;
        if (iVar7 < iVar10) {
          *(undefined4 **)(unaff_r7 + 0x14) = puVar14;
          pcVar4 = (code *)*unaff_r9;
          *(int *)(unaff_r7 + 0x10) = iVar6;
          iVar1 = (*pcVar4)(puVar14,puVar16);
          iVar6 = *(int *)(unaff_r7 + 0x10);
          puVar14 = *(undefined4 **)(unaff_r7 + 0x14);
          if (iVar1 == 0) goto LAB_0c5afaf6;
        }
        else {
LAB_0c5afaf6:
          iVar7 = iVar6 + 1;
          puVar16 = puVar14;
        }
        uVar3 = puVar16[1];
        uVar5 = puVar16[2];
        uVar8 = puVar16[3];
        *puVar13 = *puVar16;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13[3] = uVar8;
        puVar13 = puVar16;
      } while (iVar7 <= *(int *)(unaff_r7 + 0x18));
      puVar13 = puVar11 + -4;
      if (puVar16 == puVar13) {
        puVar16 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar16[1];
        uVar5 = puVar16[2];
        uVar8 = puVar16[3];
        *puVar13 = *puVar16;
        puVar11[-3] = uVar3;
        puVar11[-2] = uVar5;
        puVar11[-1] = uVar8;
      }
      else {
        uVar3 = puVar11[-3];
        uVar5 = puVar11[-2];
        uVar8 = puVar11[-1];
        *puVar16 = *puVar13;
        puVar16[1] = uVar3;
        puVar16[2] = uVar5;
        puVar16[3] = uVar8;
        iVar6 = (int)puVar16 + (0x10 - (int)puVar12);
        puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar14[1];
        uVar5 = puVar14[2];
        uVar8 = puVar14[3];
        *puVar13 = *puVar14;
        puVar11[-3] = uVar3;
        puVar11[-2] = uVar5;
        puVar11[-1] = uVar8;
        if (0x10 < iVar6) {
          iVar6 = (iVar6 >> 4) + -2 >> 1;
          iVar7 = (*(code *)*unaff_r9)(puVar12 + iVar6 * 4,puVar16);
          if (iVar7 != 0) {
            uVar3 = puVar16[1];
            uVar5 = puVar16[2];
            uVar8 = puVar16[3];
            *(undefined4 *)(unaff_r7 + 0x30) = *puVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
            puVar11 = puVar12 + iVar6 * 4;
            do {
              puVar14 = puVar11;
              uVar3 = puVar14[1];
              uVar5 = puVar14[2];
              uVar8 = puVar14[3];
              *puVar16 = *puVar14;
              puVar16[1] = uVar3;
              puVar16[2] = uVar5;
              puVar16[3] = uVar8;
              if (iVar6 == 0) break;
              iVar6 = (iVar6 + -1) / 2;
              pcVar4 = (code *)*unaff_r9;
              *(undefined4 **)(unaff_r7 + 0x18) = puVar12 + iVar6 * 4;
              iVar7 = (*pcVar4)(puVar12 + iVar6 * 4,unaff_r7 + 0x30);
              puVar16 = puVar14;
              puVar11 = *(undefined4 **)(unaff_r7 + 0x18);
            } while (iVar7 != 0);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *(undefined4 *)(unaff_r7 + 0x30);
            puVar14[1] = uVar3;
            puVar14[2] = uVar5;
            puVar14[3] = uVar8;
          }
        }
      }
      if (iVar10 + -1 == 1) {
        return;
      }
      iVar6 = iVar10 + -3;
      iVar10 = iVar10 + -1;
      puVar11 = puVar13;
    } while( true );
  }
  goto LAB_0c5aebe0;
LAB_0c5af016:
  unaff_r5 = (undefined4 *)(unaff_r7 + 0x20);
  uVar3 = unaff_r8[1];
  uVar5 = unaff_r8[2];
  uVar8 = unaff_r8[3];
  pcVar4 = (code *)*unaff_r9;
  *unaff_r5 = *unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
  iVar10 = (*pcVar4)(unaff_r5,*(undefined4 *)(unaff_r7 + 0x10));
  unaff_r6 = unaff_r8;
  if (iVar10 == 0) {
    do {
      unaff_r11 = unaff_r6;
      unaff_r6 = unaff_r11 + 4;
      if (*(undefined4 **)(unaff_r7 + 0x1c) <= unaff_r6) goto code_r0x0c5af04e;
      iVar10 = (*(code *)*unaff_r9)(unaff_r5,unaff_r6);
    } while (iVar10 == 0);
  }
  else {
    do {
      unaff_r11 = unaff_r6;
      unaff_r6 = unaff_r11 + 4;
      iVar10 = (*(code *)*unaff_r9)(unaff_r5,unaff_r6);
    } while (iVar10 == 0);
    if (*(undefined4 **)(unaff_r7 + 0x1c) <= unaff_r6) goto code_r0x0c5af04e;
  }
  puVar11 = *(undefined4 **)(unaff_r7 + 0x1c);
  do {
    puVar11 = puVar11 + -4;
    iVar10 = (*(code *)*unaff_r9)(unaff_r5,puVar11);
  } while (iVar10 != 0);
  if (unaff_r6 < puVar11) {
    do {
      uVar3 = unaff_r6[1];
      uVar5 = unaff_r6[2];
      uVar8 = unaff_r6[3];
      *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r6;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
      uVar3 = puVar11[1];
      uVar5 = puVar11[2];
      uVar8 = puVar11[3];
      *unaff_r6 = *puVar11;
      unaff_r6[1] = uVar3;
      unaff_r6[2] = uVar5;
      unaff_r6[3] = uVar8;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar11 = *(undefined4 *)(unaff_r7 + 0x30);
      puVar11[1] = uVar3;
      puVar11[2] = uVar5;
      puVar11[3] = uVar8;
      do {
        unaff_r11 = unaff_r6;
        unaff_r6 = unaff_r11 + 4;
        iVar10 = (*(code *)*unaff_r9)(unaff_r5,unaff_r6);
      } while (iVar10 == 0);
      do {
        puVar11 = puVar11 + -4;
        iVar10 = (*(code *)*unaff_r9)(unaff_r5,puVar11);
      } while (iVar10 != 0);
    } while (unaff_r6 < puVar11);
  }
  goto code_r0x0c5af04e;
LAB_0c5af968:
  bVar17 = true;
  puVar11 = unaff_r8;
  puVar14 = puVar16;
LAB_0c5af96c:
  puVar12 = puVar14 + 4;
  iVar10 = (*(code *)*unaff_r9)(puVar12,puVar14);
  puVar13 = puVar14 + 8;
  if (iVar10 == 0) {
    iVar10 = (*(code *)*unaff_r9)(puVar13);
    if (iVar10 != 0) {
      puVar16 = (undefined4 *)(unaff_r7 + 0x30);
      uVar3 = puVar14[5];
      uVar5 = puVar14[6];
      uVar8 = puVar14[7];
      *puVar16 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
      *puVar12 = *puVar13;
      puVar14[5] = puVar14[9];
      puVar14[6] = puVar14[10];
      puVar14[7] = puVar14[0xb];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *puVar16;
      puVar14[9] = uVar3;
      puVar14[10] = uVar5;
      puVar14[0xb] = uVar8;
      iVar10 = (*(code *)*unaff_r9)(puVar12,puVar14);
      if (iVar10 != 0) {
        uVar3 = puVar14[1];
        uVar5 = puVar14[2];
        uVar8 = puVar14[3];
        *puVar16 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *puVar14 = *puVar12;
        puVar14[1] = puVar14[5];
        puVar14[2] = puVar14[6];
        puVar14[3] = puVar14[7];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar16;
        puVar14[5] = uVar3;
        puVar14[6] = uVar5;
        puVar14[7] = uVar8;
      }
    }
  }
  else {
    iVar10 = (*(code *)*unaff_r9)(puVar13,puVar12);
    puVar16 = (undefined4 *)(unaff_r7 + 0x30);
    if (iVar10 == 0) {
      uVar3 = puVar14[1];
      uVar5 = puVar14[2];
      uVar8 = puVar14[3];
      *puVar16 = *puVar14;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
      *puVar14 = *puVar12;
      puVar14[1] = puVar14[5];
      puVar14[2] = puVar14[6];
      puVar14[3] = puVar14[7];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar12 = *puVar16;
      puVar14[5] = uVar3;
      puVar14[6] = uVar5;
      puVar14[7] = uVar8;
      iVar10 = (*(code *)*unaff_r9)(puVar13,puVar12);
      if (iVar10 != 0) {
        uVar3 = puVar14[5];
        uVar5 = puVar14[6];
        uVar8 = puVar14[7];
        *puVar16 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *puVar12 = *puVar13;
        puVar14[5] = puVar14[9];
        puVar14[6] = puVar14[10];
        puVar14[7] = puVar14[0xb];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar16;
        puVar14[9] = uVar3;
        puVar14[10] = uVar5;
        puVar14[0xb] = uVar8;
      }
    }
    else {
      uVar3 = puVar14[1];
      uVar5 = puVar14[2];
      uVar8 = puVar14[3];
      *puVar16 = *puVar14;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
      *puVar14 = *puVar13;
      puVar14[1] = puVar14[9];
      puVar14[2] = puVar14[10];
      puVar14[3] = puVar14[0xb];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *puVar16;
      puVar14[9] = uVar3;
      puVar14[10] = uVar5;
      puVar14[0xb] = uVar8;
    }
  }
  puVar12 = puVar14 + 0xc;
  if (puVar12 != *(undefined4 **)(unaff_r7 + 0x1c)) {
    iVar10 = 0;
    do {
      iVar6 = (*(code *)*unaff_r9)(puVar12,puVar12 + -4);
      if (iVar6 != 0) {
        uVar3 = puVar12[1];
        uVar5 = puVar12[2];
        uVar8 = puVar12[3];
        *(undefined4 *)(unaff_r7 + 0x30) = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        *(undefined4 **)(unaff_r7 + 0x10) = puVar12;
        puVar13 = puVar12 + -4;
        do {
          puVar16 = puVar13;
          uVar3 = puVar16[1];
          uVar5 = puVar16[2];
          uVar8 = puVar16[3];
          *puVar12 = *puVar16;
          puVar12[1] = uVar3;
          puVar12[2] = uVar5;
          puVar12[3] = uVar8;
          if (puVar14 == puVar16) break;
          iVar6 = (*(code *)*unaff_r9)(unaff_r7 + 0x30,puVar16 + -4);
          puVar13 = puVar16 + -4;
          puVar12 = puVar16;
        } while (iVar6 != 0);
        iVar10 = iVar10 + 1;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar12 = *(undefined4 **)(unaff_r7 + 0x10);
        *puVar16 = *(undefined4 *)(unaff_r7 + 0x30);
        puVar16[1] = uVar3;
        puVar16[2] = uVar5;
        puVar16[3] = uVar8;
        if (iVar10 == 8) {
          if (*(undefined4 **)(unaff_r7 + 0x1c) != puVar12 + 4) {
            unaff_r8 = puVar14;
            if (!bVar17) goto LAB_0c5af0f4;
            goto LAB_0c5ae52e;
          }
          break;
        }
      }
      puVar12 = puVar12 + 4;
    } while (puVar12 != *(undefined4 **)(unaff_r7 + 0x1c));
  }
FUN_0c5af5c0:
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
  unaff_r8 = puVar11;
  if (bVar17) {
    return;
  }
  goto LAB_0c5ae52e;
}


