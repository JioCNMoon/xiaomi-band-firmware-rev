// FUN_0c5af470 @ 0xc5af470  (thumb)

void FUN_0c5af470(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  code *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar16;
  uint unaff_r10;
  undefined4 *unaff_r11;
  bool bVar17;
  
code_r0x0c5af470:
  puVar13 = unaff_r11 + 4;
  pcVar9 = (code *)*unaff_r9;
  puVar15 = unaff_r11 + 8;
  *(undefined4 **)(unaff_r7 + 0x1c) = puVar15;
  *(undefined4 **)(unaff_r7 + 8) = unaff_r11 + 0xc;
  iVar3 = (*pcVar9)(puVar13,unaff_r11);
  if (iVar3 == 0) {
    iVar3 = (*(code *)*unaff_r9)(puVar15);
    if (iVar3 != 0) {
      puVar10 = (undefined4 *)(unaff_r7 + 0x30);
      uVar4 = unaff_r11[5];
      uVar5 = unaff_r11[6];
      uVar11 = unaff_r11[7];
      *puVar10 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *puVar13 = *puVar15;
      unaff_r11[5] = unaff_r11[9];
      unaff_r11[6] = unaff_r11[10];
      unaff_r11[7] = unaff_r11[0xb];
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar15 = *puVar10;
      unaff_r11[9] = uVar4;
      unaff_r11[10] = uVar5;
      unaff_r11[0xb] = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r11);
      if (iVar3 != 0) {
        uVar4 = unaff_r11[1];
        uVar5 = unaff_r11[2];
        uVar11 = unaff_r11[3];
        *puVar10 = *unaff_r11;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r11 = *puVar13;
        unaff_r11[1] = unaff_r11[5];
        unaff_r11[2] = unaff_r11[6];
        unaff_r11[3] = unaff_r11[7];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar10;
        unaff_r11[5] = uVar4;
        unaff_r11[6] = uVar5;
        unaff_r11[7] = uVar11;
      }
    }
  }
  else {
    iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar13);
    puVar15 = (undefined4 *)(unaff_r7 + 0x30);
    if (iVar3 == 0) {
      uVar4 = unaff_r11[1];
      uVar5 = unaff_r11[2];
      uVar11 = unaff_r11[3];
      *puVar15 = *unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *unaff_r11 = *puVar13;
      unaff_r11[1] = unaff_r11[5];
      unaff_r11[2] = unaff_r11[6];
      unaff_r11[3] = unaff_r11[7];
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *puVar15;
      unaff_r11[5] = uVar4;
      unaff_r11[6] = uVar5;
      unaff_r11[7] = uVar11;
      iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar13);
      if (iVar3 != 0) {
        uVar4 = unaff_r11[5];
        uVar5 = unaff_r11[6];
        uVar11 = unaff_r11[7];
        *puVar15 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar10 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar11 = puVar10[3];
        *puVar13 = *puVar10;
        unaff_r11[5] = uVar4;
        unaff_r11[6] = uVar5;
        unaff_r11[7] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar10 = *puVar15;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar11;
      }
    }
    else {
      uVar4 = unaff_r11[1];
      uVar5 = unaff_r11[2];
      uVar11 = unaff_r11[3];
      *puVar15 = *unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      puVar10 = *(undefined4 **)(unaff_r7 + 0x1c);
      uVar4 = puVar10[1];
      uVar5 = puVar10[2];
      uVar11 = puVar10[3];
      *unaff_r11 = *puVar10;
      unaff_r11[1] = uVar4;
      unaff_r11[2] = uVar5;
      unaff_r11[3] = uVar11;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar10 = *puVar15;
      puVar10[1] = uVar4;
      puVar10[2] = uVar5;
      puVar10[3] = uVar11;
    }
  }
  puVar15 = *(undefined4 **)(unaff_r7 + 8);
  iVar3 = (*(code *)*unaff_r9)(puVar15,*(undefined4 *)(unaff_r7 + 0x1c));
  if (iVar3 != 0) {
    puVar10 = *(undefined4 **)(unaff_r7 + 0x1c);
    puVar14 = (undefined4 *)(unaff_r7 + 0x30);
    uVar4 = puVar10[1];
    uVar5 = puVar10[2];
    uVar11 = puVar10[3];
    *puVar14 = *puVar10;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    uVar4 = *puVar15;
    uVar5 = puVar15[1];
    uVar11 = puVar15[2];
    uVar12 = puVar15[3];
    *(undefined4 **)(unaff_r7 + 4) = puVar15;
    puVar15 = *(undefined4 **)(unaff_r7 + 0x1c);
    *puVar15 = uVar4;
    puVar15[1] = uVar5;
    puVar15[2] = uVar11;
    puVar15[3] = uVar12;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    puVar15 = *(undefined4 **)(unaff_r7 + 4);
    *puVar15 = *puVar14;
    puVar15[1] = uVar4;
    puVar15[2] = uVar5;
    puVar15[3] = uVar11;
    puVar15 = *(undefined4 **)(unaff_r7 + 0x1c);
    iVar3 = (*(code *)*unaff_r9)(puVar15,puVar13);
    if (iVar3 != 0) {
      uVar4 = unaff_r11[5];
      uVar5 = unaff_r11[6];
      uVar11 = unaff_r11[7];
      *puVar14 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      uVar4 = puVar15[1];
      uVar5 = puVar15[2];
      uVar11 = puVar15[3];
      *puVar13 = *puVar15;
      unaff_r11[5] = uVar4;
      unaff_r11[6] = uVar5;
      unaff_r11[7] = uVar11;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar15 = *puVar14;
      puVar15[1] = uVar4;
      puVar15[2] = uVar5;
      puVar15[3] = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r11);
      if (iVar3 != 0) {
        uVar4 = unaff_r11[1];
        uVar5 = unaff_r11[2];
        uVar11 = unaff_r11[3];
        *puVar14 = *unaff_r11;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r11 = *puVar13;
        unaff_r11[1] = unaff_r11[5];
        unaff_r11[2] = unaff_r11[6];
        unaff_r11[3] = unaff_r11[7];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar14;
        unaff_r11[5] = uVar4;
        unaff_r11[6] = uVar5;
        unaff_r11[7] = uVar11;
      }
    }
  }
  puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
  iVar3 = (*(code *)*unaff_r9)(puVar10,*(undefined4 *)(unaff_r7 + 8));
  puVar15 = unaff_r8;
  if (iVar3 == 0) goto FUN_0c5af5c0;
  puVar14 = *(undefined4 **)(unaff_r7 + 8);
  uVar4 = puVar14[1];
  uVar5 = puVar14[2];
  uVar11 = puVar14[3];
  *(undefined4 *)(unaff_r7 + 0x30) = *puVar14;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
  uVar4 = puVar10[1];
  uVar5 = puVar10[2];
  uVar11 = puVar10[3];
  puVar14 = *(undefined4 **)(unaff_r7 + 8);
  *puVar14 = *puVar10;
  puVar14[1] = uVar4;
  puVar14[2] = uVar5;
  puVar14[3] = uVar11;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
  uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
  *puVar10 = *(undefined4 *)(unaff_r7 + 0x30);
  puVar10[1] = uVar4;
  puVar10[2] = uVar5;
  puVar10[3] = uVar11;
  puVar10 = *(undefined4 **)(unaff_r7 + 8);
  iVar3 = (*(code *)*unaff_r9)(puVar10,*(undefined4 *)(unaff_r7 + 0x1c));
  if (iVar3 == 0) goto FUN_0c5af5c0;
code_r0x0c5af558:
  puVar14 = (undefined4 *)(unaff_r7 + 0x30);
  puVar15 = *(undefined4 **)(unaff_r7 + 0x1c);
  uVar4 = puVar15[1];
  uVar5 = puVar15[2];
  uVar11 = puVar15[3];
  *puVar14 = *puVar15;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
  *(undefined4 **)(unaff_r7 + 0x10) = puVar10;
  uVar4 = puVar10[1];
  uVar5 = puVar10[2];
  uVar11 = puVar10[3];
  puVar15 = *(undefined4 **)(unaff_r7 + 0x1c);
  *puVar15 = *puVar10;
  puVar15[1] = uVar4;
  puVar15[2] = uVar5;
  puVar15[3] = uVar11;
  puVar15 = *(undefined4 **)(unaff_r7 + 0x10);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
  uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
  *puVar15 = *puVar14;
  puVar15[1] = uVar4;
  puVar15[2] = uVar5;
  puVar15[3] = uVar11;
  puVar10 = *(undefined4 **)(unaff_r7 + 0x1c);
  iVar3 = (*(code *)*unaff_r9)(puVar10,puVar13);
  puVar15 = unaff_r8;
  if (iVar3 == 0) goto FUN_0c5af5c0;
  uVar4 = puVar13[1];
  uVar5 = puVar13[2];
  uVar11 = puVar13[3];
  *puVar14 = *puVar13;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
  uVar4 = *puVar10;
  uVar5 = puVar10[1];
  uVar11 = puVar10[2];
  uVar12 = puVar10[3];
code_r0x0c5af590:
  puVar14 = (undefined4 *)(unaff_r7 + 0x30);
  *puVar13 = uVar4;
  puVar13[1] = uVar5;
  puVar13[2] = uVar11;
  puVar13[3] = uVar12;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
  uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
  *puVar10 = *puVar14;
  puVar10[1] = uVar4;
  puVar10[2] = uVar5;
  puVar10[3] = uVar11;
  iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r11);
  puVar15 = unaff_r8;
  if (iVar3 != 0) {
    uVar4 = unaff_r11[1];
    uVar5 = unaff_r11[2];
    uVar11 = unaff_r11[3];
    *puVar14 = *unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    uVar4 = puVar13[1];
    uVar5 = puVar13[2];
    uVar11 = puVar13[3];
    *unaff_r11 = *puVar13;
    unaff_r11[1] = uVar4;
    unaff_r11[2] = uVar5;
    unaff_r11[3] = uVar11;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar13 = *puVar14;
    puVar13[1] = uVar4;
    puVar13[2] = uVar5;
    puVar13[3] = uVar11;
  }
FUN_0c5af5c0:
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
  unaff_r8 = puVar15;
  if (unaff_r10 != 0) {
    return;
  }
LAB_0c5ae52e:
  iVar6 = *(int *)(unaff_r7 + 0x1c) - (int)unaff_r8;
  iVar3 = iVar6 >> 4;
  switch(iVar3) {
  case 0:
  case 1:
    return;
  case 2:
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    puVar13 = (undefined4 *)(iVar6 + -0x10);
    iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = unaff_r8[1];
    uVar5 = unaff_r8[2];
    uVar11 = unaff_r8[3];
    *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    uVar4 = *(undefined4 *)(iVar6 + -0xc);
    uVar5 = *(undefined4 *)(iVar6 + -8);
    uVar11 = *(undefined4 *)(iVar6 + -4);
    *unaff_r8 = *puVar13;
    unaff_r8[1] = uVar4;
    unaff_r8[2] = uVar5;
    unaff_r8[3] = uVar11;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar13 = *(undefined4 *)(unaff_r7 + 0x30);
    *(undefined4 *)(iVar6 + -0xc) = uVar4;
    *(undefined4 *)(iVar6 + -8) = uVar5;
    *(undefined4 *)(iVar6 + -4) = uVar11;
    return;
  case 3:
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    puVar13 = unaff_r8 + 4;
    puVar15 = (undefined4 *)(iVar6 + -0x10);
    iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
    if (iVar3 != 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar15,puVar13);
      if (iVar3 != 0) {
        uVar4 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = *(undefined4 *)(iVar6 + -0xc);
        uVar5 = *(undefined4 *)(iVar6 + -8);
        uVar11 = *(undefined4 *)(iVar6 + -4);
        *unaff_r8 = *puVar15;
        unaff_r8[1] = uVar4;
        unaff_r8[2] = uVar5;
        unaff_r8[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar15 = *(undefined4 *)(unaff_r7 + 0x30);
        *(undefined4 *)(iVar6 + -0xc) = uVar4;
        *(undefined4 *)(iVar6 + -8) = uVar5;
        *(undefined4 *)(iVar6 + -4) = uVar11;
        return;
      }
      uVar4 = unaff_r8[1];
      uVar5 = unaff_r8[2];
      uVar11 = unaff_r8[3];
      puVar10 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar10 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *unaff_r8 = *puVar13;
      unaff_r8[1] = unaff_r8[5];
      unaff_r8[2] = unaff_r8[6];
      unaff_r8[3] = unaff_r8[7];
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *puVar10;
      unaff_r8[5] = uVar4;
      unaff_r8[6] = uVar5;
      unaff_r8[7] = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar15,puVar13);
      if (iVar3 == 0) {
        return;
      }
      uVar4 = unaff_r8[5];
      uVar5 = unaff_r8[6];
      uVar11 = unaff_r8[7];
      *puVar10 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      uVar4 = *(undefined4 *)(iVar6 + -0xc);
      uVar5 = *(undefined4 *)(iVar6 + -8);
      uVar11 = *(undefined4 *)(iVar6 + -4);
      *puVar13 = *puVar15;
      unaff_r8[5] = uVar4;
      unaff_r8[6] = uVar5;
      unaff_r8[7] = uVar11;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar15 = *puVar10;
      *(undefined4 *)(iVar6 + -0xc) = uVar4;
      *(undefined4 *)(iVar6 + -8) = uVar5;
      *(undefined4 *)(iVar6 + -4) = uVar11;
      return;
    }
    iVar3 = (*(code *)*unaff_r9)(puVar15);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = unaff_r8[5];
    uVar5 = unaff_r8[6];
    uVar11 = unaff_r8[7];
    puVar10 = (undefined4 *)(unaff_r7 + 0x30);
    *puVar10 = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    uVar4 = *(undefined4 *)(iVar6 + -0xc);
    uVar5 = *(undefined4 *)(iVar6 + -8);
    uVar11 = *(undefined4 *)(iVar6 + -4);
    *puVar13 = *puVar15;
    unaff_r8[5] = uVar4;
    unaff_r8[6] = uVar5;
    unaff_r8[7] = uVar11;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar15 = *puVar10;
    *(undefined4 *)(iVar6 + -0xc) = uVar4;
    *(undefined4 *)(iVar6 + -8) = uVar5;
    *(undefined4 *)(iVar6 + -4) = uVar11;
    iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = unaff_r8[1];
    uVar5 = unaff_r8[2];
    uVar11 = unaff_r8[3];
    *puVar10 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    *unaff_r8 = *puVar13;
    unaff_r8[1] = unaff_r8[5];
    unaff_r8[2] = unaff_r8[6];
    unaff_r8[3] = unaff_r8[7];
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar13 = *puVar10;
    unaff_r8[5] = uVar4;
    unaff_r8[6] = uVar5;
    unaff_r8[7] = uVar11;
    return;
  case 4:
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    puVar15 = unaff_r8 + 4;
    puVar10 = (undefined4 *)(iVar6 + -0x10);
    iVar3 = (*(code *)*unaff_r9)(puVar15,unaff_r8);
    puVar13 = unaff_r8 + 8;
    if (iVar3 == 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar13);
      if (iVar3 != 0) {
        puVar14 = (undefined4 *)(unaff_r7 + 0x30);
        uVar4 = unaff_r8[5];
        uVar5 = unaff_r8[6];
        uVar11 = unaff_r8[7];
        *puVar14 = *puVar15;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar15 = *puVar13;
        unaff_r8[5] = unaff_r8[9];
        unaff_r8[6] = unaff_r8[10];
        unaff_r8[7] = unaff_r8[0xb];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar14;
        unaff_r8[9] = uVar4;
        unaff_r8[10] = uVar5;
        unaff_r8[0xb] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar15,unaff_r8);
        if (iVar3 != 0) {
          uVar4 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar14 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar15;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar14;
          unaff_r8[5] = uVar4;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(puVar13,puVar15);
      puVar14 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar3 == 0) {
        uVar4 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *puVar14 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r8 = *puVar15;
        unaff_r8[1] = unaff_r8[5];
        unaff_r8[2] = unaff_r8[6];
        unaff_r8[3] = unaff_r8[7];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar15 = *puVar14;
        unaff_r8[5] = uVar4;
        unaff_r8[6] = uVar5;
        unaff_r8[7] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar13,puVar15);
        if (iVar3 != 0) {
          uVar4 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar14 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar15 = *puVar13;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar14;
          unaff_r8[9] = uVar4;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar11;
        }
      }
      else {
        uVar4 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *puVar14 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r8 = *puVar13;
        unaff_r8[1] = unaff_r8[9];
        unaff_r8[2] = unaff_r8[10];
        unaff_r8[3] = unaff_r8[0xb];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar14;
        unaff_r8[9] = uVar4;
        unaff_r8[10] = uVar5;
        unaff_r8[0xb] = uVar11;
      }
    }
    iVar3 = (*(code *)*unaff_r9)(puVar10,puVar13);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = unaff_r8[9];
    uVar5 = unaff_r8[10];
    uVar11 = unaff_r8[0xb];
    puVar14 = (undefined4 *)(unaff_r7 + 0x30);
    *puVar14 = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    uVar4 = *(undefined4 *)(iVar6 + -0xc);
    uVar5 = *(undefined4 *)(iVar6 + -8);
    uVar11 = *(undefined4 *)(iVar6 + -4);
    *puVar13 = *puVar10;
    unaff_r8[9] = uVar4;
    unaff_r8[10] = uVar5;
    unaff_r8[0xb] = uVar11;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar10 = *puVar14;
    *(undefined4 *)(iVar6 + -0xc) = uVar4;
    *(undefined4 *)(iVar6 + -8) = uVar5;
    *(undefined4 *)(iVar6 + -4) = uVar11;
    iVar3 = (*(code *)*unaff_r9)(puVar13,puVar15);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = unaff_r8[5];
    uVar5 = unaff_r8[6];
    uVar11 = unaff_r8[7];
    *puVar14 = *puVar15;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    *puVar15 = *puVar13;
    unaff_r8[5] = unaff_r8[9];
    unaff_r8[6] = unaff_r8[10];
    unaff_r8[7] = unaff_r8[0xb];
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar13 = *puVar14;
    unaff_r8[9] = uVar4;
    unaff_r8[10] = uVar5;
    unaff_r8[0xb] = uVar11;
    iVar3 = (*(code *)*unaff_r9)(puVar15,unaff_r8);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = unaff_r8[1];
    uVar5 = unaff_r8[2];
    uVar11 = unaff_r8[3];
    *puVar14 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    *unaff_r8 = *puVar15;
    unaff_r8[1] = unaff_r8[5];
    unaff_r8[2] = unaff_r8[6];
    unaff_r8[3] = unaff_r8[7];
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar15 = *puVar14;
    unaff_r8[5] = uVar4;
    unaff_r8[6] = uVar5;
    unaff_r8[7] = uVar11;
    return;
  case 5:
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    puVar15 = unaff_r8 + 4;
    puVar14 = (undefined4 *)(iVar6 + -0x10);
    iVar3 = (*(code *)*unaff_r9)(puVar15,unaff_r8);
    puVar13 = unaff_r8 + 8;
    puVar10 = unaff_r8 + 0xc;
    if (iVar3 == 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar13);
      if (iVar3 != 0) {
        puVar16 = (undefined4 *)(unaff_r7 + 0x30);
        uVar4 = unaff_r8[5];
        uVar5 = unaff_r8[6];
        uVar11 = unaff_r8[7];
        *puVar16 = *puVar15;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar15 = *puVar13;
        unaff_r8[5] = unaff_r8[9];
        unaff_r8[6] = unaff_r8[10];
        unaff_r8[7] = unaff_r8[0xb];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar16;
        unaff_r8[9] = uVar4;
        unaff_r8[10] = uVar5;
        unaff_r8[0xb] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar15,unaff_r8);
        if (iVar3 != 0) {
          uVar4 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar16 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar15;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar16;
          unaff_r8[5] = uVar4;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(puVar13,puVar15);
      if (iVar3 == 0) {
        uVar4 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        puVar16 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar16 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r8 = *puVar15;
        unaff_r8[1] = unaff_r8[5];
        unaff_r8[2] = unaff_r8[6];
        unaff_r8[3] = unaff_r8[7];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar15 = *puVar16;
        unaff_r8[5] = uVar4;
        unaff_r8[6] = uVar5;
        unaff_r8[7] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar13,puVar15);
        if (iVar3 != 0) {
          uVar4 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar16 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar15 = *puVar13;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar16;
          unaff_r8[9] = uVar4;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar11;
        }
      }
      else {
        uVar4 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r8 = *puVar13;
        unaff_r8[1] = unaff_r8[9];
        unaff_r8[2] = unaff_r8[10];
        unaff_r8[3] = unaff_r8[0xb];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *(undefined4 *)(unaff_r7 + 0x30);
        unaff_r8[9] = uVar4;
        unaff_r8[10] = uVar5;
        unaff_r8[0xb] = uVar11;
      }
    }
    iVar3 = (*(code *)*unaff_r9)(puVar10,puVar13);
    if (iVar3 != 0) {
      uVar4 = unaff_r8[9];
      uVar5 = unaff_r8[10];
      uVar11 = unaff_r8[0xb];
      puVar16 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar16 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *puVar13 = *puVar10;
      unaff_r8[9] = unaff_r8[0xd];
      unaff_r8[10] = unaff_r8[0xe];
      unaff_r8[0xb] = unaff_r8[0xf];
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar10 = *puVar16;
      unaff_r8[0xd] = uVar4;
      unaff_r8[0xe] = uVar5;
      unaff_r8[0xf] = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar13,puVar15);
      if (iVar3 != 0) {
        uVar4 = unaff_r8[5];
        uVar5 = unaff_r8[6];
        uVar11 = unaff_r8[7];
        *puVar16 = *puVar15;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar15 = *puVar13;
        unaff_r8[5] = unaff_r8[9];
        unaff_r8[6] = unaff_r8[10];
        unaff_r8[7] = unaff_r8[0xb];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar16;
        unaff_r8[9] = uVar4;
        unaff_r8[10] = uVar5;
        unaff_r8[0xb] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar15,unaff_r8);
        if (iVar3 != 0) {
          uVar4 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar16 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar15;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar16;
          unaff_r8[5] = uVar4;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar11;
        }
      }
    }
    iVar3 = (*(code *)*unaff_r9)(puVar14,puVar10);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = unaff_r8[0xd];
    uVar5 = unaff_r8[0xe];
    uVar11 = unaff_r8[0xf];
    puVar16 = (undefined4 *)(unaff_r7 + 0x30);
    *puVar16 = *puVar10;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    uVar4 = *(undefined4 *)(iVar6 + -0xc);
    uVar5 = *(undefined4 *)(iVar6 + -8);
    uVar11 = *(undefined4 *)(iVar6 + -4);
    *puVar10 = *puVar14;
    unaff_r8[0xd] = uVar4;
    unaff_r8[0xe] = uVar5;
    unaff_r8[0xf] = uVar11;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar14 = *puVar16;
    *(undefined4 *)(iVar6 + -0xc) = uVar4;
    *(undefined4 *)(iVar6 + -8) = uVar5;
    *(undefined4 *)(iVar6 + -4) = uVar11;
    iVar3 = (*(code *)*unaff_r9)(puVar10,puVar13);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = unaff_r8[9];
    uVar5 = unaff_r8[10];
    uVar11 = unaff_r8[0xb];
    *puVar16 = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    *puVar13 = *puVar10;
    unaff_r8[9] = unaff_r8[0xd];
    unaff_r8[10] = unaff_r8[0xe];
    unaff_r8[0xb] = unaff_r8[0xf];
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar10 = *puVar16;
    unaff_r8[0xd] = uVar4;
    unaff_r8[0xe] = uVar5;
    unaff_r8[0xf] = uVar11;
    iVar3 = (*(code *)*unaff_r9)(puVar13,puVar15);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = unaff_r8[5];
    uVar5 = unaff_r8[6];
    uVar11 = unaff_r8[7];
    *puVar16 = *puVar15;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    *puVar15 = *puVar13;
    unaff_r8[5] = unaff_r8[9];
    unaff_r8[6] = unaff_r8[10];
    unaff_r8[7] = unaff_r8[0xb];
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar13 = *puVar16;
    unaff_r8[9] = uVar4;
    unaff_r8[10] = uVar5;
    unaff_r8[0xb] = uVar11;
    iVar3 = (*(code *)*unaff_r9)(puVar15,unaff_r8);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = unaff_r8[1];
    uVar5 = unaff_r8[2];
    uVar11 = unaff_r8[3];
    *puVar16 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    *unaff_r8 = *puVar15;
    unaff_r8[1] = unaff_r8[5];
    unaff_r8[2] = unaff_r8[6];
    unaff_r8[3] = unaff_r8[7];
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar15 = *puVar16;
    unaff_r8[5] = uVar4;
    unaff_r8[6] = uVar5;
    unaff_r8[7] = uVar11;
    return;
  }
  if (iVar6 < 0x171) {
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      if (unaff_r8 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar13 = unaff_r8 + 4;
      if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar15 = (undefined4 *)(unaff_r7 + 0x30);
      do {
        iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
        if (iVar3 != 0) {
          uVar4 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar15 = unaff_r8[4];
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          puVar10 = unaff_r8;
          do {
            puVar14 = puVar10;
            puVar14[4] = *puVar14;
            puVar14[5] = puVar14[1];
            puVar14[6] = puVar14[2];
            puVar14[7] = puVar14[3];
            iVar3 = (*(code *)*unaff_r9)(puVar15,puVar14 + -4);
            puVar10 = puVar14 + -4;
          } while (iVar3 != 0);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar15;
          puVar14[1] = uVar4;
          puVar14[2] = uVar5;
          puVar14[3] = uVar11;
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
    puVar15 = (undefined4 *)(unaff_r7 + 0x30);
    goto LAB_0c5aeb14;
  }
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    if (unaff_r8 == *(undefined4 **)(unaff_r7 + 0x1c)) {
      return;
    }
    iVar6 = iVar3 + -2 >> 1;
    iVar7 = iVar6 << 4;
    *(int *)(unaff_r7 + 0x10) = iVar6;
    *(int *)(unaff_r7 + 0x14) = iVar3;
    *(undefined4 **)(unaff_r7 + 0x18) = unaff_r8;
    *(int *)(unaff_r7 + 0xc) = iVar3 + -2;
    goto LAB_0c5aebe0;
  }
  *(int *)(unaff_r7 + 8) = (iVar6 >> 5) << 4;
  puVar13 = unaff_r8 + (iVar6 >> 5) * 4;
  iVar3 = *(int *)(unaff_r7 + 0x1c) + -0x10;
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
  pcVar9 = (code *)*unaff_r9;
  puVar15 = unaff_r8 + 4;
  *(undefined4 **)(unaff_r7 + 0xc) = puVar13;
  *(int *)(unaff_r7 + 0x10) = iVar3;
  if (iVar6 < 0x801) {
    puVar13 = *(undefined4 **)(unaff_r7 + 0xc);
    iVar3 = (*pcVar9)(unaff_r8,puVar13);
    if (iVar3 == 0) {
      puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
      iVar3 = (*(code *)*unaff_r9)(puVar10);
      if (iVar3 != 0) {
        uVar4 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        puVar14 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar14 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar11 = puVar10[3];
        *unaff_r8 = *puVar10;
        unaff_r8[1] = uVar4;
        unaff_r8[2] = uVar5;
        unaff_r8[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar10 = *puVar14;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(unaff_r8,puVar13);
        if (iVar3 != 0) {
          uVar4 = puVar13[1];
          uVar5 = puVar13[2];
          uVar11 = puVar13[3];
          *puVar14 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar13 = *unaff_r8;
          puVar13[1] = uVar4;
          puVar13[2] = uVar5;
          puVar13[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *unaff_r8 = *puVar14;
          unaff_r8[1] = uVar4;
          unaff_r8[2] = uVar5;
          unaff_r8[3] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),unaff_r8);
      puVar13 = (undefined4 *)(unaff_r7 + 0x30);
      puVar10 = *(undefined4 **)(unaff_r7 + 0xc);
      if (iVar3 == 0) {
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar11 = puVar10[3];
        *puVar13 = *puVar10;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *puVar10 = *unaff_r8;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *unaff_r8 = *puVar13;
        unaff_r8[1] = uVar4;
        unaff_r8[2] = uVar5;
        unaff_r8[3] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),unaff_r8);
        if (iVar3 != 0) {
          uVar4 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
          *puVar13 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          goto LAB_0c5aeaa8;
        }
      }
      else {
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar11 = puVar10[3];
        *puVar13 = *puVar10;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
        *(undefined4 **)(unaff_r7 + 0xc) = puVar14;
        uVar4 = puVar14[1];
        uVar5 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar10 = *puVar14;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar10 = *(undefined4 **)(unaff_r7 + 0xc);
        *puVar10 = *puVar13;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar11;
      }
    }
  }
  else {
    iVar6 = (*pcVar9)(puVar13,unaff_r8);
    if (iVar6 == 0) {
      iVar3 = (*(code *)*unaff_r9)(iVar3,puVar13);
      puVar13 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar3 != 0) {
        puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
        uVar4 = puVar14[1];
        uVar5 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar13 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
        *(undefined4 **)(unaff_r7 + 4) = puVar10;
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar11 = puVar10[3];
        *puVar14 = *puVar10;
        puVar14[1] = uVar4;
        puVar14[2] = uVar5;
        puVar14[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar10 = *(undefined4 **)(unaff_r7 + 4);
        *puVar10 = *puVar13;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar11;
        puVar10 = *(undefined4 **)(unaff_r7 + 0xc);
        iVar3 = (*(code *)*unaff_r9)(puVar10,unaff_r8);
        if (iVar3 != 0) {
          uVar4 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar13 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = puVar10[1];
          uVar5 = puVar10[2];
          uVar11 = puVar10[3];
          *unaff_r8 = *puVar10;
          unaff_r8[1] = uVar4;
          unaff_r8[2] = uVar5;
          unaff_r8[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar10 = *puVar13;
          puVar10[1] = uVar4;
          puVar10[2] = uVar5;
          puVar10[3] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0xc))
      ;
      puVar13 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar3 == 0) {
        uVar4 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *puVar13 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar10 = *(undefined4 **)(unaff_r7 + 0xc);
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar11 = puVar10[3];
        *unaff_r8 = *puVar10;
        unaff_r8[1] = uVar4;
        unaff_r8[2] = uVar5;
        unaff_r8[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar10 = *puVar13;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar10);
        if (iVar3 != 0) {
          puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar4 = puVar14[1];
          uVar5 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar13 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
          *(undefined4 **)(unaff_r7 + 4) = puVar10;
          uVar4 = puVar10[1];
          uVar5 = puVar10[2];
          uVar11 = puVar10[3];
          *puVar14 = *puVar10;
          puVar14[1] = uVar4;
          puVar14[2] = uVar5;
          puVar14[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar10 = *(undefined4 **)(unaff_r7 + 4);
          *puVar10 = *puVar13;
          puVar10[1] = uVar4;
          puVar10[2] = uVar5;
          puVar10[3] = uVar11;
        }
      }
      else {
        uVar4 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *puVar13 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar11 = puVar10[3];
        *unaff_r8 = *puVar10;
        unaff_r8[1] = uVar4;
        unaff_r8[2] = uVar5;
        unaff_r8[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar10 = *puVar13;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar11;
      }
    }
    puVar13 = (undefined4 *)(unaff_r7 + 0x30);
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    puVar14 = (undefined4 *)(*(int *)(unaff_r7 + 8) + -0x10 + (int)unaff_r8);
    puVar10 = (undefined4 *)(iVar6 + -0x20);
    iVar3 = (*(code *)*unaff_r9)(puVar14,puVar15);
    if (iVar3 == 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar10);
      if (iVar3 != 0) {
        uVar4 = puVar14[1];
        uVar5 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar13 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = *(undefined4 *)(iVar6 + -0x1c);
        uVar5 = *(undefined4 *)(iVar6 + -0x18);
        uVar11 = *(undefined4 *)(iVar6 + -0x14);
        *puVar14 = *puVar10;
        puVar14[1] = uVar4;
        puVar14[2] = uVar5;
        puVar14[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar10 = *puVar13;
        *(undefined4 *)(iVar6 + -0x1c) = uVar4;
        *(undefined4 *)(iVar6 + -0x18) = uVar5;
        *(undefined4 *)(iVar6 + -0x14) = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar14,puVar15);
        if (iVar3 != 0) {
          uVar4 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar13 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = puVar14[1];
          uVar5 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar15 = *puVar14;
          unaff_r8[5] = uVar4;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar13;
          puVar14[1] = uVar4;
          puVar14[2] = uVar5;
          puVar14[3] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(puVar10,puVar14);
      if (iVar3 == 0) {
        uVar4 = unaff_r8[5];
        uVar5 = unaff_r8[6];
        uVar11 = unaff_r8[7];
        *puVar13 = *puVar15;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = puVar14[1];
        uVar5 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar15 = *puVar14;
        unaff_r8[5] = uVar4;
        unaff_r8[6] = uVar5;
        unaff_r8[7] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar13;
        puVar14[1] = uVar4;
        puVar14[2] = uVar5;
        puVar14[3] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar10,puVar14);
        if (iVar3 != 0) {
          uVar4 = puVar14[1];
          uVar5 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar13 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = *(undefined4 *)(iVar6 + -0x1c);
          uVar5 = *(undefined4 *)(iVar6 + -0x18);
          uVar11 = *(undefined4 *)(iVar6 + -0x14);
          *puVar14 = *puVar10;
          puVar14[1] = uVar4;
          puVar14[2] = uVar5;
          puVar14[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar10 = *puVar13;
          *(undefined4 *)(iVar6 + -0x1c) = uVar4;
          *(undefined4 *)(iVar6 + -0x18) = uVar5;
          *(undefined4 *)(iVar6 + -0x14) = uVar11;
        }
      }
      else {
        uVar4 = unaff_r8[5];
        uVar5 = unaff_r8[6];
        uVar11 = unaff_r8[7];
        *puVar13 = *puVar15;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = *(undefined4 *)(iVar6 + -0x1c);
        uVar5 = *(undefined4 *)(iVar6 + -0x18);
        uVar11 = *(undefined4 *)(iVar6 + -0x14);
        *puVar15 = *puVar10;
        unaff_r8[5] = uVar4;
        unaff_r8[6] = uVar5;
        unaff_r8[7] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar10 = *puVar13;
        *(undefined4 *)(iVar6 + -0x1c) = uVar4;
        *(undefined4 *)(iVar6 + -0x18) = uVar5;
        *(undefined4 *)(iVar6 + -0x14) = uVar11;
      }
    }
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    puVar16 = (undefined4 *)(*(int *)(unaff_r7 + 8) + 0x10 + (int)unaff_r8);
    *(undefined4 **)(unaff_r7 + 4) = unaff_r8 + 8;
    puVar10 = (undefined4 *)(iVar6 + -0x30);
    pcVar9 = (code *)*unaff_r9;
    *(undefined4 **)(unaff_r7 + 8) = puVar10;
    iVar3 = (*pcVar9)(puVar16,unaff_r8 + 8);
    if (iVar3 == 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar10);
      if (iVar3 != 0) {
        uVar4 = puVar16[1];
        uVar5 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar13 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = *(undefined4 *)(iVar6 + -0x2c);
        uVar5 = *(undefined4 *)(iVar6 + -0x28);
        uVar11 = *(undefined4 *)(iVar6 + -0x24);
        *puVar16 = *puVar10;
        puVar16[1] = uVar4;
        puVar16[2] = uVar5;
        puVar16[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar10 = *puVar13;
        *(undefined4 *)(iVar6 + -0x2c) = uVar4;
        *(undefined4 *)(iVar6 + -0x28) = uVar5;
        *(undefined4 *)(iVar6 + -0x24) = uVar11;
        puVar10 = *(undefined4 **)(unaff_r7 + 4);
        iVar3 = (*(code *)*unaff_r9)(puVar16,puVar10);
        if (iVar3 != 0) {
          uVar4 = puVar10[1];
          uVar5 = puVar10[2];
          uVar11 = puVar10[3];
          *puVar13 = *puVar10;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = puVar16[1];
          uVar5 = puVar16[2];
          uVar11 = puVar16[3];
          *puVar10 = *puVar16;
          puVar10[1] = uVar4;
          puVar10[2] = uVar5;
          puVar10[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar16 = *puVar13;
          puVar16[1] = uVar4;
          puVar16[2] = uVar5;
          puVar16[3] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 8),puVar16);
      puVar10 = *(undefined4 **)(unaff_r7 + 4);
      if (iVar3 == 0) {
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar11 = puVar10[3];
        *puVar13 = *puVar10;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = puVar16[1];
        uVar5 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar10 = *puVar16;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar16 = *puVar13;
        puVar16[1] = uVar4;
        puVar16[2] = uVar5;
        puVar16[3] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 8),puVar16);
        if (iVar3 != 0) {
          uVar4 = puVar16[1];
          uVar5 = puVar16[2];
          uVar11 = puVar16[3];
          *puVar13 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          puVar10 = *(undefined4 **)(unaff_r7 + 8);
          uVar4 = puVar10[1];
          uVar5 = puVar10[2];
          uVar11 = puVar10[3];
          *puVar16 = *puVar10;
          puVar16[1] = uVar4;
          puVar16[2] = uVar5;
          puVar16[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar10 = *puVar13;
          puVar10[1] = uVar4;
          puVar10[2] = uVar5;
          puVar10[3] = uVar11;
        }
      }
      else {
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar11 = puVar10[3];
        *puVar13 = *puVar10;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar8 = *(undefined4 **)(unaff_r7 + 8);
        uVar4 = puVar8[1];
        uVar5 = puVar8[2];
        uVar11 = puVar8[3];
        *puVar10 = *puVar8;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar10 = *(undefined4 **)(unaff_r7 + 8);
        *puVar10 = *puVar13;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar11;
      }
    }
    puVar10 = *(undefined4 **)(unaff_r7 + 0xc);
    iVar3 = (*(code *)*unaff_r9)(puVar10,puVar14);
    if (iVar3 == 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar16,puVar10);
      if (iVar3 != 0) {
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar11 = puVar10[3];
        *puVar13 = *puVar10;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = puVar16[1];
        uVar5 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar10 = *puVar16;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar16 = *puVar13;
        puVar16[1] = uVar4;
        puVar16[2] = uVar5;
        puVar16[3] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar10,puVar14);
        if (iVar3 != 0) {
          uVar4 = puVar14[1];
          uVar5 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar13 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = puVar10[1];
          uVar5 = puVar10[2];
          uVar11 = puVar10[3];
          *puVar14 = *puVar10;
          puVar14[1] = uVar4;
          puVar14[2] = uVar5;
          puVar14[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar10 = *puVar13;
          puVar10[1] = uVar4;
          puVar10[2] = uVar5;
          puVar10[3] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(puVar16,*(undefined4 *)(unaff_r7 + 0xc));
      if (iVar3 == 0) {
        uVar4 = puVar14[1];
        uVar5 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar13 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar10 = *(undefined4 **)(unaff_r7 + 0xc);
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar11 = puVar10[3];
        *puVar14 = *puVar10;
        puVar14[1] = uVar4;
        puVar14[2] = uVar5;
        puVar14[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar10 = *puVar13;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar16,puVar10);
        if (iVar3 != 0) {
          puVar10 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar4 = puVar10[1];
          uVar5 = puVar10[2];
          uVar11 = puVar10[3];
          *puVar13 = *puVar10;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = puVar16[1];
          uVar5 = puVar16[2];
          uVar11 = puVar16[3];
          *puVar10 = *puVar16;
          puVar10[1] = uVar4;
          puVar10[2] = uVar5;
          puVar10[3] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar16 = *puVar13;
          puVar16[1] = uVar4;
          puVar16[2] = uVar5;
          puVar16[3] = uVar11;
        }
      }
      else {
        uVar4 = puVar14[1];
        uVar5 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar13 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = puVar16[1];
        uVar5 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar14 = *puVar16;
        puVar14[1] = uVar4;
        puVar14[2] = uVar5;
        puVar14[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar16 = *puVar13;
        puVar16[1] = uVar4;
        puVar16[2] = uVar5;
        puVar16[3] = uVar11;
      }
    }
    uVar4 = unaff_r8[1];
    uVar5 = unaff_r8[2];
    uVar11 = unaff_r8[3];
    *puVar13 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    puVar10 = *(undefined4 **)(unaff_r7 + 0xc);
LAB_0c5aeaa8:
    uVar4 = puVar10[1];
    uVar5 = puVar10[2];
    uVar11 = puVar10[3];
    *unaff_r8 = *puVar10;
    unaff_r8[1] = uVar4;
    unaff_r8[2] = uVar5;
    unaff_r8[3] = uVar11;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar10 = *(undefined4 *)(unaff_r7 + 0x30);
    puVar10[1] = uVar4;
    puVar10[2] = uVar5;
    puVar10[3] = uVar11;
  }
  pcVar9 = (code *)*unaff_r9;
  if (*(int *)(unaff_r7 + 0x18) == 0) {
    iVar3 = (*pcVar9)(unaff_r8 + -4,unaff_r8);
    if (iVar3 == 0) {
      puVar15 = (undefined4 *)(unaff_r7 + 0x20);
      uVar4 = unaff_r8[1];
      uVar5 = unaff_r8[2];
      uVar11 = unaff_r8[3];
      pcVar9 = (code *)*unaff_r9;
      *puVar15 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar11;
      iVar3 = (*pcVar9)(puVar15,*(undefined4 *)(unaff_r7 + 0x10));
      puVar13 = unaff_r8;
      if (iVar3 == 0) {
        do {
          puVar10 = puVar13;
          puVar13 = puVar10 + 4;
          if (*(undefined4 **)(unaff_r7 + 0x1c) <= puVar13) goto FUN_0c5af04e;
          iVar3 = (*(code *)*unaff_r9)(puVar15,puVar13);
        } while (iVar3 == 0);
LAB_0c5af18e:
        puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
        do {
          puVar14 = puVar14 + -4;
          iVar3 = (*(code *)*unaff_r9)(puVar15,puVar14);
        } while (iVar3 != 0);
        if (puVar13 < puVar14) {
          do {
            uVar4 = puVar13[1];
            uVar5 = puVar13[2];
            uVar11 = puVar13[3];
            *(undefined4 *)(unaff_r7 + 0x30) = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            uVar4 = puVar14[1];
            uVar5 = puVar14[2];
            uVar11 = puVar14[3];
            *puVar13 = *puVar14;
            puVar13[1] = uVar4;
            puVar13[2] = uVar5;
            puVar13[3] = uVar11;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *(undefined4 *)(unaff_r7 + 0x30);
            puVar14[1] = uVar4;
            puVar14[2] = uVar5;
            puVar14[3] = uVar11;
            do {
              puVar10 = puVar13;
              puVar13 = puVar10 + 4;
              iVar3 = (*(code *)*unaff_r9)(puVar15,puVar13);
            } while (iVar3 == 0);
            do {
              puVar14 = puVar14 + -4;
              iVar3 = (*(code *)*unaff_r9)(puVar15,puVar14);
            } while (iVar3 != 0);
          } while (puVar13 < puVar14);
        }
      }
      else {
        do {
          puVar10 = puVar13;
          puVar13 = puVar10 + 4;
          iVar3 = (*(code *)*unaff_r9)(puVar15,puVar13);
        } while (iVar3 == 0);
        if (puVar13 < *(undefined4 **)(unaff_r7 + 0x1c)) goto LAB_0c5af18e;
      }
FUN_0c5af04e:
      if (puVar10 != unaff_r8) {
        uVar4 = puVar13[-3];
        uVar5 = puVar13[-2];
        uVar11 = puVar13[-1];
        *unaff_r8 = puVar13[-4];
        unaff_r8[1] = uVar4;
        unaff_r8[2] = uVar5;
        unaff_r8[3] = uVar11;
      }
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
      puVar13[-4] = *puVar15;
      puVar13[-3] = uVar4;
      puVar13[-2] = uVar5;
      puVar13[-1] = uVar11;
      unaff_r8 = puVar13;
      goto LAB_0c5ae52e;
    }
    pcVar9 = (code *)*unaff_r9;
  }
  uVar4 = unaff_r8[1];
  uVar5 = unaff_r8[2];
  uVar11 = unaff_r8[3];
  puVar10 = (undefined4 *)(unaff_r7 + 0x20);
  *puVar10 = *unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar11;
  puVar13 = unaff_r8;
  while( true ) {
    *(undefined4 **)(unaff_r7 + 0xc) = puVar13;
    unaff_r11 = puVar13 + 4;
    iVar3 = (*pcVar9)(unaff_r11,puVar10);
    if (iVar3 == 0) break;
    pcVar9 = (code *)*unaff_r9;
    puVar13 = unaff_r11;
  }
  puVar16 = *(undefined4 **)(unaff_r7 + 0x1c);
  puVar14 = unaff_r11;
  if (*(undefined4 **)(unaff_r7 + 0xc) == unaff_r8) {
    do {
      if (puVar16 <= unaff_r11) goto LAB_0c5af124;
      puVar16 = puVar16 + -4;
      iVar3 = (*(code *)*unaff_r9)(puVar16,puVar10);
    } while (iVar3 == 0);
  }
  else {
    do {
      puVar16 = puVar16 + -4;
      iVar3 = (*(code *)*unaff_r9)(puVar16,puVar10);
    } while (iVar3 == 0);
  }
  if (unaff_r11 < puVar16) {
    *(undefined4 **)(unaff_r7 + 8) = unaff_r8;
    puVar13 = puVar16;
    do {
      uVar4 = puVar14[1];
      uVar5 = puVar14[2];
      uVar11 = puVar14[3];
      *(undefined4 *)(unaff_r7 + 0x30) = *puVar14;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      uVar4 = puVar13[1];
      uVar5 = puVar13[2];
      uVar11 = puVar13[3];
      *puVar14 = *puVar13;
      puVar14[1] = uVar4;
      puVar14[2] = uVar5;
      puVar14[3] = uVar11;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *(undefined4 *)(unaff_r7 + 0x30);
      puVar13[1] = uVar4;
      puVar13[2] = uVar5;
      puVar13[3] = uVar11;
      do {
        puVar15 = puVar14;
        *(undefined4 **)(unaff_r7 + 0xc) = puVar15;
        puVar14 = puVar15 + 4;
        iVar3 = (*(code *)*unaff_r9)(puVar14,puVar10);
      } while (iVar3 != 0);
      do {
        puVar13 = puVar13 + -4;
        iVar3 = (*(code *)*unaff_r9)(puVar13,puVar10);
      } while (iVar3 == 0);
    } while (puVar14 < puVar13);
    unaff_r8 = *(undefined4 **)(unaff_r7 + 8);
    if (*(undefined4 **)(unaff_r7 + 0xc) == unaff_r8) goto LAB_0c5af0e6;
    uVar4 = puVar15[1];
    uVar5 = puVar15[2];
    uVar11 = puVar15[3];
    *unaff_r8 = *puVar15;
    unaff_r8[1] = uVar4;
    unaff_r8[2] = uVar5;
    unaff_r8[3] = uVar11;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
    *puVar15 = *puVar10;
    puVar15[1] = uVar4;
    puVar15[2] = uVar5;
    puVar15[3] = uVar11;
    puVar15 = unaff_r8;
    goto LAB_0c5af0f4;
  }
LAB_0c5af124:
  if (*(undefined4 **)(unaff_r7 + 0xc) == unaff_r8) {
LAB_0c5af0e6:
    uVar4 = *puVar10;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x28);
    bVar17 = unaff_r11 < puVar16;
    puVar14[-1] = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar14[-2] = uVar11;
    puVar14[-3] = uVar5;
    puVar14[-4] = uVar4;
    puVar15 = unaff_r8;
    unaff_r11 = puVar14;
    if (bVar17) goto LAB_0c5af0f4;
  }
  else {
    iVar3 = *(int *)(unaff_r7 + 0xc);
    uVar4 = puVar13[1];
    uVar5 = puVar13[2];
    uVar11 = puVar13[3];
    *unaff_r8 = *puVar13;
    unaff_r8[1] = uVar4;
    unaff_r8[2] = uVar5;
    unaff_r8[3] = uVar11;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
    *puVar13 = *puVar10;
    puVar13[1] = uVar4;
    puVar13[2] = uVar5;
    puVar13[3] = uVar11;
    switch(iVar3 - (int)unaff_r8 >> 4) {
    case 0:
    case 1:
      break;
    case 2:
      iVar3 = (*(code *)*unaff_r9)(*(int *)(unaff_r7 + 0xc) + -0x10,unaff_r8);
      if (iVar3 != 0) {
code_r0x0c5afa04:
        uVar4 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = puVar13[-3];
        uVar5 = puVar13[-2];
        uVar11 = puVar13[-1];
        *unaff_r8 = puVar13[-4];
        unaff_r8[1] = uVar4;
        unaff_r8[2] = uVar5;
        unaff_r8[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar13[-4] = *(undefined4 *)(unaff_r7 + 0x30);
        puVar13[-3] = uVar4;
        puVar13[-2] = uVar5;
        puVar13[-1] = uVar11;
      }
      break;
    case 3:
      iVar6 = *(int *)(unaff_r7 + 0xc) + -0x10;
      iVar3 = (*(code *)*unaff_r9)(puVar15,unaff_r8);
      if (iVar3 == 0) {
        iVar3 = (*(code *)*unaff_r9)(iVar6,puVar15);
        if (iVar3 != 0) {
          puVar13 = puVar13 + -4;
code_r0x0c5af2ec:
          puVar10 = (undefined4 *)(unaff_r7 + 0x30);
          uVar4 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar10 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = puVar13[1];
          uVar5 = puVar13[2];
          uVar11 = puVar13[3];
          *puVar15 = *puVar13;
          unaff_r8[5] = uVar4;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar10;
          puVar13[1] = uVar4;
          puVar13[2] = uVar5;
          puVar13[3] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar15,unaff_r8);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[1];
            uVar5 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar10 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r8 = *puVar15;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar15 = *puVar10;
            unaff_r8[5] = uVar4;
            unaff_r8[6] = uVar5;
            unaff_r8[7] = uVar11;
          }
        }
      }
      else {
        iVar3 = (*(code *)*unaff_r9)(iVar6,puVar15);
        puVar10 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar3 != 0) goto code_r0x0c5afa04;
        uVar4 = unaff_r8[1];
        uVar5 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *puVar10 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r8 = *puVar15;
        unaff_r8[1] = unaff_r8[5];
        unaff_r8[2] = unaff_r8[6];
        unaff_r8[3] = unaff_r8[7];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar15 = *puVar10;
        unaff_r8[5] = uVar4;
        unaff_r8[6] = uVar5;
        unaff_r8[7] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(iVar6,puVar15);
        if (iVar3 != 0) {
          uVar4 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar10 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar4 = puVar13[-3];
          uVar5 = puVar13[-2];
          uVar11 = puVar13[-1];
          *puVar15 = puVar13[-4];
          unaff_r8[5] = uVar4;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar13[-4] = *puVar10;
          puVar13[-3] = uVar4;
          puVar13[-2] = uVar5;
          puVar13[-1] = uVar11;
        }
      }
      break;
    case 4:
      iVar6 = *(int *)(unaff_r7 + 0xc);
      iVar3 = (*(code *)*unaff_r9)(puVar15,unaff_r8);
      puVar10 = unaff_r8 + 8;
      if (iVar3 == 0) {
        iVar3 = (*(code *)*unaff_r9)(puVar10);
        if (iVar3 != 0) {
          puVar14 = (undefined4 *)(unaff_r7 + 0x30);
          uVar4 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar14 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar15 = *puVar10;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar10 = *puVar14;
          unaff_r8[9] = uVar4;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar15,unaff_r8);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[1];
            uVar5 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar14 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r8 = *puVar15;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar15 = *puVar14;
            unaff_r8[5] = uVar4;
            unaff_r8[6] = uVar5;
            unaff_r8[7] = uVar11;
          }
        }
      }
      else {
        iVar3 = (*(code *)*unaff_r9)(puVar10,puVar15);
        puVar14 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar3 == 0) {
          uVar4 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar14 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar15;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar14;
          unaff_r8[5] = uVar4;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar10,puVar15);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[5];
            uVar5 = unaff_r8[6];
            uVar11 = unaff_r8[7];
            *puVar14 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *puVar15 = *puVar10;
            unaff_r8[5] = unaff_r8[9];
            unaff_r8[6] = unaff_r8[10];
            unaff_r8[7] = unaff_r8[0xb];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar10 = *puVar14;
            unaff_r8[9] = uVar4;
            unaff_r8[10] = uVar5;
            unaff_r8[0xb] = uVar11;
          }
        }
        else {
          uVar4 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar14 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar10;
          unaff_r8[1] = unaff_r8[9];
          unaff_r8[2] = unaff_r8[10];
          unaff_r8[3] = unaff_r8[0xb];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar10 = *puVar14;
          unaff_r8[9] = uVar4;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar11;
        }
      }
      iVar3 = (*(code *)*unaff_r9)(iVar6 + -0x10,puVar10);
      if (iVar3 != 0) {
        uVar4 = unaff_r8[9];
        uVar5 = unaff_r8[10];
        uVar11 = unaff_r8[0xb];
        *(undefined4 *)(unaff_r7 + 0x30) = *puVar10;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = puVar13[-3];
        uVar5 = puVar13[-2];
        uVar11 = puVar13[-1];
        *puVar10 = puVar13[-4];
        unaff_r8[9] = uVar4;
        unaff_r8[10] = uVar5;
        unaff_r8[0xb] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar13[-4] = *(undefined4 *)(unaff_r7 + 0x30);
        puVar13[-3] = uVar4;
        puVar13[-2] = uVar5;
        puVar13[-1] = uVar11;
LAB_0c5af2e0:
        puVar13 = unaff_r8 + 8;
        iVar3 = (*(code *)*unaff_r9)(puVar13,puVar15);
        if (iVar3 != 0) goto code_r0x0c5af2ec;
      }
      break;
    case 5:
      pcVar9 = (code *)*unaff_r9;
      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0xc) + -0x10;
      iVar3 = (*pcVar9)(puVar15,unaff_r8);
      puVar10 = unaff_r8 + 8;
      puVar14 = unaff_r8 + 0xc;
      if (iVar3 == 0) {
        iVar3 = (*(code *)*unaff_r9)(puVar10);
        if (iVar3 != 0) {
          puVar16 = (undefined4 *)(unaff_r7 + 0x30);
          uVar4 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar16 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar15 = *puVar10;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar10 = *puVar16;
          unaff_r8[9] = uVar4;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar15,unaff_r8);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[1];
            uVar5 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar16 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r8 = *puVar15;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar15 = *puVar16;
            unaff_r8[5] = uVar4;
            unaff_r8[6] = uVar5;
            unaff_r8[7] = uVar11;
          }
        }
      }
      else {
        iVar3 = (*(code *)*unaff_r9)(puVar10,puVar15);
        puVar16 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar3 == 0) {
          uVar4 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar16 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar15;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar16;
          unaff_r8[5] = uVar4;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar10,puVar15);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[5];
            uVar5 = unaff_r8[6];
            uVar11 = unaff_r8[7];
            *puVar16 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *puVar15 = *puVar10;
            unaff_r8[5] = unaff_r8[9];
            unaff_r8[6] = unaff_r8[10];
            unaff_r8[7] = unaff_r8[0xb];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar10 = *puVar16;
            unaff_r8[9] = uVar4;
            unaff_r8[10] = uVar5;
            unaff_r8[0xb] = uVar11;
          }
        }
        else {
          uVar4 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar16 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar10;
          unaff_r8[1] = unaff_r8[9];
          unaff_r8[2] = unaff_r8[10];
          unaff_r8[3] = unaff_r8[0xb];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar10 = *puVar16;
          unaff_r8[9] = uVar4;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar11;
        }
      }
      iVar3 = (*(code *)*unaff_r9)(puVar14,puVar10);
      if (iVar3 != 0) {
        uVar4 = unaff_r8[9];
        uVar5 = unaff_r8[10];
        uVar11 = unaff_r8[0xb];
        puVar16 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar16 = *puVar10;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar10 = *puVar14;
        unaff_r8[9] = unaff_r8[0xd];
        unaff_r8[10] = unaff_r8[0xe];
        unaff_r8[0xb] = unaff_r8[0xf];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar16;
        unaff_r8[0xd] = uVar4;
        unaff_r8[0xe] = uVar5;
        unaff_r8[0xf] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar10,puVar15);
        if (iVar3 != 0) {
          uVar4 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar16 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar15 = *puVar10;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar10 = *puVar16;
          unaff_r8[9] = uVar4;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar15,unaff_r8);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[1];
            uVar5 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar16 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r8 = *puVar15;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar15 = *puVar16;
            unaff_r8[5] = uVar4;
            unaff_r8[6] = uVar5;
            unaff_r8[7] = uVar11;
          }
        }
      }
      iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 8),puVar14);
      if (iVar3 != 0) {
        uVar4 = unaff_r8[0xd];
        uVar5 = unaff_r8[0xe];
        uVar11 = unaff_r8[0xf];
        puVar16 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar16 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = puVar13[-3];
        uVar5 = puVar13[-2];
        uVar11 = puVar13[-1];
        *puVar14 = puVar13[-4];
        unaff_r8[0xd] = uVar4;
        unaff_r8[0xe] = uVar5;
        unaff_r8[0xf] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar13[-4] = *puVar16;
        puVar13[-3] = uVar4;
        puVar13[-2] = uVar5;
        puVar13[-1] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar14,puVar10);
        if (iVar3 != 0) {
          uVar4 = unaff_r8[9];
          uVar5 = unaff_r8[10];
          uVar11 = unaff_r8[0xb];
          *puVar16 = *puVar10;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar10 = *puVar14;
          unaff_r8[9] = unaff_r8[0xd];
          unaff_r8[10] = unaff_r8[0xe];
          unaff_r8[0xb] = unaff_r8[0xf];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar16;
          unaff_r8[0xd] = uVar4;
          unaff_r8[0xe] = uVar5;
          unaff_r8[0xf] = uVar11;
          goto LAB_0c5af2e0;
        }
      }
      break;
    default:
      iVar3 = (*(code *)*unaff_r9)(puVar15,unaff_r8);
      puVar13 = unaff_r8 + 8;
      if (iVar3 == 0) {
        iVar3 = (*(code *)*unaff_r9)(puVar13);
        if (iVar3 != 0) {
          puVar10 = (undefined4 *)(unaff_r7 + 0x30);
          uVar4 = unaff_r8[5];
          uVar5 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar10 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar15 = *puVar13;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar10;
          unaff_r8[9] = uVar4;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar15,unaff_r8);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[1];
            uVar5 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar10 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r8 = *puVar15;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar15 = *puVar10;
            unaff_r8[5] = uVar4;
            unaff_r8[6] = uVar5;
            unaff_r8[7] = uVar11;
          }
        }
      }
      else {
        iVar3 = (*(code *)*unaff_r9)(puVar13,puVar15);
        puVar10 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar3 == 0) {
          uVar4 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar10 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar15;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar10;
          unaff_r8[5] = uVar4;
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar13,puVar15);
          if (iVar3 != 0) {
            uVar4 = unaff_r8[5];
            uVar5 = unaff_r8[6];
            uVar11 = unaff_r8[7];
            *puVar10 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *puVar15 = *puVar13;
            unaff_r8[5] = unaff_r8[9];
            unaff_r8[6] = unaff_r8[10];
            unaff_r8[7] = unaff_r8[0xb];
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar10;
            unaff_r8[9] = uVar4;
            unaff_r8[10] = uVar5;
            unaff_r8[0xb] = uVar11;
          }
        }
        else {
          uVar4 = unaff_r8[1];
          uVar5 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar10 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar13;
          unaff_r8[1] = unaff_r8[9];
          unaff_r8[2] = unaff_r8[10];
          unaff_r8[3] = unaff_r8[0xb];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar10;
          unaff_r8[9] = uVar4;
          unaff_r8[10] = uVar5;
          unaff_r8[0xb] = uVar11;
        }
      }
      puVar13 = unaff_r8 + 0xc;
      if (*(undefined4 **)(unaff_r7 + 0xc) != puVar13) {
        iVar3 = 0;
        puVar15 = (undefined4 *)(unaff_r7 + 0x30);
        do {
          iVar6 = (*(code *)*unaff_r9)(puVar13,puVar13 + -4);
          if (iVar6 != 0) {
            uVar4 = puVar13[1];
            uVar5 = puVar13[2];
            uVar11 = puVar13[3];
            *puVar15 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *(undefined4 **)(unaff_r7 + 8) = puVar13;
            puVar10 = puVar13 + -4;
            do {
              puVar16 = puVar10;
              uVar4 = puVar16[1];
              uVar5 = puVar16[2];
              uVar11 = puVar16[3];
              *puVar13 = *puVar16;
              puVar13[1] = uVar4;
              puVar13[2] = uVar5;
              puVar13[3] = uVar11;
              if (puVar16 == unaff_r8) break;
              iVar6 = (*(code *)*unaff_r9)(puVar15,puVar16 + -4);
              puVar10 = puVar16 + -4;
              puVar13 = puVar16;
            } while (iVar6 != 0);
            iVar3 = iVar3 + 1;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            puVar13 = *(undefined4 **)(unaff_r7 + 8);
            *puVar16 = *puVar15;
            puVar16[1] = uVar4;
            puVar16[2] = uVar5;
            puVar16[3] = uVar11;
            if (iVar3 == 8) {
              unaff_r10 = (uint)(*(undefined4 **)(unaff_r7 + 0xc) == puVar13 + 4);
              puVar15 = unaff_r8;
              switch(*(int *)(unaff_r7 + 0x1c) - (int)unaff_r11 >> 4) {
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
                goto code_r0x0c5af470;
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
FUN_0c5af938:
    iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),unaff_r11);
    puVar15 = unaff_r8;
    if (iVar3 == 0) goto FUN_0c5af5c0;
    break;
  case 3:
    unaff_r10 = 1;
FUN_0c5af668:
    puVar13 = unaff_r11 + 4;
    iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r11);
    puVar15 = unaff_r8;
    if (iVar3 == 0) {
      puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
      iVar3 = (*(code *)*unaff_r9)(puVar10);
      if (iVar3 != 0) {
        uVar4 = unaff_r11[5];
        uVar5 = unaff_r11[6];
        uVar11 = unaff_r11[7];
        *(undefined4 *)(unaff_r7 + 0x30) = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar4 = *puVar10;
        uVar5 = puVar10[1];
        uVar11 = puVar10[2];
        uVar12 = puVar10[3];
        goto code_r0x0c5af590;
      }
      goto FUN_0c5af5c0;
    }
    iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar13);
    puVar10 = (undefined4 *)(unaff_r7 + 0x30);
    if (iVar3 == 0) {
      uVar4 = unaff_r11[1];
      uVar5 = unaff_r11[2];
      uVar11 = unaff_r11[3];
      *puVar10 = *unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *unaff_r11 = *puVar13;
      unaff_r11[1] = unaff_r11[5];
      unaff_r11[2] = unaff_r11[6];
      unaff_r11[3] = unaff_r11[7];
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *puVar10;
      unaff_r11[5] = uVar4;
      unaff_r11[6] = uVar5;
      unaff_r11[7] = uVar11;
      iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar13);
      if (iVar3 != 0) {
        uVar4 = unaff_r11[5];
        uVar5 = unaff_r11[6];
        uVar11 = unaff_r11[7];
        *puVar10 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar4 = puVar14[1];
        uVar5 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar13 = *puVar14;
        unaff_r11[5] = uVar4;
        unaff_r11[6] = uVar5;
        unaff_r11[7] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar10;
        puVar14[1] = uVar4;
        puVar14[2] = uVar5;
        puVar14[3] = uVar11;
      }
      goto FUN_0c5af5c0;
    }
    break;
  case 4:
    unaff_r10 = 1;
FUN_0c5af628:
    puVar13 = unaff_r11 + 4;
    pcVar9 = (code *)*unaff_r9;
    puVar15 = unaff_r11 + 8;
    *(undefined4 **)(unaff_r7 + 0x1c) = puVar15;
    iVar3 = (*pcVar9)(puVar13,unaff_r11);
    if (iVar3 == 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar15);
      if (iVar3 != 0) {
        puVar10 = (undefined4 *)(unaff_r7 + 0x30);
        uVar4 = unaff_r11[5];
        uVar5 = unaff_r11[6];
        uVar11 = unaff_r11[7];
        *puVar10 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar13 = *puVar15;
        unaff_r11[5] = unaff_r11[9];
        unaff_r11[6] = unaff_r11[10];
        unaff_r11[7] = unaff_r11[0xb];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar15 = *puVar10;
        unaff_r11[9] = uVar4;
        unaff_r11[10] = uVar5;
        unaff_r11[0xb] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r11);
        if (iVar3 != 0) {
          uVar4 = unaff_r11[1];
          uVar5 = unaff_r11[2];
          uVar11 = unaff_r11[3];
          *puVar10 = *unaff_r11;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r11 = *puVar13;
          unaff_r11[1] = unaff_r11[5];
          unaff_r11[2] = unaff_r11[6];
          unaff_r11[3] = unaff_r11[7];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar10;
          unaff_r11[5] = uVar4;
          unaff_r11[6] = uVar5;
          unaff_r11[7] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar13);
      puVar15 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar3 == 0) {
        uVar4 = unaff_r11[1];
        uVar5 = unaff_r11[2];
        uVar11 = unaff_r11[3];
        *puVar15 = *unaff_r11;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r11 = *puVar13;
        unaff_r11[1] = unaff_r11[5];
        unaff_r11[2] = unaff_r11[6];
        unaff_r11[3] = unaff_r11[7];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar15;
        unaff_r11[5] = uVar4;
        unaff_r11[6] = uVar5;
        unaff_r11[7] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar13);
        if (iVar3 != 0) {
          uVar4 = unaff_r11[5];
          uVar5 = unaff_r11[6];
          uVar11 = unaff_r11[7];
          *puVar15 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          puVar10 = *(undefined4 **)(unaff_r7 + 0x1c);
          uVar4 = puVar10[1];
          uVar5 = puVar10[2];
          uVar11 = puVar10[3];
          *puVar13 = *puVar10;
          unaff_r11[5] = uVar4;
          unaff_r11[6] = uVar5;
          unaff_r11[7] = uVar11;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar10 = *puVar15;
          puVar10[1] = uVar4;
          puVar10[2] = uVar5;
          puVar10[3] = uVar11;
        }
      }
      else {
        uVar4 = unaff_r11[1];
        uVar5 = unaff_r11[2];
        uVar11 = unaff_r11[3];
        *puVar15 = *unaff_r11;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar10 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar11 = puVar10[3];
        *unaff_r11 = *puVar10;
        unaff_r11[1] = uVar4;
        unaff_r11[2] = uVar5;
        unaff_r11[3] = uVar11;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar10 = *puVar15;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar11;
      }
    }
    puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
    iVar3 = (*(code *)*unaff_r9)(puVar10,*(undefined4 *)(unaff_r7 + 0x1c));
    puVar15 = unaff_r8;
    if (iVar3 != 0) goto code_r0x0c5af558;
    goto FUN_0c5af5c0;
  case 5:
    unaff_r10 = 1;
    goto code_r0x0c5af470;
  default:
    unaff_r10 = 1;
    puVar15 = unaff_r8;
    puVar14 = unaff_r11;
LAB_0c5af96c:
    puVar13 = puVar14 + 4;
    iVar3 = (*(code *)*unaff_r9)(puVar13,puVar14);
    puVar10 = puVar14 + 8;
    if (iVar3 == 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar10);
      if (iVar3 != 0) {
        puVar16 = (undefined4 *)(unaff_r7 + 0x30);
        uVar4 = puVar14[5];
        uVar5 = puVar14[6];
        uVar11 = puVar14[7];
        *puVar16 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar13 = *puVar10;
        puVar14[5] = puVar14[9];
        puVar14[6] = puVar14[10];
        puVar14[7] = puVar14[0xb];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar10 = *puVar16;
        puVar14[9] = uVar4;
        puVar14[10] = uVar5;
        puVar14[0xb] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar13,puVar14);
        if (iVar3 != 0) {
          uVar4 = puVar14[1];
          uVar5 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar16 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar14 = *puVar13;
          puVar14[1] = puVar14[5];
          puVar14[2] = puVar14[6];
          puVar14[3] = puVar14[7];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar16;
          puVar14[5] = uVar4;
          puVar14[6] = uVar5;
          puVar14[7] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(puVar10,puVar13);
      puVar16 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar3 == 0) {
        uVar4 = puVar14[1];
        uVar5 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar16 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar14 = *puVar13;
        puVar14[1] = puVar14[5];
        puVar14[2] = puVar14[6];
        puVar14[3] = puVar14[7];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar16;
        puVar14[5] = uVar4;
        puVar14[6] = uVar5;
        puVar14[7] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar10,puVar13);
        if (iVar3 != 0) {
          uVar4 = puVar14[5];
          uVar5 = puVar14[6];
          uVar11 = puVar14[7];
          *puVar16 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar13 = *puVar10;
          puVar14[5] = puVar14[9];
          puVar14[6] = puVar14[10];
          puVar14[7] = puVar14[0xb];
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar10 = *puVar16;
          puVar14[9] = uVar4;
          puVar14[10] = uVar5;
          puVar14[0xb] = uVar11;
        }
      }
      else {
        uVar4 = puVar14[1];
        uVar5 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar16 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar14 = *puVar10;
        puVar14[1] = puVar14[9];
        puVar14[2] = puVar14[10];
        puVar14[3] = puVar14[0xb];
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar10 = *puVar16;
        puVar14[9] = uVar4;
        puVar14[10] = uVar5;
        puVar14[0xb] = uVar11;
      }
    }
    puVar13 = puVar14 + 0xc;
    if (puVar13 != *(undefined4 **)(unaff_r7 + 0x1c)) {
      iVar3 = 0;
      do {
        iVar6 = (*(code *)*unaff_r9)(puVar13,puVar13 + -4);
        if (iVar6 != 0) {
          uVar4 = puVar13[1];
          uVar5 = puVar13[2];
          uVar11 = puVar13[3];
          *(undefined4 *)(unaff_r7 + 0x30) = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *(undefined4 **)(unaff_r7 + 0x10) = puVar13;
          puVar10 = puVar13 + -4;
          do {
            puVar16 = puVar10;
            uVar4 = puVar16[1];
            uVar5 = puVar16[2];
            uVar11 = puVar16[3];
            *puVar13 = *puVar16;
            puVar13[1] = uVar4;
            puVar13[2] = uVar5;
            puVar13[3] = uVar11;
            if (puVar14 == puVar16) break;
            iVar6 = (*(code *)*unaff_r9)(unaff_r7 + 0x30,puVar16 + -4);
            puVar10 = puVar16 + -4;
            puVar13 = puVar16;
          } while (iVar6 != 0);
          iVar3 = iVar3 + 1;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
          *puVar16 = *(undefined4 *)(unaff_r7 + 0x30);
          puVar16[1] = uVar4;
          puVar16[2] = uVar5;
          puVar16[3] = uVar11;
          if (iVar3 == 8) goto code_r0x0c5afdcc;
        }
        puVar13 = puVar13 + 4;
        if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) break;
      } while( true );
    }
    goto FUN_0c5af5c0;
  }
  puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
  uVar4 = unaff_r11[1];
  uVar5 = unaff_r11[2];
  uVar11 = unaff_r11[3];
  *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
  uVar4 = puVar13[1];
  uVar5 = puVar13[2];
  uVar11 = puVar13[3];
  *unaff_r11 = *puVar13;
  unaff_r11[1] = uVar4;
  unaff_r11[2] = uVar5;
  unaff_r11[3] = uVar11;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
  uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
  *puVar13 = *(undefined4 *)(unaff_r7 + 0x30);
  puVar13[1] = uVar4;
  puVar13[2] = uVar5;
  puVar13[3] = uVar11;
  puVar15 = unaff_r8;
  goto FUN_0c5af5c0;
LAB_0c5aeb14:
  iVar3 = (*(code *)*unaff_r9)(puVar13,puVar13 + -4);
  if (iVar3 != 0) {
    uVar4 = puVar13[1];
    uVar5 = puVar13[2];
    uVar11 = puVar13[3];
    *puVar15 = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    puVar10 = puVar13 + -4;
    do {
      puVar14 = puVar10;
      puVar14[4] = *puVar14;
      puVar14[5] = puVar14[1];
      puVar14[6] = puVar14[2];
      puVar14[7] = puVar14[3];
      if (puVar14 == unaff_r8) break;
      iVar3 = (*(code *)*unaff_r9)(puVar15,puVar14 + -4);
      puVar10 = puVar14 + -4;
    } while (iVar3 != 0);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar14 = *puVar15;
    puVar14[1] = uVar4;
    puVar14[2] = uVar5;
    puVar14[3] = uVar11;
  }
  puVar13 = puVar13 + 4;
  if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) {
    return;
  }
  goto LAB_0c5aeb14;
LAB_0c5aebe0:
  for (; *(int *)(unaff_r7 + 0x10) < iVar7 >> 4; iVar7 = iVar7 + -0x10) {
  }
  iVar3 = (iVar7 >> 4) * 2;
  iVar6 = iVar3 + 1;
  puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar6 * 0x10);
  iVar3 = iVar3 + 2;
  if (iVar3 < *(int *)(unaff_r7 + 0x14)) {
    iVar1 = (*(code *)*unaff_r9)(puVar13,puVar13 + 4);
    puVar15 = puVar13 + 4;
    if (iVar1 == 0) goto LAB_0c5af16a;
  }
  else {
LAB_0c5af16a:
    puVar15 = puVar13;
    iVar3 = iVar6;
  }
  puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar7);
  iVar6 = (*(code *)*unaff_r9)(puVar15,puVar13);
  if (iVar6 == 0) {
    uVar4 = puVar13[1];
    uVar5 = puVar13[2];
    uVar11 = puVar13[3];
    *(undefined4 *)(unaff_r7 + 0x30) = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    do {
      puVar10 = puVar15;
      iVar1 = iVar3 * 2 + 1;
      puVar14 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar1 * 0x10);
      uVar4 = puVar10[1];
      uVar5 = puVar10[2];
      uVar11 = puVar10[3];
      *puVar13 = *puVar10;
      puVar13[1] = uVar4;
      puVar13[2] = uVar5;
      puVar13[3] = uVar11;
      iVar6 = iVar3 * 2 + 2;
      if (*(int *)(unaff_r7 + 0x10) < iVar3) break;
      if ((*(int *)(unaff_r7 + 0x14) <= iVar6) ||
         (iVar2 = (*(code *)*unaff_r9)(puVar14,puVar14 + 4), iVar3 = iVar6, puVar15 = puVar14 + 4,
         iVar2 == 0)) {
        iVar3 = iVar1;
        puVar15 = puVar14;
      }
      iVar6 = (*(code *)*unaff_r9)(puVar15,unaff_r7 + 0x30);
      puVar13 = puVar10;
    } while (iVar6 == 0);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar10 = *(undefined4 *)(unaff_r7 + 0x30);
    puVar10[1] = uVar4;
    puVar10[2] = uVar5;
    puVar10[3] = uVar11;
  }
  iVar7 = iVar7 + -0x10;
  if (iVar7 == -0x10) {
    puVar15 = *(undefined4 **)(unaff_r7 + 0x18);
    puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
    iVar6 = *(int *)(unaff_r7 + 0xc);
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x20;
    iVar3 = *(int *)(unaff_r7 + 0x14);
    do {
      iVar7 = 0;
      puVar10 = *(undefined4 **)(unaff_r7 + 0x1c);
      *(int *)(unaff_r7 + 0x18) = iVar6 >> 1;
      uVar4 = puVar15[1];
      uVar5 = puVar15[2];
      uVar11 = puVar15[3];
      *puVar10 = *puVar15;
      puVar10[1] = uVar4;
      puVar10[2] = uVar5;
      puVar10[3] = uVar11;
      puVar10 = puVar15;
      do {
        iVar6 = iVar7 * 2;
        iVar1 = iVar7 + 1;
        iVar7 = iVar6 + 2;
        puVar16 = puVar10 + iVar1 * 4;
        puVar14 = puVar16 + 4;
        if (iVar7 < iVar3) {
          *(undefined4 **)(unaff_r7 + 0x14) = puVar16;
          pcVar9 = (code *)*unaff_r9;
          *(int *)(unaff_r7 + 0x10) = iVar6;
          iVar1 = (*pcVar9)(puVar16,puVar14);
          iVar6 = *(int *)(unaff_r7 + 0x10);
          puVar16 = *(undefined4 **)(unaff_r7 + 0x14);
          if (iVar1 == 0) goto LAB_0c5afaf6;
        }
        else {
LAB_0c5afaf6:
          iVar7 = iVar6 + 1;
          puVar14 = puVar16;
        }
        uVar4 = puVar14[1];
        uVar5 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar10 = *puVar14;
        puVar10[1] = uVar4;
        puVar10[2] = uVar5;
        puVar10[3] = uVar11;
        puVar10 = puVar14;
      } while (iVar7 <= *(int *)(unaff_r7 + 0x18));
      puVar10 = puVar13 + -4;
      if (puVar14 == puVar10) {
        puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar4 = puVar14[1];
        uVar5 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar10 = *puVar14;
        puVar13[-3] = uVar4;
        puVar13[-2] = uVar5;
        puVar13[-1] = uVar11;
      }
      else {
        uVar4 = puVar13[-3];
        uVar5 = puVar13[-2];
        uVar11 = puVar13[-1];
        *puVar14 = *puVar10;
        puVar14[1] = uVar4;
        puVar14[2] = uVar5;
        puVar14[3] = uVar11;
        iVar6 = (int)puVar14 + (0x10 - (int)puVar15);
        puVar16 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar4 = puVar16[1];
        uVar5 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar10 = *puVar16;
        puVar13[-3] = uVar4;
        puVar13[-2] = uVar5;
        puVar13[-1] = uVar11;
        if (0x10 < iVar6) {
          iVar6 = (iVar6 >> 4) + -2 >> 1;
          iVar7 = (*(code *)*unaff_r9)(puVar15 + iVar6 * 4,puVar14);
          if (iVar7 != 0) {
            uVar4 = puVar14[1];
            uVar5 = puVar14[2];
            uVar11 = puVar14[3];
            *(undefined4 *)(unaff_r7 + 0x30) = *puVar14;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            puVar13 = puVar15 + iVar6 * 4;
            do {
              puVar16 = puVar13;
              uVar4 = puVar16[1];
              uVar5 = puVar16[2];
              uVar11 = puVar16[3];
              *puVar14 = *puVar16;
              puVar14[1] = uVar4;
              puVar14[2] = uVar5;
              puVar14[3] = uVar11;
              if (iVar6 == 0) break;
              iVar6 = (iVar6 + -1) / 2;
              pcVar9 = (code *)*unaff_r9;
              *(undefined4 **)(unaff_r7 + 0x18) = puVar15 + iVar6 * 4;
              iVar7 = (*pcVar9)(puVar15 + iVar6 * 4,unaff_r7 + 0x30);
              puVar14 = puVar16;
              puVar13 = *(undefined4 **)(unaff_r7 + 0x18);
            } while (iVar7 != 0);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar16 = *(undefined4 *)(unaff_r7 + 0x30);
            puVar16[1] = uVar4;
            puVar16[2] = uVar5;
            puVar16[3] = uVar11;
          }
        }
      }
      if (iVar3 + -1 == 1) {
        return;
      }
      iVar6 = iVar3 + -3;
      iVar3 = iVar3 + -1;
      puVar13 = puVar10;
    } while( true );
  }
  goto LAB_0c5aebe0;
code_r0x0c5afdcc:
  if (*(undefined4 **)(unaff_r7 + 0x1c) == puVar13 + 4) goto FUN_0c5af5c0;
  unaff_r8 = puVar14;
  if (unaff_r10 == 0) {
LAB_0c5af0f4:
    FUN_0c5ae518(puVar15,*(undefined4 *)(unaff_r7 + 0xc));
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    unaff_r8 = puVar14;
  }
  goto LAB_0c5ae52e;
}


