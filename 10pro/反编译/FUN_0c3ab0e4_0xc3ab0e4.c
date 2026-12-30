// FUN_0c3ab0e4 @ 0xc3ab0e4  (thumb)

void FUN_0c3ab0e4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *in_r3;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *unaff_r10;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *unaff_r11;
  undefined4 *puVar16;
  
code_r0x0c3ab0e4:
  puVar7 = *(undefined4 **)(unaff_r7 + 0x1c);
  puVar12 = unaff_r11;
  if (in_r3 == unaff_r9) {
    do {
      if (puVar7 <= unaff_r11) goto LAB_0c3ab198;
      puVar7 = puVar7 + -3;
      iVar2 = (*(code *)*unaff_r8)(puVar7,unaff_r10);
    } while (iVar2 == 0);
  }
  else {
    do {
      puVar7 = puVar7 + -3;
      iVar2 = (*(code *)*unaff_r8)(puVar7,unaff_r10);
    } while (iVar2 == 0);
  }
  if (unaff_r11 < puVar7) {
    *(undefined4 **)(unaff_r7 + 4) = unaff_r9;
    *(undefined4 **)(unaff_r7 + 8) = puVar7;
    do {
      uVar3 = puVar12[1];
      uVar6 = puVar12[2];
      *(undefined4 *)(unaff_r7 + 0x2c) = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      uVar3 = puVar7[1];
      uVar6 = puVar7[2];
      *puVar12 = *puVar7;
      puVar12[1] = uVar3;
      puVar12[2] = uVar6;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
      puVar7[1] = uVar3;
      puVar7[2] = uVar6;
      do {
        puVar10 = puVar12;
        *(undefined4 **)(unaff_r7 + 0xc) = puVar10;
        puVar12 = puVar10 + 3;
        iVar2 = (*(code *)*unaff_r8)(puVar12,unaff_r10);
      } while (iVar2 != 0);
      do {
        puVar7 = puVar7 + -3;
        iVar2 = (*(code *)*unaff_r8)(puVar7,unaff_r10);
      } while (iVar2 == 0);
    } while (puVar12 < puVar7);
    unaff_r9 = *(undefined4 **)(unaff_r7 + 4);
    puVar7 = *(undefined4 **)(unaff_r7 + 8);
    if (*(undefined4 **)(unaff_r7 + 0xc) == unaff_r9) {
LAB_0c3ab15a:
      uVar3 = *unaff_r10;
      uVar6 = unaff_r10[1];
      puVar12[-1] = unaff_r10[2];
      puVar12[-2] = uVar6;
      puVar12[-3] = uVar3;
      if (puVar7 <= unaff_r11) goto LAB_0c3ab314;
    }
    else {
      uVar3 = puVar10[1];
      uVar6 = puVar10[2];
      *unaff_r9 = *puVar10;
      unaff_r9[1] = uVar3;
      unaff_r9[2] = uVar6;
      uVar3 = unaff_r10[1];
      uVar6 = unaff_r10[2];
      *puVar10 = *unaff_r10;
      puVar10[1] = uVar3;
      puVar10[2] = uVar6;
    }
LAB_0c3ab168:
    FUN_0c3aa508(unaff_r9,*(undefined4 *)(unaff_r7 + 0xc),unaff_r8,*(undefined4 *)(unaff_r7 + 0x14))
    ;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
  }
  else {
LAB_0c3ab198:
    if (*(undefined4 **)(unaff_r7 + 0xc) == unaff_r9) goto LAB_0c3ab15a;
    iVar2 = *(int *)(unaff_r7 + 0xc) - (int)unaff_r9 >> 2;
    uVar3 = unaff_r11[-2];
    uVar6 = unaff_r11[-1];
    *unaff_r9 = unaff_r11[-3];
    unaff_r9[1] = uVar3;
    unaff_r9[2] = uVar6;
    uVar3 = unaff_r10[1];
    uVar6 = unaff_r10[2];
    unaff_r11[-3] = *unaff_r10;
    unaff_r11[-2] = uVar3;
    unaff_r11[-1] = uVar6;
    if ((uint)(iVar2 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab1ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0c3ab1ce + (uint)*(ushort *)(&UNK_0c3ab1ce + iVar2 * 0x55555556) * 2))();
      return;
    }
    iVar2 = (*(code *)*unaff_r8)(unaff_r5,unaff_r9);
    puVar7 = unaff_r9 + 6;
    if (iVar2 == 0) {
      iVar2 = (*(code *)*unaff_r8)(puVar7);
      if (iVar2 != 0) {
        puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar3 = unaff_r5[1];
        uVar6 = unaff_r5[2];
        *puVar10 = *unaff_r5;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        uVar3 = unaff_r9[7];
        uVar6 = unaff_r9[8];
        *unaff_r5 = *puVar7;
        unaff_r5[1] = uVar3;
        unaff_r5[2] = uVar6;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *puVar10;
        unaff_r9[7] = uVar3;
        unaff_r9[8] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(unaff_r5,unaff_r9);
        if (iVar2 != 0) {
          uVar3 = unaff_r9[1];
          uVar6 = unaff_r9[2];
          *puVar10 = *unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = unaff_r5[1];
          uVar6 = unaff_r5[2];
          *unaff_r9 = *unaff_r5;
          unaff_r9[1] = uVar3;
          unaff_r9[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *unaff_r5 = *puVar10;
          unaff_r5[1] = uVar3;
          unaff_r5[2] = uVar6;
        }
      }
    }
    else {
      iVar2 = (*(code *)*unaff_r8)(puVar7,unaff_r5);
      puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
      if (iVar2 == 0) {
        uVar3 = unaff_r9[1];
        uVar6 = unaff_r9[2];
        *puVar10 = *unaff_r9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        uVar3 = unaff_r5[1];
        uVar6 = unaff_r5[2];
        *unaff_r9 = *unaff_r5;
        unaff_r9[1] = uVar3;
        unaff_r9[2] = uVar6;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *unaff_r5 = *puVar10;
        unaff_r5[1] = uVar3;
        unaff_r5[2] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(puVar7,unaff_r5);
        if (iVar2 != 0) {
          uVar3 = unaff_r5[1];
          uVar6 = unaff_r5[2];
          *puVar10 = *unaff_r5;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = unaff_r9[7];
          uVar6 = unaff_r9[8];
          *unaff_r5 = *puVar7;
          unaff_r5[1] = uVar3;
          unaff_r5[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar7 = *puVar10;
          unaff_r9[7] = uVar3;
          unaff_r9[8] = uVar6;
        }
      }
      else {
        uVar3 = unaff_r9[1];
        uVar6 = unaff_r9[2];
        *puVar10 = *unaff_r9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *unaff_r9 = *puVar7;
        unaff_r9[1] = unaff_r9[7];
        unaff_r9[2] = unaff_r9[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *puVar10;
        unaff_r9[7] = uVar3;
        unaff_r9[8] = uVar6;
      }
    }
    puVar7 = unaff_r9 + 9;
    if (*(undefined4 **)(unaff_r7 + 0xc) != puVar7) {
      iVar2 = 0;
      do {
        iVar9 = (*(code *)*unaff_r8)(puVar7,puVar7 + -3);
        if (iVar9 != 0) {
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *(undefined4 *)(unaff_r7 + 0x2c) = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *(int *)(unaff_r7 + 8) = iVar2;
          puVar10 = puVar7 + -3;
          puVar15 = puVar7;
          do {
            puVar8 = puVar10;
            uVar3 = puVar8[1];
            uVar6 = puVar8[2];
            *puVar15 = *puVar8;
            puVar15[1] = uVar3;
            puVar15[2] = uVar6;
            if (puVar8 == unaff_r9) break;
            iVar2 = (*(code *)*unaff_r8)(unaff_r7 + 0x2c,puVar8 + -3);
            puVar10 = puVar8 + -3;
            puVar15 = puVar8;
          } while (iVar2 != 0);
          iVar2 = *(int *)(unaff_r7 + 8) + 1;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          if (iVar2 == 8) {
            *(uint *)(unaff_r7 + 8) = (uint)(*(undefined4 **)(unaff_r7 + 0xc) == puVar7 + 3);
            iVar2 = *(int *)(unaff_r7 + 0x1c) - (int)unaff_r11 >> 2;
            if ((uint)(iVar2 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3abd6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(&UNK_0c3abd70 + iVar2 * -0x55555554))();
              return;
            }
            goto LAB_0c3aba66;
          }
        }
        puVar7 = puVar7 + 3;
      } while (*(undefined4 **)(unaff_r7 + 0xc) != puVar7);
    }
LAB_0c3ab314:
    iVar2 = *(int *)(unaff_r7 + 0x1c) - (int)puVar12 >> 2;
    if ((uint)(iVar2 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab32a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&UNK_0c3ab330 + iVar2 * -0x55555554))();
      return;
    }
    *(undefined4 *)(unaff_r7 + 8) = 1;
LAB_0c3aba66:
    puVar7 = puVar12 + 3;
    iVar2 = (*(code *)*unaff_r8)(puVar7,puVar12);
    puVar10 = puVar12 + 6;
    if (iVar2 == 0) {
      iVar2 = (*(code *)*unaff_r8)(puVar10);
      if (iVar2 != 0) {
        puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar3 = puVar12[4];
        uVar6 = puVar12[5];
        *puVar15 = *puVar7;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar7 = *puVar10;
        puVar12[4] = puVar12[7];
        puVar12[5] = puVar12[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar10 = *puVar15;
        puVar12[7] = uVar3;
        puVar12[8] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(puVar7,puVar12);
        if (iVar2 != 0) {
          uVar3 = puVar12[1];
          uVar6 = puVar12[2];
          *puVar15 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar12 = *puVar7;
          puVar12[1] = puVar12[4];
          puVar12[2] = puVar12[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar7 = *puVar15;
          puVar12[4] = uVar3;
          puVar12[5] = uVar6;
        }
      }
    }
    else {
      iVar2 = (*(code *)*unaff_r8)(puVar10,puVar7);
      puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
      if (iVar2 == 0) {
        uVar3 = puVar12[1];
        uVar6 = puVar12[2];
        *puVar15 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar12 = *puVar7;
        puVar12[1] = puVar12[4];
        puVar12[2] = puVar12[5];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *puVar15;
        puVar12[4] = uVar3;
        puVar12[5] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(puVar10,puVar7);
        if (iVar2 != 0) {
          uVar3 = puVar12[4];
          uVar6 = puVar12[5];
          *puVar15 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar7 = *puVar10;
          puVar12[4] = puVar12[7];
          puVar12[5] = puVar12[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar10 = *puVar15;
          puVar12[7] = uVar3;
          puVar12[8] = uVar6;
        }
      }
      else {
        uVar3 = puVar12[1];
        uVar6 = puVar12[2];
        *puVar15 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar12 = *puVar10;
        puVar12[1] = puVar12[7];
        puVar12[2] = puVar12[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar10 = *puVar15;
        puVar12[7] = uVar3;
        puVar12[8] = uVar6;
      }
    }
    puVar7 = puVar12 + 9;
    if (puVar7 != *(undefined4 **)(unaff_r7 + 0x1c)) {
      *(undefined4 **)(unaff_r7 + 0x10) = unaff_r9;
      iVar2 = 0;
      do {
        iVar9 = (*(code *)*unaff_r8)(puVar7,puVar7 + -3);
        if (iVar9 != 0) {
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *(undefined4 *)(unaff_r7 + 0x2c) = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          puVar10 = puVar7 + -3;
          puVar15 = puVar7;
          do {
            puVar8 = puVar10;
            uVar3 = puVar8[1];
            uVar6 = puVar8[2];
            *puVar15 = *puVar8;
            puVar15[1] = uVar3;
            puVar15[2] = uVar6;
            if (puVar12 == puVar8) break;
            iVar9 = (*(code *)*unaff_r8)(unaff_r7 + 0x2c,puVar8 + -3);
            puVar10 = puVar8 + -3;
            puVar15 = puVar8;
          } while (iVar9 != 0);
          iVar2 = iVar2 + 1;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          if (iVar2 == 8) {
            unaff_r9 = *(undefined4 **)(unaff_r7 + 0x10);
            if (*(undefined4 **)(unaff_r7 + 0x1c) == puVar7 + 3) goto LAB_0c3ab8aa;
            if (*(int *)(unaff_r7 + 8) != 0) goto LAB_0c3aa520;
            goto LAB_0c3ab168;
          }
        }
        puVar7 = puVar7 + 3;
      } while (puVar7 != *(undefined4 **)(unaff_r7 + 0x1c));
      unaff_r9 = *(undefined4 **)(unaff_r7 + 0x10);
    }
LAB_0c3ab8aa:
    puVar12 = unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
    if (*(int *)(unaff_r7 + 8) != 0) {
      return;
    }
  }
LAB_0c3aa520:
  iVar2 = *(int *)(unaff_r7 + 0x1c) - (int)puVar12;
  uVar14 = unaff_r6 * (iVar2 >> 2);
  switch(uVar14) {
  case 0:
  case 1:
    goto LAB_0c3aa574;
  case 2:
    puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x1c) + -0xc);
    iVar2 = (*(code *)*unaff_r8)(puVar10,puVar12);
    if (iVar2 == 0) {
      return;
    }
    break;
  case 3:
    iVar9 = *(int *)(unaff_r7 + 0x1c);
    puVar7 = puVar12 + 3;
    puVar10 = (undefined4 *)(iVar9 + -0xc);
    iVar2 = (*(code *)*unaff_r8)(puVar7,puVar12);
    if (iVar2 == 0) {
      iVar2 = (*(code *)*unaff_r8)(puVar10);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = puVar12[4];
      uVar6 = puVar12[5];
      puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar15 = *puVar7;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      uVar3 = *(undefined4 *)(iVar9 + -8);
      uVar6 = *(undefined4 *)(iVar9 + -4);
      *puVar7 = *puVar10;
      puVar12[4] = uVar3;
      puVar12[5] = uVar6;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar10 = *puVar15;
      *(undefined4 *)(iVar9 + -8) = uVar3;
      *(undefined4 *)(iVar9 + -4) = uVar6;
      iVar2 = (*(code *)*unaff_r8)(puVar7,puVar12);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = puVar12[1];
      uVar6 = puVar12[2];
      *puVar15 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      *puVar12 = *puVar7;
      puVar12[1] = puVar12[4];
      puVar12[2] = puVar12[5];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar7 = *puVar15;
      puVar12[4] = uVar3;
      puVar12[5] = uVar6;
      return;
    }
    iVar2 = (*(code *)*unaff_r8)(puVar10,puVar7);
    if (iVar2 == 0) {
      uVar3 = puVar12[1];
      uVar6 = puVar12[2];
      puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar15 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      *puVar12 = *puVar7;
      puVar12[1] = puVar12[4];
      puVar12[2] = puVar12[5];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar7 = *puVar15;
      puVar12[4] = uVar3;
      puVar12[5] = uVar6;
      iVar2 = (*(code *)*unaff_r8)(puVar10,puVar7);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = puVar12[4];
      uVar6 = puVar12[5];
      *puVar15 = *puVar7;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      uVar3 = *(undefined4 *)(iVar9 + -8);
      uVar6 = *(undefined4 *)(iVar9 + -4);
      *puVar7 = *puVar10;
      puVar12[4] = uVar3;
      puVar12[5] = uVar6;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar10 = *puVar15;
      *(undefined4 *)(iVar9 + -8) = uVar3;
      *(undefined4 *)(iVar9 + -4) = uVar6;
      return;
    }
    break;
  case 4:
    iVar9 = *(int *)(unaff_r7 + 0x1c);
    puVar10 = puVar12 + 3;
    puVar15 = (undefined4 *)(iVar9 + -0xc);
    iVar2 = (*(code *)*unaff_r8)(puVar10,puVar12);
    puVar7 = puVar12 + 6;
    if (iVar2 == 0) {
      iVar2 = (*(code *)*unaff_r8)(puVar7);
      if (iVar2 != 0) {
        puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar3 = puVar12[4];
        uVar6 = puVar12[5];
        *puVar8 = *puVar10;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar10 = *puVar7;
        puVar12[4] = puVar12[7];
        puVar12[5] = puVar12[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *puVar8;
        puVar12[7] = uVar3;
        puVar12[8] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(puVar10,puVar12);
        if (iVar2 != 0) {
          uVar3 = puVar12[1];
          uVar6 = puVar12[2];
          *puVar8 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar12 = *puVar10;
          puVar12[1] = puVar12[4];
          puVar12[2] = puVar12[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar10 = *puVar8;
          puVar12[4] = uVar3;
          puVar12[5] = uVar6;
        }
      }
    }
    else {
      iVar2 = (*(code *)*unaff_r8)(puVar7,puVar10);
      if (iVar2 == 0) {
        uVar3 = puVar12[1];
        uVar6 = puVar12[2];
        puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
        *puVar8 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar12 = *puVar10;
        puVar12[1] = puVar12[4];
        puVar12[2] = puVar12[5];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar10 = *puVar8;
        puVar12[4] = uVar3;
        puVar12[5] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(puVar7,puVar10);
        if (iVar2 != 0) {
          uVar3 = puVar12[4];
          uVar6 = puVar12[5];
          *puVar8 = *puVar10;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar10 = *puVar7;
          puVar12[4] = puVar12[7];
          puVar12[5] = puVar12[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar7 = *puVar8;
          puVar12[7] = uVar3;
          puVar12[8] = uVar6;
        }
      }
      else {
        uVar3 = puVar12[1];
        uVar6 = puVar12[2];
        *(undefined4 *)(unaff_r7 + 0x2c) = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar12 = *puVar7;
        puVar12[1] = puVar12[7];
        puVar12[2] = puVar12[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar12[7] = uVar3;
        puVar12[8] = uVar6;
      }
    }
    iVar2 = (*(code *)*unaff_r8)(puVar15,puVar7);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = puVar12[7];
    uVar6 = puVar12[8];
    puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
    *puVar8 = *puVar7;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    uVar3 = *(undefined4 *)(iVar9 + -8);
    uVar6 = *(undefined4 *)(iVar9 + -4);
    *puVar7 = *puVar15;
    puVar12[7] = uVar3;
    puVar12[8] = uVar6;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar15 = *puVar8;
    *(undefined4 *)(iVar9 + -8) = uVar3;
    *(undefined4 *)(iVar9 + -4) = uVar6;
    iVar2 = (*(code *)*unaff_r8)(puVar7,puVar10);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = puVar12[4];
    uVar6 = puVar12[5];
    *puVar8 = *puVar10;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    *puVar10 = *puVar7;
    puVar12[4] = puVar12[7];
    puVar12[5] = puVar12[8];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar7 = *puVar8;
    puVar12[7] = uVar3;
    puVar12[8] = uVar6;
    iVar2 = (*(code *)*unaff_r8)(puVar10,puVar12);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = puVar12[1];
    uVar6 = puVar12[2];
    *puVar8 = *puVar12;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    *puVar12 = *puVar10;
    puVar12[1] = puVar12[4];
    puVar12[2] = puVar12[5];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar10 = *puVar8;
    puVar12[4] = uVar3;
    puVar12[5] = uVar6;
    return;
  case 5:
    iVar9 = *(int *)(unaff_r7 + 0x1c);
    puVar10 = puVar12 + 3;
    puVar8 = (undefined4 *)(iVar9 + -0xc);
    iVar2 = (*(code *)*unaff_r8)(puVar10,puVar12);
    puVar7 = puVar12 + 6;
    puVar15 = puVar12 + 9;
    if (iVar2 == 0) {
      iVar2 = (*(code *)*unaff_r8)(puVar7);
      if (iVar2 != 0) {
        puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar3 = puVar12[4];
        uVar6 = puVar12[5];
        *puVar16 = *puVar10;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar10 = *puVar7;
        puVar12[4] = puVar12[7];
        puVar12[5] = puVar12[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *puVar16;
        puVar12[7] = uVar3;
        puVar12[8] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(puVar10,puVar12);
        if (iVar2 != 0) {
          uVar3 = puVar12[1];
          uVar6 = puVar12[2];
          *puVar16 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar12 = *puVar10;
          puVar12[1] = puVar12[4];
          puVar12[2] = puVar12[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar10 = *puVar16;
          puVar12[4] = uVar3;
          puVar12[5] = uVar6;
        }
      }
    }
    else {
      iVar2 = (*(code *)*unaff_r8)(puVar7,puVar10);
      if (iVar2 == 0) {
        uVar3 = puVar12[1];
        uVar6 = puVar12[2];
        puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
        *puVar16 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar12 = *puVar10;
        puVar12[1] = puVar12[4];
        puVar12[2] = puVar12[5];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar10 = *puVar16;
        puVar12[4] = uVar3;
        puVar12[5] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(puVar7,puVar10);
        if (iVar2 != 0) {
          uVar3 = puVar12[4];
          uVar6 = puVar12[5];
          *puVar16 = *puVar10;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar10 = *puVar7;
          puVar12[4] = puVar12[7];
          puVar12[5] = puVar12[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar7 = *puVar16;
          puVar12[7] = uVar3;
          puVar12[8] = uVar6;
        }
      }
      else {
        uVar3 = puVar12[1];
        uVar6 = puVar12[2];
        *(undefined4 *)(unaff_r7 + 0x2c) = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar12 = *puVar7;
        puVar12[1] = puVar12[7];
        puVar12[2] = puVar12[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar12[7] = uVar3;
        puVar12[8] = uVar6;
      }
    }
    iVar2 = (*(code *)*unaff_r8)(puVar15,puVar7);
    if (iVar2 != 0) {
      uVar3 = puVar12[7];
      uVar6 = puVar12[8];
      puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar16 = *puVar7;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      *puVar7 = *puVar15;
      puVar12[7] = puVar12[10];
      puVar12[8] = puVar12[0xb];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar15 = *puVar16;
      puVar12[10] = uVar3;
      puVar12[0xb] = uVar6;
      iVar2 = (*(code *)*unaff_r8)(puVar7,puVar10);
      if (iVar2 != 0) {
        uVar3 = puVar12[4];
        uVar6 = puVar12[5];
        *puVar16 = *puVar10;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
        *puVar10 = *puVar7;
        puVar12[4] = puVar12[7];
        puVar12[5] = puVar12[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *puVar16;
        puVar12[7] = uVar3;
        puVar12[8] = uVar6;
        iVar2 = (*(code *)*unaff_r8)(puVar10,puVar12);
        if (iVar2 != 0) {
          uVar3 = puVar12[1];
          uVar6 = puVar12[2];
          *puVar16 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          *puVar12 = *puVar10;
          puVar12[1] = puVar12[4];
          puVar12[2] = puVar12[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar10 = *puVar16;
          puVar12[4] = uVar3;
          puVar12[5] = uVar6;
        }
      }
    }
    iVar2 = (*(code *)*unaff_r8)(puVar8,puVar15);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = puVar12[10];
    uVar6 = puVar12[0xb];
    puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
    *puVar16 = *puVar15;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    uVar3 = *(undefined4 *)(iVar9 + -8);
    uVar6 = *(undefined4 *)(iVar9 + -4);
    *puVar15 = *puVar8;
    puVar12[10] = uVar3;
    puVar12[0xb] = uVar6;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar8 = *puVar16;
    *(undefined4 *)(iVar9 + -8) = uVar3;
    *(undefined4 *)(iVar9 + -4) = uVar6;
    iVar2 = (*(code *)*unaff_r8)(puVar15,puVar7);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = puVar12[7];
    uVar6 = puVar12[8];
    *puVar16 = *puVar7;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    *puVar7 = *puVar15;
    puVar12[7] = puVar12[10];
    puVar12[8] = puVar12[0xb];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar15 = *puVar16;
    puVar12[10] = uVar3;
    puVar12[0xb] = uVar6;
    iVar2 = (*(code *)*unaff_r8)(puVar7,puVar10);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = puVar12[4];
    uVar6 = puVar12[5];
    *puVar16 = *puVar10;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    *puVar10 = *puVar7;
    puVar12[4] = puVar12[7];
    puVar12[5] = puVar12[8];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar7 = *puVar16;
    puVar12[7] = uVar3;
    puVar12[8] = uVar6;
    iVar2 = (*(code *)*unaff_r8)(puVar10,puVar12);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = puVar12[1];
    uVar6 = puVar12[2];
    *puVar16 = *puVar12;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    *puVar12 = *puVar10;
    puVar12[1] = puVar12[4];
    puVar12[2] = puVar12[5];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar10 = *puVar16;
    puVar12[4] = uVar3;
    puVar12[5] = uVar6;
    return;
  default:
    if (iVar2 < 0x115) {
      if (*(int *)(unaff_r7 + 0x18) == 0) {
        if (puVar12 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          return;
        }
        puVar7 = puVar12 + 3;
        if (puVar7 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          return;
        }
        puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
        do {
          iVar2 = (*(code *)*unaff_r8)(puVar7,puVar12);
          if (iVar2 != 0) {
            uVar3 = puVar12[4];
            uVar6 = puVar12[5];
            *puVar10 = puVar12[3];
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            puVar15 = puVar12;
            do {
              puVar8 = puVar15;
              puVar8[3] = *puVar8;
              puVar8[4] = puVar8[1];
              puVar8[5] = puVar8[2];
              iVar2 = (*(code *)*unaff_r8)(puVar10,puVar8 + -3);
              puVar15 = puVar8 + -3;
            } while (iVar2 != 0);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar8 = *puVar10;
            puVar8[1] = uVar3;
            puVar8[2] = uVar6;
          }
          puVar12 = puVar12 + 3;
          puVar7 = puVar7 + 3;
        } while (puVar7 != *(undefined4 **)(unaff_r7 + 0x1c));
        return;
      }
      if (puVar12 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar7 = puVar12 + 3;
      if (puVar7 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
      goto LAB_0c3aaafa;
    }
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      if (puVar12 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      uVar11 = uVar14 - 2;
      *(int *)(unaff_r7 + 0x10) = (int)uVar11 >> 1;
      iVar2 = ((uVar11 & 0xfffffffe) + ((int)uVar11 >> 1)) * 4;
      *(uint *)(unaff_r7 + 0x14) = uVar14;
      *(undefined4 **)(unaff_r7 + 0x18) = puVar12;
      goto LAB_0c3aabce;
    }
    iVar13 = (uVar14 & 0xfffffffe) + ((int)uVar14 >> 1);
    *(int *)(unaff_r7 + 8) = iVar13 * 4;
    iVar9 = *(int *)(unaff_r7 + 0x1c) + -0xc;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
    unaff_r5 = puVar12 + 3;
    pcVar4 = (code *)*unaff_r8;
    puVar7 = puVar12 + iVar13;
    *(int *)(unaff_r7 + 0x10) = iVar9;
    if (iVar2 < 0x601) {
      iVar2 = (*pcVar4)(puVar12,puVar7);
      if (iVar2 == 0) {
        puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
        iVar2 = (*(code *)*unaff_r8)(puVar10);
        if (iVar2 != 0) {
          uVar3 = puVar12[1];
          uVar6 = puVar12[2];
          puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
          *puVar15 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar10[1];
          uVar6 = puVar10[2];
          *puVar12 = *puVar10;
          puVar12[1] = uVar3;
          puVar12[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar10 = *puVar15;
          puVar10[1] = uVar3;
          puVar10[2] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(puVar12,puVar7);
          if (iVar2 != 0) {
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar15 = *puVar7;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar12[1];
            uVar6 = puVar12[2];
            *puVar7 = *puVar12;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar12 = *puVar15;
            puVar12[1] = uVar3;
            puVar12[2] = uVar6;
          }
        }
      }
      else {
        iVar2 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar12);
        puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar2 == 0) {
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *puVar10 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar12[1];
          uVar6 = puVar12[2];
          *puVar7 = *puVar12;
          puVar7[1] = uVar3;
          puVar7[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar12 = *puVar10;
          puVar12[1] = uVar3;
          puVar12[2] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar12);
          if (iVar2 != 0) {
            uVar3 = puVar12[1];
            uVar6 = puVar12[2];
            *puVar10 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            puVar7 = *(undefined4 **)(unaff_r7 + 0x10);
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar12 = *puVar7;
            puVar12[1] = uVar3;
            puVar12[2] = uVar6;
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
          puVar15 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar3 = puVar15[1];
          uVar6 = puVar15[2];
          *puVar7 = *puVar15;
          puVar7[1] = uVar3;
          puVar7[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar10;
          puVar15[1] = uVar3;
          puVar15[2] = uVar6;
        }
      }
    }
    else {
      iVar2 = (*pcVar4)(puVar7,puVar12);
      if (iVar2 == 0) {
        iVar2 = (*(code *)*unaff_r8)(iVar9);
        puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar2 != 0) {
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *puVar10 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          puVar15 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar3 = puVar15[1];
          uVar6 = puVar15[2];
          *puVar7 = *puVar15;
          puVar7[1] = uVar3;
          puVar7[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar10;
          puVar15[1] = uVar3;
          puVar15[2] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(puVar7,puVar12);
          if (iVar2 != 0) {
            uVar3 = puVar12[1];
            uVar6 = puVar12[2];
            *puVar10 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar12 = *puVar7;
            puVar12[1] = uVar3;
            puVar12[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar7 = *puVar10;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
          }
        }
      }
      else {
        iVar2 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar7);
        puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar2 == 0) {
          uVar3 = puVar12[1];
          uVar6 = puVar12[2];
          *puVar10 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *puVar12 = *puVar7;
          puVar12[1] = uVar3;
          puVar12[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar7 = *puVar10;
          puVar7[1] = uVar3;
          puVar7[2] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar7);
          if (iVar2 != 0) {
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar10 = *puVar7;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            puVar15 = *(undefined4 **)(unaff_r7 + 0x10);
            uVar3 = puVar15[1];
            uVar6 = puVar15[2];
            *puVar7 = *puVar15;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar10;
            puVar15[1] = uVar3;
            puVar15[2] = uVar6;
          }
        }
        else {
          uVar3 = puVar12[1];
          uVar6 = puVar12[2];
          *puVar10 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          puVar15 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar3 = puVar15[1];
          uVar6 = puVar15[2];
          *puVar12 = *puVar15;
          puVar12[1] = uVar3;
          puVar12[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar10;
          puVar15[1] = uVar3;
          puVar15[2] = uVar6;
        }
      }
      puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
      iVar9 = *(int *)(unaff_r7 + 0x1c);
      iVar2 = *(int *)(unaff_r7 + 8) + -0xc + (int)puVar12;
      *(int *)(unaff_r7 + 0xc) = iVar2;
      puVar15 = (undefined4 *)(iVar9 + -0x18);
      iVar2 = (*(code *)*unaff_r8)(iVar2,unaff_r5);
      if (iVar2 == 0) {
        iVar2 = (*(code *)*unaff_r8)(puVar15);
        if (iVar2 != 0) {
          puVar8 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *puVar10 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = *(undefined4 *)(iVar9 + -0x14);
          uVar6 = *(undefined4 *)(iVar9 + -0x10);
          *puVar8 = *puVar15;
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar10;
          *(undefined4 *)(iVar9 + -0x14) = uVar3;
          *(undefined4 *)(iVar9 + -0x10) = uVar6;
          iVar2 = (*(code *)*unaff_r8)(puVar8,unaff_r5);
          if (iVar2 != 0) {
            uVar3 = puVar12[4];
            uVar6 = puVar12[5];
            *puVar10 = *unaff_r5;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar8[1];
            uVar6 = puVar8[2];
            *unaff_r5 = *puVar8;
            puVar12[4] = uVar3;
            puVar12[5] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar8 = *puVar10;
            puVar8[1] = uVar3;
            puVar8[2] = uVar6;
          }
        }
      }
      else {
        iVar2 = (*(code *)*unaff_r8)(puVar15,*(undefined4 *)(unaff_r7 + 0xc));
        if (iVar2 == 0) {
          uVar3 = puVar12[4];
          uVar6 = puVar12[5];
          *puVar10 = *unaff_r5;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          puVar8 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *unaff_r5 = *puVar8;
          puVar12[4] = uVar3;
          puVar12[5] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar8 = *puVar10;
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(puVar15,puVar8);
          if (iVar2 != 0) {
            puVar8 = *(undefined4 **)(unaff_r7 + 0xc);
            uVar3 = puVar8[1];
            uVar6 = puVar8[2];
            *puVar10 = *puVar8;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = *(undefined4 *)(iVar9 + -0x14);
            uVar6 = *(undefined4 *)(iVar9 + -0x10);
            *puVar8 = *puVar15;
            puVar8[1] = uVar3;
            puVar8[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar10;
            *(undefined4 *)(iVar9 + -0x14) = uVar3;
            *(undefined4 *)(iVar9 + -0x10) = uVar6;
          }
        }
        else {
          uVar3 = puVar12[4];
          uVar6 = puVar12[5];
          *puVar10 = *unaff_r5;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = *(undefined4 *)(iVar9 + -0x14);
          uVar6 = *(undefined4 *)(iVar9 + -0x10);
          *unaff_r5 = *puVar15;
          puVar12[4] = uVar3;
          puVar12[5] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar10;
          *(undefined4 *)(iVar9 + -0x14) = uVar3;
          *(undefined4 *)(iVar9 + -0x10) = uVar6;
        }
      }
      iVar2 = *(int *)(unaff_r7 + 8);
      pcVar4 = (code *)*unaff_r8;
      *(undefined4 **)(unaff_r7 + 8) = puVar12 + 6;
      puVar15 = (undefined4 *)(iVar2 + 0xc + (int)puVar12);
      *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x1c) + -0x24;
      iVar2 = (*pcVar4)(puVar15,puVar12 + 6);
      uVar3 = *(undefined4 *)(unaff_r7 + 4);
      if (iVar2 == 0) {
        iVar2 = (*(code *)*unaff_r8)(uVar3);
        if (iVar2 != 0) {
          uVar3 = puVar15[1];
          uVar6 = puVar15[2];
          *puVar10 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          puVar8 = *(undefined4 **)(unaff_r7 + 4);
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *puVar15 = *puVar8;
          puVar15[1] = uVar3;
          puVar15[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar8 = *puVar10;
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(puVar15,*(undefined4 *)(unaff_r7 + 8));
          if (iVar2 != 0) {
            puVar8 = *(undefined4 **)(unaff_r7 + 8);
            uVar3 = puVar8[1];
            uVar6 = puVar8[2];
            *puVar10 = *puVar8;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar15[1];
            uVar6 = puVar15[2];
            *puVar8 = *puVar15;
            puVar8[1] = uVar3;
            puVar8[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar10;
            puVar15[1] = uVar3;
            puVar15[2] = uVar6;
          }
        }
      }
      else {
        pcVar4 = (code *)*unaff_r8;
        *(undefined4 *)(unaff_r7 + 4) = uVar3;
        iVar2 = (*pcVar4)(uVar3,puVar15);
        puVar16 = *(undefined4 **)(unaff_r7 + 4);
        puVar8 = *(undefined4 **)(unaff_r7 + 8);
        if (iVar2 == 0) {
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *puVar10 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar15[1];
          uVar6 = puVar15[2];
          *puVar8 = *puVar15;
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar10;
          puVar15[1] = uVar3;
          puVar15[2] = uVar6;
          pcVar4 = (code *)*unaff_r8;
          *(undefined4 **)(unaff_r7 + 8) = puVar16;
          iVar2 = (*pcVar4)(puVar16,puVar15);
          puVar8 = *(undefined4 **)(unaff_r7 + 8);
          if (iVar2 != 0) {
            uVar3 = puVar15[1];
            uVar6 = puVar15[2];
            *puVar10 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar8[1];
            uVar6 = puVar8[2];
            *puVar15 = *puVar8;
            puVar15[1] = uVar3;
            puVar15[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar8 = *puVar10;
            puVar8[1] = uVar3;
            puVar8[2] = uVar6;
          }
        }
        else {
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *puVar10 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar16[1];
          uVar6 = puVar16[2];
          *puVar8 = *puVar16;
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar16 = *puVar10;
          puVar16[1] = uVar3;
          puVar16[2] = uVar6;
        }
      }
      iVar2 = (*(code *)*unaff_r8)(puVar7,*(undefined4 *)(unaff_r7 + 0xc));
      if (iVar2 == 0) {
        iVar2 = (*(code *)*unaff_r8)(puVar15);
        if (iVar2 != 0) {
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *puVar10 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar15[1];
          uVar6 = puVar15[2];
          *puVar7 = *puVar15;
          puVar7[1] = uVar3;
          puVar7[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar10;
          puVar15[1] = uVar3;
          puVar15[2] = uVar6;
          puVar15 = *(undefined4 **)(unaff_r7 + 0xc);
          iVar2 = (*(code *)*unaff_r8)(puVar7,puVar15);
          if (iVar2 != 0) {
            uVar3 = puVar15[1];
            uVar6 = puVar15[2];
            *puVar10 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar15 = *puVar7;
            puVar15[1] = uVar3;
            puVar15[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar7 = *puVar10;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
          }
        }
      }
      else {
        iVar2 = (*(code *)*unaff_r8)(puVar15,puVar7);
        puVar8 = *(undefined4 **)(unaff_r7 + 0xc);
        if (iVar2 == 0) {
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *puVar10 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar7[1];
          uVar6 = puVar7[2];
          *puVar8 = *puVar7;
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar7 = *puVar10;
          puVar7[1] = uVar3;
          puVar7[2] = uVar6;
          iVar2 = (*(code *)*unaff_r8)(puVar15,puVar7);
          if (iVar2 != 0) {
            uVar3 = puVar7[1];
            uVar6 = puVar7[2];
            *puVar10 = *puVar7;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            uVar3 = puVar15[1];
            uVar6 = puVar15[2];
            *puVar7 = *puVar15;
            puVar7[1] = uVar3;
            puVar7[2] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar10;
            puVar15[1] = uVar3;
            puVar15[2] = uVar6;
          }
        }
        else {
          uVar3 = puVar8[1];
          uVar6 = puVar8[2];
          *puVar10 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          uVar3 = puVar15[1];
          uVar6 = puVar15[2];
          *puVar8 = *puVar15;
          puVar8[1] = uVar3;
          puVar8[2] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar10;
          puVar15[1] = uVar3;
          puVar15[2] = uVar6;
        }
      }
      uVar3 = puVar12[1];
      uVar6 = puVar12[2];
      *puVar10 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      uVar3 = puVar7[1];
      uVar6 = puVar7[2];
      *puVar12 = *puVar7;
      puVar12[1] = uVar3;
      puVar12[2] = uVar6;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar7 = *puVar10;
      puVar7[1] = uVar3;
      puVar7[2] = uVar6;
    }
    pcVar4 = (code *)*unaff_r8;
    if (*(int *)(unaff_r7 + 0x18) != 0) goto LAB_0c3aaab8;
    iVar2 = (*pcVar4)(puVar12 + -3,puVar12);
    if (iVar2 != 0) goto code_r0x0c3aaab4;
    puVar10 = (undefined4 *)(unaff_r7 + 0x20);
    uVar3 = puVar12[1];
    uVar6 = puVar12[2];
    pcVar4 = (code *)*unaff_r8;
    *puVar10 = *puVar12;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
    iVar2 = (*pcVar4)(puVar10,*(undefined4 *)(unaff_r7 + 0x10));
    puVar7 = puVar12;
    if (iVar2 == 0) {
      do {
        puVar15 = puVar7;
        puVar7 = puVar15 + 3;
        if (*(undefined4 **)(unaff_r7 + 0x1c) <= puVar7) goto LAB_0c3ab218;
        iVar2 = (*(code *)*unaff_r8)(puVar10,puVar7);
      } while (iVar2 == 0);
LAB_0c3ab36e:
      puVar8 = *(undefined4 **)(unaff_r7 + 0x1c);
      do {
        puVar8 = puVar8 + -3;
        iVar2 = (*(code *)*unaff_r8)(puVar10,puVar8);
      } while (iVar2 != 0);
      if (puVar7 < puVar8) {
        *(undefined4 **)(unaff_r7 + 0x18) = puVar12;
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
            puVar15 = puVar7;
            puVar7 = puVar15 + 3;
            iVar2 = (*(code *)*unaff_r8)(puVar10,puVar7);
          } while (iVar2 == 0);
          do {
            puVar8 = puVar8 + -3;
            iVar2 = (*(code *)*unaff_r8)(puVar10,puVar8);
          } while (iVar2 != 0);
        } while (puVar7 < puVar8);
        puVar12 = *(undefined4 **)(unaff_r7 + 0x18);
      }
    }
    else {
      do {
        puVar15 = puVar7;
        puVar7 = puVar15 + 3;
        iVar2 = (*(code *)*unaff_r8)(puVar10,puVar7);
      } while (iVar2 == 0);
      if (puVar7 < *(undefined4 **)(unaff_r7 + 0x1c)) goto LAB_0c3ab36e;
    }
LAB_0c3ab218:
    if (puVar15 != puVar12) {
      uVar3 = puVar7[-2];
      uVar6 = puVar7[-1];
      *puVar12 = puVar7[-3];
      puVar12[1] = uVar3;
      puVar12[2] = uVar6;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
    puVar7[-3] = *puVar10;
    puVar7[-2] = uVar3;
    puVar7[-1] = uVar6;
    puVar12 = puVar7;
    goto LAB_0c3aa520;
  }
  uVar3 = puVar12[1];
  uVar6 = puVar12[2];
  *(undefined4 *)(unaff_r7 + 0x2c) = *puVar12;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
  uVar3 = puVar10[1];
  uVar6 = puVar10[2];
  *puVar12 = *puVar10;
  puVar12[1] = uVar3;
  puVar12[2] = uVar6;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
  *puVar10 = *(undefined4 *)(unaff_r7 + 0x2c);
  puVar10[1] = uVar3;
  puVar10[2] = uVar6;
  return;
LAB_0c3aaafa:
  iVar2 = (*(code *)*unaff_r8)(puVar7,puVar7 + -3);
  if (iVar2 != 0) {
    uVar3 = puVar7[1];
    uVar6 = puVar7[2];
    *puVar10 = *puVar7;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    puVar15 = puVar7 + -3;
    do {
      puVar8 = puVar15;
      puVar8[3] = *puVar8;
      puVar8[4] = puVar8[1];
      puVar8[5] = puVar8[2];
      if (puVar8 == puVar12) break;
      iVar2 = (*(code *)*unaff_r8)(puVar10,puVar8 + -3);
      puVar15 = puVar8 + -3;
    } while (iVar2 != 0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar8 = *puVar10;
    puVar8[1] = uVar3;
    puVar8[2] = uVar6;
  }
  puVar7 = puVar7 + 3;
  if (puVar7 == *(undefined4 **)(unaff_r7 + 0x1c)) {
LAB_0c3aa574:
    return;
  }
  goto LAB_0c3aaafa;
LAB_0c3aabce:
  for (; iVar9 = iVar2 >> 2,
      *(int *)(unaff_r7 + 0x10) + iVar9 * 0x55555555 < 0 !=
      SBORROW4(*(int *)(unaff_r7 + 0x10),iVar9 * -0x55555555); iVar2 = iVar2 + -0xc) {
  }
  iVar13 = iVar9 * 0x55555556 + 1;
  puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar13 * 0xc);
  iVar9 = iVar9 * 0x55555556 + 2;
  if (iVar9 < *(int *)(unaff_r7 + 0x14)) {
    iVar1 = (*(code *)*unaff_r8)(puVar12,puVar12 + 3);
    puVar7 = puVar12 + 3;
    if (iVar1 == 0) goto LAB_0c3ab042;
  }
  else {
LAB_0c3ab042:
    iVar9 = iVar13;
    puVar7 = puVar12;
  }
  puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar2);
  iVar13 = (*(code *)*unaff_r8)(puVar7,puVar12);
  if (iVar13 == 0) {
    uVar3 = *puVar12;
    uVar6 = puVar12[1];
    uVar5 = puVar12[2];
    *(int *)(unaff_r7 + 0xc) = iVar2;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    do {
      puVar10 = puVar7;
      uVar3 = puVar10[1];
      uVar6 = puVar10[2];
      iVar1 = iVar9 * 2 + 1;
      puVar15 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar1 * 0xc);
      iVar2 = *(int *)(unaff_r7 + 0x10);
      *puVar12 = *puVar10;
      puVar12[1] = uVar3;
      puVar12[2] = uVar6;
      iVar13 = iVar9 * 2 + 2;
      if (iVar2 < iVar9) break;
      if ((*(int *)(unaff_r7 + 0x14) <= iVar13) ||
         (iVar2 = (*(code *)*unaff_r8)(puVar15,puVar15 + 3), iVar9 = iVar13, puVar7 = puVar15 + 3,
         iVar2 == 0)) {
        iVar9 = iVar1;
        puVar7 = puVar15;
      }
      iVar2 = (*(code *)*unaff_r8)(puVar7,unaff_r7 + 0x2c);
      puVar12 = puVar10;
    } while (iVar2 == 0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar10 = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar10[1] = uVar3;
    puVar10[2] = uVar6;
    iVar2 = *(int *)(unaff_r7 + 0xc);
  }
  iVar2 = iVar2 + -0xc;
  if (iVar2 == -0xc) {
    puVar12 = *(undefined4 **)(unaff_r7 + 0x1c);
    puVar7 = *(undefined4 **)(unaff_r7 + 0x18);
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x20;
    iVar2 = *(int *)(unaff_r7 + 0x14);
    do {
      iVar9 = 0;
      uVar3 = *puVar7;
      uVar6 = puVar7[1];
      uVar5 = puVar7[2];
      *(int *)(unaff_r7 + 0x18) = (int)uVar11 >> 1;
      puVar10 = *(undefined4 **)(unaff_r7 + 0x1c);
      *puVar10 = uVar3;
      puVar10[1] = uVar6;
      puVar10[2] = uVar5;
      puVar10 = puVar7;
      do {
        iVar13 = iVar9 + 1;
        iVar1 = iVar9 * 2;
        iVar9 = iVar1 + 2;
        puVar8 = puVar10 + iVar13 * 3;
        puVar15 = puVar8 + 3;
        if (iVar9 < iVar2) {
          *(int *)(unaff_r7 + 0x10) = iVar1;
          pcVar4 = (code *)*unaff_r8;
          *(undefined4 **)(unaff_r7 + 0x14) = puVar8;
          iVar13 = (*pcVar4)(puVar8,puVar15);
          iVar1 = *(int *)(unaff_r7 + 0x10);
          puVar8 = *(undefined4 **)(unaff_r7 + 0x14);
          if (iVar13 == 0) goto LAB_0c3ab1da;
        }
        else {
LAB_0c3ab1da:
          iVar9 = iVar1 + 1;
          puVar15 = puVar8;
        }
        uVar3 = puVar15[1];
        uVar6 = puVar15[2];
        iVar13 = *(int *)(unaff_r7 + 0x18);
        *puVar10 = *puVar15;
        puVar10[1] = uVar3;
        puVar10[2] = uVar6;
        puVar10 = puVar15;
      } while (iVar9 <= iVar13);
      puVar10 = puVar12 + -3;
      if (puVar15 == puVar10) {
        puVar15 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar15[1];
        uVar6 = puVar15[2];
        *puVar10 = *puVar15;
        puVar12[-2] = uVar3;
        puVar12[-1] = uVar6;
      }
      else {
        uVar3 = puVar12[-2];
        uVar6 = puVar12[-1];
        *puVar15 = *puVar10;
        puVar15[1] = uVar3;
        puVar15[2] = uVar6;
        iVar9 = (int)puVar15 + (0xc - (int)puVar7);
        puVar8 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar8[1];
        uVar6 = puVar8[2];
        *puVar10 = *puVar8;
        puVar12[-2] = uVar3;
        puVar12[-1] = uVar6;
        if (0xc < iVar9) {
          uVar14 = (iVar9 >> 2) * -0x55555555 - 2;
          iVar9 = (int)uVar14 >> 1;
          pcVar4 = (code *)*unaff_r8;
          *(int *)(unaff_r7 + 0x18) = iVar9;
          iVar13 = (*pcVar4)(puVar7 + (uVar14 & 0xfffffffe) + iVar9,puVar15);
          if (iVar13 != 0) {
            uVar3 = puVar15[1];
            uVar6 = puVar15[2];
            iVar13 = *(int *)(unaff_r7 + 0x18);
            puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
            *puVar8 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            puVar12 = puVar7 + (uVar14 & 0xfffffffe) + iVar9;
            do {
              puVar16 = puVar12;
              uVar3 = puVar16[1];
              uVar6 = puVar16[2];
              iVar9 = iVar13 + -1;
              *puVar15 = *puVar16;
              puVar15[1] = uVar3;
              puVar15[2] = uVar6;
              if (iVar13 == 0) break;
              iVar13 = iVar9 / 2;
              pcVar4 = (code *)*unaff_r8;
              *(undefined4 **)(unaff_r7 + 0x18) =
                   puVar7 + (iVar9 - (iVar9 >> 0x1f) & 0xfffffffeU) + iVar13;
              iVar9 = (*pcVar4)(puVar7 + (iVar9 - (iVar9 >> 0x1f) & 0xfffffffeU) + iVar13,puVar8);
              puVar15 = puVar16;
              puVar12 = *(undefined4 **)(unaff_r7 + 0x18);
            } while (iVar9 != 0);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar16 = *puVar8;
            puVar16[1] = uVar3;
            puVar16[2] = uVar6;
          }
        }
      }
      if (iVar2 + -1 == 1) {
        return;
      }
      uVar11 = iVar2 - 3;
      puVar12 = puVar10;
      iVar2 = iVar2 + -1;
    } while( true );
  }
  goto LAB_0c3aabce;
code_r0x0c3aaab4:
  pcVar4 = (code *)*unaff_r8;
LAB_0c3aaab8:
  uVar3 = puVar12[1];
  uVar6 = puVar12[2];
  unaff_r10 = (undefined4 *)(unaff_r7 + 0x20);
  *unaff_r10 = *puVar12;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
  unaff_r11 = puVar12;
  while( true ) {
    *(undefined4 **)(unaff_r7 + 0xc) = unaff_r11;
    unaff_r11 = unaff_r11 + 3;
    iVar2 = (*pcVar4)(unaff_r11,unaff_r10);
    if (iVar2 == 0) break;
    pcVar4 = (code *)*unaff_r8;
  }
  in_r3 = *(undefined4 **)(unaff_r7 + 0xc);
  unaff_r9 = puVar12;
  goto code_r0x0c3ab0e4;
}


