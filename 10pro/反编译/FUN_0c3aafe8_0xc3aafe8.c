// FUN_0c3aafe8 @ 0xc3aafe8  (thumb)

void FUN_0c3aafe8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *unaff_r4;
  uint uVar10;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  
code_r0x0c3aafe8:
  uVar3 = unaff_r9[1];
  uVar5 = unaff_r9[2];
  *unaff_r4 = *unaff_r9;
  unaff_r4[1] = uVar3;
  unaff_r4[2] = uVar5;
  puVar7 = *(undefined4 **)(unaff_r7 + 0x10);
  uVar3 = puVar7[1];
  uVar5 = puVar7[2];
  *unaff_r9 = *puVar7;
  unaff_r9[1] = uVar3;
  unaff_r9[2] = uVar5;
  uVar3 = unaff_r4[1];
  uVar5 = unaff_r4[2];
  *puVar7 = *unaff_r4;
  puVar7[1] = uVar3;
  puVar7[2] = uVar5;
  puVar7 = unaff_r9;
LAB_0c3aaa9e:
  pcVar6 = (code *)*unaff_r8;
  if (*(int *)(unaff_r7 + 0x18) == 0) {
    iVar1 = (*pcVar6)(puVar7 + -3,puVar7);
    if (iVar1 != 0) {
      pcVar6 = (code *)*unaff_r8;
      goto LAB_0c3aaab8;
    }
    puVar11 = (undefined4 *)(unaff_r7 + 0x20);
    uVar3 = puVar7[1];
    uVar5 = puVar7[2];
    pcVar6 = (code *)*unaff_r8;
    *puVar11 = *puVar7;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
    iVar1 = (*pcVar6)(puVar11,*(undefined4 *)(unaff_r7 + 0x10));
    unaff_r9 = puVar7;
    if (iVar1 == 0) {
      do {
        puVar13 = unaff_r9;
        unaff_r9 = puVar13 + 3;
        if (*(undefined4 **)(unaff_r7 + 0x1c) <= unaff_r9) goto LAB_0c3ab218;
        iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r9);
      } while (iVar1 == 0);
LAB_0c3ab36e:
      puVar15 = *(undefined4 **)(unaff_r7 + 0x1c);
      do {
        puVar15 = puVar15 + -3;
        iVar1 = (*(code *)*unaff_r8)(puVar11,puVar15);
      } while (iVar1 != 0);
      if (unaff_r9 < puVar15) {
        *(undefined4 **)(unaff_r7 + 0x18) = puVar7;
        do {
          uVar3 = unaff_r9[1];
          uVar5 = unaff_r9[2];
          *(undefined4 *)(unaff_r7 + 0x2c) = *unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          uVar3 = puVar15[1];
          uVar5 = puVar15[2];
          *unaff_r9 = *puVar15;
          unaff_r9[1] = uVar3;
          unaff_r9[2] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *(undefined4 *)(unaff_r7 + 0x2c);
          puVar15[1] = uVar3;
          puVar15[2] = uVar5;
          do {
            puVar13 = unaff_r9;
            unaff_r9 = puVar13 + 3;
            iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r9);
          } while (iVar1 == 0);
          do {
            puVar15 = puVar15 + -3;
            iVar1 = (*(code *)*unaff_r8)(puVar11,puVar15);
          } while (iVar1 != 0);
        } while (unaff_r9 < puVar15);
        puVar7 = *(undefined4 **)(unaff_r7 + 0x18);
      }
    }
    else {
      do {
        puVar13 = unaff_r9;
        unaff_r9 = puVar13 + 3;
        iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r9);
      } while (iVar1 == 0);
      if (unaff_r9 < *(undefined4 **)(unaff_r7 + 0x1c)) goto LAB_0c3ab36e;
    }
LAB_0c3ab218:
    if (puVar13 != puVar7) {
      uVar3 = unaff_r9[-2];
      uVar5 = unaff_r9[-1];
      *puVar7 = unaff_r9[-3];
      puVar7[1] = uVar3;
      puVar7[2] = uVar5;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
    unaff_r9[-3] = *puVar11;
    unaff_r9[-2] = uVar3;
    unaff_r9[-1] = uVar5;
  }
  else {
LAB_0c3aaab8:
    uVar3 = puVar7[1];
    uVar5 = puVar7[2];
    puVar13 = (undefined4 *)(unaff_r7 + 0x20);
    *puVar13 = *puVar7;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
    puVar11 = puVar7;
    while( true ) {
      *(undefined4 **)(unaff_r7 + 0xc) = puVar11;
      puVar15 = puVar11 + 3;
      iVar1 = (*pcVar6)(puVar15,puVar13);
      if (iVar1 == 0) break;
      pcVar6 = (code *)*unaff_r8;
      puVar11 = puVar15;
    }
    puVar8 = *(undefined4 **)(unaff_r7 + 0x1c);
    unaff_r9 = puVar15;
    if (*(undefined4 **)(unaff_r7 + 0xc) == puVar7) {
      do {
        if (puVar8 <= puVar15) goto LAB_0c3ab198;
        puVar8 = puVar8 + -3;
        iVar1 = (*(code *)*unaff_r8)(puVar8,puVar13);
      } while (iVar1 == 0);
    }
    else {
      do {
        puVar8 = puVar8 + -3;
        iVar1 = (*(code *)*unaff_r8)(puVar8,puVar13);
      } while (iVar1 == 0);
    }
    if (puVar15 < puVar8) {
      *(undefined4 **)(unaff_r7 + 4) = puVar7;
      *(undefined4 **)(unaff_r7 + 8) = puVar8;
      do {
        uVar3 = unaff_r9[1];
        uVar5 = unaff_r9[2];
        *(undefined4 *)(unaff_r7 + 0x2c) = *unaff_r9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        uVar3 = puVar8[1];
        uVar5 = puVar8[2];
        *unaff_r9 = *puVar8;
        unaff_r9[1] = uVar3;
        unaff_r9[2] = uVar5;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar8[1] = uVar3;
        puVar8[2] = uVar5;
        do {
          puVar11 = unaff_r9;
          *(undefined4 **)(unaff_r7 + 0xc) = puVar11;
          unaff_r9 = puVar11 + 3;
          iVar1 = (*(code *)*unaff_r8)(unaff_r9,puVar13);
        } while (iVar1 != 0);
        do {
          puVar8 = puVar8 + -3;
          iVar1 = (*(code *)*unaff_r8)(puVar8,puVar13);
        } while (iVar1 == 0);
      } while (unaff_r9 < puVar8);
      puVar7 = *(undefined4 **)(unaff_r7 + 4);
      puVar8 = *(undefined4 **)(unaff_r7 + 8);
      if (*(undefined4 **)(unaff_r7 + 0xc) == puVar7) {
LAB_0c3ab15a:
        uVar3 = *puVar13;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
        unaff_r9[-1] = *(undefined4 *)(unaff_r7 + 0x28);
        unaff_r9[-2] = uVar5;
        unaff_r9[-3] = uVar3;
        if (puVar8 <= puVar15) goto LAB_0c3ab314;
      }
      else {
        uVar3 = puVar11[1];
        uVar5 = puVar11[2];
        *puVar7 = *puVar11;
        puVar7[1] = uVar3;
        puVar7[2] = uVar5;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
        *puVar11 = *puVar13;
        puVar11[1] = uVar3;
        puVar11[2] = uVar5;
      }
LAB_0c3ab168:
      FUN_0c3aa508(puVar7,*(undefined4 *)(unaff_r7 + 0xc),unaff_r8,*(undefined4 *)(unaff_r7 + 0x14))
      ;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
LAB_0c3ab198:
      if (*(undefined4 **)(unaff_r7 + 0xc) == puVar7) goto LAB_0c3ab15a;
      iVar1 = *(int *)(unaff_r7 + 0xc) - (int)puVar7 >> 2;
      uVar3 = puVar11[1];
      uVar5 = puVar11[2];
      *puVar7 = *puVar11;
      puVar7[1] = uVar3;
      puVar7[2] = uVar5;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
      *puVar11 = *puVar13;
      puVar11[1] = uVar3;
      puVar11[2] = uVar5;
      if ((uint)(iVar1 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab1ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&UNK_0c3ab1ce + (uint)*(ushort *)(&UNK_0c3ab1ce + iVar1 * 0x55555556) * 2))();
        return;
      }
      iVar1 = (*(code *)*unaff_r8)(unaff_r5,puVar7);
      puVar11 = puVar7 + 6;
      if (iVar1 == 0) {
        iVar1 = (*(code *)*unaff_r8)(puVar11);
        if (iVar1 != 0) {
          puVar13 = (undefined4 *)(unaff_r7 + 0x2c);
          uVar3 = unaff_r5[1];
          uVar5 = unaff_r5[2];
          *puVar13 = *unaff_r5;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          uVar3 = puVar7[7];
          uVar5 = puVar7[8];
          *unaff_r5 = *puVar11;
          unaff_r5[1] = uVar3;
          unaff_r5[2] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar13;
          puVar7[7] = uVar3;
          puVar7[8] = uVar5;
          iVar1 = (*(code *)*unaff_r8)(unaff_r5,puVar7);
          if (iVar1 != 0) {
            uVar3 = puVar7[1];
            uVar5 = puVar7[2];
            *puVar13 = *puVar7;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            uVar3 = unaff_r5[1];
            uVar5 = unaff_r5[2];
            *puVar7 = *unaff_r5;
            puVar7[1] = uVar3;
            puVar7[2] = uVar5;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *unaff_r5 = *puVar13;
            unaff_r5[1] = uVar3;
            unaff_r5[2] = uVar5;
          }
        }
      }
      else {
        iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r5);
        puVar13 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar1 == 0) {
          uVar3 = puVar7[1];
          uVar5 = puVar7[2];
          *puVar13 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          uVar3 = unaff_r5[1];
          uVar5 = unaff_r5[2];
          *puVar7 = *unaff_r5;
          puVar7[1] = uVar3;
          puVar7[2] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *unaff_r5 = *puVar13;
          unaff_r5[1] = uVar3;
          unaff_r5[2] = uVar5;
          iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r5);
          if (iVar1 != 0) {
            uVar3 = unaff_r5[1];
            uVar5 = unaff_r5[2];
            *puVar13 = *unaff_r5;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            uVar3 = puVar7[7];
            uVar5 = puVar7[8];
            *unaff_r5 = *puVar11;
            unaff_r5[1] = uVar3;
            unaff_r5[2] = uVar5;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar11 = *puVar13;
            puVar7[7] = uVar3;
            puVar7[8] = uVar5;
          }
        }
        else {
          uVar3 = puVar7[1];
          uVar5 = puVar7[2];
          *puVar13 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *puVar7 = *puVar11;
          puVar7[1] = puVar7[7];
          puVar7[2] = puVar7[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar13;
          puVar7[7] = uVar3;
          puVar7[8] = uVar5;
        }
      }
      puVar11 = puVar7 + 9;
      if (*(undefined4 **)(unaff_r7 + 0xc) != puVar11) {
        iVar1 = 0;
        do {
          iVar9 = (*(code *)*unaff_r8)(puVar11,puVar11 + -3);
          if (iVar9 != 0) {
            uVar3 = puVar11[1];
            uVar5 = puVar11[2];
            *(undefined4 *)(unaff_r7 + 0x2c) = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            *(int *)(unaff_r7 + 8) = iVar1;
            puVar13 = puVar11 + -3;
            puVar8 = puVar11;
            do {
              puVar16 = puVar13;
              uVar3 = puVar16[1];
              uVar5 = puVar16[2];
              *puVar8 = *puVar16;
              puVar8[1] = uVar3;
              puVar8[2] = uVar5;
              if (puVar16 == puVar7) break;
              iVar1 = (*(code *)*unaff_r8)(unaff_r7 + 0x2c,puVar16 + -3);
              puVar13 = puVar16 + -3;
              puVar8 = puVar16;
            } while (iVar1 != 0);
            iVar1 = *(int *)(unaff_r7 + 8) + 1;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar16 = *(undefined4 *)(unaff_r7 + 0x2c);
            puVar16[1] = uVar3;
            puVar16[2] = uVar5;
            if (iVar1 == 8) {
              *(uint *)(unaff_r7 + 8) = (uint)(*(undefined4 **)(unaff_r7 + 0xc) == puVar11 + 3);
              iVar1 = *(int *)(unaff_r7 + 0x1c) - (int)puVar15 >> 2;
              if ((uint)(iVar1 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3abd6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(&UNK_0c3abd70 + iVar1 * -0x55555554))();
                return;
              }
              goto LAB_0c3aba66;
            }
          }
          puVar11 = puVar11 + 3;
        } while (*(undefined4 **)(unaff_r7 + 0xc) != puVar11);
      }
LAB_0c3ab314:
      iVar1 = *(int *)(unaff_r7 + 0x1c) - (int)unaff_r9 >> 2;
      if ((uint)(iVar1 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab32a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&UNK_0c3ab330 + iVar1 * -0x55555554))();
        return;
      }
      *(undefined4 *)(unaff_r7 + 8) = 1;
LAB_0c3aba66:
      puVar11 = unaff_r9 + 3;
      iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r9);
      puVar13 = unaff_r9 + 6;
      if (iVar1 == 0) {
        iVar1 = (*(code *)*unaff_r8)(puVar13);
        if (iVar1 != 0) {
          puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
          uVar3 = unaff_r9[4];
          uVar5 = unaff_r9[5];
          *puVar15 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *puVar11 = *puVar13;
          unaff_r9[4] = unaff_r9[7];
          unaff_r9[5] = unaff_r9[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *puVar15;
          unaff_r9[7] = uVar3;
          unaff_r9[8] = uVar5;
          iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r9);
          if (iVar1 != 0) {
            uVar3 = unaff_r9[1];
            uVar5 = unaff_r9[2];
            *puVar15 = *unaff_r9;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            *unaff_r9 = *puVar11;
            unaff_r9[1] = unaff_r9[4];
            unaff_r9[2] = unaff_r9[5];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar11 = *puVar15;
            unaff_r9[4] = uVar3;
            unaff_r9[5] = uVar5;
          }
        }
      }
      else {
        iVar1 = (*(code *)*unaff_r8)(puVar13,puVar11);
        puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar1 == 0) {
          uVar3 = unaff_r9[1];
          uVar5 = unaff_r9[2];
          *puVar15 = *unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *unaff_r9 = *puVar11;
          unaff_r9[1] = unaff_r9[4];
          unaff_r9[2] = unaff_r9[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar15;
          unaff_r9[4] = uVar3;
          unaff_r9[5] = uVar5;
          iVar1 = (*(code *)*unaff_r8)(puVar13,puVar11);
          if (iVar1 != 0) {
            uVar3 = unaff_r9[4];
            uVar5 = unaff_r9[5];
            *puVar15 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            *puVar11 = *puVar13;
            unaff_r9[4] = unaff_r9[7];
            unaff_r9[5] = unaff_r9[8];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar13 = *puVar15;
            unaff_r9[7] = uVar3;
            unaff_r9[8] = uVar5;
          }
        }
        else {
          uVar3 = unaff_r9[1];
          uVar5 = unaff_r9[2];
          *puVar15 = *unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *unaff_r9 = *puVar13;
          unaff_r9[1] = unaff_r9[7];
          unaff_r9[2] = unaff_r9[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *puVar15;
          unaff_r9[7] = uVar3;
          unaff_r9[8] = uVar5;
        }
      }
      puVar11 = unaff_r9 + 9;
      if (puVar11 != *(undefined4 **)(unaff_r7 + 0x1c)) {
        *(undefined4 **)(unaff_r7 + 0x10) = puVar7;
        iVar1 = 0;
        do {
          iVar9 = (*(code *)*unaff_r8)(puVar11,puVar11 + -3);
          if (iVar9 != 0) {
            uVar3 = puVar11[1];
            uVar5 = puVar11[2];
            *(undefined4 *)(unaff_r7 + 0x2c) = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            puVar7 = puVar11 + -3;
            puVar13 = puVar11;
            do {
              puVar15 = puVar7;
              uVar3 = puVar15[1];
              uVar5 = puVar15[2];
              *puVar13 = *puVar15;
              puVar13[1] = uVar3;
              puVar13[2] = uVar5;
              if (unaff_r9 == puVar15) break;
              iVar9 = (*(code *)*unaff_r8)(unaff_r7 + 0x2c,puVar15 + -3);
              puVar7 = puVar15 + -3;
              puVar13 = puVar15;
            } while (iVar9 != 0);
            iVar1 = iVar1 + 1;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *(undefined4 *)(unaff_r7 + 0x2c);
            puVar15[1] = uVar3;
            puVar15[2] = uVar5;
            if (iVar1 == 8) {
              puVar7 = *(undefined4 **)(unaff_r7 + 0x10);
              if (*(undefined4 **)(unaff_r7 + 0x1c) == puVar11 + 3) goto LAB_0c3ab8aa;
              if (*(int *)(unaff_r7 + 8) != 0) goto LAB_0c3aa520;
              goto LAB_0c3ab168;
            }
          }
          puVar11 = puVar11 + 3;
        } while (puVar11 != *(undefined4 **)(unaff_r7 + 0x1c));
        puVar7 = *(undefined4 **)(unaff_r7 + 0x10);
      }
LAB_0c3ab8aa:
      unaff_r9 = puVar7;
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
      if (*(int *)(unaff_r7 + 8) != 0) {
        return;
      }
    }
  }
LAB_0c3aa520:
  iVar1 = *(int *)(unaff_r7 + 0x1c) - (int)unaff_r9;
  uVar14 = unaff_r6 * (iVar1 >> 2);
  switch(uVar14) {
  case 0:
  case 1:
    goto LAB_0c3aa574;
  case 2:
    puVar11 = (undefined4 *)(*(int *)(unaff_r7 + 0x1c) + -0xc);
    iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r9);
    if (iVar1 == 0) {
      return;
    }
    break;
  case 3:
    iVar9 = *(int *)(unaff_r7 + 0x1c);
    puVar7 = unaff_r9 + 3;
    puVar11 = (undefined4 *)(iVar9 + -0xc);
    iVar1 = (*(code *)*unaff_r8)(puVar7,unaff_r9);
    if (iVar1 == 0) {
      iVar1 = (*(code *)*unaff_r8)(puVar11);
      if (iVar1 == 0) {
        return;
      }
      uVar3 = unaff_r9[4];
      uVar5 = unaff_r9[5];
      puVar13 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar13 = *puVar7;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      uVar3 = *(undefined4 *)(iVar9 + -8);
      uVar5 = *(undefined4 *)(iVar9 + -4);
      *puVar7 = *puVar11;
      unaff_r9[4] = uVar3;
      unaff_r9[5] = uVar5;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar11 = *puVar13;
      *(undefined4 *)(iVar9 + -8) = uVar3;
      *(undefined4 *)(iVar9 + -4) = uVar5;
      iVar1 = (*(code *)*unaff_r8)(puVar7,unaff_r9);
      if (iVar1 == 0) {
        return;
      }
      uVar3 = unaff_r9[1];
      uVar5 = unaff_r9[2];
      *puVar13 = *unaff_r9;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      *unaff_r9 = *puVar7;
      unaff_r9[1] = unaff_r9[4];
      unaff_r9[2] = unaff_r9[5];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar7 = *puVar13;
      unaff_r9[4] = uVar3;
      unaff_r9[5] = uVar5;
      return;
    }
    iVar1 = (*(code *)*unaff_r8)(puVar11,puVar7);
    if (iVar1 == 0) {
      uVar3 = unaff_r9[1];
      uVar5 = unaff_r9[2];
      puVar13 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar13 = *unaff_r9;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      *unaff_r9 = *puVar7;
      unaff_r9[1] = unaff_r9[4];
      unaff_r9[2] = unaff_r9[5];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar7 = *puVar13;
      unaff_r9[4] = uVar3;
      unaff_r9[5] = uVar5;
      iVar1 = (*(code *)*unaff_r8)(puVar11,puVar7);
      if (iVar1 == 0) {
        return;
      }
      uVar3 = unaff_r9[4];
      uVar5 = unaff_r9[5];
      *puVar13 = *puVar7;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      uVar3 = *(undefined4 *)(iVar9 + -8);
      uVar5 = *(undefined4 *)(iVar9 + -4);
      *puVar7 = *puVar11;
      unaff_r9[4] = uVar3;
      unaff_r9[5] = uVar5;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar11 = *puVar13;
      *(undefined4 *)(iVar9 + -8) = uVar3;
      *(undefined4 *)(iVar9 + -4) = uVar5;
      return;
    }
    break;
  case 4:
    iVar9 = *(int *)(unaff_r7 + 0x1c);
    puVar11 = unaff_r9 + 3;
    puVar13 = (undefined4 *)(iVar9 + -0xc);
    iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r9);
    puVar7 = unaff_r9 + 6;
    if (iVar1 == 0) {
      iVar1 = (*(code *)*unaff_r8)(puVar7);
      if (iVar1 != 0) {
        puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar3 = unaff_r9[4];
        uVar5 = unaff_r9[5];
        *puVar15 = *puVar11;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *puVar11 = *puVar7;
        unaff_r9[4] = unaff_r9[7];
        unaff_r9[5] = unaff_r9[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *puVar15;
        unaff_r9[7] = uVar3;
        unaff_r9[8] = uVar5;
        iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r9);
        if (iVar1 != 0) {
          uVar3 = unaff_r9[1];
          uVar5 = unaff_r9[2];
          *puVar15 = *unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *unaff_r9 = *puVar11;
          unaff_r9[1] = unaff_r9[4];
          unaff_r9[2] = unaff_r9[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar15;
          unaff_r9[4] = uVar3;
          unaff_r9[5] = uVar5;
        }
      }
    }
    else {
      iVar1 = (*(code *)*unaff_r8)(puVar7,puVar11);
      if (iVar1 == 0) {
        uVar3 = unaff_r9[1];
        uVar5 = unaff_r9[2];
        puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
        *puVar15 = *unaff_r9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *unaff_r9 = *puVar11;
        unaff_r9[1] = unaff_r9[4];
        unaff_r9[2] = unaff_r9[5];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar15;
        unaff_r9[4] = uVar3;
        unaff_r9[5] = uVar5;
        iVar1 = (*(code *)*unaff_r8)(puVar7,puVar11);
        if (iVar1 != 0) {
          uVar3 = unaff_r9[4];
          uVar5 = unaff_r9[5];
          *puVar15 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *puVar11 = *puVar7;
          unaff_r9[4] = unaff_r9[7];
          unaff_r9[5] = unaff_r9[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar7 = *puVar15;
          unaff_r9[7] = uVar3;
          unaff_r9[8] = uVar5;
        }
      }
      else {
        uVar3 = unaff_r9[1];
        uVar5 = unaff_r9[2];
        *(undefined4 *)(unaff_r7 + 0x2c) = *unaff_r9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *unaff_r9 = *puVar7;
        unaff_r9[1] = unaff_r9[7];
        unaff_r9[2] = unaff_r9[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
        unaff_r9[7] = uVar3;
        unaff_r9[8] = uVar5;
      }
    }
    iVar1 = (*(code *)*unaff_r8)(puVar13,puVar7);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = unaff_r9[7];
    uVar5 = unaff_r9[8];
    puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
    *puVar15 = *puVar7;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    uVar3 = *(undefined4 *)(iVar9 + -8);
    uVar5 = *(undefined4 *)(iVar9 + -4);
    *puVar7 = *puVar13;
    unaff_r9[7] = uVar3;
    unaff_r9[8] = uVar5;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar13 = *puVar15;
    *(undefined4 *)(iVar9 + -8) = uVar3;
    *(undefined4 *)(iVar9 + -4) = uVar5;
    iVar1 = (*(code *)*unaff_r8)(puVar7,puVar11);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = unaff_r9[4];
    uVar5 = unaff_r9[5];
    *puVar15 = *puVar11;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *puVar11 = *puVar7;
    unaff_r9[4] = unaff_r9[7];
    unaff_r9[5] = unaff_r9[8];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar7 = *puVar15;
    unaff_r9[7] = uVar3;
    unaff_r9[8] = uVar5;
    iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r9);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = unaff_r9[1];
    uVar5 = unaff_r9[2];
    *puVar15 = *unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *unaff_r9 = *puVar11;
    unaff_r9[1] = unaff_r9[4];
    unaff_r9[2] = unaff_r9[5];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar11 = *puVar15;
    unaff_r9[4] = uVar3;
    unaff_r9[5] = uVar5;
    return;
  case 5:
    iVar9 = *(int *)(unaff_r7 + 0x1c);
    puVar11 = unaff_r9 + 3;
    puVar15 = (undefined4 *)(iVar9 + -0xc);
    iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r9);
    puVar7 = unaff_r9 + 6;
    puVar13 = unaff_r9 + 9;
    if (iVar1 == 0) {
      iVar1 = (*(code *)*unaff_r8)(puVar7);
      if (iVar1 != 0) {
        puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
        uVar3 = unaff_r9[4];
        uVar5 = unaff_r9[5];
        *puVar8 = *puVar11;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *puVar11 = *puVar7;
        unaff_r9[4] = unaff_r9[7];
        unaff_r9[5] = unaff_r9[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *puVar8;
        unaff_r9[7] = uVar3;
        unaff_r9[8] = uVar5;
        iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r9);
        if (iVar1 != 0) {
          uVar3 = unaff_r9[1];
          uVar5 = unaff_r9[2];
          *puVar8 = *unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *unaff_r9 = *puVar11;
          unaff_r9[1] = unaff_r9[4];
          unaff_r9[2] = unaff_r9[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar8;
          unaff_r9[4] = uVar3;
          unaff_r9[5] = uVar5;
        }
      }
    }
    else {
      iVar1 = (*(code *)*unaff_r8)(puVar7,puVar11);
      if (iVar1 == 0) {
        uVar3 = unaff_r9[1];
        uVar5 = unaff_r9[2];
        puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
        *puVar8 = *unaff_r9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *unaff_r9 = *puVar11;
        unaff_r9[1] = unaff_r9[4];
        unaff_r9[2] = unaff_r9[5];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar11 = *puVar8;
        unaff_r9[4] = uVar3;
        unaff_r9[5] = uVar5;
        iVar1 = (*(code *)*unaff_r8)(puVar7,puVar11);
        if (iVar1 != 0) {
          uVar3 = unaff_r9[4];
          uVar5 = unaff_r9[5];
          *puVar8 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *puVar11 = *puVar7;
          unaff_r9[4] = unaff_r9[7];
          unaff_r9[5] = unaff_r9[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar7 = *puVar8;
          unaff_r9[7] = uVar3;
          unaff_r9[8] = uVar5;
        }
      }
      else {
        uVar3 = unaff_r9[1];
        uVar5 = unaff_r9[2];
        *(undefined4 *)(unaff_r7 + 0x2c) = *unaff_r9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *unaff_r9 = *puVar7;
        unaff_r9[1] = unaff_r9[7];
        unaff_r9[2] = unaff_r9[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
        unaff_r9[7] = uVar3;
        unaff_r9[8] = uVar5;
      }
    }
    iVar1 = (*(code *)*unaff_r8)(puVar13,puVar7);
    if (iVar1 != 0) {
      uVar3 = unaff_r9[7];
      uVar5 = unaff_r9[8];
      puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar8 = *puVar7;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      *puVar7 = *puVar13;
      unaff_r9[7] = unaff_r9[10];
      unaff_r9[8] = unaff_r9[0xb];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar13 = *puVar8;
      unaff_r9[10] = uVar3;
      unaff_r9[0xb] = uVar5;
      iVar1 = (*(code *)*unaff_r8)(puVar7,puVar11);
      if (iVar1 != 0) {
        uVar3 = unaff_r9[4];
        uVar5 = unaff_r9[5];
        *puVar8 = *puVar11;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *puVar11 = *puVar7;
        unaff_r9[4] = unaff_r9[7];
        unaff_r9[5] = unaff_r9[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *puVar8;
        unaff_r9[7] = uVar3;
        unaff_r9[8] = uVar5;
        iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r9);
        if (iVar1 != 0) {
          uVar3 = unaff_r9[1];
          uVar5 = unaff_r9[2];
          *puVar8 = *unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          *unaff_r9 = *puVar11;
          unaff_r9[1] = unaff_r9[4];
          unaff_r9[2] = unaff_r9[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar8;
          unaff_r9[4] = uVar3;
          unaff_r9[5] = uVar5;
        }
      }
    }
    iVar1 = (*(code *)*unaff_r8)(puVar15,puVar13);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = unaff_r9[10];
    uVar5 = unaff_r9[0xb];
    puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
    *puVar8 = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    uVar3 = *(undefined4 *)(iVar9 + -8);
    uVar5 = *(undefined4 *)(iVar9 + -4);
    *puVar13 = *puVar15;
    unaff_r9[10] = uVar3;
    unaff_r9[0xb] = uVar5;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar15 = *puVar8;
    *(undefined4 *)(iVar9 + -8) = uVar3;
    *(undefined4 *)(iVar9 + -4) = uVar5;
    iVar1 = (*(code *)*unaff_r8)(puVar13,puVar7);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = unaff_r9[7];
    uVar5 = unaff_r9[8];
    *puVar8 = *puVar7;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *puVar7 = *puVar13;
    unaff_r9[7] = unaff_r9[10];
    unaff_r9[8] = unaff_r9[0xb];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar13 = *puVar8;
    unaff_r9[10] = uVar3;
    unaff_r9[0xb] = uVar5;
    iVar1 = (*(code *)*unaff_r8)(puVar7,puVar11);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = unaff_r9[4];
    uVar5 = unaff_r9[5];
    *puVar8 = *puVar11;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *puVar11 = *puVar7;
    unaff_r9[4] = unaff_r9[7];
    unaff_r9[5] = unaff_r9[8];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar7 = *puVar8;
    unaff_r9[7] = uVar3;
    unaff_r9[8] = uVar5;
    iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r9);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = unaff_r9[1];
    uVar5 = unaff_r9[2];
    *puVar8 = *unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    *unaff_r9 = *puVar11;
    unaff_r9[1] = unaff_r9[4];
    unaff_r9[2] = unaff_r9[5];
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar11 = *puVar8;
    unaff_r9[4] = uVar3;
    unaff_r9[5] = uVar5;
    return;
  default:
    if (iVar1 < 0x115) {
      if (*(int *)(unaff_r7 + 0x18) == 0) {
        if (unaff_r9 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          return;
        }
        puVar7 = unaff_r9 + 3;
        if (puVar7 == *(undefined4 **)(unaff_r7 + 0x1c)) {
          return;
        }
        puVar11 = (undefined4 *)(unaff_r7 + 0x2c);
        do {
          iVar1 = (*(code *)*unaff_r8)(puVar7,unaff_r9);
          if (iVar1 != 0) {
            uVar3 = unaff_r9[4];
            uVar5 = unaff_r9[5];
            *puVar11 = unaff_r9[3];
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            puVar13 = unaff_r9;
            do {
              puVar15 = puVar13;
              puVar15[3] = *puVar15;
              puVar15[4] = puVar15[1];
              puVar15[5] = puVar15[2];
              iVar1 = (*(code *)*unaff_r8)(puVar11,puVar15 + -3);
              puVar13 = puVar15 + -3;
            } while (iVar1 != 0);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar11;
            puVar15[1] = uVar3;
            puVar15[2] = uVar5;
          }
          unaff_r9 = unaff_r9 + 3;
          puVar7 = puVar7 + 3;
        } while (puVar7 != *(undefined4 **)(unaff_r7 + 0x1c));
        return;
      }
      if (unaff_r9 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar7 = unaff_r9 + 3;
      if (puVar7 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      puVar11 = (undefined4 *)(unaff_r7 + 0x2c);
      goto LAB_0c3aaafa;
    }
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      if (unaff_r9 == *(undefined4 **)(unaff_r7 + 0x1c)) {
        return;
      }
      uVar10 = uVar14 - 2;
      *(int *)(unaff_r7 + 0x10) = (int)uVar10 >> 1;
      iVar1 = ((uVar10 & 0xfffffffe) + ((int)uVar10 >> 1)) * 4;
      *(uint *)(unaff_r7 + 0x14) = uVar14;
      *(undefined4 **)(unaff_r7 + 0x18) = unaff_r9;
      goto LAB_0c3aabce;
    }
    iVar12 = (uVar14 & 0xfffffffe) + ((int)uVar14 >> 1);
    *(int *)(unaff_r7 + 8) = iVar12 * 4;
    iVar9 = *(int *)(unaff_r7 + 0x1c) + -0xc;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
    unaff_r5 = unaff_r9 + 3;
    pcVar6 = (code *)*unaff_r8;
    puVar11 = unaff_r9 + iVar12;
    *(int *)(unaff_r7 + 0x10) = iVar9;
    puVar7 = unaff_r9;
    if (iVar1 < 0x601) {
      iVar1 = (*pcVar6)(unaff_r9,puVar11);
      if (iVar1 == 0) {
        puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
        iVar1 = (*(code *)*unaff_r8)(puVar13);
        if (iVar1 != 0) {
          uVar3 = unaff_r9[1];
          uVar5 = unaff_r9[2];
          puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
          *puVar15 = *unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          *unaff_r9 = *puVar13;
          unaff_r9[1] = uVar3;
          unaff_r9[2] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar13 = *puVar15;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          iVar1 = (*(code *)*unaff_r8)(unaff_r9,puVar11);
          if (iVar1 != 0) {
            uVar3 = puVar11[1];
            uVar5 = puVar11[2];
            *puVar15 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            uVar3 = unaff_r9[1];
            uVar5 = unaff_r9[2];
            *puVar11 = *unaff_r9;
            puVar11[1] = uVar3;
            puVar11[2] = uVar5;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *unaff_r9 = *puVar15;
            unaff_r9[1] = uVar3;
            unaff_r9[2] = uVar5;
          }
        }
      }
      else {
        iVar1 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),unaff_r9);
        unaff_r4 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar1 == 0) goto code_r0x0c3aafc0;
        uVar3 = puVar11[1];
        uVar5 = puVar11[2];
        *unaff_r4 = *puVar11;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        puVar13 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar3 = puVar13[1];
        uVar5 = puVar13[2];
        *puVar11 = *puVar13;
        puVar11[1] = uVar3;
        puVar11[2] = uVar5;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar13 = *unaff_r4;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
      }
    }
    else {
      iVar1 = (*pcVar6)(puVar11,unaff_r9);
      if (iVar1 == 0) {
        iVar1 = (*(code *)*unaff_r8)(iVar9);
        puVar13 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar1 != 0) {
          uVar3 = puVar11[1];
          uVar5 = puVar11[2];
          *puVar13 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          puVar15 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar3 = puVar15[1];
          uVar5 = puVar15[2];
          *puVar11 = *puVar15;
          puVar11[1] = uVar3;
          puVar11[2] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar13;
          puVar15[1] = uVar3;
          puVar15[2] = uVar5;
          iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r9);
          if (iVar1 != 0) {
            uVar3 = unaff_r9[1];
            uVar5 = unaff_r9[2];
            *puVar13 = *unaff_r9;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            uVar3 = puVar11[1];
            uVar5 = puVar11[2];
            *unaff_r9 = *puVar11;
            unaff_r9[1] = uVar3;
            unaff_r9[2] = uVar5;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar11 = *puVar13;
            puVar11[1] = uVar3;
            puVar11[2] = uVar5;
          }
        }
      }
      else {
        iVar1 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar11);
        puVar13 = (undefined4 *)(unaff_r7 + 0x2c);
        if (iVar1 == 0) {
          uVar3 = unaff_r9[1];
          uVar5 = unaff_r9[2];
          *puVar13 = *unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          uVar3 = puVar11[1];
          uVar5 = puVar11[2];
          *unaff_r9 = *puVar11;
          unaff_r9[1] = uVar3;
          unaff_r9[2] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar13;
          puVar11[1] = uVar3;
          puVar11[2] = uVar5;
          iVar1 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar11);
          if (iVar1 != 0) {
            uVar3 = puVar11[1];
            uVar5 = puVar11[2];
            *puVar13 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            puVar15 = *(undefined4 **)(unaff_r7 + 0x10);
            uVar3 = puVar15[1];
            uVar5 = puVar15[2];
            *puVar11 = *puVar15;
            puVar11[1] = uVar3;
            puVar11[2] = uVar5;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar13;
            puVar15[1] = uVar3;
            puVar15[2] = uVar5;
          }
        }
        else {
          uVar3 = unaff_r9[1];
          uVar5 = unaff_r9[2];
          *puVar13 = *unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          puVar15 = *(undefined4 **)(unaff_r7 + 0x10);
          uVar3 = puVar15[1];
          uVar5 = puVar15[2];
          *unaff_r9 = *puVar15;
          unaff_r9[1] = uVar3;
          unaff_r9[2] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar13;
          puVar15[1] = uVar3;
          puVar15[2] = uVar5;
        }
      }
      puVar13 = (undefined4 *)(unaff_r7 + 0x2c);
      iVar9 = *(int *)(unaff_r7 + 0x1c);
      iVar1 = *(int *)(unaff_r7 + 8) + -0xc + (int)unaff_r9;
      *(int *)(unaff_r7 + 0xc) = iVar1;
      puVar15 = (undefined4 *)(iVar9 + -0x18);
      iVar1 = (*(code *)*unaff_r8)(iVar1,unaff_r5);
      if (iVar1 == 0) {
        iVar1 = (*(code *)*unaff_r8)(puVar15);
        if (iVar1 != 0) {
          puVar8 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar3 = puVar8[1];
          uVar5 = puVar8[2];
          *puVar13 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          uVar3 = *(undefined4 *)(iVar9 + -0x14);
          uVar5 = *(undefined4 *)(iVar9 + -0x10);
          *puVar8 = *puVar15;
          puVar8[1] = uVar3;
          puVar8[2] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar13;
          *(undefined4 *)(iVar9 + -0x14) = uVar3;
          *(undefined4 *)(iVar9 + -0x10) = uVar5;
          iVar1 = (*(code *)*unaff_r8)(puVar8,unaff_r5);
          if (iVar1 != 0) {
            uVar3 = unaff_r9[4];
            uVar5 = unaff_r9[5];
            *puVar13 = *unaff_r5;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            uVar3 = puVar8[1];
            uVar5 = puVar8[2];
            *unaff_r5 = *puVar8;
            unaff_r9[4] = uVar3;
            unaff_r9[5] = uVar5;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar8 = *puVar13;
            puVar8[1] = uVar3;
            puVar8[2] = uVar5;
          }
        }
      }
      else {
        iVar1 = (*(code *)*unaff_r8)(puVar15,*(undefined4 *)(unaff_r7 + 0xc));
        if (iVar1 == 0) {
          uVar3 = unaff_r9[4];
          uVar5 = unaff_r9[5];
          *puVar13 = *unaff_r5;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          puVar8 = *(undefined4 **)(unaff_r7 + 0xc);
          uVar3 = puVar8[1];
          uVar5 = puVar8[2];
          *unaff_r5 = *puVar8;
          unaff_r9[4] = uVar3;
          unaff_r9[5] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar8 = *puVar13;
          puVar8[1] = uVar3;
          puVar8[2] = uVar5;
          iVar1 = (*(code *)*unaff_r8)(puVar15,puVar8);
          if (iVar1 != 0) {
            puVar8 = *(undefined4 **)(unaff_r7 + 0xc);
            uVar3 = puVar8[1];
            uVar5 = puVar8[2];
            *puVar13 = *puVar8;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            uVar3 = *(undefined4 *)(iVar9 + -0x14);
            uVar5 = *(undefined4 *)(iVar9 + -0x10);
            *puVar8 = *puVar15;
            puVar8[1] = uVar3;
            puVar8[2] = uVar5;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar13;
            *(undefined4 *)(iVar9 + -0x14) = uVar3;
            *(undefined4 *)(iVar9 + -0x10) = uVar5;
          }
        }
        else {
          uVar3 = unaff_r9[4];
          uVar5 = unaff_r9[5];
          *puVar13 = *unaff_r5;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          uVar3 = *(undefined4 *)(iVar9 + -0x14);
          uVar5 = *(undefined4 *)(iVar9 + -0x10);
          *unaff_r5 = *puVar15;
          unaff_r9[4] = uVar3;
          unaff_r9[5] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar13;
          *(undefined4 *)(iVar9 + -0x14) = uVar3;
          *(undefined4 *)(iVar9 + -0x10) = uVar5;
        }
      }
      iVar1 = *(int *)(unaff_r7 + 8);
      pcVar6 = (code *)*unaff_r8;
      *(undefined4 **)(unaff_r7 + 8) = unaff_r9 + 6;
      puVar15 = (undefined4 *)(iVar1 + 0xc + (int)unaff_r9);
      *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x1c) + -0x24;
      iVar1 = (*pcVar6)(puVar15,unaff_r9 + 6);
      uVar3 = *(undefined4 *)(unaff_r7 + 4);
      if (iVar1 == 0) {
        iVar1 = (*(code *)*unaff_r8)(uVar3);
        if (iVar1 != 0) {
          uVar3 = puVar15[1];
          uVar5 = puVar15[2];
          *puVar13 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          puVar8 = *(undefined4 **)(unaff_r7 + 4);
          uVar3 = puVar8[1];
          uVar5 = puVar8[2];
          *puVar15 = *puVar8;
          puVar15[1] = uVar3;
          puVar15[2] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar8 = *puVar13;
          puVar8[1] = uVar3;
          puVar8[2] = uVar5;
          iVar1 = (*(code *)*unaff_r8)(puVar15,*(undefined4 *)(unaff_r7 + 8));
          if (iVar1 != 0) {
            puVar8 = *(undefined4 **)(unaff_r7 + 8);
            uVar3 = puVar8[1];
            uVar5 = puVar8[2];
            *puVar13 = *puVar8;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            uVar3 = puVar15[1];
            uVar5 = puVar15[2];
            *puVar8 = *puVar15;
            puVar8[1] = uVar3;
            puVar8[2] = uVar5;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar13;
            puVar15[1] = uVar3;
            puVar15[2] = uVar5;
          }
        }
      }
      else {
        pcVar6 = (code *)*unaff_r8;
        *(undefined4 *)(unaff_r7 + 4) = uVar3;
        iVar1 = (*pcVar6)(uVar3,puVar15);
        puVar16 = *(undefined4 **)(unaff_r7 + 4);
        puVar8 = *(undefined4 **)(unaff_r7 + 8);
        if (iVar1 == 0) {
          uVar3 = puVar8[1];
          uVar5 = puVar8[2];
          *puVar13 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          uVar3 = puVar15[1];
          uVar5 = puVar15[2];
          *puVar8 = *puVar15;
          puVar8[1] = uVar3;
          puVar8[2] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar13;
          puVar15[1] = uVar3;
          puVar15[2] = uVar5;
          pcVar6 = (code *)*unaff_r8;
          *(undefined4 **)(unaff_r7 + 8) = puVar16;
          iVar1 = (*pcVar6)(puVar16,puVar15);
          puVar8 = *(undefined4 **)(unaff_r7 + 8);
          if (iVar1 != 0) {
            uVar3 = puVar15[1];
            uVar5 = puVar15[2];
            *puVar13 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            uVar3 = puVar8[1];
            uVar5 = puVar8[2];
            *puVar15 = *puVar8;
            puVar15[1] = uVar3;
            puVar15[2] = uVar5;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar8 = *puVar13;
            puVar8[1] = uVar3;
            puVar8[2] = uVar5;
          }
        }
        else {
          uVar3 = puVar8[1];
          uVar5 = puVar8[2];
          *puVar13 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          uVar3 = puVar16[1];
          uVar5 = puVar16[2];
          *puVar8 = *puVar16;
          puVar8[1] = uVar3;
          puVar8[2] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar16 = *puVar13;
          puVar16[1] = uVar3;
          puVar16[2] = uVar5;
        }
      }
      iVar1 = (*(code *)*unaff_r8)(puVar11,*(undefined4 *)(unaff_r7 + 0xc));
      if (iVar1 == 0) {
        iVar1 = (*(code *)*unaff_r8)(puVar15);
        if (iVar1 != 0) {
          uVar3 = puVar11[1];
          uVar5 = puVar11[2];
          *puVar13 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          uVar3 = puVar15[1];
          uVar5 = puVar15[2];
          *puVar11 = *puVar15;
          puVar11[1] = uVar3;
          puVar11[2] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar13;
          puVar15[1] = uVar3;
          puVar15[2] = uVar5;
          puVar15 = *(undefined4 **)(unaff_r7 + 0xc);
          iVar1 = (*(code *)*unaff_r8)(puVar11,puVar15);
          if (iVar1 != 0) {
            uVar3 = puVar15[1];
            uVar5 = puVar15[2];
            *puVar13 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            uVar3 = puVar11[1];
            uVar5 = puVar11[2];
            *puVar15 = *puVar11;
            puVar15[1] = uVar3;
            puVar15[2] = uVar5;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar11 = *puVar13;
            puVar11[1] = uVar3;
            puVar11[2] = uVar5;
          }
        }
      }
      else {
        iVar1 = (*(code *)*unaff_r8)(puVar15,puVar11);
        puVar8 = *(undefined4 **)(unaff_r7 + 0xc);
        if (iVar1 == 0) {
          uVar3 = puVar8[1];
          uVar5 = puVar8[2];
          *puVar13 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          uVar3 = puVar11[1];
          uVar5 = puVar11[2];
          *puVar8 = *puVar11;
          puVar8[1] = uVar3;
          puVar8[2] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar13;
          puVar11[1] = uVar3;
          puVar11[2] = uVar5;
          iVar1 = (*(code *)*unaff_r8)(puVar15,puVar11);
          if (iVar1 != 0) {
            uVar3 = puVar11[1];
            uVar5 = puVar11[2];
            *puVar13 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            uVar3 = puVar15[1];
            uVar5 = puVar15[2];
            *puVar11 = *puVar15;
            puVar11[1] = uVar3;
            puVar11[2] = uVar5;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar15 = *puVar13;
            puVar15[1] = uVar3;
            puVar15[2] = uVar5;
          }
        }
        else {
          uVar3 = puVar8[1];
          uVar5 = puVar8[2];
          *puVar13 = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
          uVar3 = puVar15[1];
          uVar5 = puVar15[2];
          *puVar8 = *puVar15;
          puVar8[1] = uVar3;
          puVar8[2] = uVar5;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar15 = *puVar13;
          puVar15[1] = uVar3;
          puVar15[2] = uVar5;
        }
      }
      uVar3 = unaff_r9[1];
      uVar5 = unaff_r9[2];
      *puVar13 = *unaff_r9;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      uVar3 = puVar11[1];
      uVar5 = puVar11[2];
      *unaff_r9 = *puVar11;
      unaff_r9[1] = uVar3;
      unaff_r9[2] = uVar5;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar11 = *puVar13;
      puVar11[1] = uVar3;
      puVar11[2] = uVar5;
    }
    goto LAB_0c3aaa9e;
  }
  uVar3 = unaff_r9[1];
  uVar5 = unaff_r9[2];
  *(undefined4 *)(unaff_r7 + 0x2c) = *unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
  uVar3 = puVar11[1];
  uVar5 = puVar11[2];
  *unaff_r9 = *puVar11;
  unaff_r9[1] = uVar3;
  unaff_r9[2] = uVar5;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
  *puVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
  puVar11[1] = uVar3;
  puVar11[2] = uVar5;
  return;
LAB_0c3aaafa:
  iVar1 = (*(code *)*unaff_r8)(puVar7,puVar7 + -3);
  if (iVar1 != 0) {
    uVar3 = puVar7[1];
    uVar5 = puVar7[2];
    *puVar11 = *puVar7;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
    puVar13 = puVar7 + -3;
    do {
      puVar15 = puVar13;
      puVar15[3] = *puVar15;
      puVar15[4] = puVar15[1];
      puVar15[5] = puVar15[2];
      if (puVar15 == unaff_r9) break;
      iVar1 = (*(code *)*unaff_r8)(puVar11,puVar15 + -3);
      puVar13 = puVar15 + -3;
    } while (iVar1 != 0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar15 = *puVar11;
    puVar15[1] = uVar3;
    puVar15[2] = uVar5;
  }
  puVar7 = puVar7 + 3;
  if (puVar7 == *(undefined4 **)(unaff_r7 + 0x1c)) {
LAB_0c3aa574:
    return;
  }
  goto LAB_0c3aaafa;
LAB_0c3aabce:
  for (; iVar9 = iVar1 >> 2,
      *(int *)(unaff_r7 + 0x10) + iVar9 * 0x55555555 < 0 !=
      SBORROW4(*(int *)(unaff_r7 + 0x10),iVar9 * -0x55555555); iVar1 = iVar1 + -0xc) {
  }
  iVar12 = iVar9 * 0x55555556 + 1;
  puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar12 * 0xc);
  iVar9 = iVar9 * 0x55555556 + 2;
  if (iVar9 < *(int *)(unaff_r7 + 0x14)) {
    iVar2 = (*(code *)*unaff_r8)(puVar7,puVar7 + 3);
    puVar11 = puVar7 + 3;
    if (iVar2 == 0) goto LAB_0c3ab042;
  }
  else {
LAB_0c3ab042:
    iVar9 = iVar12;
    puVar11 = puVar7;
  }
  puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar1);
  iVar12 = (*(code *)*unaff_r8)(puVar11,puVar7);
  if (iVar12 == 0) {
    uVar3 = *puVar7;
    uVar5 = puVar7[1];
    uVar4 = puVar7[2];
    *(int *)(unaff_r7 + 0xc) = iVar1;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    do {
      puVar13 = puVar11;
      uVar3 = puVar13[1];
      uVar5 = puVar13[2];
      iVar2 = iVar9 * 2 + 1;
      puVar15 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar2 * 0xc);
      iVar1 = *(int *)(unaff_r7 + 0x10);
      *puVar7 = *puVar13;
      puVar7[1] = uVar3;
      puVar7[2] = uVar5;
      iVar12 = iVar9 * 2 + 2;
      if (iVar1 < iVar9) break;
      if ((*(int *)(unaff_r7 + 0x14) <= iVar12) ||
         (iVar1 = (*(code *)*unaff_r8)(puVar15,puVar15 + 3), iVar9 = iVar12, puVar11 = puVar15 + 3,
         iVar1 == 0)) {
        iVar9 = iVar2;
        puVar11 = puVar15;
      }
      iVar1 = (*(code *)*unaff_r8)(puVar11,unaff_r7 + 0x2c);
      puVar7 = puVar13;
    } while (iVar1 == 0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar13[1] = uVar3;
    puVar13[2] = uVar5;
    iVar1 = *(int *)(unaff_r7 + 0xc);
  }
  iVar1 = iVar1 + -0xc;
  if (iVar1 == -0xc) {
    puVar7 = *(undefined4 **)(unaff_r7 + 0x1c);
    puVar11 = *(undefined4 **)(unaff_r7 + 0x18);
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x20;
    iVar1 = *(int *)(unaff_r7 + 0x14);
    do {
      iVar9 = 0;
      uVar3 = *puVar11;
      uVar5 = puVar11[1];
      uVar4 = puVar11[2];
      *(int *)(unaff_r7 + 0x18) = (int)uVar10 >> 1;
      puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
      *puVar13 = uVar3;
      puVar13[1] = uVar5;
      puVar13[2] = uVar4;
      puVar13 = puVar11;
      do {
        iVar12 = iVar9 + 1;
        iVar2 = iVar9 * 2;
        iVar9 = iVar2 + 2;
        puVar8 = puVar13 + iVar12 * 3;
        puVar15 = puVar8 + 3;
        if (iVar9 < iVar1) {
          *(int *)(unaff_r7 + 0x10) = iVar2;
          pcVar6 = (code *)*unaff_r8;
          *(undefined4 **)(unaff_r7 + 0x14) = puVar8;
          iVar12 = (*pcVar6)(puVar8,puVar15);
          iVar2 = *(int *)(unaff_r7 + 0x10);
          puVar8 = *(undefined4 **)(unaff_r7 + 0x14);
          if (iVar12 == 0) goto LAB_0c3ab1da;
        }
        else {
LAB_0c3ab1da:
          iVar9 = iVar2 + 1;
          puVar15 = puVar8;
        }
        uVar3 = puVar15[1];
        uVar5 = puVar15[2];
        iVar12 = *(int *)(unaff_r7 + 0x18);
        *puVar13 = *puVar15;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        puVar13 = puVar15;
      } while (iVar9 <= iVar12);
      puVar13 = puVar7 + -3;
      if (puVar15 == puVar13) {
        puVar15 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar15[1];
        uVar5 = puVar15[2];
        *puVar13 = *puVar15;
        puVar7[-2] = uVar3;
        puVar7[-1] = uVar5;
      }
      else {
        uVar3 = puVar7[-2];
        uVar5 = puVar7[-1];
        *puVar15 = *puVar13;
        puVar15[1] = uVar3;
        puVar15[2] = uVar5;
        iVar9 = (int)puVar15 + (0xc - (int)puVar11);
        puVar8 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar8[1];
        uVar5 = puVar8[2];
        *puVar13 = *puVar8;
        puVar7[-2] = uVar3;
        puVar7[-1] = uVar5;
        if (0xc < iVar9) {
          uVar14 = (iVar9 >> 2) * -0x55555555 - 2;
          iVar9 = (int)uVar14 >> 1;
          pcVar6 = (code *)*unaff_r8;
          *(int *)(unaff_r7 + 0x18) = iVar9;
          iVar12 = (*pcVar6)(puVar11 + (uVar14 & 0xfffffffe) + iVar9,puVar15);
          if (iVar12 != 0) {
            uVar3 = puVar15[1];
            uVar5 = puVar15[2];
            iVar12 = *(int *)(unaff_r7 + 0x18);
            puVar8 = (undefined4 *)(unaff_r7 + 0x2c);
            *puVar8 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
            puVar7 = puVar11 + (uVar14 & 0xfffffffe) + iVar9;
            do {
              puVar16 = puVar7;
              uVar3 = puVar16[1];
              uVar5 = puVar16[2];
              iVar9 = iVar12 + -1;
              *puVar15 = *puVar16;
              puVar15[1] = uVar3;
              puVar15[2] = uVar5;
              if (iVar12 == 0) break;
              iVar12 = iVar9 / 2;
              pcVar6 = (code *)*unaff_r8;
              *(undefined4 **)(unaff_r7 + 0x18) =
                   puVar11 + (iVar9 - (iVar9 >> 0x1f) & 0xfffffffeU) + iVar12;
              iVar9 = (*pcVar6)(puVar11 + (iVar9 - (iVar9 >> 0x1f) & 0xfffffffeU) + iVar12,puVar8);
              puVar15 = puVar16;
              puVar7 = *(undefined4 **)(unaff_r7 + 0x18);
            } while (iVar9 != 0);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar16 = *puVar8;
            puVar16[1] = uVar3;
            puVar16[2] = uVar5;
          }
        }
      }
      if (iVar1 + -1 == 1) {
        return;
      }
      uVar10 = iVar1 - 3;
      puVar7 = puVar13;
      iVar1 = iVar1 + -1;
    } while( true );
  }
  goto LAB_0c3aabce;
code_r0x0c3aafc0:
  uVar3 = puVar11[1];
  uVar5 = puVar11[2];
  *unaff_r4 = *puVar11;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
  uVar3 = unaff_r9[1];
  uVar5 = unaff_r9[2];
  *puVar11 = *unaff_r9;
  puVar11[1] = uVar3;
  puVar11[2] = uVar5;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
  *unaff_r9 = *unaff_r4;
  unaff_r9[1] = uVar3;
  unaff_r9[2] = uVar5;
  iVar1 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),unaff_r9);
  if (iVar1 != 0) goto code_r0x0c3aafe8;
  goto LAB_0c3aaa9e;
}


