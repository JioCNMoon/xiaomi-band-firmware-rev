// FUN_0c3ab13c @ 0xc3ab13c  (thumb)

void FUN_0c3ab13c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r4;
  uint uVar10;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *unaff_r10;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 *unaff_r11;
  undefined4 *puVar17;
  
  do {
    iVar2 = (*(code *)*unaff_r8)(unaff_r4,unaff_r10);
    if (iVar2 != 0) {
      if (unaff_r4 <= unaff_r5) {
        puVar11 = *(undefined4 **)(unaff_r7 + 4);
        unaff_r4 = *(undefined4 **)(unaff_r7 + 8);
        if (*(undefined4 **)(unaff_r7 + 0xc) != puVar11) {
          uVar3 = unaff_r5[-2];
          uVar4 = unaff_r5[-1];
          *puVar11 = unaff_r5[-3];
          puVar11[1] = uVar3;
          puVar11[2] = uVar4;
          uVar3 = unaff_r10[1];
          uVar4 = unaff_r10[2];
          unaff_r5[-3] = *unaff_r10;
          unaff_r5[-2] = uVar3;
          unaff_r5[-1] = uVar4;
          goto LAB_0c3ab168;
        }
LAB_0c3ab15a:
        uVar3 = *unaff_r10;
        uVar4 = unaff_r10[1];
        unaff_r5[-1] = unaff_r10[2];
        unaff_r5[-2] = uVar4;
        unaff_r5[-3] = uVar3;
        puVar12 = puVar11;
        if (unaff_r4 <= unaff_r11) goto LAB_0c3ab314;
LAB_0c3ab168:
        FUN_0c3aa508(puVar11,*(undefined4 *)(unaff_r7 + 0xc),unaff_r8,
                     *(undefined4 *)(unaff_r7 + 0x14));
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        puVar12 = unaff_r5;
LAB_0c3aa520:
        iVar2 = *(int *)(unaff_r7 + 0x1c) - (int)puVar12;
        uVar15 = unaff_r6 * (iVar2 >> 2);
        switch(uVar15) {
        case 0:
        case 1:
          goto LAB_0c3aa574;
        case 2:
          puVar14 = (undefined4 *)(*(int *)(unaff_r7 + 0x1c) + -0xc);
          iVar2 = (*(code *)*unaff_r8)(puVar14,puVar12);
          if (iVar2 == 0) {
            return;
          }
          break;
        case 3:
          iVar8 = *(int *)(unaff_r7 + 0x1c);
          puVar11 = puVar12 + 3;
          puVar14 = (undefined4 *)(iVar8 + -0xc);
          iVar2 = (*(code *)*unaff_r8)(puVar11,puVar12);
          if (iVar2 == 0) {
            iVar2 = (*(code *)*unaff_r8)(puVar14);
            if (iVar2 == 0) {
              return;
            }
            uVar3 = puVar12[4];
            uVar4 = puVar12[5];
            puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
            *puVar9 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            uVar3 = *(undefined4 *)(iVar8 + -8);
            uVar4 = *(undefined4 *)(iVar8 + -4);
            *puVar11 = *puVar14;
            puVar12[4] = uVar3;
            puVar12[5] = uVar4;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar14 = *puVar9;
            *(undefined4 *)(iVar8 + -8) = uVar3;
            *(undefined4 *)(iVar8 + -4) = uVar4;
            iVar2 = (*(code *)*unaff_r8)(puVar11,puVar12);
            if (iVar2 == 0) {
              return;
            }
            uVar3 = puVar12[1];
            uVar4 = puVar12[2];
            *puVar9 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *puVar12 = *puVar11;
            puVar12[1] = puVar12[4];
            puVar12[2] = puVar12[5];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar11 = *puVar9;
            puVar12[4] = uVar3;
            puVar12[5] = uVar4;
            return;
          }
          iVar2 = (*(code *)*unaff_r8)(puVar14,puVar11);
          if (iVar2 == 0) {
            uVar3 = puVar12[1];
            uVar4 = puVar12[2];
            puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
            *puVar9 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *puVar12 = *puVar11;
            puVar12[1] = puVar12[4];
            puVar12[2] = puVar12[5];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar11 = *puVar9;
            puVar12[4] = uVar3;
            puVar12[5] = uVar4;
            iVar2 = (*(code *)*unaff_r8)(puVar14,puVar11);
            if (iVar2 == 0) {
              return;
            }
            uVar3 = puVar12[4];
            uVar4 = puVar12[5];
            *puVar9 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            uVar3 = *(undefined4 *)(iVar8 + -8);
            uVar4 = *(undefined4 *)(iVar8 + -4);
            *puVar11 = *puVar14;
            puVar12[4] = uVar3;
            puVar12[5] = uVar4;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar14 = *puVar9;
            *(undefined4 *)(iVar8 + -8) = uVar3;
            *(undefined4 *)(iVar8 + -4) = uVar4;
            return;
          }
          break;
        case 4:
          iVar8 = *(int *)(unaff_r7 + 0x1c);
          puVar14 = puVar12 + 3;
          puVar9 = (undefined4 *)(iVar8 + -0xc);
          iVar2 = (*(code *)*unaff_r8)(puVar14,puVar12);
          puVar11 = puVar12 + 6;
          if (iVar2 == 0) {
            iVar2 = (*(code *)*unaff_r8)(puVar11);
            if (iVar2 != 0) {
              puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
              uVar3 = puVar12[4];
              uVar4 = puVar12[5];
              *puVar16 = *puVar14;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *puVar14 = *puVar11;
              puVar12[4] = puVar12[7];
              puVar12[5] = puVar12[8];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar11 = *puVar16;
              puVar12[7] = uVar3;
              puVar12[8] = uVar4;
              iVar2 = (*(code *)*unaff_r8)(puVar14,puVar12);
              if (iVar2 != 0) {
                uVar3 = puVar12[1];
                uVar4 = puVar12[2];
                *puVar16 = *puVar12;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                *puVar12 = *puVar14;
                puVar12[1] = puVar12[4];
                puVar12[2] = puVar12[5];
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar14 = *puVar16;
                puVar12[4] = uVar3;
                puVar12[5] = uVar4;
              }
            }
          }
          else {
            iVar2 = (*(code *)*unaff_r8)(puVar11,puVar14);
            if (iVar2 == 0) {
              uVar3 = puVar12[1];
              uVar4 = puVar12[2];
              puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
              *puVar16 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *puVar12 = *puVar14;
              puVar12[1] = puVar12[4];
              puVar12[2] = puVar12[5];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar14 = *puVar16;
              puVar12[4] = uVar3;
              puVar12[5] = uVar4;
              iVar2 = (*(code *)*unaff_r8)(puVar11,puVar14);
              if (iVar2 != 0) {
                uVar3 = puVar12[4];
                uVar4 = puVar12[5];
                *puVar16 = *puVar14;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                *puVar14 = *puVar11;
                puVar12[4] = puVar12[7];
                puVar12[5] = puVar12[8];
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar11 = *puVar16;
                puVar12[7] = uVar3;
                puVar12[8] = uVar4;
              }
            }
            else {
              uVar3 = puVar12[1];
              uVar4 = puVar12[2];
              *(undefined4 *)(unaff_r7 + 0x2c) = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *puVar12 = *puVar11;
              puVar12[1] = puVar12[7];
              puVar12[2] = puVar12[8];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
              puVar12[7] = uVar3;
              puVar12[8] = uVar4;
            }
          }
          iVar2 = (*(code *)*unaff_r8)(puVar9,puVar11);
          if (iVar2 == 0) {
            return;
          }
          uVar3 = puVar12[7];
          uVar4 = puVar12[8];
          puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
          *puVar16 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          uVar3 = *(undefined4 *)(iVar8 + -8);
          uVar4 = *(undefined4 *)(iVar8 + -4);
          *puVar11 = *puVar9;
          puVar12[7] = uVar3;
          puVar12[8] = uVar4;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar16;
          *(undefined4 *)(iVar8 + -8) = uVar3;
          *(undefined4 *)(iVar8 + -4) = uVar4;
          iVar2 = (*(code *)*unaff_r8)(puVar11,puVar14);
          if (iVar2 == 0) {
            return;
          }
          uVar3 = puVar12[4];
          uVar4 = puVar12[5];
          *puVar16 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *puVar14 = *puVar11;
          puVar12[4] = puVar12[7];
          puVar12[5] = puVar12[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar16;
          puVar12[7] = uVar3;
          puVar12[8] = uVar4;
          iVar2 = (*(code *)*unaff_r8)(puVar14,puVar12);
          if (iVar2 == 0) {
            return;
          }
          uVar3 = puVar12[1];
          uVar4 = puVar12[2];
          *puVar16 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *puVar12 = *puVar14;
          puVar12[1] = puVar12[4];
          puVar12[2] = puVar12[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar14 = *puVar16;
          puVar12[4] = uVar3;
          puVar12[5] = uVar4;
          return;
        case 5:
          iVar8 = *(int *)(unaff_r7 + 0x1c);
          puVar14 = puVar12 + 3;
          puVar16 = (undefined4 *)(iVar8 + -0xc);
          iVar2 = (*(code *)*unaff_r8)(puVar14,puVar12);
          puVar11 = puVar12 + 6;
          puVar9 = puVar12 + 9;
          if (iVar2 == 0) {
            iVar2 = (*(code *)*unaff_r8)(puVar11);
            if (iVar2 != 0) {
              puVar7 = (undefined4 *)(unaff_r7 + 0x2c);
              uVar3 = puVar12[4];
              uVar4 = puVar12[5];
              *puVar7 = *puVar14;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *puVar14 = *puVar11;
              puVar12[4] = puVar12[7];
              puVar12[5] = puVar12[8];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar11 = *puVar7;
              puVar12[7] = uVar3;
              puVar12[8] = uVar4;
              iVar2 = (*(code *)*unaff_r8)(puVar14,puVar12);
              if (iVar2 != 0) {
                uVar3 = puVar12[1];
                uVar4 = puVar12[2];
                *puVar7 = *puVar12;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                *puVar12 = *puVar14;
                puVar12[1] = puVar12[4];
                puVar12[2] = puVar12[5];
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar14 = *puVar7;
                puVar12[4] = uVar3;
                puVar12[5] = uVar4;
              }
            }
          }
          else {
            iVar2 = (*(code *)*unaff_r8)(puVar11,puVar14);
            if (iVar2 == 0) {
              uVar3 = puVar12[1];
              uVar4 = puVar12[2];
              puVar7 = (undefined4 *)(unaff_r7 + 0x2c);
              *puVar7 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *puVar12 = *puVar14;
              puVar12[1] = puVar12[4];
              puVar12[2] = puVar12[5];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar14 = *puVar7;
              puVar12[4] = uVar3;
              puVar12[5] = uVar4;
              iVar2 = (*(code *)*unaff_r8)(puVar11,puVar14);
              if (iVar2 != 0) {
                uVar3 = puVar12[4];
                uVar4 = puVar12[5];
                *puVar7 = *puVar14;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                *puVar14 = *puVar11;
                puVar12[4] = puVar12[7];
                puVar12[5] = puVar12[8];
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar11 = *puVar7;
                puVar12[7] = uVar3;
                puVar12[8] = uVar4;
              }
            }
            else {
              uVar3 = puVar12[1];
              uVar4 = puVar12[2];
              *(undefined4 *)(unaff_r7 + 0x2c) = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *puVar12 = *puVar11;
              puVar12[1] = puVar12[7];
              puVar12[2] = puVar12[8];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
              puVar12[7] = uVar3;
              puVar12[8] = uVar4;
            }
          }
          iVar2 = (*(code *)*unaff_r8)(puVar9,puVar11);
          if (iVar2 != 0) {
            uVar3 = puVar12[7];
            uVar4 = puVar12[8];
            puVar7 = (undefined4 *)(unaff_r7 + 0x2c);
            *puVar7 = *puVar11;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            *puVar11 = *puVar9;
            puVar12[7] = puVar12[10];
            puVar12[8] = puVar12[0xb];
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar9 = *puVar7;
            puVar12[10] = uVar3;
            puVar12[0xb] = uVar4;
            iVar2 = (*(code *)*unaff_r8)(puVar11,puVar14);
            if (iVar2 != 0) {
              uVar3 = puVar12[4];
              uVar4 = puVar12[5];
              *puVar7 = *puVar14;
              *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
              *puVar14 = *puVar11;
              puVar12[4] = puVar12[7];
              puVar12[5] = puVar12[8];
              uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
              uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
              *puVar11 = *puVar7;
              puVar12[7] = uVar3;
              puVar12[8] = uVar4;
              iVar2 = (*(code *)*unaff_r8)(puVar14,puVar12);
              if (iVar2 != 0) {
                uVar3 = puVar12[1];
                uVar4 = puVar12[2];
                *puVar7 = *puVar12;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                *puVar12 = *puVar14;
                puVar12[1] = puVar12[4];
                puVar12[2] = puVar12[5];
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar14 = *puVar7;
                puVar12[4] = uVar3;
                puVar12[5] = uVar4;
              }
            }
          }
          iVar2 = (*(code *)*unaff_r8)(puVar16,puVar9);
          if (iVar2 == 0) {
            return;
          }
          uVar3 = puVar12[10];
          uVar4 = puVar12[0xb];
          puVar7 = (undefined4 *)(unaff_r7 + 0x2c);
          *puVar7 = *puVar9;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          uVar3 = *(undefined4 *)(iVar8 + -8);
          uVar4 = *(undefined4 *)(iVar8 + -4);
          *puVar9 = *puVar16;
          puVar12[10] = uVar3;
          puVar12[0xb] = uVar4;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar16 = *puVar7;
          *(undefined4 *)(iVar8 + -8) = uVar3;
          *(undefined4 *)(iVar8 + -4) = uVar4;
          iVar2 = (*(code *)*unaff_r8)(puVar9,puVar11);
          if (iVar2 == 0) {
            return;
          }
          uVar3 = puVar12[7];
          uVar4 = puVar12[8];
          *puVar7 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *puVar11 = *puVar9;
          puVar12[7] = puVar12[10];
          puVar12[8] = puVar12[0xb];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar9 = *puVar7;
          puVar12[10] = uVar3;
          puVar12[0xb] = uVar4;
          iVar2 = (*(code *)*unaff_r8)(puVar11,puVar14);
          if (iVar2 == 0) {
            return;
          }
          uVar3 = puVar12[4];
          uVar4 = puVar12[5];
          *puVar7 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *puVar14 = *puVar11;
          puVar12[4] = puVar12[7];
          puVar12[5] = puVar12[8];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar11 = *puVar7;
          puVar12[7] = uVar3;
          puVar12[8] = uVar4;
          iVar2 = (*(code *)*unaff_r8)(puVar14,puVar12);
          if (iVar2 == 0) {
            return;
          }
          uVar3 = puVar12[1];
          uVar4 = puVar12[2];
          *puVar7 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
          *puVar12 = *puVar14;
          puVar12[1] = puVar12[4];
          puVar12[2] = puVar12[5];
          uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          *puVar14 = *puVar7;
          puVar12[4] = uVar3;
          puVar12[5] = uVar4;
          return;
        default:
          if (iVar2 < 0x115) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              if (puVar12 == *(undefined4 **)(unaff_r7 + 0x1c)) {
                return;
              }
              puVar11 = puVar12 + 3;
              if (puVar11 == *(undefined4 **)(unaff_r7 + 0x1c)) {
                return;
              }
              puVar14 = (undefined4 *)(unaff_r7 + 0x2c);
              do {
                iVar2 = (*(code *)*unaff_r8)(puVar11,puVar12);
                if (iVar2 != 0) {
                  uVar3 = puVar12[4];
                  uVar4 = puVar12[5];
                  *puVar14 = puVar12[3];
                  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                  puVar9 = puVar12;
                  do {
                    puVar16 = puVar9;
                    puVar16[3] = *puVar16;
                    puVar16[4] = puVar16[1];
                    puVar16[5] = puVar16[2];
                    iVar2 = (*(code *)*unaff_r8)(puVar14,puVar16 + -3);
                    puVar9 = puVar16 + -3;
                  } while (iVar2 != 0);
                  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                  *puVar16 = *puVar14;
                  puVar16[1] = uVar3;
                  puVar16[2] = uVar4;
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
            puVar14 = (undefined4 *)(unaff_r7 + 0x2c);
            goto LAB_0c3aaafa;
          }
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            if (puVar12 == *(undefined4 **)(unaff_r7 + 0x1c)) {
              return;
            }
            uVar10 = uVar15 - 2;
            *(int *)(unaff_r7 + 0x10) = (int)uVar10 >> 1;
            iVar2 = ((uVar10 & 0xfffffffe) + ((int)uVar10 >> 1)) * 4;
            *(uint *)(unaff_r7 + 0x14) = uVar15;
            *(undefined4 **)(unaff_r7 + 0x18) = puVar12;
            goto LAB_0c3aabce;
          }
          iVar13 = (uVar15 & 0xfffffffe) + ((int)uVar15 >> 1);
          *(int *)(unaff_r7 + 8) = iVar13 * 4;
          iVar8 = *(int *)(unaff_r7 + 0x1c) + -0xc;
          *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -1;
          puVar14 = puVar12 + 3;
          pcVar5 = (code *)*unaff_r8;
          puVar11 = puVar12 + iVar13;
          *(int *)(unaff_r7 + 0x10) = iVar8;
          if (iVar2 < 0x601) {
            iVar2 = (*pcVar5)(puVar12,puVar11);
            if (iVar2 == 0) {
              puVar9 = *(undefined4 **)(unaff_r7 + 0x10);
              iVar2 = (*(code *)*unaff_r8)(puVar9);
              if (iVar2 != 0) {
                uVar3 = puVar12[1];
                uVar4 = puVar12[2];
                puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
                *puVar16 = *puVar12;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                uVar3 = puVar9[1];
                uVar4 = puVar9[2];
                *puVar12 = *puVar9;
                puVar12[1] = uVar3;
                puVar12[2] = uVar4;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar9 = *puVar16;
                puVar9[1] = uVar3;
                puVar9[2] = uVar4;
                iVar2 = (*(code *)*unaff_r8)(puVar12,puVar11);
                if (iVar2 != 0) {
                  uVar3 = puVar11[1];
                  uVar4 = puVar11[2];
                  *puVar16 = *puVar11;
                  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                  uVar3 = puVar12[1];
                  uVar4 = puVar12[2];
                  *puVar11 = *puVar12;
                  puVar11[1] = uVar3;
                  puVar11[2] = uVar4;
                  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                  *puVar12 = *puVar16;
                  puVar12[1] = uVar3;
                  puVar12[2] = uVar4;
                }
              }
            }
            else {
              iVar2 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar12);
              puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
              if (iVar2 == 0) {
                uVar3 = puVar11[1];
                uVar4 = puVar11[2];
                *puVar9 = *puVar11;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                uVar3 = puVar12[1];
                uVar4 = puVar12[2];
                *puVar11 = *puVar12;
                puVar11[1] = uVar3;
                puVar11[2] = uVar4;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar12 = *puVar9;
                puVar12[1] = uVar3;
                puVar12[2] = uVar4;
                iVar2 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar12);
                if (iVar2 != 0) {
                  uVar3 = puVar12[1];
                  uVar4 = puVar12[2];
                  *puVar9 = *puVar12;
                  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                  puVar11 = *(undefined4 **)(unaff_r7 + 0x10);
                  uVar3 = puVar11[1];
                  uVar4 = puVar11[2];
                  *puVar12 = *puVar11;
                  puVar12[1] = uVar3;
                  puVar12[2] = uVar4;
                  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                  *puVar11 = *puVar9;
                  puVar11[1] = uVar3;
                  puVar11[2] = uVar4;
                }
              }
              else {
                uVar3 = puVar11[1];
                uVar4 = puVar11[2];
                *puVar9 = *puVar11;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                puVar16 = *(undefined4 **)(unaff_r7 + 0x10);
                uVar3 = puVar16[1];
                uVar4 = puVar16[2];
                *puVar11 = *puVar16;
                puVar11[1] = uVar3;
                puVar11[2] = uVar4;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar16 = *puVar9;
                puVar16[1] = uVar3;
                puVar16[2] = uVar4;
              }
            }
          }
          else {
            iVar2 = (*pcVar5)(puVar11,puVar12);
            if (iVar2 == 0) {
              iVar2 = (*(code *)*unaff_r8)(iVar8);
              puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
              if (iVar2 != 0) {
                uVar3 = puVar11[1];
                uVar4 = puVar11[2];
                *puVar9 = *puVar11;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                puVar16 = *(undefined4 **)(unaff_r7 + 0x10);
                uVar3 = puVar16[1];
                uVar4 = puVar16[2];
                *puVar11 = *puVar16;
                puVar11[1] = uVar3;
                puVar11[2] = uVar4;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar16 = *puVar9;
                puVar16[1] = uVar3;
                puVar16[2] = uVar4;
                iVar2 = (*(code *)*unaff_r8)(puVar11,puVar12);
                if (iVar2 != 0) {
                  uVar3 = puVar12[1];
                  uVar4 = puVar12[2];
                  *puVar9 = *puVar12;
                  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                  uVar3 = puVar11[1];
                  uVar4 = puVar11[2];
                  *puVar12 = *puVar11;
                  puVar12[1] = uVar3;
                  puVar12[2] = uVar4;
                  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                  *puVar11 = *puVar9;
                  puVar11[1] = uVar3;
                  puVar11[2] = uVar4;
                }
              }
            }
            else {
              iVar2 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar11);
              puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
              if (iVar2 == 0) {
                uVar3 = puVar12[1];
                uVar4 = puVar12[2];
                *puVar9 = *puVar12;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                uVar3 = puVar11[1];
                uVar4 = puVar11[2];
                *puVar12 = *puVar11;
                puVar12[1] = uVar3;
                puVar12[2] = uVar4;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar11 = *puVar9;
                puVar11[1] = uVar3;
                puVar11[2] = uVar4;
                iVar2 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r7 + 0x10),puVar11);
                if (iVar2 != 0) {
                  uVar3 = puVar11[1];
                  uVar4 = puVar11[2];
                  *puVar9 = *puVar11;
                  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                  puVar16 = *(undefined4 **)(unaff_r7 + 0x10);
                  uVar3 = puVar16[1];
                  uVar4 = puVar16[2];
                  *puVar11 = *puVar16;
                  puVar11[1] = uVar3;
                  puVar11[2] = uVar4;
                  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                  *puVar16 = *puVar9;
                  puVar16[1] = uVar3;
                  puVar16[2] = uVar4;
                }
              }
              else {
                uVar3 = puVar12[1];
                uVar4 = puVar12[2];
                *puVar9 = *puVar12;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                puVar16 = *(undefined4 **)(unaff_r7 + 0x10);
                uVar3 = puVar16[1];
                uVar4 = puVar16[2];
                *puVar12 = *puVar16;
                puVar12[1] = uVar3;
                puVar12[2] = uVar4;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar16 = *puVar9;
                puVar16[1] = uVar3;
                puVar16[2] = uVar4;
              }
            }
            puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
            iVar8 = *(int *)(unaff_r7 + 0x1c);
            iVar2 = *(int *)(unaff_r7 + 8) + -0xc + (int)puVar12;
            *(int *)(unaff_r7 + 0xc) = iVar2;
            puVar16 = (undefined4 *)(iVar8 + -0x18);
            iVar2 = (*(code *)*unaff_r8)(iVar2,puVar14);
            if (iVar2 == 0) {
              iVar2 = (*(code *)*unaff_r8)(puVar16);
              if (iVar2 != 0) {
                puVar7 = *(undefined4 **)(unaff_r7 + 0xc);
                uVar3 = puVar7[1];
                uVar4 = puVar7[2];
                *puVar9 = *puVar7;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                uVar3 = *(undefined4 *)(iVar8 + -0x14);
                uVar4 = *(undefined4 *)(iVar8 + -0x10);
                *puVar7 = *puVar16;
                puVar7[1] = uVar3;
                puVar7[2] = uVar4;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar16 = *puVar9;
                *(undefined4 *)(iVar8 + -0x14) = uVar3;
                *(undefined4 *)(iVar8 + -0x10) = uVar4;
                iVar2 = (*(code *)*unaff_r8)(puVar7,puVar14);
                if (iVar2 != 0) {
                  uVar3 = puVar12[4];
                  uVar4 = puVar12[5];
                  *puVar9 = *puVar14;
                  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                  uVar3 = puVar7[1];
                  uVar4 = puVar7[2];
                  *puVar14 = *puVar7;
                  puVar12[4] = uVar3;
                  puVar12[5] = uVar4;
                  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                  *puVar7 = *puVar9;
                  puVar7[1] = uVar3;
                  puVar7[2] = uVar4;
                }
              }
            }
            else {
              iVar2 = (*(code *)*unaff_r8)(puVar16,*(undefined4 *)(unaff_r7 + 0xc));
              if (iVar2 == 0) {
                uVar3 = puVar12[4];
                uVar4 = puVar12[5];
                *puVar9 = *puVar14;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                puVar7 = *(undefined4 **)(unaff_r7 + 0xc);
                uVar3 = puVar7[1];
                uVar4 = puVar7[2];
                *puVar14 = *puVar7;
                puVar12[4] = uVar3;
                puVar12[5] = uVar4;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar7 = *puVar9;
                puVar7[1] = uVar3;
                puVar7[2] = uVar4;
                iVar2 = (*(code *)*unaff_r8)(puVar16,puVar7);
                if (iVar2 != 0) {
                  puVar7 = *(undefined4 **)(unaff_r7 + 0xc);
                  uVar3 = puVar7[1];
                  uVar4 = puVar7[2];
                  *puVar9 = *puVar7;
                  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                  uVar3 = *(undefined4 *)(iVar8 + -0x14);
                  uVar4 = *(undefined4 *)(iVar8 + -0x10);
                  *puVar7 = *puVar16;
                  puVar7[1] = uVar3;
                  puVar7[2] = uVar4;
                  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                  *puVar16 = *puVar9;
                  *(undefined4 *)(iVar8 + -0x14) = uVar3;
                  *(undefined4 *)(iVar8 + -0x10) = uVar4;
                }
              }
              else {
                uVar3 = puVar12[4];
                uVar4 = puVar12[5];
                *puVar9 = *puVar14;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                uVar3 = *(undefined4 *)(iVar8 + -0x14);
                uVar4 = *(undefined4 *)(iVar8 + -0x10);
                *puVar14 = *puVar16;
                puVar12[4] = uVar3;
                puVar12[5] = uVar4;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar16 = *puVar9;
                *(undefined4 *)(iVar8 + -0x14) = uVar3;
                *(undefined4 *)(iVar8 + -0x10) = uVar4;
              }
            }
            iVar2 = *(int *)(unaff_r7 + 8);
            pcVar5 = (code *)*unaff_r8;
            *(undefined4 **)(unaff_r7 + 8) = puVar12 + 6;
            puVar16 = (undefined4 *)(iVar2 + 0xc + (int)puVar12);
            *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x1c) + -0x24;
            iVar2 = (*pcVar5)(puVar16,puVar12 + 6);
            uVar3 = *(undefined4 *)(unaff_r7 + 4);
            if (iVar2 == 0) {
              iVar2 = (*(code *)*unaff_r8)(uVar3);
              if (iVar2 != 0) {
                uVar3 = puVar16[1];
                uVar4 = puVar16[2];
                *puVar9 = *puVar16;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                puVar7 = *(undefined4 **)(unaff_r7 + 4);
                uVar3 = puVar7[1];
                uVar4 = puVar7[2];
                *puVar16 = *puVar7;
                puVar16[1] = uVar3;
                puVar16[2] = uVar4;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar7 = *puVar9;
                puVar7[1] = uVar3;
                puVar7[2] = uVar4;
                iVar2 = (*(code *)*unaff_r8)(puVar16,*(undefined4 *)(unaff_r7 + 8));
                if (iVar2 != 0) {
                  puVar7 = *(undefined4 **)(unaff_r7 + 8);
                  uVar3 = puVar7[1];
                  uVar4 = puVar7[2];
                  *puVar9 = *puVar7;
                  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                  uVar3 = puVar16[1];
                  uVar4 = puVar16[2];
                  *puVar7 = *puVar16;
                  puVar7[1] = uVar3;
                  puVar7[2] = uVar4;
                  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                  *puVar16 = *puVar9;
                  puVar16[1] = uVar3;
                  puVar16[2] = uVar4;
                }
              }
            }
            else {
              pcVar5 = (code *)*unaff_r8;
              *(undefined4 *)(unaff_r7 + 4) = uVar3;
              iVar2 = (*pcVar5)(uVar3,puVar16);
              puVar17 = *(undefined4 **)(unaff_r7 + 4);
              puVar7 = *(undefined4 **)(unaff_r7 + 8);
              if (iVar2 == 0) {
                uVar3 = puVar7[1];
                uVar4 = puVar7[2];
                *puVar9 = *puVar7;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                uVar3 = puVar16[1];
                uVar4 = puVar16[2];
                *puVar7 = *puVar16;
                puVar7[1] = uVar3;
                puVar7[2] = uVar4;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar16 = *puVar9;
                puVar16[1] = uVar3;
                puVar16[2] = uVar4;
                pcVar5 = (code *)*unaff_r8;
                *(undefined4 **)(unaff_r7 + 8) = puVar17;
                iVar2 = (*pcVar5)(puVar17,puVar16);
                puVar7 = *(undefined4 **)(unaff_r7 + 8);
                if (iVar2 != 0) {
                  uVar3 = puVar16[1];
                  uVar4 = puVar16[2];
                  *puVar9 = *puVar16;
                  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                  uVar3 = puVar7[1];
                  uVar4 = puVar7[2];
                  *puVar16 = *puVar7;
                  puVar16[1] = uVar3;
                  puVar16[2] = uVar4;
                  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                  *puVar7 = *puVar9;
                  puVar7[1] = uVar3;
                  puVar7[2] = uVar4;
                }
              }
              else {
                uVar3 = puVar7[1];
                uVar4 = puVar7[2];
                *puVar9 = *puVar7;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                uVar3 = puVar17[1];
                uVar4 = puVar17[2];
                *puVar7 = *puVar17;
                puVar7[1] = uVar3;
                puVar7[2] = uVar4;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar17 = *puVar9;
                puVar17[1] = uVar3;
                puVar17[2] = uVar4;
              }
            }
            iVar2 = (*(code *)*unaff_r8)(puVar11,*(undefined4 *)(unaff_r7 + 0xc));
            if (iVar2 == 0) {
              iVar2 = (*(code *)*unaff_r8)(puVar16);
              if (iVar2 != 0) {
                uVar3 = puVar11[1];
                uVar4 = puVar11[2];
                *puVar9 = *puVar11;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                uVar3 = puVar16[1];
                uVar4 = puVar16[2];
                *puVar11 = *puVar16;
                puVar11[1] = uVar3;
                puVar11[2] = uVar4;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar16 = *puVar9;
                puVar16[1] = uVar3;
                puVar16[2] = uVar4;
                puVar16 = *(undefined4 **)(unaff_r7 + 0xc);
                iVar2 = (*(code *)*unaff_r8)(puVar11,puVar16);
                if (iVar2 != 0) {
                  uVar3 = puVar16[1];
                  uVar4 = puVar16[2];
                  *puVar9 = *puVar16;
                  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                  uVar3 = puVar11[1];
                  uVar4 = puVar11[2];
                  *puVar16 = *puVar11;
                  puVar16[1] = uVar3;
                  puVar16[2] = uVar4;
                  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                  *puVar11 = *puVar9;
                  puVar11[1] = uVar3;
                  puVar11[2] = uVar4;
                }
              }
            }
            else {
              iVar2 = (*(code *)*unaff_r8)(puVar16,puVar11);
              puVar7 = *(undefined4 **)(unaff_r7 + 0xc);
              if (iVar2 == 0) {
                uVar3 = puVar7[1];
                uVar4 = puVar7[2];
                *puVar9 = *puVar7;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                uVar3 = puVar11[1];
                uVar4 = puVar11[2];
                *puVar7 = *puVar11;
                puVar7[1] = uVar3;
                puVar7[2] = uVar4;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar11 = *puVar9;
                puVar11[1] = uVar3;
                puVar11[2] = uVar4;
                iVar2 = (*(code *)*unaff_r8)(puVar16,puVar11);
                if (iVar2 != 0) {
                  uVar3 = puVar11[1];
                  uVar4 = puVar11[2];
                  *puVar9 = *puVar11;
                  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                  uVar3 = puVar16[1];
                  uVar4 = puVar16[2];
                  *puVar11 = *puVar16;
                  puVar11[1] = uVar3;
                  puVar11[2] = uVar4;
                  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                  uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                  *puVar16 = *puVar9;
                  puVar16[1] = uVar3;
                  puVar16[2] = uVar4;
                }
              }
              else {
                uVar3 = puVar7[1];
                uVar4 = puVar7[2];
                *puVar9 = *puVar7;
                *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                uVar3 = puVar16[1];
                uVar4 = puVar16[2];
                *puVar7 = *puVar16;
                puVar7[1] = uVar3;
                puVar7[2] = uVar4;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                *puVar16 = *puVar9;
                puVar16[1] = uVar3;
                puVar16[2] = uVar4;
              }
            }
            uVar3 = puVar12[1];
            uVar4 = puVar12[2];
            *puVar9 = *puVar12;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            uVar3 = puVar11[1];
            uVar4 = puVar11[2];
            *puVar12 = *puVar11;
            puVar12[1] = uVar3;
            puVar12[2] = uVar4;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar11 = *puVar9;
            puVar11[1] = uVar3;
            puVar11[2] = uVar4;
          }
          pcVar5 = (code *)*unaff_r8;
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            iVar2 = (*pcVar5)(puVar12 + -3,puVar12);
            if (iVar2 == 0) {
              puVar14 = (undefined4 *)(unaff_r7 + 0x20);
              uVar3 = puVar12[1];
              uVar4 = puVar12[2];
              pcVar5 = (code *)*unaff_r8;
              *puVar14 = *puVar12;
              *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
              *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
              iVar2 = (*pcVar5)(puVar14,*(undefined4 *)(unaff_r7 + 0x10));
              puVar11 = puVar12;
              if (iVar2 == 0) {
                do {
                  puVar9 = puVar11;
                  puVar11 = puVar9 + 3;
                  if (*(undefined4 **)(unaff_r7 + 0x1c) <= puVar11) goto LAB_0c3ab218;
                  iVar2 = (*(code *)*unaff_r8)(puVar14,puVar11);
                } while (iVar2 == 0);
LAB_0c3ab36e:
                puVar16 = *(undefined4 **)(unaff_r7 + 0x1c);
                do {
                  puVar16 = puVar16 + -3;
                  iVar2 = (*(code *)*unaff_r8)(puVar14,puVar16);
                } while (iVar2 != 0);
                if (puVar11 < puVar16) {
                  *(undefined4 **)(unaff_r7 + 0x18) = puVar12;
                  do {
                    uVar3 = puVar11[1];
                    uVar4 = puVar11[2];
                    *(undefined4 *)(unaff_r7 + 0x2c) = *puVar11;
                    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
                    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                    uVar3 = puVar16[1];
                    uVar4 = puVar16[2];
                    *puVar11 = *puVar16;
                    puVar11[1] = uVar3;
                    puVar11[2] = uVar4;
                    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
                    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
                    *puVar16 = *(undefined4 *)(unaff_r7 + 0x2c);
                    puVar16[1] = uVar3;
                    puVar16[2] = uVar4;
                    do {
                      puVar9 = puVar11;
                      puVar11 = puVar9 + 3;
                      iVar2 = (*(code *)*unaff_r8)(puVar14,puVar11);
                    } while (iVar2 == 0);
                    do {
                      puVar16 = puVar16 + -3;
                      iVar2 = (*(code *)*unaff_r8)(puVar14,puVar16);
                    } while (iVar2 != 0);
                  } while (puVar11 < puVar16);
                  puVar12 = *(undefined4 **)(unaff_r7 + 0x18);
                }
              }
              else {
                do {
                  puVar9 = puVar11;
                  puVar11 = puVar9 + 3;
                  iVar2 = (*(code *)*unaff_r8)(puVar14,puVar11);
                } while (iVar2 == 0);
                if (puVar11 < *(undefined4 **)(unaff_r7 + 0x1c)) goto LAB_0c3ab36e;
              }
LAB_0c3ab218:
              if (puVar9 != puVar12) {
                uVar3 = puVar11[-2];
                uVar4 = puVar11[-1];
                *puVar12 = puVar11[-3];
                puVar12[1] = uVar3;
                puVar12[2] = uVar4;
              }
              *(undefined4 *)(unaff_r7 + 0x18) = 0;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
              uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
              puVar11[-3] = *puVar14;
              puVar11[-2] = uVar3;
              puVar11[-1] = uVar4;
              puVar12 = puVar11;
              goto LAB_0c3aa520;
            }
            pcVar5 = (code *)*unaff_r8;
          }
          uVar3 = puVar12[1];
          uVar4 = puVar12[2];
          unaff_r10 = (undefined4 *)(unaff_r7 + 0x20);
          *unaff_r10 = *puVar12;
          *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
          puVar9 = puVar12;
          while( true ) {
            *(undefined4 **)(unaff_r7 + 0xc) = puVar9;
            unaff_r5 = puVar9 + 3;
            iVar2 = (*pcVar5)(unaff_r5,unaff_r10);
            if (iVar2 == 0) break;
            pcVar5 = (code *)*unaff_r8;
            puVar9 = unaff_r5;
          }
          unaff_r4 = *(undefined4 **)(unaff_r7 + 0x1c);
          unaff_r11 = unaff_r5;
          if (*(undefined4 **)(unaff_r7 + 0xc) == puVar12) {
            do {
              if (unaff_r4 <= unaff_r5) goto LAB_0c3ab198;
              unaff_r4 = unaff_r4 + -3;
              iVar2 = (*(code *)*unaff_r8)(unaff_r4,unaff_r10);
            } while (iVar2 == 0);
          }
          else {
            do {
              unaff_r4 = unaff_r4 + -3;
              iVar2 = (*(code *)*unaff_r8)(unaff_r4,unaff_r10);
            } while (iVar2 == 0);
          }
          if (unaff_r4 <= unaff_r5) {
LAB_0c3ab198:
            puVar11 = puVar12;
            if (*(undefined4 **)(unaff_r7 + 0xc) != puVar12) goto code_r0x0c3ab1a2;
            goto LAB_0c3ab15a;
          }
          unaff_r9 = (undefined4 *)(unaff_r7 + 0x2c);
          *(undefined4 **)(unaff_r7 + 4) = puVar12;
          *(undefined4 **)(unaff_r7 + 8) = unaff_r4;
          goto LAB_0c3ab110;
        }
        uVar3 = puVar12[1];
        uVar4 = puVar12[2];
        *(undefined4 *)(unaff_r7 + 0x2c) = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        uVar3 = puVar14[1];
        uVar4 = puVar14[2];
        *puVar12 = *puVar14;
        puVar12[1] = uVar3;
        puVar12[2] = uVar4;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar14 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar14[1] = uVar3;
        puVar14[2] = uVar4;
        return;
      }
LAB_0c3ab110:
      uVar3 = unaff_r5[1];
      uVar4 = unaff_r5[2];
      *unaff_r9 = *unaff_r5;
      unaff_r9[1] = uVar3;
      unaff_r9[2] = uVar4;
      uVar3 = unaff_r4[1];
      uVar4 = unaff_r4[2];
      *unaff_r5 = *unaff_r4;
      unaff_r5[1] = uVar3;
      unaff_r5[2] = uVar4;
      uVar3 = unaff_r9[1];
      uVar4 = unaff_r9[2];
      *unaff_r4 = *unaff_r9;
      unaff_r4[1] = uVar3;
      unaff_r4[2] = uVar4;
      do {
        *(undefined4 **)(unaff_r7 + 0xc) = unaff_r5;
        unaff_r5 = unaff_r5 + 3;
        iVar2 = (*(code *)*unaff_r8)(unaff_r5,unaff_r10);
      } while (iVar2 != 0);
    }
    unaff_r4 = unaff_r4 + -3;
  } while( true );
LAB_0c3aaafa:
  iVar2 = (*(code *)*unaff_r8)(puVar11,puVar11 + -3);
  if (iVar2 != 0) {
    uVar3 = puVar11[1];
    uVar4 = puVar11[2];
    *puVar14 = *puVar11;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    puVar9 = puVar11 + -3;
    do {
      puVar16 = puVar9;
      puVar16[3] = *puVar16;
      puVar16[4] = puVar16[1];
      puVar16[5] = puVar16[2];
      if (puVar16 == puVar12) break;
      iVar2 = (*(code *)*unaff_r8)(puVar14,puVar16 + -3);
      puVar9 = puVar16 + -3;
    } while (iVar2 != 0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar16 = *puVar14;
    puVar16[1] = uVar3;
    puVar16[2] = uVar4;
  }
  puVar11 = puVar11 + 3;
  if (puVar11 == *(undefined4 **)(unaff_r7 + 0x1c)) {
LAB_0c3aa574:
    return;
  }
  goto LAB_0c3aaafa;
LAB_0c3aabce:
  for (; iVar8 = iVar2 >> 2,
      *(int *)(unaff_r7 + 0x10) + iVar8 * 0x55555555 < 0 !=
      SBORROW4(*(int *)(unaff_r7 + 0x10),iVar8 * -0x55555555); iVar2 = iVar2 + -0xc) {
  }
  iVar13 = iVar8 * 0x55555556 + 1;
  puVar11 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar13 * 0xc);
  iVar8 = iVar8 * 0x55555556 + 2;
  if (iVar8 < *(int *)(unaff_r7 + 0x14)) {
    iVar1 = (*(code *)*unaff_r8)(puVar11,puVar11 + 3);
    puVar12 = puVar11 + 3;
    if (iVar1 == 0) goto LAB_0c3ab042;
  }
  else {
LAB_0c3ab042:
    iVar8 = iVar13;
    puVar12 = puVar11;
  }
  puVar11 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar2);
  iVar13 = (*(code *)*unaff_r8)(puVar12,puVar11);
  if (iVar13 == 0) {
    uVar3 = *puVar11;
    uVar4 = puVar11[1];
    uVar6 = puVar11[2];
    *(int *)(unaff_r7 + 0xc) = iVar2;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
    do {
      puVar14 = puVar12;
      uVar3 = puVar14[1];
      uVar4 = puVar14[2];
      iVar1 = iVar8 * 2 + 1;
      puVar9 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar1 * 0xc);
      iVar2 = *(int *)(unaff_r7 + 0x10);
      *puVar11 = *puVar14;
      puVar11[1] = uVar3;
      puVar11[2] = uVar4;
      iVar13 = iVar8 * 2 + 2;
      if (iVar2 < iVar8) break;
      if ((*(int *)(unaff_r7 + 0x14) <= iVar13) ||
         (iVar2 = (*(code *)*unaff_r8)(puVar9,puVar9 + 3), iVar8 = iVar13, puVar12 = puVar9 + 3,
         iVar2 == 0)) {
        iVar8 = iVar1;
        puVar12 = puVar9;
      }
      iVar2 = (*(code *)*unaff_r8)(puVar12,unaff_r7 + 0x2c);
      puVar11 = puVar14;
    } while (iVar2 == 0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar14 = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar14[1] = uVar3;
    puVar14[2] = uVar4;
    iVar2 = *(int *)(unaff_r7 + 0xc);
  }
  iVar2 = iVar2 + -0xc;
  if (iVar2 == -0xc) {
    puVar11 = *(undefined4 **)(unaff_r7 + 0x1c);
    puVar12 = *(undefined4 **)(unaff_r7 + 0x18);
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x20;
    iVar2 = *(int *)(unaff_r7 + 0x14);
    do {
      iVar8 = 0;
      uVar3 = *puVar12;
      uVar4 = puVar12[1];
      uVar6 = puVar12[2];
      *(int *)(unaff_r7 + 0x18) = (int)uVar10 >> 1;
      puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
      *puVar14 = uVar3;
      puVar14[1] = uVar4;
      puVar14[2] = uVar6;
      puVar14 = puVar12;
      do {
        iVar13 = iVar8 + 1;
        iVar1 = iVar8 * 2;
        iVar8 = iVar1 + 2;
        puVar16 = puVar14 + iVar13 * 3;
        puVar9 = puVar16 + 3;
        if (iVar8 < iVar2) {
          *(int *)(unaff_r7 + 0x10) = iVar1;
          pcVar5 = (code *)*unaff_r8;
          *(undefined4 **)(unaff_r7 + 0x14) = puVar16;
          iVar13 = (*pcVar5)(puVar16,puVar9);
          iVar1 = *(int *)(unaff_r7 + 0x10);
          puVar16 = *(undefined4 **)(unaff_r7 + 0x14);
          if (iVar13 == 0) goto LAB_0c3ab1da;
        }
        else {
LAB_0c3ab1da:
          iVar8 = iVar1 + 1;
          puVar9 = puVar16;
        }
        uVar3 = puVar9[1];
        uVar4 = puVar9[2];
        iVar13 = *(int *)(unaff_r7 + 0x18);
        *puVar14 = *puVar9;
        puVar14[1] = uVar3;
        puVar14[2] = uVar4;
        puVar14 = puVar9;
      } while (iVar8 <= iVar13);
      puVar14 = puVar11 + -3;
      if (puVar9 == puVar14) {
        puVar9 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar9[1];
        uVar4 = puVar9[2];
        *puVar14 = *puVar9;
        puVar11[-2] = uVar3;
        puVar11[-1] = uVar4;
      }
      else {
        uVar3 = puVar11[-2];
        uVar4 = puVar11[-1];
        *puVar9 = *puVar14;
        puVar9[1] = uVar3;
        puVar9[2] = uVar4;
        iVar8 = (int)puVar9 + (0xc - (int)puVar12);
        puVar16 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar3 = puVar16[1];
        uVar4 = puVar16[2];
        *puVar14 = *puVar16;
        puVar11[-2] = uVar3;
        puVar11[-1] = uVar4;
        if (0xc < iVar8) {
          uVar15 = (iVar8 >> 2) * -0x55555555 - 2;
          iVar8 = (int)uVar15 >> 1;
          pcVar5 = (code *)*unaff_r8;
          *(int *)(unaff_r7 + 0x18) = iVar8;
          iVar13 = (*pcVar5)(puVar12 + (uVar15 & 0xfffffffe) + iVar8,puVar9);
          if (iVar13 != 0) {
            uVar3 = puVar9[1];
            uVar4 = puVar9[2];
            iVar13 = *(int *)(unaff_r7 + 0x18);
            puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
            *puVar16 = *puVar9;
            *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
            puVar11 = puVar12 + (uVar15 & 0xfffffffe) + iVar8;
            do {
              puVar7 = puVar11;
              uVar3 = puVar7[1];
              uVar4 = puVar7[2];
              iVar8 = iVar13 + -1;
              *puVar9 = *puVar7;
              puVar9[1] = uVar3;
              puVar9[2] = uVar4;
              if (iVar13 == 0) break;
              iVar13 = iVar8 / 2;
              pcVar5 = (code *)*unaff_r8;
              *(undefined4 **)(unaff_r7 + 0x18) =
                   puVar12 + (iVar8 - (iVar8 >> 0x1f) & 0xfffffffeU) + iVar13;
              iVar8 = (*pcVar5)(puVar12 + (iVar8 - (iVar8 >> 0x1f) & 0xfffffffeU) + iVar13,puVar16);
              puVar9 = puVar7;
              puVar11 = *(undefined4 **)(unaff_r7 + 0x18);
            } while (iVar8 != 0);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
            *puVar7 = *puVar16;
            puVar7[1] = uVar3;
            puVar7[2] = uVar4;
          }
        }
      }
      if (iVar2 + -1 == 1) {
        return;
      }
      uVar10 = iVar2 - 3;
      puVar11 = puVar14;
      iVar2 = iVar2 + -1;
    } while( true );
  }
  goto LAB_0c3aabce;
code_r0x0c3ab1a2:
  iVar2 = *(int *)(unaff_r7 + 0xc) - (int)puVar12 >> 2;
  uVar3 = puVar9[1];
  uVar4 = puVar9[2];
  *puVar12 = *puVar9;
  puVar12[1] = uVar3;
  puVar12[2] = uVar4;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
  *puVar9 = *unaff_r10;
  puVar9[1] = uVar3;
  puVar9[2] = uVar4;
  if ((uint)(iVar2 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab1ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0c3ab1ce + (uint)*(ushort *)(&UNK_0c3ab1ce + iVar2 * 0x55555556) * 2))();
    return;
  }
  iVar2 = (*(code *)*unaff_r8)(puVar14,puVar12);
  puVar9 = puVar12 + 6;
  if (iVar2 == 0) {
    iVar2 = (*(code *)*unaff_r8)(puVar9);
    if (iVar2 != 0) {
      puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
      uVar3 = puVar12[4];
      uVar4 = puVar12[5];
      *puVar16 = *puVar14;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *puVar14 = *puVar9;
      puVar12[4] = puVar12[7];
      puVar12[5] = puVar12[8];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar9 = *puVar16;
      puVar12[7] = uVar3;
      puVar12[8] = uVar4;
      iVar2 = (*(code *)*unaff_r8)(puVar14,puVar12);
      if (iVar2 != 0) {
        uVar3 = puVar12[1];
        uVar4 = puVar12[2];
        *puVar16 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *puVar12 = *puVar14;
        puVar12[1] = puVar12[4];
        puVar12[2] = puVar12[5];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar14 = *puVar16;
        puVar12[4] = uVar3;
        puVar12[5] = uVar4;
      }
    }
  }
  else {
    iVar2 = (*(code *)*unaff_r8)(puVar9,puVar14);
    puVar16 = (undefined4 *)(unaff_r7 + 0x2c);
    if (iVar2 == 0) {
      uVar3 = puVar12[1];
      uVar4 = puVar12[2];
      *puVar16 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *puVar12 = *puVar14;
      puVar12[1] = puVar12[4];
      puVar12[2] = puVar12[5];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar14 = *puVar16;
      puVar12[4] = uVar3;
      puVar12[5] = uVar4;
      iVar2 = (*(code *)*unaff_r8)(puVar9,puVar14);
      if (iVar2 != 0) {
        uVar3 = puVar12[4];
        uVar4 = puVar12[5];
        *puVar16 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *puVar14 = *puVar9;
        puVar12[4] = puVar12[7];
        puVar12[5] = puVar12[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar9 = *puVar16;
        puVar12[7] = uVar3;
        puVar12[8] = uVar4;
      }
    }
    else {
      uVar3 = puVar12[1];
      uVar4 = puVar12[2];
      *puVar16 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *puVar12 = *puVar9;
      puVar12[1] = puVar12[7];
      puVar12[2] = puVar12[8];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar9 = *puVar16;
      puVar12[7] = uVar3;
      puVar12[8] = uVar4;
    }
  }
  puVar14 = puVar12 + 9;
  if (*(undefined4 **)(unaff_r7 + 0xc) != puVar14) {
    iVar2 = 0;
    do {
      iVar8 = (*(code *)*unaff_r8)(puVar14,puVar14 + -3);
      if (iVar8 != 0) {
        uVar3 = puVar14[1];
        uVar4 = puVar14[2];
        *(undefined4 *)(unaff_r7 + 0x2c) = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *(int *)(unaff_r7 + 8) = iVar2;
        puVar9 = puVar14 + -3;
        puVar16 = puVar14;
        do {
          puVar7 = puVar9;
          uVar3 = puVar7[1];
          uVar4 = puVar7[2];
          *puVar16 = *puVar7;
          puVar16[1] = uVar3;
          puVar16[2] = uVar4;
          if (puVar7 == puVar12) break;
          iVar2 = (*(code *)*unaff_r8)(unaff_r7 + 0x2c,puVar7 + -3);
          puVar9 = puVar7 + -3;
          puVar16 = puVar7;
        } while (iVar2 != 0);
        iVar2 = *(int *)(unaff_r7 + 8) + 1;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar7[1] = uVar3;
        puVar7[2] = uVar4;
        if (iVar2 == 8) {
          *(uint *)(unaff_r7 + 8) = (uint)(*(undefined4 **)(unaff_r7 + 0xc) == puVar14 + 3);
          iVar2 = *(int *)(unaff_r7 + 0x1c) - (int)unaff_r5 >> 2;
          if ((uint)(iVar2 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3abd6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(&UNK_0c3abd70 + iVar2 * -0x55555554))();
            return;
          }
          goto LAB_0c3aba66;
        }
      }
      puVar14 = puVar14 + 3;
    } while (*(undefined4 **)(unaff_r7 + 0xc) != puVar14);
  }
LAB_0c3ab314:
  iVar2 = *(int *)(unaff_r7 + 0x1c) - (int)unaff_r5 >> 2;
  if ((uint)(iVar2 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab32a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&UNK_0c3ab330 + iVar2 * -0x55555554))();
    return;
  }
  *(undefined4 *)(unaff_r7 + 8) = 1;
  puVar11 = puVar12;
LAB_0c3aba66:
  puVar12 = unaff_r5 + 3;
  iVar2 = (*(code *)*unaff_r8)(puVar12,unaff_r5);
  puVar14 = unaff_r5 + 6;
  if (iVar2 == 0) {
    iVar2 = (*(code *)*unaff_r8)(puVar14);
    if (iVar2 != 0) {
      puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
      uVar3 = unaff_r5[4];
      uVar4 = unaff_r5[5];
      *puVar9 = *puVar12;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *puVar12 = *puVar14;
      unaff_r5[4] = unaff_r5[7];
      unaff_r5[5] = unaff_r5[8];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar14 = *puVar9;
      unaff_r5[7] = uVar3;
      unaff_r5[8] = uVar4;
      iVar2 = (*(code *)*unaff_r8)(puVar12,unaff_r5);
      if (iVar2 != 0) {
        uVar3 = unaff_r5[1];
        uVar4 = unaff_r5[2];
        *puVar9 = *unaff_r5;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *unaff_r5 = *puVar12;
        unaff_r5[1] = unaff_r5[4];
        unaff_r5[2] = unaff_r5[5];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar12 = *puVar9;
        unaff_r5[4] = uVar3;
        unaff_r5[5] = uVar4;
      }
    }
  }
  else {
    iVar2 = (*(code *)*unaff_r8)(puVar14,puVar12);
    puVar9 = (undefined4 *)(unaff_r7 + 0x2c);
    if (iVar2 == 0) {
      uVar3 = unaff_r5[1];
      uVar4 = unaff_r5[2];
      *puVar9 = *unaff_r5;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *unaff_r5 = *puVar12;
      unaff_r5[1] = unaff_r5[4];
      unaff_r5[2] = unaff_r5[5];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar12 = *puVar9;
      unaff_r5[4] = uVar3;
      unaff_r5[5] = uVar4;
      iVar2 = (*(code *)*unaff_r8)(puVar14,puVar12);
      if (iVar2 != 0) {
        uVar3 = unaff_r5[4];
        uVar4 = unaff_r5[5];
        *puVar9 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        *puVar12 = *puVar14;
        unaff_r5[4] = unaff_r5[7];
        unaff_r5[5] = unaff_r5[8];
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar14 = *puVar9;
        unaff_r5[7] = uVar3;
        unaff_r5[8] = uVar4;
      }
    }
    else {
      uVar3 = unaff_r5[1];
      uVar4 = unaff_r5[2];
      *puVar9 = *unaff_r5;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *unaff_r5 = *puVar14;
      unaff_r5[1] = unaff_r5[7];
      unaff_r5[2] = unaff_r5[8];
      uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar14 = *puVar9;
      unaff_r5[7] = uVar3;
      unaff_r5[8] = uVar4;
    }
  }
  puVar12 = unaff_r5 + 9;
  if (puVar12 != *(undefined4 **)(unaff_r7 + 0x1c)) {
    *(undefined4 **)(unaff_r7 + 0x10) = puVar11;
    iVar2 = 0;
    do {
      iVar8 = (*(code *)*unaff_r8)(puVar12,puVar12 + -3);
      if (iVar8 != 0) {
        uVar3 = puVar12[1];
        uVar4 = puVar12[2];
        *(undefined4 *)(unaff_r7 + 0x2c) = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
        puVar11 = puVar12 + -3;
        puVar14 = puVar12;
        do {
          puVar9 = puVar11;
          uVar3 = puVar9[1];
          uVar4 = puVar9[2];
          *puVar14 = *puVar9;
          puVar14[1] = uVar3;
          puVar14[2] = uVar4;
          if (unaff_r5 == puVar9) break;
          iVar8 = (*(code *)*unaff_r8)(unaff_r7 + 0x2c,puVar9 + -3);
          puVar11 = puVar9 + -3;
          puVar14 = puVar9;
        } while (iVar8 != 0);
        iVar2 = iVar2 + 1;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
        *puVar9 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar9[1] = uVar3;
        puVar9[2] = uVar4;
        if (iVar2 == 8) {
          puVar11 = *(undefined4 **)(unaff_r7 + 0x10);
          if (*(undefined4 **)(unaff_r7 + 0x1c) == puVar12 + 3) goto LAB_0c3ab8aa;
          puVar12 = unaff_r5;
          if (*(int *)(unaff_r7 + 8) != 0) goto LAB_0c3aa520;
          goto LAB_0c3ab168;
        }
      }
      puVar12 = puVar12 + 3;
    } while (puVar12 != *(undefined4 **)(unaff_r7 + 0x1c));
    puVar11 = *(undefined4 **)(unaff_r7 + 0x10);
  }
LAB_0c3ab8aa:
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
  puVar12 = puVar11;
  if (*(int *)(unaff_r7 + 8) != 0) {
    return;
  }
  goto LAB_0c3aa520;
}


