// FUN_0c5af820 @ 0xc5af820  (thumb)

void FUN_0c5af820(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar13;
  undefined4 *unaff_r9;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *unaff_r10;
  undefined4 *puVar16;
  undefined4 *unaff_r11;
  bool bVar17;
  
  do {
    iVar3 = (*(code *)*unaff_r9)(unaff_r10,unaff_r4);
    puVar12 = unaff_r4;
    puVar13 = unaff_r5;
    if (iVar3 == 0) goto LAB_0c5af8e8;
LAB_0c5af810:
    uVar5 = puVar12[1];
    uVar7 = puVar12[2];
    uVar11 = puVar12[3];
    unaff_r4 = puVar12 + -4;
    *unaff_r5 = *puVar12;
    unaff_r5[1] = uVar5;
    unaff_r5[2] = uVar7;
    unaff_r5[3] = uVar11;
    unaff_r5 = puVar12;
    puVar13 = puVar12;
    if (puVar12 == unaff_r8) {
LAB_0c5af8e8:
      unaff_r6 = unaff_r6 + 1;
      uVar5 = unaff_r10[1];
      uVar7 = unaff_r10[2];
      uVar11 = unaff_r10[3];
      unaff_r5 = *(undefined4 **)(unaff_r7 + 8);
      *puVar13 = *unaff_r10;
      puVar13[1] = uVar5;
      puVar13[2] = uVar7;
      puVar13[3] = uVar11;
      if (unaff_r6 != 8) goto LAB_0c5af462;
      bVar17 = *(undefined4 **)(unaff_r7 + 0xc) == unaff_r5 + 4;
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
        goto FUN_0c5af470;
      default:
        goto LAB_0c5af96c;
      }
    }
  } while( true );
FUN_0c5af5c0:
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
  unaff_r11 = unaff_r8;
  if (bVar17) {
    return;
  }
LAB_0c5ae52e:
  unaff_r8 = unaff_r11;
  iVar4 = *(int *)(unaff_r7 + 0x1c) - (int)unaff_r8;
  iVar3 = iVar4 >> 4;
  switch(iVar3) {
  case 0:
  case 1:
    goto FUN_0c5ae57e;
  case 2:
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    puVar12 = (undefined4 *)(iVar4 + -0x10);
    iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
    if (iVar3 == 0) {
      return;
    }
    uVar5 = unaff_r8[1];
    uVar7 = unaff_r8[2];
    uVar11 = unaff_r8[3];
    *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    uVar5 = *(undefined4 *)(iVar4 + -0xc);
    uVar7 = *(undefined4 *)(iVar4 + -8);
    uVar11 = *(undefined4 *)(iVar4 + -4);
    *unaff_r8 = *puVar12;
    unaff_r8[1] = uVar5;
    unaff_r8[2] = uVar7;
    unaff_r8[3] = uVar11;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar12 = *(undefined4 *)(unaff_r7 + 0x30);
    *(undefined4 *)(iVar4 + -0xc) = uVar5;
    *(undefined4 *)(iVar4 + -8) = uVar7;
    *(undefined4 *)(iVar4 + -4) = uVar11;
    return;
  case 3:
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    puVar12 = unaff_r8 + 4;
    puVar13 = (undefined4 *)(iVar4 + -0x10);
    iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
    if (iVar3 != 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
      if (iVar3 != 0) {
        uVar5 = unaff_r8[1];
        uVar7 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = *(undefined4 *)(iVar4 + -0xc);
        uVar7 = *(undefined4 *)(iVar4 + -8);
        uVar11 = *(undefined4 *)(iVar4 + -4);
        *unaff_r8 = *puVar13;
        unaff_r8[1] = uVar5;
        unaff_r8[2] = uVar7;
        unaff_r8[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *(undefined4 *)(unaff_r7 + 0x30);
        *(undefined4 *)(iVar4 + -0xc) = uVar5;
        *(undefined4 *)(iVar4 + -8) = uVar7;
        *(undefined4 *)(iVar4 + -4) = uVar11;
        return;
      }
      uVar5 = unaff_r8[1];
      uVar7 = unaff_r8[2];
      uVar11 = unaff_r8[3];
      puVar14 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar14 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *unaff_r8 = *puVar12;
      unaff_r8[1] = unaff_r8[5];
      unaff_r8[2] = unaff_r8[6];
      unaff_r8[3] = unaff_r8[7];
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar12 = *puVar14;
      unaff_r8[5] = uVar5;
      unaff_r8[6] = uVar7;
      unaff_r8[7] = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
      if (iVar3 == 0) {
        return;
      }
      uVar5 = unaff_r8[5];
      uVar7 = unaff_r8[6];
      uVar11 = unaff_r8[7];
      *puVar14 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      uVar5 = *(undefined4 *)(iVar4 + -0xc);
      uVar7 = *(undefined4 *)(iVar4 + -8);
      uVar11 = *(undefined4 *)(iVar4 + -4);
      *puVar12 = *puVar13;
      unaff_r8[5] = uVar5;
      unaff_r8[6] = uVar7;
      unaff_r8[7] = uVar11;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *puVar14;
      *(undefined4 *)(iVar4 + -0xc) = uVar5;
      *(undefined4 *)(iVar4 + -8) = uVar7;
      *(undefined4 *)(iVar4 + -4) = uVar11;
      return;
    }
    iVar3 = (*(code *)*unaff_r9)(puVar13);
    if (iVar3 == 0) {
      return;
    }
    uVar5 = unaff_r8[5];
    uVar7 = unaff_r8[6];
    uVar11 = unaff_r8[7];
    puVar14 = (undefined4 *)(unaff_r7 + 0x30);
    *puVar14 = *puVar12;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    uVar5 = *(undefined4 *)(iVar4 + -0xc);
    uVar7 = *(undefined4 *)(iVar4 + -8);
    uVar11 = *(undefined4 *)(iVar4 + -4);
    *puVar12 = *puVar13;
    unaff_r8[5] = uVar5;
    unaff_r8[6] = uVar7;
    unaff_r8[7] = uVar11;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar13 = *puVar14;
    *(undefined4 *)(iVar4 + -0xc) = uVar5;
    *(undefined4 *)(iVar4 + -8) = uVar7;
    *(undefined4 *)(iVar4 + -4) = uVar11;
    iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
    if (iVar3 == 0) {
      return;
    }
    uVar5 = unaff_r8[1];
    uVar7 = unaff_r8[2];
    uVar11 = unaff_r8[3];
    *puVar14 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    *unaff_r8 = *puVar12;
    unaff_r8[1] = unaff_r8[5];
    unaff_r8[2] = unaff_r8[6];
    unaff_r8[3] = unaff_r8[7];
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar12 = *puVar14;
    unaff_r8[5] = uVar5;
    unaff_r8[6] = uVar7;
    unaff_r8[7] = uVar11;
    return;
  case 4:
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    puVar13 = unaff_r8 + 4;
    puVar14 = (undefined4 *)(iVar4 + -0x10);
    iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
    puVar12 = unaff_r8 + 8;
    if (iVar3 == 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar12);
      if (iVar3 != 0) {
        puVar16 = (undefined4 *)(unaff_r7 + 0x30);
        uVar5 = unaff_r8[5];
        uVar7 = unaff_r8[6];
        uVar11 = unaff_r8[7];
        *puVar16 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar13 = *puVar12;
        unaff_r8[5] = unaff_r8[9];
        unaff_r8[6] = unaff_r8[10];
        unaff_r8[7] = unaff_r8[0xb];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar16;
        unaff_r8[9] = uVar5;
        unaff_r8[10] = uVar7;
        unaff_r8[0xb] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
        if (iVar3 != 0) {
          uVar5 = unaff_r8[1];
          uVar7 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar16 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar13;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar16;
          unaff_r8[5] = uVar5;
          unaff_r8[6] = uVar7;
          unaff_r8[7] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(puVar12,puVar13);
      puVar16 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar3 == 0) {
        uVar5 = unaff_r8[1];
        uVar7 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *puVar16 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r8 = *puVar13;
        unaff_r8[1] = unaff_r8[5];
        unaff_r8[2] = unaff_r8[6];
        unaff_r8[3] = unaff_r8[7];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar16;
        unaff_r8[5] = uVar5;
        unaff_r8[6] = uVar7;
        unaff_r8[7] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar12,puVar13);
        if (iVar3 != 0) {
          uVar5 = unaff_r8[5];
          uVar7 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar16 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar13 = *puVar12;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar16;
          unaff_r8[9] = uVar5;
          unaff_r8[10] = uVar7;
          unaff_r8[0xb] = uVar11;
        }
      }
      else {
        uVar5 = unaff_r8[1];
        uVar7 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *puVar16 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r8 = *puVar12;
        unaff_r8[1] = unaff_r8[9];
        unaff_r8[2] = unaff_r8[10];
        unaff_r8[3] = unaff_r8[0xb];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar16;
        unaff_r8[9] = uVar5;
        unaff_r8[10] = uVar7;
        unaff_r8[0xb] = uVar11;
      }
    }
    iVar3 = (*(code *)*unaff_r9)(puVar14,puVar12);
    if (iVar3 == 0) {
      return;
    }
    uVar5 = unaff_r8[9];
    uVar7 = unaff_r8[10];
    uVar11 = unaff_r8[0xb];
    puVar16 = (undefined4 *)(unaff_r7 + 0x30);
    *puVar16 = *puVar12;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    uVar5 = *(undefined4 *)(iVar4 + -0xc);
    uVar7 = *(undefined4 *)(iVar4 + -8);
    uVar11 = *(undefined4 *)(iVar4 + -4);
    *puVar12 = *puVar14;
    unaff_r8[9] = uVar5;
    unaff_r8[10] = uVar7;
    unaff_r8[0xb] = uVar11;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar14 = *puVar16;
    *(undefined4 *)(iVar4 + -0xc) = uVar5;
    *(undefined4 *)(iVar4 + -8) = uVar7;
    *(undefined4 *)(iVar4 + -4) = uVar11;
    iVar3 = (*(code *)*unaff_r9)(puVar12,puVar13);
    if (iVar3 == 0) {
      return;
    }
    uVar5 = unaff_r8[5];
    uVar7 = unaff_r8[6];
    uVar11 = unaff_r8[7];
    *puVar16 = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    *puVar13 = *puVar12;
    unaff_r8[5] = unaff_r8[9];
    unaff_r8[6] = unaff_r8[10];
    unaff_r8[7] = unaff_r8[0xb];
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar12 = *puVar16;
    unaff_r8[9] = uVar5;
    unaff_r8[10] = uVar7;
    unaff_r8[0xb] = uVar11;
    iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
    if (iVar3 == 0) {
      return;
    }
    uVar5 = unaff_r8[1];
    uVar7 = unaff_r8[2];
    uVar11 = unaff_r8[3];
    *puVar16 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    *unaff_r8 = *puVar13;
    unaff_r8[1] = unaff_r8[5];
    unaff_r8[2] = unaff_r8[6];
    unaff_r8[3] = unaff_r8[7];
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar13 = *puVar16;
    unaff_r8[5] = uVar5;
    unaff_r8[6] = uVar7;
    unaff_r8[7] = uVar11;
    return;
  case 5:
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    puVar13 = unaff_r8 + 4;
    puVar16 = (undefined4 *)(iVar4 + -0x10);
    iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
    puVar12 = unaff_r8 + 8;
    puVar14 = unaff_r8 + 0xc;
    if (iVar3 == 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar12);
      if (iVar3 != 0) {
        puVar15 = (undefined4 *)(unaff_r7 + 0x30);
        uVar5 = unaff_r8[5];
        uVar7 = unaff_r8[6];
        uVar11 = unaff_r8[7];
        *puVar15 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar13 = *puVar12;
        unaff_r8[5] = unaff_r8[9];
        unaff_r8[6] = unaff_r8[10];
        unaff_r8[7] = unaff_r8[0xb];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar15;
        unaff_r8[9] = uVar5;
        unaff_r8[10] = uVar7;
        unaff_r8[0xb] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
        if (iVar3 != 0) {
          uVar5 = unaff_r8[1];
          uVar7 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar15 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar13;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar15;
          unaff_r8[5] = uVar5;
          unaff_r8[6] = uVar7;
          unaff_r8[7] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(puVar12,puVar13);
      if (iVar3 == 0) {
        uVar5 = unaff_r8[1];
        uVar7 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        puVar15 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar15 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r8 = *puVar13;
        unaff_r8[1] = unaff_r8[5];
        unaff_r8[2] = unaff_r8[6];
        unaff_r8[3] = unaff_r8[7];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar15;
        unaff_r8[5] = uVar5;
        unaff_r8[6] = uVar7;
        unaff_r8[7] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar12,puVar13);
        if (iVar3 != 0) {
          uVar5 = unaff_r8[5];
          uVar7 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar15 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar13 = *puVar12;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar15;
          unaff_r8[9] = uVar5;
          unaff_r8[10] = uVar7;
          unaff_r8[0xb] = uVar11;
        }
      }
      else {
        uVar5 = unaff_r8[1];
        uVar7 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r8 = *puVar12;
        unaff_r8[1] = unaff_r8[9];
        unaff_r8[2] = unaff_r8[10];
        unaff_r8[3] = unaff_r8[0xb];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *(undefined4 *)(unaff_r7 + 0x30);
        unaff_r8[9] = uVar5;
        unaff_r8[10] = uVar7;
        unaff_r8[0xb] = uVar11;
      }
    }
    iVar3 = (*(code *)*unaff_r9)(puVar14,puVar12);
    if (iVar3 != 0) {
      uVar5 = unaff_r8[9];
      uVar7 = unaff_r8[10];
      uVar11 = unaff_r8[0xb];
      puVar15 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar15 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *puVar12 = *puVar14;
      unaff_r8[9] = unaff_r8[0xd];
      unaff_r8[10] = unaff_r8[0xe];
      unaff_r8[0xb] = unaff_r8[0xf];
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar14 = *puVar15;
      unaff_r8[0xd] = uVar5;
      unaff_r8[0xe] = uVar7;
      unaff_r8[0xf] = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar12,puVar13);
      if (iVar3 != 0) {
        uVar5 = unaff_r8[5];
        uVar7 = unaff_r8[6];
        uVar11 = unaff_r8[7];
        *puVar15 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar13 = *puVar12;
        unaff_r8[5] = unaff_r8[9];
        unaff_r8[6] = unaff_r8[10];
        unaff_r8[7] = unaff_r8[0xb];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar15;
        unaff_r8[9] = uVar5;
        unaff_r8[10] = uVar7;
        unaff_r8[0xb] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
        if (iVar3 != 0) {
          uVar5 = unaff_r8[1];
          uVar7 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar15 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar13;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar15;
          unaff_r8[5] = uVar5;
          unaff_r8[6] = uVar7;
          unaff_r8[7] = uVar11;
        }
      }
    }
    iVar3 = (*(code *)*unaff_r9)(puVar16,puVar14);
    if (iVar3 != 0) {
      uVar5 = unaff_r8[0xd];
      uVar7 = unaff_r8[0xe];
      uVar11 = unaff_r8[0xf];
      puVar15 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar15 = *puVar14;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      uVar5 = *(undefined4 *)(iVar4 + -0xc);
      uVar7 = *(undefined4 *)(iVar4 + -8);
      uVar11 = *(undefined4 *)(iVar4 + -4);
      *puVar14 = *puVar16;
      unaff_r8[0xd] = uVar5;
      unaff_r8[0xe] = uVar7;
      unaff_r8[0xf] = uVar11;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar16 = *puVar15;
      *(undefined4 *)(iVar4 + -0xc) = uVar5;
      *(undefined4 *)(iVar4 + -8) = uVar7;
      *(undefined4 *)(iVar4 + -4) = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar14,puVar12);
      if (iVar3 != 0) {
        uVar5 = unaff_r8[9];
        uVar7 = unaff_r8[10];
        uVar11 = unaff_r8[0xb];
        *puVar15 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar12 = *puVar14;
        unaff_r8[9] = unaff_r8[0xd];
        unaff_r8[10] = unaff_r8[0xe];
        unaff_r8[0xb] = unaff_r8[0xf];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar15;
        unaff_r8[0xd] = uVar5;
        unaff_r8[0xe] = uVar7;
        unaff_r8[0xf] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar12,puVar13);
        if (iVar3 != 0) {
          uVar5 = unaff_r8[5];
          uVar7 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar15 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar13 = *puVar12;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar15;
          unaff_r8[9] = uVar5;
          unaff_r8[10] = uVar7;
          unaff_r8[0xb] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
          if (iVar3 != 0) {
            uVar5 = unaff_r8[1];
            uVar7 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar15 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r8 = *puVar13;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar15;
            unaff_r8[5] = uVar5;
            unaff_r8[6] = uVar7;
            unaff_r8[7] = uVar11;
          }
        }
      }
    }
    goto FUN_0c5ae57e;
  }
  if (iVar4 < 0x171) {
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      if (unaff_r8 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar12 = unaff_r8 + 4;
      if (puVar12 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar13 = (undefined4 *)(unaff_r7 + 0x30);
      do {
        iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r8);
        if (iVar3 != 0) {
          uVar5 = unaff_r8[5];
          uVar7 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar13 = unaff_r8[4];
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          puVar14 = unaff_r8;
          do {
            puVar16 = puVar14;
            puVar16[4] = *puVar16;
            puVar16[5] = puVar16[1];
            puVar16[6] = puVar16[2];
            puVar16[7] = puVar16[3];
            iVar3 = (*(code *)*unaff_r9)(puVar13,puVar16 + -4);
            puVar14 = puVar16 + -4;
          } while (iVar3 != 0);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar16 = *puVar13;
          puVar16[1] = uVar5;
          puVar16[2] = uVar7;
          puVar16[3] = uVar11;
        }
        unaff_r8 = unaff_r8 + 4;
        puVar12 = puVar12 + 4;
      } while (puVar12 != *(undefined4 **)(unaff_r7 + 0x1c));
      return;
    }
    if (unaff_r8 == *(undefined4 **)(unaff_r7 + 0x1c)) {
      return;
    }
    puVar12 = unaff_r8 + 4;
    if (puVar12 == *(undefined4 **)(unaff_r7 + 0x1c)) {
      return;
    }
    puVar13 = (undefined4 *)(unaff_r7 + 0x30);
    goto LAB_0c5aeb14;
  }
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    if (unaff_r8 == *(undefined4 **)(unaff_r7 + 0x1c)) {
      return;
    }
    iVar4 = iVar3 + -2 >> 1;
    iVar8 = iVar4 << 4;
    *(int *)(unaff_r7 + 0x10) = iVar4;
    *(int *)(unaff_r7 + 0x14) = iVar3;
    *(undefined4 **)(unaff_r7 + 0x18) = unaff_r8;
    *(int *)(unaff_r7 + 0xc) = iVar3 + -2;
    goto LAB_0c5aebe0;
  }
  *(int *)(unaff_r7 + 8) = (iVar4 >> 5) << 4;
  puVar12 = unaff_r8 + (iVar4 >> 5) * 4;
  iVar3 = *(int *)(unaff_r7 + 0x1c) + -0x10;
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
  pcVar6 = (code *)*unaff_r9;
  puVar13 = unaff_r8 + 4;
  *(undefined4 **)(unaff_r7 + 0xc) = puVar12;
  *(int *)(unaff_r7 + 0x10) = iVar3;
  if (iVar4 < 0x801) {
    puVar12 = *(undefined4 **)(unaff_r7 + 0xc);
    iVar3 = (*pcVar6)(unaff_r8,puVar12);
    if (iVar3 == 0) {
      puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
      iVar3 = (*(code *)*unaff_r9)(puVar14);
      if (iVar3 != 0) {
        uVar5 = unaff_r8[1];
        uVar7 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        puVar16 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar16 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = puVar14[1];
        uVar7 = puVar14[2];
        uVar11 = puVar14[3];
        *unaff_r8 = *puVar14;
        unaff_r8[1] = uVar5;
        unaff_r8[2] = uVar7;
        unaff_r8[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar16;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(unaff_r8,puVar12);
        if (iVar3 != 0) {
          uVar5 = puVar12[1];
          uVar7 = puVar12[2];
          uVar11 = puVar12[3];
          *puVar16 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar5 = unaff_r8[1];
          uVar7 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar12 = *unaff_r8;
          puVar12[1] = uVar5;
          puVar12[2] = uVar7;
          puVar12[3] = uVar11;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *unaff_r8 = *puVar16;
          unaff_r8[1] = uVar5;
          unaff_r8[2] = uVar7;
          unaff_r8[3] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),unaff_r8);
      puVar12 = (undefined4 *)(unaff_r7 + 0x30);
      puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
      if (iVar3 == 0) {
        uVar5 = puVar14[1];
        uVar7 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar12 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = unaff_r8[1];
        uVar7 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *puVar14 = *unaff_r8;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *unaff_r8 = *puVar12;
        unaff_r8[1] = uVar5;
        unaff_r8[2] = uVar7;
        unaff_r8[3] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),unaff_r8);
        if (iVar3 != 0) {
          uVar5 = unaff_r8[1];
          uVar7 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
          *puVar12 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          goto LAB_0c5aeaa8;
        }
      }
      else {
        uVar5 = puVar14[1];
        uVar7 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar12 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar16 = *(undefined4 **)(unaff_r7 + 0x10);
        *(undefined4 **)(unaff_r7 + 0xc) = puVar16;
        uVar5 = puVar16[1];
        uVar7 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar14 = *puVar16;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
        *puVar14 = *puVar12;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
      }
    }
  }
  else {
    iVar4 = (*pcVar6)(puVar12,unaff_r8);
    if (iVar4 == 0) {
      iVar3 = (*(code *)*unaff_r9)(iVar3,puVar12);
      puVar12 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar3 != 0) {
        puVar16 = *(undefined4 **)(unaff_r7 + 0xc);
        uVar5 = puVar16[1];
        uVar7 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar12 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
        *(undefined4 **)(unaff_r7 + 4) = puVar14;
        uVar5 = puVar14[1];
        uVar7 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar16 = *puVar14;
        puVar16[1] = uVar5;
        puVar16[2] = uVar7;
        puVar16[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar14 = *(undefined4 **)(unaff_r7 + 4);
        *puVar14 = *puVar12;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
        puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
        iVar3 = (*(code *)*unaff_r9)(puVar14,unaff_r8);
        if (iVar3 != 0) {
          uVar5 = unaff_r8[1];
          uVar7 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar12 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar5 = puVar14[1];
          uVar7 = puVar14[2];
          uVar11 = puVar14[3];
          *unaff_r8 = *puVar14;
          unaff_r8[1] = uVar5;
          unaff_r8[2] = uVar7;
          unaff_r8[3] = uVar11;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar12;
          puVar14[1] = uVar5;
          puVar14[2] = uVar7;
          puVar14[3] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0xc))
      ;
      puVar12 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar3 == 0) {
        uVar5 = unaff_r8[1];
        uVar7 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *puVar12 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
        uVar5 = puVar14[1];
        uVar7 = puVar14[2];
        uVar11 = puVar14[3];
        *unaff_r8 = *puVar14;
        unaff_r8[1] = uVar5;
        unaff_r8[2] = uVar7;
        unaff_r8[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar12;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar14);
        if (iVar3 != 0) {
          puVar16 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar5 = puVar16[1];
          uVar7 = puVar16[2];
          uVar11 = puVar16[3];
          *puVar12 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
          *(undefined4 **)(unaff_r7 + 4) = puVar14;
          uVar5 = puVar14[1];
          uVar7 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar16 = *puVar14;
          puVar16[1] = uVar5;
          puVar16[2] = uVar7;
          puVar16[3] = uVar11;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar14 = *(undefined4 **)(unaff_r7 + 4);
          *puVar14 = *puVar12;
          puVar14[1] = uVar5;
          puVar14[2] = uVar7;
          puVar14[3] = uVar11;
        }
      }
      else {
        uVar5 = unaff_r8[1];
        uVar7 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *puVar12 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar5 = puVar14[1];
        uVar7 = puVar14[2];
        uVar11 = puVar14[3];
        *unaff_r8 = *puVar14;
        unaff_r8[1] = uVar5;
        unaff_r8[2] = uVar7;
        unaff_r8[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar12;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
      }
    }
    puVar12 = (undefined4 *)(unaff_r7 + 0x30);
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    puVar16 = (undefined4 *)(*(int *)(unaff_r7 + 8) + -0x10 + (int)unaff_r8);
    puVar14 = (undefined4 *)(iVar4 + -0x20);
    iVar3 = (*(code *)*unaff_r9)(puVar16,puVar13);
    if (iVar3 == 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar14);
      if (iVar3 != 0) {
        uVar5 = puVar16[1];
        uVar7 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar12 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = *(undefined4 *)(iVar4 + -0x1c);
        uVar7 = *(undefined4 *)(iVar4 + -0x18);
        uVar11 = *(undefined4 *)(iVar4 + -0x14);
        *puVar16 = *puVar14;
        puVar16[1] = uVar5;
        puVar16[2] = uVar7;
        puVar16[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar12;
        *(undefined4 *)(iVar4 + -0x1c) = uVar5;
        *(undefined4 *)(iVar4 + -0x18) = uVar7;
        *(undefined4 *)(iVar4 + -0x14) = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar16,puVar13);
        if (iVar3 != 0) {
          uVar5 = unaff_r8[5];
          uVar7 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar12 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar5 = puVar16[1];
          uVar7 = puVar16[2];
          uVar11 = puVar16[3];
          *puVar13 = *puVar16;
          unaff_r8[5] = uVar5;
          unaff_r8[6] = uVar7;
          unaff_r8[7] = uVar11;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar16 = *puVar12;
          puVar16[1] = uVar5;
          puVar16[2] = uVar7;
          puVar16[3] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(puVar14,puVar16);
      if (iVar3 == 0) {
        uVar5 = unaff_r8[5];
        uVar7 = unaff_r8[6];
        uVar11 = unaff_r8[7];
        *puVar12 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = puVar16[1];
        uVar7 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar13 = *puVar16;
        unaff_r8[5] = uVar5;
        unaff_r8[6] = uVar7;
        unaff_r8[7] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar16 = *puVar12;
        puVar16[1] = uVar5;
        puVar16[2] = uVar7;
        puVar16[3] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar14,puVar16);
        if (iVar3 != 0) {
          uVar5 = puVar16[1];
          uVar7 = puVar16[2];
          uVar11 = puVar16[3];
          *puVar12 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar5 = *(undefined4 *)(iVar4 + -0x1c);
          uVar7 = *(undefined4 *)(iVar4 + -0x18);
          uVar11 = *(undefined4 *)(iVar4 + -0x14);
          *puVar16 = *puVar14;
          puVar16[1] = uVar5;
          puVar16[2] = uVar7;
          puVar16[3] = uVar11;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar12;
          *(undefined4 *)(iVar4 + -0x1c) = uVar5;
          *(undefined4 *)(iVar4 + -0x18) = uVar7;
          *(undefined4 *)(iVar4 + -0x14) = uVar11;
        }
      }
      else {
        uVar5 = unaff_r8[5];
        uVar7 = unaff_r8[6];
        uVar11 = unaff_r8[7];
        *puVar12 = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = *(undefined4 *)(iVar4 + -0x1c);
        uVar7 = *(undefined4 *)(iVar4 + -0x18);
        uVar11 = *(undefined4 *)(iVar4 + -0x14);
        *puVar13 = *puVar14;
        unaff_r8[5] = uVar5;
        unaff_r8[6] = uVar7;
        unaff_r8[7] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar12;
        *(undefined4 *)(iVar4 + -0x1c) = uVar5;
        *(undefined4 *)(iVar4 + -0x18) = uVar7;
        *(undefined4 *)(iVar4 + -0x14) = uVar11;
      }
    }
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    puVar15 = (undefined4 *)(*(int *)(unaff_r7 + 8) + 0x10 + (int)unaff_r8);
    *(undefined4 **)(unaff_r7 + 4) = unaff_r8 + 8;
    puVar14 = (undefined4 *)(iVar4 + -0x30);
    pcVar6 = (code *)*unaff_r9;
    *(undefined4 **)(unaff_r7 + 8) = puVar14;
    iVar3 = (*pcVar6)(puVar15,unaff_r8 + 8);
    if (iVar3 == 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar14);
      if (iVar3 != 0) {
        uVar5 = puVar15[1];
        uVar7 = puVar15[2];
        uVar11 = puVar15[3];
        *puVar12 = *puVar15;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = *(undefined4 *)(iVar4 + -0x2c);
        uVar7 = *(undefined4 *)(iVar4 + -0x28);
        uVar11 = *(undefined4 *)(iVar4 + -0x24);
        *puVar15 = *puVar14;
        puVar15[1] = uVar5;
        puVar15[2] = uVar7;
        puVar15[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar12;
        *(undefined4 *)(iVar4 + -0x2c) = uVar5;
        *(undefined4 *)(iVar4 + -0x28) = uVar7;
        *(undefined4 *)(iVar4 + -0x24) = uVar11;
        puVar14 = *(undefined4 **)(unaff_r7 + 4);
        iVar3 = (*(code *)*unaff_r9)(puVar15,puVar14);
        if (iVar3 != 0) {
          uVar5 = puVar14[1];
          uVar7 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar12 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar5 = puVar15[1];
          uVar7 = puVar15[2];
          uVar11 = puVar15[3];
          *puVar14 = *puVar15;
          puVar14[1] = uVar5;
          puVar14[2] = uVar7;
          puVar14[3] = uVar11;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar12;
          puVar15[1] = uVar5;
          puVar15[2] = uVar7;
          puVar15[3] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 8),puVar15);
      puVar14 = *(undefined4 **)(unaff_r7 + 4);
      if (iVar3 == 0) {
        uVar5 = puVar14[1];
        uVar7 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar12 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = puVar15[1];
        uVar7 = puVar15[2];
        uVar11 = puVar15[3];
        *puVar14 = *puVar15;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar15 = *puVar12;
        puVar15[1] = uVar5;
        puVar15[2] = uVar7;
        puVar15[3] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 8),puVar15);
        if (iVar3 != 0) {
          uVar5 = puVar15[1];
          uVar7 = puVar15[2];
          uVar11 = puVar15[3];
          *puVar12 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          puVar14 = *(undefined4 **)(unaff_r7 + 8);
          uVar5 = puVar14[1];
          uVar7 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar15 = *puVar14;
          puVar15[1] = uVar5;
          puVar15[2] = uVar7;
          puVar15[3] = uVar11;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar12;
          puVar14[1] = uVar5;
          puVar14[2] = uVar7;
          puVar14[3] = uVar11;
        }
      }
      else {
        uVar5 = puVar14[1];
        uVar7 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar12 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar9 = *(undefined4 **)(unaff_r7 + 8);
        uVar5 = puVar9[1];
        uVar7 = puVar9[2];
        uVar11 = puVar9[3];
        *puVar14 = *puVar9;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar14 = *(undefined4 **)(unaff_r7 + 8);
        *puVar14 = *puVar12;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
      }
    }
    puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
    iVar3 = (*(code *)*unaff_r9)(puVar14,puVar16);
    if (iVar3 == 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar15,puVar14);
      if (iVar3 != 0) {
        uVar5 = puVar14[1];
        uVar7 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar12 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = puVar15[1];
        uVar7 = puVar15[2];
        uVar11 = puVar15[3];
        *puVar14 = *puVar15;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar15 = *puVar12;
        puVar15[1] = uVar5;
        puVar15[2] = uVar7;
        puVar15[3] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar14,puVar16);
        if (iVar3 != 0) {
          uVar5 = puVar16[1];
          uVar7 = puVar16[2];
          uVar11 = puVar16[3];
          *puVar12 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar5 = puVar14[1];
          uVar7 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar16 = *puVar14;
          puVar16[1] = uVar5;
          puVar16[2] = uVar7;
          puVar16[3] = uVar11;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar12;
          puVar14[1] = uVar5;
          puVar14[2] = uVar7;
          puVar14[3] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(puVar15,*(undefined4 *)(unaff_r7 + 0xc));
      if (iVar3 == 0) {
        uVar5 = puVar16[1];
        uVar7 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar12 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
        uVar5 = puVar14[1];
        uVar7 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar16 = *puVar14;
        puVar16[1] = uVar5;
        puVar16[2] = uVar7;
        puVar16[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar12;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar15,puVar14);
        if (iVar3 != 0) {
          puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar5 = puVar14[1];
          uVar7 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar12 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar5 = puVar15[1];
          uVar7 = puVar15[2];
          uVar11 = puVar15[3];
          *puVar14 = *puVar15;
          puVar14[1] = uVar5;
          puVar14[2] = uVar7;
          puVar14[3] = uVar11;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar12;
          puVar15[1] = uVar5;
          puVar15[2] = uVar7;
          puVar15[3] = uVar11;
        }
      }
      else {
        uVar5 = puVar16[1];
        uVar7 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar12 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = puVar15[1];
        uVar7 = puVar15[2];
        uVar11 = puVar15[3];
        *puVar16 = *puVar15;
        puVar16[1] = uVar5;
        puVar16[2] = uVar7;
        puVar16[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar15 = *puVar12;
        puVar15[1] = uVar5;
        puVar15[2] = uVar7;
        puVar15[3] = uVar11;
      }
    }
    uVar5 = unaff_r8[1];
    uVar7 = unaff_r8[2];
    uVar11 = unaff_r8[3];
    *puVar12 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    puVar14 = *(undefined4 **)(unaff_r7 + 0xc);
LAB_0c5aeaa8:
    uVar5 = puVar14[1];
    uVar7 = puVar14[2];
    uVar11 = puVar14[3];
    *unaff_r8 = *puVar14;
    unaff_r8[1] = uVar5;
    unaff_r8[2] = uVar7;
    unaff_r8[3] = uVar11;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar14 = *(undefined4 *)(unaff_r7 + 0x30);
    puVar14[1] = uVar5;
    puVar14[2] = uVar7;
    puVar14[3] = uVar11;
  }
  pcVar6 = (code *)*unaff_r9;
  if (*(int *)(unaff_r7 + 0x18) == 0) {
    iVar3 = (*pcVar6)(unaff_r8 + -4,unaff_r8);
    if (iVar3 != 0) {
      pcVar6 = (code *)*unaff_r9;
      goto LAB_0c5aead2;
    }
    puVar12 = (undefined4 *)(unaff_r7 + 0x20);
    uVar5 = unaff_r8[1];
    uVar7 = unaff_r8[2];
    uVar11 = unaff_r8[3];
    pcVar6 = (code *)*unaff_r9;
    *puVar12 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar11;
    iVar3 = (*pcVar6)(puVar12,*(undefined4 *)(unaff_r7 + 0x10));
    unaff_r11 = unaff_r8;
    if (iVar3 == 0) {
      do {
        puVar13 = unaff_r11;
        unaff_r11 = puVar13 + 4;
        if (*(undefined4 **)(unaff_r7 + 0x1c) <= unaff_r11) goto FUN_0c5af04e;
        iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r11);
      } while (iVar3 == 0);
LAB_0c5af18e:
      puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
      do {
        puVar14 = puVar14 + -4;
        iVar3 = (*(code *)*unaff_r9)(puVar12,puVar14);
      } while (iVar3 != 0);
      if (unaff_r11 < puVar14) {
        do {
          uVar5 = unaff_r11[1];
          uVar7 = unaff_r11[2];
          uVar11 = unaff_r11[3];
          *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r11;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar5 = puVar14[1];
          uVar7 = puVar14[2];
          uVar11 = puVar14[3];
          *unaff_r11 = *puVar14;
          unaff_r11[1] = uVar5;
          unaff_r11[2] = uVar7;
          unaff_r11[3] = uVar11;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *(undefined4 *)(unaff_r7 + 0x30);
          puVar14[1] = uVar5;
          puVar14[2] = uVar7;
          puVar14[3] = uVar11;
          do {
            puVar13 = unaff_r11;
            unaff_r11 = puVar13 + 4;
            iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r11);
          } while (iVar3 == 0);
          do {
            puVar14 = puVar14 + -4;
            iVar3 = (*(code *)*unaff_r9)(puVar12,puVar14);
          } while (iVar3 != 0);
        } while (unaff_r11 < puVar14);
      }
    }
    else {
      do {
        puVar13 = unaff_r11;
        unaff_r11 = puVar13 + 4;
        iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r11);
      } while (iVar3 == 0);
      if (unaff_r11 < *(undefined4 **)(unaff_r7 + 0x1c)) goto LAB_0c5af18e;
    }
FUN_0c5af04e:
    if (puVar13 != unaff_r8) {
      uVar5 = unaff_r11[-3];
      uVar7 = unaff_r11[-2];
      uVar11 = unaff_r11[-1];
      *unaff_r8 = unaff_r11[-4];
      unaff_r8[1] = uVar5;
      unaff_r8[2] = uVar7;
      unaff_r8[3] = uVar11;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
    unaff_r11[-4] = *puVar12;
    unaff_r11[-3] = uVar5;
    unaff_r11[-2] = uVar7;
    unaff_r11[-1] = uVar11;
    goto LAB_0c5ae52e;
  }
LAB_0c5aead2:
  uVar5 = unaff_r8[1];
  uVar7 = unaff_r8[2];
  uVar11 = unaff_r8[3];
  puVar14 = (undefined4 *)(unaff_r7 + 0x20);
  *puVar14 = *unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar11;
  puVar12 = unaff_r8;
  while( true ) {
    *(undefined4 **)(unaff_r7 + 0xc) = puVar12;
    puVar16 = puVar12 + 4;
    iVar3 = (*pcVar6)(puVar16,puVar14);
    if (iVar3 == 0) break;
    pcVar6 = (code *)*unaff_r9;
    puVar12 = puVar16;
  }
  puVar15 = *(undefined4 **)(unaff_r7 + 0x1c);
  unaff_r11 = puVar16;
  if (*(undefined4 **)(unaff_r7 + 0xc) == unaff_r8) {
    do {
      if (puVar15 <= puVar16) goto LAB_0c5af124;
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
  if (puVar16 < puVar15) {
    *(undefined4 **)(unaff_r7 + 8) = unaff_r8;
    puVar12 = puVar15;
    do {
      uVar5 = unaff_r11[1];
      uVar7 = unaff_r11[2];
      uVar11 = unaff_r11[3];
      *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      uVar5 = puVar12[1];
      uVar7 = puVar12[2];
      uVar11 = puVar12[3];
      *unaff_r11 = *puVar12;
      unaff_r11[1] = uVar5;
      unaff_r11[2] = uVar7;
      unaff_r11[3] = uVar11;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar12 = *(undefined4 *)(unaff_r7 + 0x30);
      puVar12[1] = uVar5;
      puVar12[2] = uVar7;
      puVar12[3] = uVar11;
      do {
        puVar13 = unaff_r11;
        *(undefined4 **)(unaff_r7 + 0xc) = puVar13;
        unaff_r11 = puVar13 + 4;
        iVar3 = (*(code *)*unaff_r9)(unaff_r11,puVar14);
      } while (iVar3 != 0);
      do {
        puVar12 = puVar12 + -4;
        iVar3 = (*(code *)*unaff_r9)(puVar12,puVar14);
      } while (iVar3 == 0);
    } while (unaff_r11 < puVar12);
    unaff_r8 = *(undefined4 **)(unaff_r7 + 8);
    if (*(undefined4 **)(unaff_r7 + 0xc) == unaff_r8) goto LAB_0c5af0e6;
    uVar5 = puVar13[1];
    uVar7 = puVar13[2];
    uVar11 = puVar13[3];
    *unaff_r8 = *puVar13;
    unaff_r8[1] = uVar5;
    unaff_r8[2] = uVar7;
    unaff_r8[3] = uVar11;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
    *puVar13 = *puVar14;
    puVar13[1] = uVar5;
    puVar13[2] = uVar7;
    puVar13[3] = uVar11;
    goto LAB_0c5af0f4;
  }
LAB_0c5af124:
  if (*(undefined4 **)(unaff_r7 + 0xc) == unaff_r8) {
LAB_0c5af0e6:
    uVar5 = *puVar14;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x28);
    unaff_r11[-1] = *(undefined4 *)(unaff_r7 + 0x2c);
    unaff_r11[-2] = uVar11;
    unaff_r11[-3] = uVar7;
    unaff_r11[-4] = uVar5;
    if (puVar16 < puVar15) goto LAB_0c5af0f4;
  }
  else {
    iVar3 = *(int *)(unaff_r7 + 0xc);
    uVar5 = puVar12[1];
    uVar7 = puVar12[2];
    uVar11 = puVar12[3];
    *unaff_r8 = *puVar12;
    unaff_r8[1] = uVar5;
    unaff_r8[2] = uVar7;
    unaff_r8[3] = uVar11;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
    *puVar12 = *puVar14;
    puVar12[1] = uVar5;
    puVar12[2] = uVar7;
    puVar12[3] = uVar11;
    switch(iVar3 - (int)unaff_r8 >> 4) {
    case 0:
    case 1:
      break;
    case 2:
      iVar3 = (*(code *)*unaff_r9)(*(int *)(unaff_r7 + 0xc) + -0x10,unaff_r8);
      if (iVar3 != 0) {
code_r0x0c5afa04:
        uVar5 = unaff_r8[1];
        uVar7 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = puVar12[-3];
        uVar7 = puVar12[-2];
        uVar11 = puVar12[-1];
        *unaff_r8 = puVar12[-4];
        unaff_r8[1] = uVar5;
        unaff_r8[2] = uVar7;
        unaff_r8[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar12[-4] = *(undefined4 *)(unaff_r7 + 0x30);
        puVar12[-3] = uVar5;
        puVar12[-2] = uVar7;
        puVar12[-1] = uVar11;
      }
      break;
    case 3:
      iVar4 = *(int *)(unaff_r7 + 0xc) + -0x10;
      iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
      if (iVar3 == 0) {
        iVar3 = (*(code *)*unaff_r9)(iVar4,puVar13);
        if (iVar3 != 0) {
          puVar12 = puVar12 + -4;
code_r0x0c5af2ec:
          puVar14 = (undefined4 *)(unaff_r7 + 0x30);
          uVar5 = unaff_r8[5];
          uVar7 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar14 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar5 = puVar12[1];
          uVar7 = puVar12[2];
          uVar11 = puVar12[3];
          *puVar13 = *puVar12;
          unaff_r8[5] = uVar5;
          unaff_r8[6] = uVar7;
          unaff_r8[7] = uVar11;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar14;
          puVar12[1] = uVar5;
          puVar12[2] = uVar7;
          puVar12[3] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
          if (iVar3 != 0) {
            uVar5 = unaff_r8[1];
            uVar7 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar14 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r8 = *puVar13;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar14;
            unaff_r8[5] = uVar5;
            unaff_r8[6] = uVar7;
            unaff_r8[7] = uVar11;
          }
        }
      }
      else {
        iVar3 = (*(code *)*unaff_r9)(iVar4,puVar13);
        puVar14 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar3 != 0) goto code_r0x0c5afa04;
        uVar5 = unaff_r8[1];
        uVar7 = unaff_r8[2];
        uVar11 = unaff_r8[3];
        *puVar14 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r8 = *puVar13;
        unaff_r8[1] = unaff_r8[5];
        unaff_r8[2] = unaff_r8[6];
        unaff_r8[3] = unaff_r8[7];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar14;
        unaff_r8[5] = uVar5;
        unaff_r8[6] = uVar7;
        unaff_r8[7] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(iVar4,puVar13);
        if (iVar3 != 0) {
          uVar5 = unaff_r8[5];
          uVar7 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar14 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          uVar5 = puVar12[-3];
          uVar7 = puVar12[-2];
          uVar11 = puVar12[-1];
          *puVar13 = puVar12[-4];
          unaff_r8[5] = uVar5;
          unaff_r8[6] = uVar7;
          unaff_r8[7] = uVar11;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          puVar12[-4] = *puVar14;
          puVar12[-3] = uVar5;
          puVar12[-2] = uVar7;
          puVar12[-1] = uVar11;
        }
      }
      break;
    case 4:
      iVar4 = *(int *)(unaff_r7 + 0xc);
      iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
      puVar14 = unaff_r8 + 8;
      if (iVar3 == 0) {
        iVar3 = (*(code *)*unaff_r9)(puVar14);
        if (iVar3 != 0) {
          puVar16 = (undefined4 *)(unaff_r7 + 0x30);
          uVar5 = unaff_r8[5];
          uVar7 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar16 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar13 = *puVar14;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar16;
          unaff_r8[9] = uVar5;
          unaff_r8[10] = uVar7;
          unaff_r8[0xb] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
          if (iVar3 != 0) {
            uVar5 = unaff_r8[1];
            uVar7 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar16 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r8 = *puVar13;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar16;
            unaff_r8[5] = uVar5;
            unaff_r8[6] = uVar7;
            unaff_r8[7] = uVar11;
          }
        }
      }
      else {
        iVar3 = (*(code *)*unaff_r9)(puVar14,puVar13);
        puVar16 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar3 == 0) {
          uVar5 = unaff_r8[1];
          uVar7 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar16 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar13;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar16;
          unaff_r8[5] = uVar5;
          unaff_r8[6] = uVar7;
          unaff_r8[7] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar14,puVar13);
          if (iVar3 != 0) {
            uVar5 = unaff_r8[5];
            uVar7 = unaff_r8[6];
            uVar11 = unaff_r8[7];
            *puVar16 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *puVar13 = *puVar14;
            unaff_r8[5] = unaff_r8[9];
            unaff_r8[6] = unaff_r8[10];
            unaff_r8[7] = unaff_r8[0xb];
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar16;
            unaff_r8[9] = uVar5;
            unaff_r8[10] = uVar7;
            unaff_r8[0xb] = uVar11;
          }
        }
        else {
          uVar5 = unaff_r8[1];
          uVar7 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar16 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar14;
          unaff_r8[1] = unaff_r8[9];
          unaff_r8[2] = unaff_r8[10];
          unaff_r8[3] = unaff_r8[0xb];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar16;
          unaff_r8[9] = uVar5;
          unaff_r8[10] = uVar7;
          unaff_r8[0xb] = uVar11;
        }
      }
      iVar3 = (*(code *)*unaff_r9)(iVar4 + -0x10,puVar14);
      if (iVar3 != 0) {
        uVar5 = unaff_r8[9];
        uVar7 = unaff_r8[10];
        uVar11 = unaff_r8[0xb];
        *(undefined4 *)(unaff_r7 + 0x30) = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = puVar12[-3];
        uVar7 = puVar12[-2];
        uVar11 = puVar12[-1];
        *puVar14 = puVar12[-4];
        unaff_r8[9] = uVar5;
        unaff_r8[10] = uVar7;
        unaff_r8[0xb] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar12[-4] = *(undefined4 *)(unaff_r7 + 0x30);
        puVar12[-3] = uVar5;
        puVar12[-2] = uVar7;
        puVar12[-1] = uVar11;
LAB_0c5af2e0:
        puVar12 = unaff_r8 + 8;
        iVar3 = (*(code *)*unaff_r9)(puVar12,puVar13);
        if (iVar3 != 0) goto code_r0x0c5af2ec;
      }
      break;
    case 5:
      pcVar6 = (code *)*unaff_r9;
      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0xc) + -0x10;
      iVar3 = (*pcVar6)(puVar13,unaff_r8);
      puVar14 = unaff_r8 + 8;
      puVar16 = unaff_r8 + 0xc;
      if (iVar3 == 0) {
        iVar3 = (*(code *)*unaff_r9)(puVar14);
        if (iVar3 != 0) {
          puVar15 = (undefined4 *)(unaff_r7 + 0x30);
          uVar5 = unaff_r8[5];
          uVar7 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar15 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar13 = *puVar14;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar15;
          unaff_r8[9] = uVar5;
          unaff_r8[10] = uVar7;
          unaff_r8[0xb] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
          if (iVar3 != 0) {
            uVar5 = unaff_r8[1];
            uVar7 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar15 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r8 = *puVar13;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar15;
            unaff_r8[5] = uVar5;
            unaff_r8[6] = uVar7;
            unaff_r8[7] = uVar11;
          }
        }
      }
      else {
        iVar3 = (*(code *)*unaff_r9)(puVar14,puVar13);
        puVar15 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar3 == 0) {
          uVar5 = unaff_r8[1];
          uVar7 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar15 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar13;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar15;
          unaff_r8[5] = uVar5;
          unaff_r8[6] = uVar7;
          unaff_r8[7] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar14,puVar13);
          if (iVar3 != 0) {
            uVar5 = unaff_r8[5];
            uVar7 = unaff_r8[6];
            uVar11 = unaff_r8[7];
            *puVar15 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *puVar13 = *puVar14;
            unaff_r8[5] = unaff_r8[9];
            unaff_r8[6] = unaff_r8[10];
            unaff_r8[7] = unaff_r8[0xb];
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar14 = *puVar15;
            unaff_r8[9] = uVar5;
            unaff_r8[10] = uVar7;
            unaff_r8[0xb] = uVar11;
          }
        }
        else {
          uVar5 = unaff_r8[1];
          uVar7 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar15 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar14;
          unaff_r8[1] = unaff_r8[9];
          unaff_r8[2] = unaff_r8[10];
          unaff_r8[3] = unaff_r8[0xb];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar15;
          unaff_r8[9] = uVar5;
          unaff_r8[10] = uVar7;
          unaff_r8[0xb] = uVar11;
        }
      }
      iVar3 = (*(code *)*unaff_r9)(puVar16,puVar14);
      if (iVar3 != 0) {
        uVar5 = unaff_r8[9];
        uVar7 = unaff_r8[10];
        uVar11 = unaff_r8[0xb];
        puVar15 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar15 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar14 = *puVar16;
        unaff_r8[9] = unaff_r8[0xd];
        unaff_r8[10] = unaff_r8[0xe];
        unaff_r8[0xb] = unaff_r8[0xf];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar16 = *puVar15;
        unaff_r8[0xd] = uVar5;
        unaff_r8[0xe] = uVar7;
        unaff_r8[0xf] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar14,puVar13);
        if (iVar3 != 0) {
          uVar5 = unaff_r8[5];
          uVar7 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar15 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar13 = *puVar14;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar15;
          unaff_r8[9] = uVar5;
          unaff_r8[10] = uVar7;
          unaff_r8[0xb] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
          if (iVar3 != 0) {
            uVar5 = unaff_r8[1];
            uVar7 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar15 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r8 = *puVar13;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar15;
            unaff_r8[5] = uVar5;
            unaff_r8[6] = uVar7;
            unaff_r8[7] = uVar11;
          }
        }
      }
      iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 8),puVar16);
      if (iVar3 != 0) {
        uVar5 = unaff_r8[0xd];
        uVar7 = unaff_r8[0xe];
        uVar11 = unaff_r8[0xf];
        puVar15 = (undefined4 *)(unaff_r7 + 0x30);
        *puVar15 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = puVar12[-3];
        uVar7 = puVar12[-2];
        uVar11 = puVar12[-1];
        *puVar16 = puVar12[-4];
        unaff_r8[0xd] = uVar5;
        unaff_r8[0xe] = uVar7;
        unaff_r8[0xf] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar12[-4] = *puVar15;
        puVar12[-3] = uVar5;
        puVar12[-2] = uVar7;
        puVar12[-1] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar16,puVar14);
        if (iVar3 != 0) {
          uVar5 = unaff_r8[9];
          uVar7 = unaff_r8[10];
          uVar11 = unaff_r8[0xb];
          *puVar15 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar14 = *puVar16;
          unaff_r8[9] = unaff_r8[0xd];
          unaff_r8[10] = unaff_r8[0xe];
          unaff_r8[0xb] = unaff_r8[0xf];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar16 = *puVar15;
          unaff_r8[0xd] = uVar5;
          unaff_r8[0xe] = uVar7;
          unaff_r8[0xf] = uVar11;
          goto LAB_0c5af2e0;
        }
      }
      break;
    default:
      iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
      puVar12 = unaff_r8 + 8;
      if (iVar3 == 0) {
        iVar3 = (*(code *)*unaff_r9)(puVar12);
        if (iVar3 != 0) {
          puVar14 = (undefined4 *)(unaff_r7 + 0x30);
          uVar5 = unaff_r8[5];
          uVar7 = unaff_r8[6];
          uVar11 = unaff_r8[7];
          *puVar14 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *puVar13 = *puVar12;
          unaff_r8[5] = unaff_r8[9];
          unaff_r8[6] = unaff_r8[10];
          unaff_r8[7] = unaff_r8[0xb];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar14;
          unaff_r8[9] = uVar5;
          unaff_r8[10] = uVar7;
          unaff_r8[0xb] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar13,unaff_r8);
          if (iVar3 != 0) {
            uVar5 = unaff_r8[1];
            uVar7 = unaff_r8[2];
            uVar11 = unaff_r8[3];
            *puVar14 = *unaff_r8;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *unaff_r8 = *puVar13;
            unaff_r8[1] = unaff_r8[5];
            unaff_r8[2] = unaff_r8[6];
            unaff_r8[3] = unaff_r8[7];
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar13 = *puVar14;
            unaff_r8[5] = uVar5;
            unaff_r8[6] = uVar7;
            unaff_r8[7] = uVar11;
          }
        }
      }
      else {
        iVar3 = (*(code *)*unaff_r9)(puVar12,puVar13);
        puVar14 = (undefined4 *)(unaff_r7 + 0x30);
        if (iVar3 == 0) {
          uVar5 = unaff_r8[1];
          uVar7 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar14 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar13;
          unaff_r8[1] = unaff_r8[5];
          unaff_r8[2] = unaff_r8[6];
          unaff_r8[3] = unaff_r8[7];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar13 = *puVar14;
          unaff_r8[5] = uVar5;
          unaff_r8[6] = uVar7;
          unaff_r8[7] = uVar11;
          iVar3 = (*(code *)*unaff_r9)(puVar12,puVar13);
          if (iVar3 != 0) {
            uVar5 = unaff_r8[5];
            uVar7 = unaff_r8[6];
            uVar11 = unaff_r8[7];
            *puVar14 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            *puVar13 = *puVar12;
            unaff_r8[5] = unaff_r8[9];
            unaff_r8[6] = unaff_r8[10];
            unaff_r8[7] = unaff_r8[0xb];
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar12 = *puVar14;
            unaff_r8[9] = uVar5;
            unaff_r8[10] = uVar7;
            unaff_r8[0xb] = uVar11;
          }
        }
        else {
          uVar5 = unaff_r8[1];
          uVar7 = unaff_r8[2];
          uVar11 = unaff_r8[3];
          *puVar14 = *unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r8 = *puVar12;
          unaff_r8[1] = unaff_r8[9];
          unaff_r8[2] = unaff_r8[10];
          unaff_r8[3] = unaff_r8[0xb];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar14;
          unaff_r8[9] = uVar5;
          unaff_r8[10] = uVar7;
          unaff_r8[0xb] = uVar11;
        }
      }
      unaff_r5 = unaff_r8 + 0xc;
      if (*(undefined4 **)(unaff_r7 + 0xc) != unaff_r5) {
        unaff_r6 = 0;
        unaff_r10 = (undefined4 *)(unaff_r7 + 0x30);
        do {
          iVar3 = (*(code *)*unaff_r9)(unaff_r5,unaff_r5 + -4);
          if (iVar3 != 0) {
            uVar5 = unaff_r5[1];
            uVar7 = unaff_r5[2];
            uVar11 = unaff_r5[3];
            *unaff_r10 = *unaff_r5;
            unaff_r10[1] = uVar5;
            unaff_r10[2] = uVar7;
            unaff_r10[3] = uVar11;
            *(undefined4 **)(unaff_r7 + 8) = unaff_r5;
            puVar12 = unaff_r5 + -4;
            goto LAB_0c5af810;
          }
LAB_0c5af462:
          unaff_r5 = unaff_r5 + 4;
        } while (*(undefined4 **)(unaff_r7 + 0xc) != unaff_r5);
      }
    }
  }
  switch(*(int *)(unaff_r7 + 0x1c) - (int)unaff_r11 >> 4) {
  case 0:
  case 1:
    goto FUN_0c5ae57e;
  case 2:
    bVar17 = true;
FUN_0c5af938:
    iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),unaff_r11);
    if (iVar3 != 0) {
LAB_0c5af94c:
      puVar12 = *(undefined4 **)(unaff_r7 + 0x10);
      uVar5 = unaff_r11[1];
      uVar7 = unaff_r11[2];
      uVar11 = unaff_r11[3];
      *(undefined4 *)(unaff_r7 + 0x30) = *unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      uVar5 = puVar12[1];
      uVar7 = puVar12[2];
      uVar11 = puVar12[3];
      *unaff_r11 = *puVar12;
      unaff_r11[1] = uVar5;
      unaff_r11[2] = uVar7;
      unaff_r11[3] = uVar11;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar12 = *(undefined4 *)(unaff_r7 + 0x30);
      puVar12[1] = uVar5;
      puVar12[2] = uVar7;
      puVar12[3] = uVar11;
    }
    goto FUN_0c5af5c0;
  case 3:
    bVar17 = true;
FUN_0c5af668:
    puVar12 = unaff_r11 + 4;
    iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r11);
    if (iVar3 == 0) {
      puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
      iVar3 = (*(code *)*unaff_r9)(puVar13);
      if (iVar3 != 0) {
        uVar5 = unaff_r11[5];
        uVar7 = unaff_r11[6];
        uVar11 = unaff_r11[7];
        *(undefined4 *)(unaff_r7 + 0x30) = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = *puVar13;
        uVar7 = puVar13[1];
        uVar11 = puVar13[2];
        uVar10 = puVar13[3];
        goto LAB_0c5af590;
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar12);
      puVar13 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar3 != 0) goto LAB_0c5af94c;
      uVar5 = unaff_r11[1];
      uVar7 = unaff_r11[2];
      uVar11 = unaff_r11[3];
      *puVar13 = *unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *unaff_r11 = *puVar12;
      unaff_r11[1] = unaff_r11[5];
      unaff_r11[2] = unaff_r11[6];
      unaff_r11[3] = unaff_r11[7];
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar12 = *puVar13;
      unaff_r11[5] = uVar5;
      unaff_r11[6] = uVar7;
      unaff_r11[7] = uVar11;
      iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x10),puVar12);
      if (iVar3 != 0) {
        uVar5 = unaff_r11[5];
        uVar7 = unaff_r11[6];
        uVar11 = unaff_r11[7];
        *puVar13 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar14 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar5 = puVar14[1];
        uVar7 = puVar14[2];
        uVar11 = puVar14[3];
        *puVar12 = *puVar14;
        unaff_r11[5] = uVar5;
        unaff_r11[6] = uVar7;
        unaff_r11[7] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar13;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
      }
    }
    goto FUN_0c5af5c0;
  case 4:
    bVar17 = true;
FUN_0c5af628:
    puVar12 = unaff_r11 + 4;
    pcVar6 = (code *)*unaff_r9;
    puVar13 = unaff_r11 + 8;
    *(undefined4 **)(unaff_r7 + 0x1c) = puVar13;
    iVar3 = (*pcVar6)(puVar12,unaff_r11);
    if (iVar3 == 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar13);
      if (iVar3 != 0) {
        puVar14 = (undefined4 *)(unaff_r7 + 0x30);
        uVar5 = unaff_r11[5];
        uVar7 = unaff_r11[6];
        uVar11 = unaff_r11[7];
        *puVar14 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar12 = *puVar13;
        unaff_r11[5] = unaff_r11[9];
        unaff_r11[6] = unaff_r11[10];
        unaff_r11[7] = unaff_r11[0xb];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar14;
        unaff_r11[9] = uVar5;
        unaff_r11[10] = uVar7;
        unaff_r11[0xb] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r11);
        if (iVar3 != 0) {
          uVar5 = unaff_r11[1];
          uVar7 = unaff_r11[2];
          uVar11 = unaff_r11[3];
          *puVar14 = *unaff_r11;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r11 = *puVar12;
          unaff_r11[1] = unaff_r11[5];
          unaff_r11[2] = unaff_r11[6];
          unaff_r11[3] = unaff_r11[7];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar14;
          unaff_r11[5] = uVar5;
          unaff_r11[6] = uVar7;
          unaff_r11[7] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar12);
      puVar13 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar3 == 0) {
        uVar5 = unaff_r11[1];
        uVar7 = unaff_r11[2];
        uVar11 = unaff_r11[3];
        *puVar13 = *unaff_r11;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r11 = *puVar12;
        unaff_r11[1] = unaff_r11[5];
        unaff_r11[2] = unaff_r11[6];
        unaff_r11[3] = unaff_r11[7];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar13;
        unaff_r11[5] = uVar5;
        unaff_r11[6] = uVar7;
        unaff_r11[7] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar12);
        if (iVar3 != 0) {
          uVar5 = unaff_r11[5];
          uVar7 = unaff_r11[6];
          uVar11 = unaff_r11[7];
          *puVar13 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
          uVar5 = puVar14[1];
          uVar7 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar12 = *puVar14;
          unaff_r11[5] = uVar5;
          unaff_r11[6] = uVar7;
          unaff_r11[7] = uVar11;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar13;
          puVar14[1] = uVar5;
          puVar14[2] = uVar7;
          puVar14[3] = uVar11;
        }
      }
      else {
        uVar5 = unaff_r11[1];
        uVar7 = unaff_r11[2];
        uVar11 = unaff_r11[3];
        *puVar13 = *unaff_r11;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar5 = puVar14[1];
        uVar7 = puVar14[2];
        uVar11 = puVar14[3];
        *unaff_r11 = *puVar14;
        unaff_r11[1] = uVar5;
        unaff_r11[2] = uVar7;
        unaff_r11[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar13;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
      }
    }
    puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
    iVar3 = (*(code *)*unaff_r9)(puVar13,*(undefined4 *)(unaff_r7 + 0x1c));
    break;
  case 5:
    bVar17 = true;
FUN_0c5af470:
    puVar12 = unaff_r11 + 4;
    pcVar6 = (code *)*unaff_r9;
    puVar13 = unaff_r11 + 8;
    *(undefined4 **)(unaff_r7 + 0x1c) = puVar13;
    *(undefined4 **)(unaff_r7 + 8) = unaff_r11 + 0xc;
    iVar3 = (*pcVar6)(puVar12,unaff_r11);
    if (iVar3 == 0) {
      iVar3 = (*(code *)*unaff_r9)(puVar13);
      if (iVar3 != 0) {
        puVar14 = (undefined4 *)(unaff_r7 + 0x30);
        uVar5 = unaff_r11[5];
        uVar7 = unaff_r11[6];
        uVar11 = unaff_r11[7];
        *puVar14 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar12 = *puVar13;
        unaff_r11[5] = unaff_r11[9];
        unaff_r11[6] = unaff_r11[10];
        unaff_r11[7] = unaff_r11[0xb];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar14;
        unaff_r11[9] = uVar5;
        unaff_r11[10] = uVar7;
        unaff_r11[0xb] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r11);
        if (iVar3 != 0) {
          uVar5 = unaff_r11[1];
          uVar7 = unaff_r11[2];
          uVar11 = unaff_r11[3];
          *puVar14 = *unaff_r11;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r11 = *puVar12;
          unaff_r11[1] = unaff_r11[5];
          unaff_r11[2] = unaff_r11[6];
          unaff_r11[3] = unaff_r11[7];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar14;
          unaff_r11[5] = uVar5;
          unaff_r11[6] = uVar7;
          unaff_r11[7] = uVar11;
        }
      }
    }
    else {
      iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar12);
      puVar13 = (undefined4 *)(unaff_r7 + 0x30);
      if (iVar3 == 0) {
        uVar5 = unaff_r11[1];
        uVar7 = unaff_r11[2];
        uVar11 = unaff_r11[3];
        *puVar13 = *unaff_r11;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r11 = *puVar12;
        unaff_r11[1] = unaff_r11[5];
        unaff_r11[2] = unaff_r11[6];
        unaff_r11[3] = unaff_r11[7];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar13;
        unaff_r11[5] = uVar5;
        unaff_r11[6] = uVar7;
        unaff_r11[7] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x1c),puVar12);
        if (iVar3 != 0) {
          uVar5 = unaff_r11[5];
          uVar7 = unaff_r11[6];
          uVar11 = unaff_r11[7];
          *puVar13 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
          uVar5 = puVar14[1];
          uVar7 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar12 = *puVar14;
          unaff_r11[5] = uVar5;
          unaff_r11[6] = uVar7;
          unaff_r11[7] = uVar11;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar14 = *puVar13;
          puVar14[1] = uVar5;
          puVar14[2] = uVar7;
          puVar14[3] = uVar11;
        }
      }
      else {
        uVar5 = unaff_r11[1];
        uVar7 = unaff_r11[2];
        uVar11 = unaff_r11[3];
        *puVar13 = *unaff_r11;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar5 = puVar14[1];
        uVar7 = puVar14[2];
        uVar11 = puVar14[3];
        *unaff_r11 = *puVar14;
        unaff_r11[1] = uVar5;
        unaff_r11[2] = uVar7;
        unaff_r11[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar14 = *puVar13;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
      }
    }
    puVar13 = *(undefined4 **)(unaff_r7 + 8);
    iVar3 = (*(code *)*unaff_r9)(puVar13,*(undefined4 *)(unaff_r7 + 0x1c));
    if (iVar3 != 0) {
      puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
      puVar16 = (undefined4 *)(unaff_r7 + 0x30);
      uVar5 = puVar14[1];
      uVar7 = puVar14[2];
      uVar11 = puVar14[3];
      *puVar16 = *puVar14;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      uVar5 = *puVar13;
      uVar7 = puVar13[1];
      uVar11 = puVar13[2];
      uVar10 = puVar13[3];
      *(undefined4 **)(unaff_r7 + 4) = puVar13;
      puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
      *puVar13 = uVar5;
      puVar13[1] = uVar7;
      puVar13[2] = uVar11;
      puVar13[3] = uVar10;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar13 = *(undefined4 **)(unaff_r7 + 4);
      *puVar13 = *puVar16;
      puVar13[1] = uVar5;
      puVar13[2] = uVar7;
      puVar13[3] = uVar11;
      puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
      iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
      if (iVar3 != 0) {
        uVar5 = unaff_r11[5];
        uVar7 = unaff_r11[6];
        uVar11 = unaff_r11[7];
        *puVar16 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = puVar13[1];
        uVar7 = puVar13[2];
        uVar11 = puVar13[3];
        *puVar12 = *puVar13;
        unaff_r11[5] = uVar5;
        unaff_r11[6] = uVar7;
        unaff_r11[7] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar16;
        puVar13[1] = uVar5;
        puVar13[2] = uVar7;
        puVar13[3] = uVar11;
        iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r11);
        if (iVar3 != 0) {
          uVar5 = unaff_r11[1];
          uVar7 = unaff_r11[2];
          uVar11 = unaff_r11[3];
          *puVar16 = *unaff_r11;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
          *unaff_r11 = *puVar12;
          unaff_r11[1] = unaff_r11[5];
          unaff_r11[2] = unaff_r11[6];
          unaff_r11[3] = unaff_r11[7];
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar12 = *puVar16;
          unaff_r11[5] = uVar5;
          unaff_r11[6] = uVar7;
          unaff_r11[7] = uVar11;
        }
      }
    }
    puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
    iVar3 = (*(code *)*unaff_r9)(puVar13,*(undefined4 *)(unaff_r7 + 8));
    if (iVar3 == 0) goto FUN_0c5af5c0;
    puVar14 = *(undefined4 **)(unaff_r7 + 8);
    uVar5 = puVar14[1];
    uVar7 = puVar14[2];
    uVar11 = puVar14[3];
    *(undefined4 *)(unaff_r7 + 0x30) = *puVar14;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    uVar5 = puVar13[1];
    uVar7 = puVar13[2];
    uVar11 = puVar13[3];
    puVar14 = *(undefined4 **)(unaff_r7 + 8);
    *puVar14 = *puVar13;
    puVar14[1] = uVar5;
    puVar14[2] = uVar7;
    puVar14[3] = uVar11;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar13 = *(undefined4 *)(unaff_r7 + 0x30);
    puVar13[1] = uVar5;
    puVar13[2] = uVar7;
    puVar13[3] = uVar11;
    puVar13 = *(undefined4 **)(unaff_r7 + 8);
    iVar3 = (*(code *)*unaff_r9)(puVar13,*(undefined4 *)(unaff_r7 + 0x1c));
    break;
  default:
    goto LAB_0c5af968;
  }
  if (iVar3 != 0) {
    puVar16 = (undefined4 *)(unaff_r7 + 0x30);
    puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
    uVar5 = puVar14[1];
    uVar7 = puVar14[2];
    uVar11 = puVar14[3];
    *puVar16 = *puVar14;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    *(undefined4 **)(unaff_r7 + 0x10) = puVar13;
    uVar5 = puVar13[1];
    uVar7 = puVar13[2];
    uVar11 = puVar13[3];
    puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
    *puVar14 = *puVar13;
    puVar14[1] = uVar5;
    puVar14[2] = uVar7;
    puVar14[3] = uVar11;
    puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar13 = *puVar16;
    puVar13[1] = uVar5;
    puVar13[2] = uVar7;
    puVar13[3] = uVar11;
    puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
    iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
    if (iVar3 != 0) {
      uVar5 = puVar12[1];
      uVar7 = puVar12[2];
      uVar11 = puVar12[3];
      *puVar16 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      uVar5 = *puVar13;
      uVar7 = puVar13[1];
      uVar11 = puVar13[2];
      uVar10 = puVar13[3];
LAB_0c5af590:
      puVar14 = (undefined4 *)(unaff_r7 + 0x30);
      *puVar12 = uVar5;
      puVar12[1] = uVar7;
      puVar12[2] = uVar11;
      puVar12[3] = uVar10;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *puVar14;
      puVar13[1] = uVar5;
      puVar13[2] = uVar7;
      puVar13[3] = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r11);
      if (iVar3 != 0) {
        uVar5 = unaff_r11[1];
        uVar7 = unaff_r11[2];
        uVar11 = unaff_r11[3];
        *puVar14 = *unaff_r11;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        uVar5 = puVar12[1];
        uVar7 = puVar12[2];
        uVar11 = puVar12[3];
        *unaff_r11 = *puVar12;
        unaff_r11[1] = uVar5;
        unaff_r11[2] = uVar7;
        unaff_r11[3] = uVar11;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar14;
        puVar12[1] = uVar5;
        puVar12[2] = uVar7;
        puVar12[3] = uVar11;
      }
    }
  }
  goto FUN_0c5af5c0;
LAB_0c5aeb14:
  iVar3 = (*(code *)*unaff_r9)(puVar12,puVar12 + -4);
  if (iVar3 != 0) {
    uVar5 = puVar12[1];
    uVar7 = puVar12[2];
    uVar11 = puVar12[3];
    *puVar13 = *puVar12;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    puVar14 = puVar12 + -4;
    do {
      puVar16 = puVar14;
      puVar16[4] = *puVar16;
      puVar16[5] = puVar16[1];
      puVar16[6] = puVar16[2];
      puVar16[7] = puVar16[3];
      if (puVar16 == unaff_r8) break;
      iVar3 = (*(code *)*unaff_r9)(puVar13,puVar16 + -4);
      puVar14 = puVar16 + -4;
    } while (iVar3 != 0);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar16 = *puVar13;
    puVar16[1] = uVar5;
    puVar16[2] = uVar7;
    puVar16[3] = uVar11;
  }
  puVar12 = puVar12 + 4;
  if (puVar12 == *(undefined4 **)(unaff_r7 + 0x1c)) {
FUN_0c5ae57e:
    return;
  }
  goto LAB_0c5aeb14;
LAB_0c5aebe0:
  for (; *(int *)(unaff_r7 + 0x10) < iVar8 >> 4; iVar8 = iVar8 + -0x10) {
  }
  iVar3 = (iVar8 >> 4) * 2;
  iVar4 = iVar3 + 1;
  puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar4 * 0x10);
  iVar3 = iVar3 + 2;
  if (iVar3 < *(int *)(unaff_r7 + 0x14)) {
    iVar1 = (*(code *)*unaff_r9)(puVar12,puVar12 + 4);
    puVar13 = puVar12 + 4;
    if (iVar1 == 0) goto LAB_0c5af16a;
  }
  else {
LAB_0c5af16a:
    puVar13 = puVar12;
    iVar3 = iVar4;
  }
  puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar8);
  iVar4 = (*(code *)*unaff_r9)(puVar13,puVar12);
  if (iVar4 == 0) {
    uVar5 = puVar12[1];
    uVar7 = puVar12[2];
    uVar11 = puVar12[3];
    *(undefined4 *)(unaff_r7 + 0x30) = *puVar12;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
    do {
      puVar14 = puVar13;
      iVar1 = iVar3 * 2 + 1;
      puVar16 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar1 * 0x10);
      uVar5 = puVar14[1];
      uVar7 = puVar14[2];
      uVar11 = puVar14[3];
      *puVar12 = *puVar14;
      puVar12[1] = uVar5;
      puVar12[2] = uVar7;
      puVar12[3] = uVar11;
      iVar4 = iVar3 * 2 + 2;
      if (*(int *)(unaff_r7 + 0x10) < iVar3) break;
      if ((*(int *)(unaff_r7 + 0x14) <= iVar4) ||
         (iVar2 = (*(code *)*unaff_r9)(puVar16,puVar16 + 4), iVar3 = iVar4, puVar13 = puVar16 + 4,
         iVar2 == 0)) {
        iVar3 = iVar1;
        puVar13 = puVar16;
      }
      iVar4 = (*(code *)*unaff_r9)(puVar13,unaff_r7 + 0x30);
      puVar12 = puVar14;
    } while (iVar4 == 0);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
    *puVar14 = *(undefined4 *)(unaff_r7 + 0x30);
    puVar14[1] = uVar5;
    puVar14[2] = uVar7;
    puVar14[3] = uVar11;
  }
  iVar8 = iVar8 + -0x10;
  if (iVar8 == -0x10) {
    puVar13 = *(undefined4 **)(unaff_r7 + 0x18);
    puVar12 = *(undefined4 **)(unaff_r7 + 0x1c);
    iVar4 = *(int *)(unaff_r7 + 0xc);
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x20;
    iVar3 = *(int *)(unaff_r7 + 0x14);
    do {
      iVar8 = 0;
      puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
      *(int *)(unaff_r7 + 0x18) = iVar4 >> 1;
      uVar5 = puVar13[1];
      uVar7 = puVar13[2];
      uVar11 = puVar13[3];
      *puVar14 = *puVar13;
      puVar14[1] = uVar5;
      puVar14[2] = uVar7;
      puVar14[3] = uVar11;
      puVar14 = puVar13;
      do {
        iVar4 = iVar8 * 2;
        iVar1 = iVar8 + 1;
        iVar8 = iVar4 + 2;
        puVar15 = puVar14 + iVar1 * 4;
        puVar16 = puVar15 + 4;
        if (iVar8 < iVar3) {
          *(undefined4 **)(unaff_r7 + 0x14) = puVar15;
          pcVar6 = (code *)*unaff_r9;
          *(int *)(unaff_r7 + 0x10) = iVar4;
          iVar1 = (*pcVar6)(puVar15,puVar16);
          iVar4 = *(int *)(unaff_r7 + 0x10);
          puVar15 = *(undefined4 **)(unaff_r7 + 0x14);
          if (iVar1 == 0) goto LAB_0c5afaf6;
        }
        else {
LAB_0c5afaf6:
          iVar8 = iVar4 + 1;
          puVar16 = puVar15;
        }
        uVar5 = puVar16[1];
        uVar7 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar14 = *puVar16;
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
        puVar14 = puVar16;
      } while (iVar8 <= *(int *)(unaff_r7 + 0x18));
      puVar14 = puVar12 + -4;
      if (puVar16 == puVar14) {
        puVar16 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar5 = puVar16[1];
        uVar7 = puVar16[2];
        uVar11 = puVar16[3];
        *puVar14 = *puVar16;
        puVar12[-3] = uVar5;
        puVar12[-2] = uVar7;
        puVar12[-1] = uVar11;
      }
      else {
        uVar5 = puVar12[-3];
        uVar7 = puVar12[-2];
        uVar11 = puVar12[-1];
        *puVar16 = *puVar14;
        puVar16[1] = uVar5;
        puVar16[2] = uVar7;
        puVar16[3] = uVar11;
        iVar4 = (int)puVar16 + (0x10 - (int)puVar13);
        puVar15 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar5 = puVar15[1];
        uVar7 = puVar15[2];
        uVar11 = puVar15[3];
        *puVar14 = *puVar15;
        puVar12[-3] = uVar5;
        puVar12[-2] = uVar7;
        puVar12[-1] = uVar11;
        if (0x10 < iVar4) {
          iVar4 = (iVar4 >> 4) + -2 >> 1;
          iVar8 = (*(code *)*unaff_r9)(puVar13 + iVar4 * 4,puVar16);
          if (iVar8 != 0) {
            uVar5 = puVar16[1];
            uVar7 = puVar16[2];
            uVar11 = puVar16[3];
            *(undefined4 *)(unaff_r7 + 0x30) = *puVar16;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
            puVar12 = puVar13 + iVar4 * 4;
            do {
              puVar15 = puVar12;
              uVar5 = puVar15[1];
              uVar7 = puVar15[2];
              uVar11 = puVar15[3];
              *puVar16 = *puVar15;
              puVar16[1] = uVar5;
              puVar16[2] = uVar7;
              puVar16[3] = uVar11;
              if (iVar4 == 0) break;
              iVar4 = (iVar4 + -1) / 2;
              pcVar6 = (code *)*unaff_r9;
              *(undefined4 **)(unaff_r7 + 0x18) = puVar13 + iVar4 * 4;
              iVar8 = (*pcVar6)(puVar13 + iVar4 * 4,unaff_r7 + 0x30);
              puVar16 = puVar15;
              puVar12 = *(undefined4 **)(unaff_r7 + 0x18);
            } while (iVar8 != 0);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar15 = *(undefined4 *)(unaff_r7 + 0x30);
            puVar15[1] = uVar5;
            puVar15[2] = uVar7;
            puVar15[3] = uVar11;
          }
        }
      }
      if (iVar3 + -1 == 1) {
        return;
      }
      iVar4 = iVar3 + -3;
      iVar3 = iVar3 + -1;
      puVar12 = puVar14;
    } while( true );
  }
  goto LAB_0c5aebe0;
LAB_0c5af968:
  bVar17 = true;
LAB_0c5af96c:
  puVar12 = unaff_r11 + 4;
  iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r11);
  puVar13 = unaff_r11 + 8;
  if (iVar3 == 0) {
    iVar3 = (*(code *)*unaff_r9)(puVar13);
    if (iVar3 != 0) {
      puVar14 = (undefined4 *)(unaff_r7 + 0x30);
      uVar5 = unaff_r11[5];
      uVar7 = unaff_r11[6];
      uVar11 = unaff_r11[7];
      *puVar14 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *puVar12 = *puVar13;
      unaff_r11[5] = unaff_r11[9];
      unaff_r11[6] = unaff_r11[10];
      unaff_r11[7] = unaff_r11[0xb];
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *puVar14;
      unaff_r11[9] = uVar5;
      unaff_r11[10] = uVar7;
      unaff_r11[0xb] = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar12,unaff_r11);
      if (iVar3 != 0) {
        uVar5 = unaff_r11[1];
        uVar7 = unaff_r11[2];
        uVar11 = unaff_r11[3];
        *puVar14 = *unaff_r11;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *unaff_r11 = *puVar12;
        unaff_r11[1] = unaff_r11[5];
        unaff_r11[2] = unaff_r11[6];
        unaff_r11[3] = unaff_r11[7];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar12 = *puVar14;
        unaff_r11[5] = uVar5;
        unaff_r11[6] = uVar7;
        unaff_r11[7] = uVar11;
      }
    }
  }
  else {
    iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
    puVar14 = (undefined4 *)(unaff_r7 + 0x30);
    if (iVar3 == 0) {
      uVar5 = unaff_r11[1];
      uVar7 = unaff_r11[2];
      uVar11 = unaff_r11[3];
      *puVar14 = *unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *unaff_r11 = *puVar12;
      unaff_r11[1] = unaff_r11[5];
      unaff_r11[2] = unaff_r11[6];
      unaff_r11[3] = unaff_r11[7];
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar12 = *puVar14;
      unaff_r11[5] = uVar5;
      unaff_r11[6] = uVar7;
      unaff_r11[7] = uVar11;
      iVar3 = (*(code *)*unaff_r9)(puVar13,puVar12);
      if (iVar3 != 0) {
        uVar5 = unaff_r11[5];
        uVar7 = unaff_r11[6];
        uVar11 = unaff_r11[7];
        *puVar14 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *puVar12 = *puVar13;
        unaff_r11[5] = unaff_r11[9];
        unaff_r11[6] = unaff_r11[10];
        unaff_r11[7] = unaff_r11[0xb];
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        *puVar13 = *puVar14;
        unaff_r11[9] = uVar5;
        unaff_r11[10] = uVar7;
        unaff_r11[0xb] = uVar11;
      }
    }
    else {
      uVar5 = unaff_r11[1];
      uVar7 = unaff_r11[2];
      uVar11 = unaff_r11[3];
      *puVar14 = *unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
      *unaff_r11 = *puVar13;
      unaff_r11[1] = unaff_r11[9];
      unaff_r11[2] = unaff_r11[10];
      unaff_r11[3] = unaff_r11[0xb];
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
      *puVar13 = *puVar14;
      unaff_r11[9] = uVar5;
      unaff_r11[10] = uVar7;
      unaff_r11[0xb] = uVar11;
    }
  }
  puVar12 = unaff_r11 + 0xc;
  if (puVar12 != *(undefined4 **)(unaff_r7 + 0x1c)) {
    iVar3 = 0;
    do {
      iVar4 = (*(code *)*unaff_r9)(puVar12,puVar12 + -4);
      if (iVar4 != 0) {
        uVar5 = puVar12[1];
        uVar7 = puVar12[2];
        uVar11 = puVar12[3];
        *(undefined4 *)(unaff_r7 + 0x30) = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar11;
        *(undefined4 **)(unaff_r7 + 0x10) = puVar12;
        puVar13 = puVar12 + -4;
        do {
          puVar14 = puVar13;
          uVar5 = puVar14[1];
          uVar7 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar12 = *puVar14;
          puVar12[1] = uVar5;
          puVar12[2] = uVar7;
          puVar12[3] = uVar11;
          if (unaff_r11 == puVar14) break;
          iVar4 = (*(code *)*unaff_r9)(unaff_r7 + 0x30,puVar14 + -4);
          puVar13 = puVar14 + -4;
          puVar12 = puVar14;
        } while (iVar4 != 0);
        iVar3 = iVar3 + 1;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar12 = *(undefined4 **)(unaff_r7 + 0x10);
        *puVar14 = *(undefined4 *)(unaff_r7 + 0x30);
        puVar14[1] = uVar5;
        puVar14[2] = uVar7;
        puVar14[3] = uVar11;
        if (iVar3 == 8) goto code_r0x0c5afdcc;
      }
      puVar12 = puVar12 + 4;
      if (puVar12 == *(undefined4 **)(unaff_r7 + 0x1c)) break;
    } while( true );
  }
  goto FUN_0c5af5c0;
code_r0x0c5afdcc:
  if (*(undefined4 **)(unaff_r7 + 0x1c) == puVar12 + 4) goto FUN_0c5af5c0;
  if (!bVar17) {
LAB_0c5af0f4:
    FUN_0c5ae518(unaff_r8,*(undefined4 *)(unaff_r7 + 0xc));
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
  }
  goto LAB_0c5ae52e;
}


