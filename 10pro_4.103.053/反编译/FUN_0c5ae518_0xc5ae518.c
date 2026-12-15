// FUN_0c5ae518 @ 0xc5ae518  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c5ae518(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *pcVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  int iVar23;
  undefined4 *puVar24;
  bool bVar25;
  undefined4 *puStack_5c;
  int iStack_54;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_54 = param_4;
  puStack_4c = param_2;
LAB_0c5ae52e:
  do {
    puVar19 = param_1;
    iVar8 = (int)puStack_4c - (int)puVar19;
    iVar1 = iVar8 >> 4;
    switch(iVar1) {
    case 0:
    case 1:
      goto FUN_0c5ae57e;
    case 2:
      puVar22 = puStack_4c + -4;
      iVar1 = (*(code *)*param_3)(puVar22,puVar19);
      if (iVar1 == 0) {
        return;
      }
      uVar4 = *puVar19;
      uVar5 = puVar19[1];
      uVar6 = puVar19[2];
      uVar11 = puVar19[3];
      uVar9 = puStack_4c[-3];
      uVar7 = puStack_4c[-2];
      uVar12 = puStack_4c[-1];
      *puVar19 = *puVar22;
      puVar19[1] = uVar9;
      puVar19[2] = uVar7;
      puVar19[3] = uVar12;
      *puVar22 = uVar4;
      puStack_4c[-3] = uVar5;
      puStack_4c[-2] = uVar6;
      puStack_4c[-1] = uVar11;
      return;
    case 3:
      puVar22 = puVar19 + 4;
      puVar15 = puStack_4c + -4;
      iVar1 = (*(code *)*param_3)(puVar22,puVar19);
      if (iVar1 != 0) {
        iVar1 = (*(code *)*param_3)(puVar15,puVar22);
        if (iVar1 != 0) {
          uVar4 = *puVar19;
          uVar5 = puVar19[1];
          uVar6 = puVar19[2];
          uVar11 = puVar19[3];
          uVar9 = puStack_4c[-3];
          uVar7 = puStack_4c[-2];
          uVar12 = puStack_4c[-1];
          *puVar19 = *puVar15;
          puVar19[1] = uVar9;
          puVar19[2] = uVar7;
          puVar19[3] = uVar12;
          *puVar15 = uVar4;
          puStack_4c[-3] = uVar5;
          puStack_4c[-2] = uVar6;
          puStack_4c[-1] = uVar11;
          return;
        }
        uStack_38 = *puVar19;
        uStack_34 = puVar19[1];
        uStack_30 = puVar19[2];
        uStack_2c = puVar19[3];
        *puVar19 = *puVar22;
        puVar19[1] = puVar19[5];
        puVar19[2] = puVar19[6];
        puVar19[3] = puVar19[7];
        *puVar22 = uStack_38;
        puVar19[5] = uStack_34;
        puVar19[6] = uStack_30;
        puVar19[7] = uStack_2c;
        iVar1 = (*(code *)*param_3)(puVar15,puVar22);
        if (iVar1 == 0) {
          return;
        }
        uVar4 = *puVar22;
        uVar5 = puVar19[5];
        uVar6 = puVar19[6];
        uVar11 = puVar19[7];
        uVar9 = puStack_4c[-3];
        uVar7 = puStack_4c[-2];
        uVar12 = puStack_4c[-1];
        *puVar22 = *puVar15;
        puVar19[5] = uVar9;
        puVar19[6] = uVar7;
        puVar19[7] = uVar12;
        *puVar15 = uVar4;
        puStack_4c[-3] = uVar5;
        puStack_4c[-2] = uVar6;
        puStack_4c[-1] = uVar11;
        return;
      }
      iVar1 = (*(code *)*param_3)(puVar15);
      if (iVar1 == 0) {
        return;
      }
      uStack_38 = *puVar22;
      uStack_34 = puVar19[5];
      uStack_30 = puVar19[6];
      uStack_2c = puVar19[7];
      uVar4 = puStack_4c[-3];
      uVar5 = puStack_4c[-2];
      uVar9 = puStack_4c[-1];
      *puVar22 = *puVar15;
      puVar19[5] = uVar4;
      puVar19[6] = uVar5;
      puVar19[7] = uVar9;
      *puVar15 = uStack_38;
      puStack_4c[-3] = uStack_34;
      puStack_4c[-2] = uStack_30;
      puStack_4c[-1] = uStack_2c;
      iVar1 = (*(code *)*param_3)(puVar22,puVar19);
      if (iVar1 == 0) {
        return;
      }
      uVar4 = *puVar19;
      uVar5 = puVar19[1];
      uVar9 = puVar19[2];
      uVar6 = puVar19[3];
      *puVar19 = *puVar22;
      puVar19[1] = puVar19[5];
      puVar19[2] = puVar19[6];
      puVar19[3] = puVar19[7];
      *puVar22 = uVar4;
      puVar19[5] = uVar5;
      puVar19[6] = uVar9;
      puVar19[7] = uVar6;
      return;
    case 4:
      puVar15 = puVar19 + 4;
      puVar17 = puStack_4c + -4;
      iVar1 = (*(code *)*param_3)(puVar15,puVar19);
      puVar22 = puVar19 + 8;
      if (iVar1 == 0) {
        iVar1 = (*(code *)*param_3)(puVar22);
        if (iVar1 != 0) {
          uStack_38 = *puVar15;
          uStack_34 = puVar19[5];
          uStack_30 = puVar19[6];
          uStack_2c = puVar19[7];
          *puVar15 = *puVar22;
          puVar19[5] = puVar19[9];
          puVar19[6] = puVar19[10];
          puVar19[7] = puVar19[0xb];
          *puVar22 = uStack_38;
          puVar19[9] = uStack_34;
          puVar19[10] = uStack_30;
          puVar19[0xb] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar15,puVar19);
          if (iVar1 != 0) {
            uStack_38 = *puVar19;
            uStack_34 = puVar19[1];
            uStack_30 = puVar19[2];
            uStack_2c = puVar19[3];
            *puVar19 = *puVar15;
            puVar19[1] = puVar19[5];
            puVar19[2] = puVar19[6];
            puVar19[3] = puVar19[7];
            *puVar15 = uStack_38;
            puVar19[5] = uStack_34;
            puVar19[6] = uStack_30;
            puVar19[7] = uStack_2c;
          }
        }
      }
      else {
        iVar1 = (*(code *)*param_3)(puVar22,puVar15);
        if (iVar1 == 0) {
          uStack_38 = *puVar19;
          uStack_34 = puVar19[1];
          uStack_30 = puVar19[2];
          uStack_2c = puVar19[3];
          *puVar19 = *puVar15;
          puVar19[1] = puVar19[5];
          puVar19[2] = puVar19[6];
          puVar19[3] = puVar19[7];
          *puVar15 = uStack_38;
          puVar19[5] = uStack_34;
          puVar19[6] = uStack_30;
          puVar19[7] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar22,puVar15);
          if (iVar1 != 0) {
            uStack_38 = *puVar15;
            uStack_34 = puVar19[5];
            uStack_30 = puVar19[6];
            uStack_2c = puVar19[7];
            *puVar15 = *puVar22;
            puVar19[5] = puVar19[9];
            puVar19[6] = puVar19[10];
            puVar19[7] = puVar19[0xb];
            *puVar22 = uStack_38;
            puVar19[9] = uStack_34;
            puVar19[10] = uStack_30;
            puVar19[0xb] = uStack_2c;
          }
        }
        else {
          uStack_38 = *puVar19;
          uStack_34 = puVar19[1];
          uStack_30 = puVar19[2];
          uStack_2c = puVar19[3];
          *puVar19 = *puVar22;
          puVar19[1] = puVar19[9];
          puVar19[2] = puVar19[10];
          puVar19[3] = puVar19[0xb];
          *puVar22 = uStack_38;
          puVar19[9] = uStack_34;
          puVar19[10] = uStack_30;
          puVar19[0xb] = uStack_2c;
        }
      }
      iVar1 = (*(code *)*param_3)(puVar17,puVar22);
      if (iVar1 == 0) {
        return;
      }
      uStack_38 = *puVar22;
      uStack_34 = puVar19[9];
      uStack_30 = puVar19[10];
      uStack_2c = puVar19[0xb];
      uVar4 = puStack_4c[-3];
      uVar5 = puStack_4c[-2];
      uVar9 = puStack_4c[-1];
      *puVar22 = *puVar17;
      puVar19[9] = uVar4;
      puVar19[10] = uVar5;
      puVar19[0xb] = uVar9;
      *puVar17 = uStack_38;
      puStack_4c[-3] = uStack_34;
      puStack_4c[-2] = uStack_30;
      puStack_4c[-1] = uStack_2c;
      iVar1 = (*(code *)*param_3)(puVar22,puVar15);
      if (iVar1 == 0) {
        return;
      }
      uStack_38 = *puVar15;
      uStack_34 = puVar19[5];
      uStack_30 = puVar19[6];
      uStack_2c = puVar19[7];
      *puVar15 = *puVar22;
      puVar19[5] = puVar19[9];
      puVar19[6] = puVar19[10];
      puVar19[7] = puVar19[0xb];
      *puVar22 = uStack_38;
      puVar19[9] = uStack_34;
      puVar19[10] = uStack_30;
      puVar19[0xb] = uStack_2c;
      iVar1 = (*(code *)*param_3)(puVar15,puVar19);
      if (iVar1 == 0) {
        return;
      }
      uVar4 = *puVar19;
      uVar5 = puVar19[1];
      uVar9 = puVar19[2];
      uVar6 = puVar19[3];
      *puVar19 = *puVar15;
      puVar19[1] = puVar19[5];
      puVar19[2] = puVar19[6];
      puVar19[3] = puVar19[7];
      *puVar15 = uVar4;
      puVar19[5] = uVar5;
      puVar19[6] = uVar9;
      puVar19[7] = uVar6;
      return;
    case 5:
      puVar15 = puVar19 + 4;
      puVar21 = puStack_4c + -4;
      iVar1 = (*(code *)*param_3)(puVar15,puVar19);
      puVar22 = puVar19 + 8;
      puVar17 = puVar19 + 0xc;
      if (iVar1 == 0) {
        iVar1 = (*(code *)*param_3)(puVar22);
        if (iVar1 != 0) {
          uStack_38 = *puVar15;
          uStack_34 = puVar19[5];
          uStack_30 = puVar19[6];
          uStack_2c = puVar19[7];
          *puVar15 = *puVar22;
          puVar19[5] = puVar19[9];
          puVar19[6] = puVar19[10];
          puVar19[7] = puVar19[0xb];
          *puVar22 = uStack_38;
          puVar19[9] = uStack_34;
          puVar19[10] = uStack_30;
          puVar19[0xb] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar15,puVar19);
          if (iVar1 != 0) {
            uStack_38 = *puVar19;
            uStack_34 = puVar19[1];
            uStack_30 = puVar19[2];
            uStack_2c = puVar19[3];
            *puVar19 = *puVar15;
            puVar19[1] = puVar19[5];
            puVar19[2] = puVar19[6];
            puVar19[3] = puVar19[7];
            *puVar15 = uStack_38;
            puVar19[5] = uStack_34;
            puVar19[6] = uStack_30;
            puVar19[7] = uStack_2c;
          }
        }
      }
      else {
        iVar1 = (*(code *)*param_3)(puVar22,puVar15);
        if (iVar1 == 0) {
          uStack_38 = *puVar19;
          uStack_34 = puVar19[1];
          uStack_30 = puVar19[2];
          uStack_2c = puVar19[3];
          *puVar19 = *puVar15;
          puVar19[1] = puVar19[5];
          puVar19[2] = puVar19[6];
          puVar19[3] = puVar19[7];
          *puVar15 = uStack_38;
          puVar19[5] = uStack_34;
          puVar19[6] = uStack_30;
          puVar19[7] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar22,puVar15);
          if (iVar1 != 0) {
            uStack_38 = *puVar15;
            uStack_34 = puVar19[5];
            uStack_30 = puVar19[6];
            uStack_2c = puVar19[7];
            *puVar15 = *puVar22;
            puVar19[5] = puVar19[9];
            puVar19[6] = puVar19[10];
            puVar19[7] = puVar19[0xb];
            *puVar22 = uStack_38;
            puVar19[9] = uStack_34;
            puVar19[10] = uStack_30;
            puVar19[0xb] = uStack_2c;
          }
        }
        else {
          uStack_38 = *puVar19;
          uStack_34 = puVar19[1];
          uStack_30 = puVar19[2];
          uStack_2c = puVar19[3];
          *puVar19 = *puVar22;
          puVar19[1] = puVar19[9];
          puVar19[2] = puVar19[10];
          puVar19[3] = puVar19[0xb];
          *puVar22 = uStack_38;
          puVar19[9] = uStack_34;
          puVar19[10] = uStack_30;
          puVar19[0xb] = uStack_2c;
        }
      }
      iVar1 = (*(code *)*param_3)(puVar17,puVar22);
      if (iVar1 != 0) {
        uStack_38 = *puVar22;
        uStack_34 = puVar19[9];
        uStack_30 = puVar19[10];
        uStack_2c = puVar19[0xb];
        *puVar22 = *puVar17;
        puVar19[9] = puVar19[0xd];
        puVar19[10] = puVar19[0xe];
        puVar19[0xb] = puVar19[0xf];
        *puVar17 = uStack_38;
        puVar19[0xd] = uStack_34;
        puVar19[0xe] = uStack_30;
        puVar19[0xf] = uStack_2c;
        iVar1 = (*(code *)*param_3)(puVar22,puVar15);
        if (iVar1 != 0) {
          uStack_38 = *puVar15;
          uStack_34 = puVar19[5];
          uStack_30 = puVar19[6];
          uStack_2c = puVar19[7];
          *puVar15 = *puVar22;
          puVar19[5] = puVar19[9];
          puVar19[6] = puVar19[10];
          puVar19[7] = puVar19[0xb];
          *puVar22 = uStack_38;
          puVar19[9] = uStack_34;
          puVar19[10] = uStack_30;
          puVar19[0xb] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar15,puVar19);
          if (iVar1 != 0) {
            uStack_38 = *puVar19;
            uStack_34 = puVar19[1];
            uStack_30 = puVar19[2];
            uStack_2c = puVar19[3];
            *puVar19 = *puVar15;
            puVar19[1] = puVar19[5];
            puVar19[2] = puVar19[6];
            puVar19[3] = puVar19[7];
            *puVar15 = uStack_38;
            puVar19[5] = uStack_34;
            puVar19[6] = uStack_30;
            puVar19[7] = uStack_2c;
          }
        }
      }
      iVar1 = (*(code *)*param_3)(puVar21,puVar17);
      if (iVar1 != 0) {
        uStack_38 = *puVar17;
        uStack_34 = puVar19[0xd];
        uStack_30 = puVar19[0xe];
        uStack_2c = puVar19[0xf];
        uVar4 = puStack_4c[-3];
        uVar5 = puStack_4c[-2];
        uVar9 = puStack_4c[-1];
        *puVar17 = *puVar21;
        puVar19[0xd] = uVar4;
        puVar19[0xe] = uVar5;
        puVar19[0xf] = uVar9;
        *puVar21 = uStack_38;
        puStack_4c[-3] = uStack_34;
        puStack_4c[-2] = uStack_30;
        puStack_4c[-1] = uStack_2c;
        iVar1 = (*(code *)*param_3)(puVar17,puVar22);
        if (iVar1 != 0) {
          uStack_38 = *puVar22;
          uStack_34 = puVar19[9];
          uStack_30 = puVar19[10];
          uStack_2c = puVar19[0xb];
          *puVar22 = *puVar17;
          puVar19[9] = puVar19[0xd];
          puVar19[10] = puVar19[0xe];
          puVar19[0xb] = puVar19[0xf];
          *puVar17 = uStack_38;
          puVar19[0xd] = uStack_34;
          puVar19[0xe] = uStack_30;
          puVar19[0xf] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar22,puVar15);
          if (iVar1 != 0) {
            uStack_38 = *puVar15;
            uStack_34 = puVar19[5];
            uStack_30 = puVar19[6];
            uStack_2c = puVar19[7];
            *puVar15 = *puVar22;
            puVar19[5] = puVar19[9];
            puVar19[6] = puVar19[10];
            puVar19[7] = puVar19[0xb];
            *puVar22 = uStack_38;
            puVar19[9] = uStack_34;
            puVar19[10] = uStack_30;
            puVar19[0xb] = uStack_2c;
            iVar1 = (*(code *)*param_3)(puVar15,puVar19);
            if (iVar1 != 0) {
              uVar4 = *puVar19;
              uVar5 = puVar19[1];
              uVar9 = puVar19[2];
              uVar6 = puVar19[3];
              *puVar19 = *puVar15;
              puVar19[1] = puVar19[5];
              puVar19[2] = puVar19[6];
              puVar19[3] = puVar19[7];
              *puVar15 = uVar4;
              puVar19[5] = uVar5;
              puVar19[6] = uVar9;
              puVar19[7] = uVar6;
            }
          }
        }
      }
      goto FUN_0c5ae57e;
    }
    if (iVar8 < 0x171) {
      if (param_5 == '\0') {
        if (puVar19 == puStack_4c) {
          return;
        }
        puVar22 = puVar19 + 4;
        if (puVar22 == puStack_4c) {
          return;
        }
        do {
          iVar1 = (*(code *)*param_3)(puVar22,puVar19);
          if (iVar1 != 0) {
            uStack_38 = puVar19[4];
            uStack_34 = puVar19[5];
            uStack_30 = puVar19[6];
            uStack_2c = puVar19[7];
            puVar15 = puVar19;
            do {
              puVar17 = puVar15;
              puVar17[4] = *puVar17;
              puVar17[5] = puVar17[1];
              puVar17[6] = puVar17[2];
              puVar17[7] = puVar17[3];
              iVar1 = (*(code *)*param_3)(&uStack_38,puVar17 + -4);
              puVar15 = puVar17 + -4;
            } while (iVar1 != 0);
            *puVar17 = uStack_38;
            puVar17[1] = uStack_34;
            puVar17[2] = uStack_30;
            puVar17[3] = uStack_2c;
          }
          puVar19 = puVar19 + 4;
          puVar22 = puVar22 + 4;
        } while (puVar22 != puStack_4c);
        return;
      }
      if (puVar19 == puStack_4c) {
        return;
      }
      puVar22 = puVar19 + 4;
      if (puVar22 == puStack_4c) {
        return;
      }
      do {
        iVar1 = (*(code *)*param_3)(puVar22,puVar22 + -4);
        if (iVar1 != 0) {
          uStack_38 = *puVar22;
          uStack_34 = puVar22[1];
          uStack_30 = puVar22[2];
          uStack_2c = puVar22[3];
          puVar15 = puVar22 + -4;
          do {
            puVar17 = puVar15;
            puVar17[4] = *puVar17;
            puVar17[5] = puVar17[1];
            puVar17[6] = puVar17[2];
            puVar17[7] = puVar17[3];
            if (puVar17 == puVar19) break;
            iVar1 = (*(code *)*param_3)(&uStack_38,puVar17 + -4);
            puVar15 = puVar17 + -4;
          } while (iVar1 != 0);
          *puVar17 = uStack_38;
          puVar17[1] = uStack_34;
          puVar17[2] = uStack_30;
          puVar17[3] = uStack_2c;
        }
        puVar22 = puVar22 + 4;
        if (puVar22 == puStack_4c) {
          return;
        }
      } while( true );
    }
    if (iStack_54 == 0) {
      if (puVar19 == puStack_4c) {
        return;
      }
      iVar14 = iVar1 + -2;
      iVar8 = iVar14 >> 1;
      iVar10 = iVar8 << 4;
      break;
    }
    iVar1 = iVar8 >> 5;
    iStack_54 = iStack_54 + -1;
    puVar15 = puVar19 + iVar1 * 4;
    puVar22 = puStack_4c + -4;
    puVar17 = puVar19 + 4;
    if (iVar8 < 0x801) {
      iVar1 = (*(code *)*param_3)(puVar19,puVar15);
      if (iVar1 == 0) {
        iVar1 = (*(code *)*param_3)(puVar22);
        if (iVar1 != 0) {
          uStack_38 = *puVar19;
          uStack_34 = puVar19[1];
          uStack_30 = puVar19[2];
          uStack_2c = puVar19[3];
          uVar4 = puStack_4c[-3];
          uVar5 = puStack_4c[-2];
          uVar9 = puStack_4c[-1];
          *puVar19 = *puVar22;
          puVar19[1] = uVar4;
          puVar19[2] = uVar5;
          puVar19[3] = uVar9;
          *puVar22 = uStack_38;
          puStack_4c[-3] = uStack_34;
          puStack_4c[-2] = uStack_30;
          puStack_4c[-1] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar19,puVar15);
          if (iVar1 != 0) {
            uStack_38 = *puVar15;
            uStack_34 = puVar15[1];
            uStack_30 = puVar15[2];
            uStack_2c = puVar15[3];
            uVar4 = puVar19[1];
            uVar5 = puVar19[2];
            uVar9 = puVar19[3];
            *puVar15 = *puVar19;
            puVar15[1] = uVar4;
            puVar15[2] = uVar5;
            puVar15[3] = uVar9;
            *puVar19 = uStack_38;
            puVar19[1] = uStack_34;
            puVar19[2] = uStack_30;
            puVar19[3] = uStack_2c;
          }
        }
      }
      else {
        iVar1 = (*(code *)*param_3)(puVar22,puVar19);
        if (iVar1 == 0) {
          uStack_38 = *puVar15;
          uStack_34 = puVar15[1];
          uStack_30 = puVar15[2];
          uStack_2c = puVar15[3];
          uVar4 = puVar19[1];
          uVar5 = puVar19[2];
          uVar9 = puVar19[3];
          *puVar15 = *puVar19;
          puVar15[1] = uVar4;
          puVar15[2] = uVar5;
          puVar15[3] = uVar9;
          *puVar19 = uStack_38;
          puVar19[1] = uStack_34;
          puVar19[2] = uStack_30;
          puVar19[3] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar22,puVar19);
          if (iVar1 != 0) {
            uStack_38 = *puVar19;
            uStack_34 = puVar19[1];
            uStack_30 = puVar19[2];
            uStack_2c = puVar19[3];
            puVar15 = puVar22;
            goto LAB_0c5aeaa8;
          }
        }
        else {
          uStack_38 = *puVar15;
          uStack_34 = puVar15[1];
          uStack_30 = puVar15[2];
          uStack_2c = puVar15[3];
          uVar4 = puStack_4c[-3];
          uVar5 = puStack_4c[-2];
          uVar9 = puStack_4c[-1];
          *puVar15 = *puVar22;
          puVar15[1] = uVar4;
          puVar15[2] = uVar5;
          puVar15[3] = uVar9;
          *puVar22 = uStack_38;
          puStack_4c[-3] = uStack_34;
          puStack_4c[-2] = uStack_30;
          puStack_4c[-1] = uStack_2c;
        }
      }
    }
    else {
      iVar8 = (*(code *)*param_3)(puVar15,puVar19);
      if (iVar8 == 0) {
        iVar8 = (*(code *)*param_3)(puVar22,puVar15);
        if (iVar8 != 0) {
          uStack_38 = *puVar15;
          uStack_34 = puVar15[1];
          uStack_30 = puVar15[2];
          uStack_2c = puVar15[3];
          uVar4 = puStack_4c[-3];
          uVar5 = puStack_4c[-2];
          uVar9 = puStack_4c[-1];
          *puVar15 = *puVar22;
          puVar15[1] = uVar4;
          puVar15[2] = uVar5;
          puVar15[3] = uVar9;
          *puVar22 = uStack_38;
          puStack_4c[-3] = uStack_34;
          puStack_4c[-2] = uStack_30;
          puStack_4c[-1] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar15,puVar19);
          if (iVar8 != 0) {
            uStack_38 = *puVar19;
            uStack_34 = puVar19[1];
            uStack_30 = puVar19[2];
            uStack_2c = puVar19[3];
            uVar4 = puVar15[1];
            uVar5 = puVar15[2];
            uVar9 = puVar15[3];
            *puVar19 = *puVar15;
            puVar19[1] = uVar4;
            puVar19[2] = uVar5;
            puVar19[3] = uVar9;
            *puVar15 = uStack_38;
            puVar15[1] = uStack_34;
            puVar15[2] = uStack_30;
            puVar15[3] = uStack_2c;
          }
        }
      }
      else {
        iVar8 = (*(code *)*param_3)(puVar22,puVar15);
        if (iVar8 == 0) {
          uStack_38 = *puVar19;
          uStack_34 = puVar19[1];
          uStack_30 = puVar19[2];
          uStack_2c = puVar19[3];
          uVar4 = puVar15[1];
          uVar5 = puVar15[2];
          uVar9 = puVar15[3];
          *puVar19 = *puVar15;
          puVar19[1] = uVar4;
          puVar19[2] = uVar5;
          puVar19[3] = uVar9;
          *puVar15 = uStack_38;
          puVar15[1] = uStack_34;
          puVar15[2] = uStack_30;
          puVar15[3] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar22,puVar15);
          if (iVar8 != 0) {
            uStack_38 = *puVar15;
            uStack_34 = puVar15[1];
            uStack_30 = puVar15[2];
            uStack_2c = puVar15[3];
            uVar4 = puStack_4c[-3];
            uVar5 = puStack_4c[-2];
            uVar9 = puStack_4c[-1];
            *puVar15 = *puVar22;
            puVar15[1] = uVar4;
            puVar15[2] = uVar5;
            puVar15[3] = uVar9;
            *puVar22 = uStack_38;
            puStack_4c[-3] = uStack_34;
            puStack_4c[-2] = uStack_30;
            puStack_4c[-1] = uStack_2c;
          }
        }
        else {
          uStack_38 = *puVar19;
          uStack_34 = puVar19[1];
          uStack_30 = puVar19[2];
          uStack_2c = puVar19[3];
          uVar4 = puStack_4c[-3];
          uVar5 = puStack_4c[-2];
          uVar9 = puStack_4c[-1];
          *puVar19 = *puVar22;
          puVar19[1] = uVar4;
          puVar19[2] = uVar5;
          puVar19[3] = uVar9;
          *puVar22 = uStack_38;
          puStack_4c[-3] = uStack_34;
          puStack_4c[-2] = uStack_30;
          puStack_4c[-1] = uStack_2c;
        }
      }
      puVar16 = puVar19 + iVar1 * 4 + -4;
      puVar21 = puStack_4c + -8;
      iVar8 = (*(code *)*param_3)(puVar16,puVar17);
      if (iVar8 == 0) {
        iVar8 = (*(code *)*param_3)(puVar21);
        if (iVar8 != 0) {
          uStack_38 = *puVar16;
          uStack_34 = puVar16[1];
          uStack_30 = puVar16[2];
          uStack_2c = puVar16[3];
          uVar4 = puStack_4c[-7];
          uVar5 = puStack_4c[-6];
          uVar9 = puStack_4c[-5];
          *puVar16 = *puVar21;
          puVar16[1] = uVar4;
          puVar16[2] = uVar5;
          puVar16[3] = uVar9;
          *puVar21 = uStack_38;
          puStack_4c[-7] = uStack_34;
          puStack_4c[-6] = uStack_30;
          puStack_4c[-5] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar16,puVar17);
          if (iVar8 != 0) {
            uStack_38 = *puVar17;
            uStack_34 = puVar19[5];
            uStack_30 = puVar19[6];
            uStack_2c = puVar19[7];
            uVar4 = puVar16[1];
            uVar5 = puVar16[2];
            uVar9 = puVar16[3];
            *puVar17 = *puVar16;
            puVar19[5] = uVar4;
            puVar19[6] = uVar5;
            puVar19[7] = uVar9;
            *puVar16 = uStack_38;
            puVar16[1] = uStack_34;
            puVar16[2] = uStack_30;
            puVar16[3] = uStack_2c;
          }
        }
      }
      else {
        iVar8 = (*(code *)*param_3)(puVar21,puVar16);
        if (iVar8 == 0) {
          uStack_38 = *puVar17;
          uStack_34 = puVar19[5];
          uStack_30 = puVar19[6];
          uStack_2c = puVar19[7];
          uVar4 = puVar16[1];
          uVar5 = puVar16[2];
          uVar9 = puVar16[3];
          *puVar17 = *puVar16;
          puVar19[5] = uVar4;
          puVar19[6] = uVar5;
          puVar19[7] = uVar9;
          *puVar16 = uStack_38;
          puVar16[1] = uStack_34;
          puVar16[2] = uStack_30;
          puVar16[3] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar21,puVar16);
          if (iVar8 != 0) {
            uStack_38 = *puVar16;
            uStack_34 = puVar16[1];
            uStack_30 = puVar16[2];
            uStack_2c = puVar16[3];
            uVar4 = puStack_4c[-7];
            uVar5 = puStack_4c[-6];
            uVar9 = puStack_4c[-5];
            *puVar16 = *puVar21;
            puVar16[1] = uVar4;
            puVar16[2] = uVar5;
            puVar16[3] = uVar9;
            *puVar21 = uStack_38;
            puStack_4c[-7] = uStack_34;
            puStack_4c[-6] = uStack_30;
            puStack_4c[-5] = uStack_2c;
          }
        }
        else {
          uStack_38 = *puVar17;
          uStack_34 = puVar19[5];
          uStack_30 = puVar19[6];
          uStack_2c = puVar19[7];
          uVar4 = puStack_4c[-7];
          uVar5 = puStack_4c[-6];
          uVar9 = puStack_4c[-5];
          *puVar17 = *puVar21;
          puVar19[5] = uVar4;
          puVar19[6] = uVar5;
          puVar19[7] = uVar9;
          *puVar21 = uStack_38;
          puStack_4c[-7] = uStack_34;
          puStack_4c[-6] = uStack_30;
          puStack_4c[-5] = uStack_2c;
        }
      }
      puVar24 = puVar19 + iVar1 * 4 + 4;
      puVar21 = puVar19 + 8;
      puVar18 = puStack_4c + -0xc;
      iVar1 = (*(code *)*param_3)(puVar24,puVar21);
      if (iVar1 == 0) {
        iVar1 = (*(code *)*param_3)(puVar18);
        if (iVar1 != 0) {
          uStack_38 = *puVar24;
          uStack_34 = puVar24[1];
          uStack_30 = puVar24[2];
          uStack_2c = puVar24[3];
          uVar4 = puStack_4c[-0xb];
          uVar5 = puStack_4c[-10];
          uVar9 = puStack_4c[-9];
          *puVar24 = *puVar18;
          puVar24[1] = uVar4;
          puVar24[2] = uVar5;
          puVar24[3] = uVar9;
          *puVar18 = uStack_38;
          puStack_4c[-0xb] = uStack_34;
          puStack_4c[-10] = uStack_30;
          puStack_4c[-9] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar24,puVar21);
          if (iVar1 != 0) {
            uStack_38 = *puVar21;
            uStack_34 = puVar19[9];
            uStack_30 = puVar19[10];
            uStack_2c = puVar19[0xb];
            uVar4 = puVar24[1];
            uVar5 = puVar24[2];
            uVar9 = puVar24[3];
            *puVar21 = *puVar24;
            puVar19[9] = uVar4;
            puVar19[10] = uVar5;
            puVar19[0xb] = uVar9;
            *puVar24 = uStack_38;
            puVar24[1] = uStack_34;
            puVar24[2] = uStack_30;
            puVar24[3] = uStack_2c;
          }
        }
      }
      else {
        iVar1 = (*(code *)*param_3)(puVar18,puVar24);
        if (iVar1 == 0) {
          uStack_38 = *puVar21;
          uStack_34 = puVar19[9];
          uStack_30 = puVar19[10];
          uStack_2c = puVar19[0xb];
          uVar4 = puVar24[1];
          uVar5 = puVar24[2];
          uVar9 = puVar24[3];
          *puVar21 = *puVar24;
          puVar19[9] = uVar4;
          puVar19[10] = uVar5;
          puVar19[0xb] = uVar9;
          *puVar24 = uStack_38;
          puVar24[1] = uStack_34;
          puVar24[2] = uStack_30;
          puVar24[3] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar18,puVar24);
          if (iVar1 != 0) {
            uStack_38 = *puVar24;
            uStack_34 = puVar24[1];
            uStack_30 = puVar24[2];
            uStack_2c = puVar24[3];
            uVar4 = puStack_4c[-0xb];
            uVar5 = puStack_4c[-10];
            uVar9 = puStack_4c[-9];
            *puVar24 = *puVar18;
            puVar24[1] = uVar4;
            puVar24[2] = uVar5;
            puVar24[3] = uVar9;
            *puVar18 = uStack_38;
            puStack_4c[-0xb] = uStack_34;
            puStack_4c[-10] = uStack_30;
            puStack_4c[-9] = uStack_2c;
          }
        }
        else {
          uStack_38 = *puVar21;
          uStack_34 = puVar19[9];
          uStack_30 = puVar19[10];
          uStack_2c = puVar19[0xb];
          uVar4 = puStack_4c[-0xb];
          uVar5 = puStack_4c[-10];
          uVar9 = puStack_4c[-9];
          *puVar21 = *puVar18;
          puVar19[9] = uVar4;
          puVar19[10] = uVar5;
          puVar19[0xb] = uVar9;
          *puVar18 = uStack_38;
          puStack_4c[-0xb] = uStack_34;
          puStack_4c[-10] = uStack_30;
          puStack_4c[-9] = uStack_2c;
        }
      }
      iVar1 = (*(code *)*param_3)(puVar15,puVar16);
      if (iVar1 == 0) {
        iVar1 = (*(code *)*param_3)(puVar24,puVar15);
        if (iVar1 != 0) {
          uStack_38 = *puVar15;
          uStack_34 = puVar15[1];
          uStack_30 = puVar15[2];
          uStack_2c = puVar15[3];
          uVar4 = puVar24[1];
          uVar5 = puVar24[2];
          uVar9 = puVar24[3];
          *puVar15 = *puVar24;
          puVar15[1] = uVar4;
          puVar15[2] = uVar5;
          puVar15[3] = uVar9;
          *puVar24 = uStack_38;
          puVar24[1] = uStack_34;
          puVar24[2] = uStack_30;
          puVar24[3] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar15,puVar16);
          if (iVar1 != 0) {
            uVar4 = *puVar16;
            uVar5 = puVar16[1];
            uVar6 = puVar16[2];
            uVar11 = puVar16[3];
            uVar9 = puVar15[1];
            uVar7 = puVar15[2];
            uVar12 = puVar15[3];
            *puVar16 = *puVar15;
            puVar16[1] = uVar9;
            puVar16[2] = uVar7;
            puVar16[3] = uVar12;
            *puVar15 = uVar4;
            puVar15[1] = uVar5;
            puVar15[2] = uVar6;
            puVar15[3] = uVar11;
          }
        }
      }
      else {
        iVar1 = (*(code *)*param_3)(puVar24,puVar15);
        if (iVar1 == 0) {
          uStack_38 = *puVar16;
          uStack_34 = puVar16[1];
          uStack_30 = puVar16[2];
          uStack_2c = puVar16[3];
          uVar4 = puVar15[1];
          uVar5 = puVar15[2];
          uVar9 = puVar15[3];
          *puVar16 = *puVar15;
          puVar16[1] = uVar4;
          puVar16[2] = uVar5;
          puVar16[3] = uVar9;
          *puVar15 = uStack_38;
          puVar15[1] = uStack_34;
          puVar15[2] = uStack_30;
          puVar15[3] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar24,puVar15);
          if (iVar1 != 0) {
            uVar4 = *puVar15;
            uVar5 = puVar15[1];
            uVar6 = puVar15[2];
            uVar11 = puVar15[3];
            uVar9 = puVar24[1];
            uVar7 = puVar24[2];
            uVar12 = puVar24[3];
            *puVar15 = *puVar24;
            puVar15[1] = uVar9;
            puVar15[2] = uVar7;
            puVar15[3] = uVar12;
            *puVar24 = uVar4;
            puVar24[1] = uVar5;
            puVar24[2] = uVar6;
            puVar24[3] = uVar11;
          }
        }
        else {
          uVar4 = *puVar16;
          uVar5 = puVar16[1];
          uVar6 = puVar16[2];
          uVar11 = puVar16[3];
          uVar9 = puVar24[1];
          uVar7 = puVar24[2];
          uVar12 = puVar24[3];
          *puVar16 = *puVar24;
          puVar16[1] = uVar9;
          puVar16[2] = uVar7;
          puVar16[3] = uVar12;
          *puVar24 = uVar4;
          puVar24[1] = uVar5;
          puVar24[2] = uVar6;
          puVar24[3] = uVar11;
        }
      }
      uStack_38 = *puVar19;
      uStack_34 = puVar19[1];
      uStack_30 = puVar19[2];
      uStack_2c = puVar19[3];
LAB_0c5aeaa8:
      uVar4 = puVar15[1];
      uVar5 = puVar15[2];
      uVar9 = puVar15[3];
      *puVar19 = *puVar15;
      puVar19[1] = uVar4;
      puVar19[2] = uVar5;
      puVar19[3] = uVar9;
      *puVar15 = uStack_38;
      puVar15[1] = uStack_34;
      puVar15[2] = uStack_30;
      puVar15[3] = uStack_2c;
    }
    pcVar13 = (code *)*param_3;
    if (param_5 == '\0') {
      iVar1 = (*pcVar13)(puVar19 + -4,puVar19);
      if (iVar1 == 0) {
        uStack_48 = *puVar19;
        uStack_44 = puVar19[1];
        uStack_40 = puVar19[2];
        uStack_3c = puVar19[3];
        iVar1 = (*(code *)*param_3)(&uStack_48,puVar22);
        param_1 = puVar19;
        puVar22 = puStack_4c;
        if (iVar1 == 0) {
          do {
            puVar15 = param_1;
            param_1 = puVar15 + 4;
            if (puStack_4c <= param_1) goto FUN_0c5af04e;
            iVar1 = (*(code *)*param_3)(&uStack_48,param_1);
          } while (iVar1 == 0);
LAB_0c5af192:
          do {
            puVar22 = puVar22 + -4;
            iVar1 = (*(code *)*param_3)(&uStack_48,puVar22);
          } while (iVar1 != 0);
          if (param_1 < puVar22) {
            do {
              uStack_38 = *param_1;
              uStack_34 = param_1[1];
              uStack_30 = param_1[2];
              uStack_2c = param_1[3];
              uVar4 = puVar22[1];
              uVar5 = puVar22[2];
              uVar9 = puVar22[3];
              *param_1 = *puVar22;
              param_1[1] = uVar4;
              param_1[2] = uVar5;
              param_1[3] = uVar9;
              *puVar22 = uStack_38;
              puVar22[1] = uStack_34;
              puVar22[2] = uStack_30;
              puVar22[3] = uStack_2c;
              do {
                puVar15 = param_1;
                param_1 = puVar15 + 4;
                iVar1 = (*(code *)*param_3)(&uStack_48,param_1);
              } while (iVar1 == 0);
              do {
                puVar22 = puVar22 + -4;
                iVar1 = (*(code *)*param_3)(&uStack_48,puVar22);
              } while (iVar1 != 0);
            } while (param_1 < puVar22);
          }
        }
        else {
          do {
            puVar15 = param_1;
            param_1 = puVar15 + 4;
            iVar1 = (*(code *)*param_3)(&uStack_48,param_1);
          } while (iVar1 == 0);
          if (param_1 < puStack_4c) goto LAB_0c5af192;
        }
FUN_0c5af04e:
        if (puVar15 != puVar19) {
          uVar4 = param_1[-3];
          uVar5 = param_1[-2];
          uVar9 = param_1[-1];
          *puVar19 = param_1[-4];
          puVar19[1] = uVar4;
          puVar19[2] = uVar5;
          puVar19[3] = uVar9;
        }
        param_5 = '\0';
        param_1[-4] = uStack_48;
        param_1[-3] = uStack_44;
        param_1[-2] = uStack_40;
        param_1[-1] = uStack_3c;
        goto LAB_0c5ae52e;
      }
      pcVar13 = (code *)*param_3;
    }
    uStack_48 = *puVar19;
    uStack_44 = puVar19[1];
    uStack_40 = puVar19[2];
    uStack_3c = puVar19[3];
    puStack_5c = puVar19;
    while( true ) {
      puVar15 = puStack_5c + 4;
      iVar1 = (*pcVar13)(puVar15,&uStack_48);
      if (iVar1 == 0) break;
      pcVar13 = (code *)*param_3;
      puStack_5c = puVar15;
    }
    puVar21 = puStack_4c;
    param_1 = puVar15;
    if (puStack_5c == puVar19) {
      do {
        if (puVar21 <= puVar15) goto LAB_0c5af124;
        puVar21 = puVar21 + -4;
        iVar1 = (*(code *)*param_3)(puVar21,&uStack_48);
      } while (iVar1 == 0);
    }
    else {
      do {
        puVar21 = puVar21 + -4;
        iVar1 = (*(code *)*param_3)(puVar21,&uStack_48);
      } while (iVar1 == 0);
    }
    puVar16 = puVar21;
    if (puVar15 < puVar21) {
      do {
        uStack_38 = *param_1;
        uStack_34 = param_1[1];
        uStack_30 = param_1[2];
        uStack_2c = param_1[3];
        uVar4 = puVar16[1];
        uVar5 = puVar16[2];
        uVar9 = puVar16[3];
        *param_1 = *puVar16;
        param_1[1] = uVar4;
        param_1[2] = uVar5;
        param_1[3] = uVar9;
        *puVar16 = uStack_38;
        puVar16[1] = uStack_34;
        puVar16[2] = uStack_30;
        puVar16[3] = uStack_2c;
        do {
          puStack_5c = param_1;
          param_1 = puStack_5c + 4;
          iVar1 = (*(code *)*param_3)(param_1,&uStack_48);
        } while (iVar1 != 0);
        do {
          puVar16 = puVar16 + -4;
          iVar1 = (*(code *)*param_3)(puVar16,&uStack_48);
        } while (iVar1 == 0);
      } while (param_1 < puVar16);
      if (puStack_5c == puVar19) goto LAB_0c5af0e6;
      uVar4 = puStack_5c[1];
      uVar5 = puStack_5c[2];
      uVar9 = puStack_5c[3];
      *puVar19 = *puStack_5c;
      puVar19[1] = uVar4;
      puVar19[2] = uVar5;
      puVar19[3] = uVar9;
      *puStack_5c = uStack_48;
      puStack_5c[1] = uStack_44;
      puStack_5c[2] = uStack_40;
      puStack_5c[3] = uStack_3c;
LAB_0c5af0f4:
      FUN_0c5ae518(puVar19,puStack_5c,param_3,iStack_54,param_5);
      param_5 = '\0';
    }
    else {
LAB_0c5af124:
      if (puStack_5c == puVar19) {
LAB_0c5af0e6:
        bVar25 = puVar15 < puVar21;
        param_1[-1] = uStack_3c;
        param_1[-2] = uStack_40;
        param_1[-3] = uStack_44;
        param_1[-4] = uStack_48;
        puVar15 = param_1;
        if (bVar25) goto LAB_0c5af0f4;
      }
      else {
        uVar4 = puStack_5c[1];
        uVar5 = puStack_5c[2];
        uVar9 = puStack_5c[3];
        *puVar19 = *puStack_5c;
        puVar19[1] = uVar4;
        puVar19[2] = uVar5;
        puVar19[3] = uVar9;
        *puStack_5c = uStack_48;
        puStack_5c[1] = uStack_44;
        puStack_5c[2] = uStack_40;
        puStack_5c[3] = uStack_3c;
        switch((int)puStack_5c - (int)puVar19 >> 4) {
        case 0:
        case 1:
          break;
        case 2:
          iVar1 = (*(code *)*param_3)(puStack_5c + -4,puVar19);
          if (iVar1 != 0) {
code_r0x0c5afa04:
            uStack_38 = *puVar19;
            uStack_34 = puVar19[1];
            uStack_30 = puVar19[2];
            uStack_2c = puVar19[3];
            uVar4 = puStack_5c[-3];
            uVar5 = puStack_5c[-2];
            uVar9 = puStack_5c[-1];
            *puVar19 = puStack_5c[-4];
            puVar19[1] = uVar4;
            puVar19[2] = uVar5;
            puVar19[3] = uVar9;
            puStack_5c[-4] = uStack_38;
            puStack_5c[-3] = uStack_34;
            puStack_5c[-2] = uStack_30;
            puStack_5c[-1] = uStack_2c;
          }
          break;
        case 3:
          puVar21 = puStack_5c + -4;
          iVar1 = (*(code *)*param_3)(puVar17,puVar19);
          if (iVar1 == 0) {
            iVar1 = (*(code *)*param_3)(puVar21,puVar17);
            if (iVar1 != 0) {
              puVar21 = puStack_5c + -4;
code_r0x0c5af2ec:
              uStack_38 = *puVar17;
              uStack_34 = puVar19[5];
              uStack_30 = puVar19[6];
              uStack_2c = puVar19[7];
              uVar4 = puVar21[1];
              uVar5 = puVar21[2];
              uVar9 = puVar21[3];
              *puVar17 = *puVar21;
              puVar19[5] = uVar4;
              puVar19[6] = uVar5;
              puVar19[7] = uVar9;
              *puVar21 = uStack_38;
              puVar21[1] = uStack_34;
              puVar21[2] = uStack_30;
              puVar21[3] = uStack_2c;
              iVar1 = (*(code *)*param_3)(puVar17,puVar19);
              if (iVar1 != 0) {
                uStack_38 = *puVar19;
                uStack_34 = puVar19[1];
                uStack_30 = puVar19[2];
                uStack_2c = puVar19[3];
                *puVar19 = *puVar17;
                puVar19[1] = puVar19[5];
                puVar19[2] = puVar19[6];
                puVar19[3] = puVar19[7];
                *puVar17 = uStack_38;
                puVar19[5] = uStack_34;
                puVar19[6] = uStack_30;
                puVar19[7] = uStack_2c;
              }
            }
          }
          else {
            iVar1 = (*(code *)*param_3)(puVar21,puVar17);
            if (iVar1 != 0) goto code_r0x0c5afa04;
            uStack_38 = *puVar19;
            uStack_34 = puVar19[1];
            uStack_30 = puVar19[2];
            uStack_2c = puVar19[3];
            *puVar19 = *puVar17;
            puVar19[1] = puVar19[5];
            puVar19[2] = puVar19[6];
            puVar19[3] = puVar19[7];
            *puVar17 = uStack_38;
            puVar19[5] = uStack_34;
            puVar19[6] = uStack_30;
            puVar19[7] = uStack_2c;
            iVar1 = (*(code *)*param_3)(puVar21,puVar17);
            if (iVar1 != 0) {
              uStack_38 = *puVar17;
              uStack_34 = puVar19[5];
              uStack_30 = puVar19[6];
              uStack_2c = puVar19[7];
              uVar4 = puStack_5c[-3];
              uVar5 = puStack_5c[-2];
              uVar9 = puStack_5c[-1];
              *puVar17 = puStack_5c[-4];
              puVar19[5] = uVar4;
              puVar19[6] = uVar5;
              puVar19[7] = uVar9;
              puStack_5c[-4] = uStack_38;
              puStack_5c[-3] = uStack_34;
              puStack_5c[-2] = uStack_30;
              puStack_5c[-1] = uStack_2c;
            }
          }
          break;
        case 4:
          iVar1 = (*(code *)*param_3)(puVar17,puVar19);
          puVar21 = puVar19 + 8;
          if (iVar1 == 0) {
            iVar1 = (*(code *)*param_3)(puVar21);
            if (iVar1 != 0) {
              uStack_38 = *puVar17;
              uStack_34 = puVar19[5];
              uStack_30 = puVar19[6];
              uStack_2c = puVar19[7];
              *puVar17 = *puVar21;
              puVar19[5] = puVar19[9];
              puVar19[6] = puVar19[10];
              puVar19[7] = puVar19[0xb];
              *puVar21 = uStack_38;
              puVar19[9] = uStack_34;
              puVar19[10] = uStack_30;
              puVar19[0xb] = uStack_2c;
              iVar1 = (*(code *)*param_3)(puVar17,puVar19);
              if (iVar1 != 0) {
                uStack_38 = *puVar19;
                uStack_34 = puVar19[1];
                uStack_30 = puVar19[2];
                uStack_2c = puVar19[3];
                *puVar19 = *puVar17;
                puVar19[1] = puVar19[5];
                puVar19[2] = puVar19[6];
                puVar19[3] = puVar19[7];
                *puVar17 = uStack_38;
                puVar19[5] = uStack_34;
                puVar19[6] = uStack_30;
                puVar19[7] = uStack_2c;
              }
            }
          }
          else {
            iVar1 = (*(code *)*param_3)(puVar21,puVar17);
            if (iVar1 == 0) {
              uStack_38 = *puVar19;
              uStack_34 = puVar19[1];
              uStack_30 = puVar19[2];
              uStack_2c = puVar19[3];
              *puVar19 = *puVar17;
              puVar19[1] = puVar19[5];
              puVar19[2] = puVar19[6];
              puVar19[3] = puVar19[7];
              *puVar17 = uStack_38;
              puVar19[5] = uStack_34;
              puVar19[6] = uStack_30;
              puVar19[7] = uStack_2c;
              iVar1 = (*(code *)*param_3)(puVar21,puVar17);
              if (iVar1 != 0) {
                uStack_38 = *puVar17;
                uStack_34 = puVar19[5];
                uStack_30 = puVar19[6];
                uStack_2c = puVar19[7];
                *puVar17 = *puVar21;
                puVar19[5] = puVar19[9];
                puVar19[6] = puVar19[10];
                puVar19[7] = puVar19[0xb];
                *puVar21 = uStack_38;
                puVar19[9] = uStack_34;
                puVar19[10] = uStack_30;
                puVar19[0xb] = uStack_2c;
              }
            }
            else {
              uStack_38 = *puVar19;
              uStack_34 = puVar19[1];
              uStack_30 = puVar19[2];
              uStack_2c = puVar19[3];
              *puVar19 = *puVar21;
              puVar19[1] = puVar19[9];
              puVar19[2] = puVar19[10];
              puVar19[3] = puVar19[0xb];
              *puVar21 = uStack_38;
              puVar19[9] = uStack_34;
              puVar19[10] = uStack_30;
              puVar19[0xb] = uStack_2c;
            }
          }
          iVar1 = (*(code *)*param_3)(puStack_5c + -4,puVar21);
          if (iVar1 != 0) {
            uStack_38 = *puVar21;
            uStack_34 = puVar19[9];
            uStack_30 = puVar19[10];
            uStack_2c = puVar19[0xb];
            uVar4 = puStack_5c[-3];
            uVar5 = puStack_5c[-2];
            uVar9 = puStack_5c[-1];
            *puVar21 = puStack_5c[-4];
            puVar19[9] = uVar4;
            puVar19[10] = uVar5;
            puVar19[0xb] = uVar9;
            puStack_5c[-4] = uStack_38;
            puStack_5c[-3] = uStack_34;
            puStack_5c[-2] = uStack_30;
            puStack_5c[-1] = uStack_2c;
code_r0x0c5af2e0:
            puVar21 = puVar19 + 8;
            iVar1 = (*(code *)*param_3)(puVar21,puVar17);
            if (iVar1 != 0) goto code_r0x0c5af2ec;
          }
          break;
        case 5:
          iVar1 = (*(code *)*param_3)(puVar17,puVar19);
          puVar21 = puVar19 + 8;
          puVar16 = puVar19 + 0xc;
          if (iVar1 == 0) {
            iVar1 = (*(code *)*param_3)(puVar21);
            if (iVar1 != 0) {
              uStack_38 = *puVar17;
              uStack_34 = puVar19[5];
              uStack_30 = puVar19[6];
              uStack_2c = puVar19[7];
              *puVar17 = *puVar21;
              puVar19[5] = puVar19[9];
              puVar19[6] = puVar19[10];
              puVar19[7] = puVar19[0xb];
              *puVar21 = uStack_38;
              puVar19[9] = uStack_34;
              puVar19[10] = uStack_30;
              puVar19[0xb] = uStack_2c;
              iVar1 = (*(code *)*param_3)(puVar17,puVar19);
              if (iVar1 != 0) {
                uStack_38 = *puVar19;
                uStack_34 = puVar19[1];
                uStack_30 = puVar19[2];
                uStack_2c = puVar19[3];
                *puVar19 = *puVar17;
                puVar19[1] = puVar19[5];
                puVar19[2] = puVar19[6];
                puVar19[3] = puVar19[7];
                *puVar17 = uStack_38;
                puVar19[5] = uStack_34;
                puVar19[6] = uStack_30;
                puVar19[7] = uStack_2c;
              }
            }
          }
          else {
            iVar1 = (*(code *)*param_3)(puVar21,puVar17);
            if (iVar1 == 0) {
              uStack_38 = *puVar19;
              uStack_34 = puVar19[1];
              uStack_30 = puVar19[2];
              uStack_2c = puVar19[3];
              *puVar19 = *puVar17;
              puVar19[1] = puVar19[5];
              puVar19[2] = puVar19[6];
              puVar19[3] = puVar19[7];
              *puVar17 = uStack_38;
              puVar19[5] = uStack_34;
              puVar19[6] = uStack_30;
              puVar19[7] = uStack_2c;
              iVar1 = (*(code *)*param_3)(puVar21,puVar17);
              if (iVar1 != 0) {
                uStack_38 = *puVar17;
                uStack_34 = puVar19[5];
                uStack_30 = puVar19[6];
                uStack_2c = puVar19[7];
                *puVar17 = *puVar21;
                puVar19[5] = puVar19[9];
                puVar19[6] = puVar19[10];
                puVar19[7] = puVar19[0xb];
                *puVar21 = uStack_38;
                puVar19[9] = uStack_34;
                puVar19[10] = uStack_30;
                puVar19[0xb] = uStack_2c;
              }
            }
            else {
              uStack_38 = *puVar19;
              uStack_34 = puVar19[1];
              uStack_30 = puVar19[2];
              uStack_2c = puVar19[3];
              *puVar19 = *puVar21;
              puVar19[1] = puVar19[9];
              puVar19[2] = puVar19[10];
              puVar19[3] = puVar19[0xb];
              *puVar21 = uStack_38;
              puVar19[9] = uStack_34;
              puVar19[10] = uStack_30;
              puVar19[0xb] = uStack_2c;
            }
          }
          iVar1 = (*(code *)*param_3)(puVar16,puVar21);
          if (iVar1 != 0) {
            uStack_38 = *puVar21;
            uStack_34 = puVar19[9];
            uStack_30 = puVar19[10];
            uStack_2c = puVar19[0xb];
            *puVar21 = *puVar16;
            puVar19[9] = puVar19[0xd];
            puVar19[10] = puVar19[0xe];
            puVar19[0xb] = puVar19[0xf];
            *puVar16 = uStack_38;
            puVar19[0xd] = uStack_34;
            puVar19[0xe] = uStack_30;
            puVar19[0xf] = uStack_2c;
            iVar1 = (*(code *)*param_3)(puVar21,puVar17);
            if (iVar1 != 0) {
              uStack_38 = *puVar17;
              uStack_34 = puVar19[5];
              uStack_30 = puVar19[6];
              uStack_2c = puVar19[7];
              *puVar17 = *puVar21;
              puVar19[5] = puVar19[9];
              puVar19[6] = puVar19[10];
              puVar19[7] = puVar19[0xb];
              *puVar21 = uStack_38;
              puVar19[9] = uStack_34;
              puVar19[10] = uStack_30;
              puVar19[0xb] = uStack_2c;
              iVar1 = (*(code *)*param_3)(puVar17,puVar19);
              if (iVar1 != 0) {
                uStack_38 = *puVar19;
                uStack_34 = puVar19[1];
                uStack_30 = puVar19[2];
                uStack_2c = puVar19[3];
                *puVar19 = *puVar17;
                puVar19[1] = puVar19[5];
                puVar19[2] = puVar19[6];
                puVar19[3] = puVar19[7];
                *puVar17 = uStack_38;
                puVar19[5] = uStack_34;
                puVar19[6] = uStack_30;
                puVar19[7] = uStack_2c;
              }
            }
          }
          iVar1 = (*(code *)*param_3)(puStack_5c + -4,puVar16);
          if (iVar1 != 0) {
            uStack_38 = *puVar16;
            uStack_34 = puVar19[0xd];
            uStack_30 = puVar19[0xe];
            uStack_2c = puVar19[0xf];
            uVar4 = puStack_5c[-3];
            uVar5 = puStack_5c[-2];
            uVar9 = puStack_5c[-1];
            *puVar16 = puStack_5c[-4];
            puVar19[0xd] = uVar4;
            puVar19[0xe] = uVar5;
            puVar19[0xf] = uVar9;
            puStack_5c[-4] = uStack_38;
            puStack_5c[-3] = uStack_34;
            puStack_5c[-2] = uStack_30;
            puStack_5c[-1] = uStack_2c;
            iVar1 = (*(code *)*param_3)(puVar16,puVar21);
            if (iVar1 != 0) {
              uStack_38 = *puVar21;
              uStack_34 = puVar19[9];
              uStack_30 = puVar19[10];
              uStack_2c = puVar19[0xb];
              *puVar21 = *puVar16;
              puVar19[9] = puVar19[0xd];
              puVar19[10] = puVar19[0xe];
              puVar19[0xb] = puVar19[0xf];
              *puVar16 = uStack_38;
              puVar19[0xd] = uStack_34;
              puVar19[0xe] = uStack_30;
              puVar19[0xf] = uStack_2c;
              goto code_r0x0c5af2e0;
            }
          }
          break;
        default:
          iVar1 = (*(code *)*param_3)(puVar17,puVar19);
          puVar21 = puVar19 + 8;
          if (iVar1 == 0) {
            iVar1 = (*(code *)*param_3)(puVar21);
            if (iVar1 != 0) {
              uStack_38 = *puVar17;
              uStack_34 = puVar19[5];
              uStack_30 = puVar19[6];
              uStack_2c = puVar19[7];
              *puVar17 = *puVar21;
              puVar19[5] = puVar19[9];
              puVar19[6] = puVar19[10];
              puVar19[7] = puVar19[0xb];
              *puVar21 = uStack_38;
              puVar19[9] = uStack_34;
              puVar19[10] = uStack_30;
              puVar19[0xb] = uStack_2c;
              iVar1 = (*(code *)*param_3)(puVar17,puVar19);
              if (iVar1 != 0) {
                uStack_38 = *puVar19;
                uStack_34 = puVar19[1];
                uStack_30 = puVar19[2];
                uStack_2c = puVar19[3];
                *puVar19 = *puVar17;
                puVar19[1] = puVar19[5];
                puVar19[2] = puVar19[6];
                puVar19[3] = puVar19[7];
                *puVar17 = uStack_38;
                puVar19[5] = uStack_34;
                puVar19[6] = uStack_30;
                puVar19[7] = uStack_2c;
              }
            }
          }
          else {
            iVar1 = (*(code *)*param_3)(puVar21,puVar17);
            if (iVar1 == 0) {
              uStack_38 = *puVar19;
              uStack_34 = puVar19[1];
              uStack_30 = puVar19[2];
              uStack_2c = puVar19[3];
              *puVar19 = *puVar17;
              puVar19[1] = puVar19[5];
              puVar19[2] = puVar19[6];
              puVar19[3] = puVar19[7];
              *puVar17 = uStack_38;
              puVar19[5] = uStack_34;
              puVar19[6] = uStack_30;
              puVar19[7] = uStack_2c;
              iVar1 = (*(code *)*param_3)(puVar21,puVar17);
              if (iVar1 != 0) {
                uStack_38 = *puVar17;
                uStack_34 = puVar19[5];
                uStack_30 = puVar19[6];
                uStack_2c = puVar19[7];
                *puVar17 = *puVar21;
                puVar19[5] = puVar19[9];
                puVar19[6] = puVar19[10];
                puVar19[7] = puVar19[0xb];
                *puVar21 = uStack_38;
                puVar19[9] = uStack_34;
                puVar19[10] = uStack_30;
                puVar19[0xb] = uStack_2c;
              }
            }
            else {
              uStack_38 = *puVar19;
              uStack_34 = puVar19[1];
              uStack_30 = puVar19[2];
              uStack_2c = puVar19[3];
              *puVar19 = *puVar21;
              puVar19[1] = puVar19[9];
              puVar19[2] = puVar19[10];
              puVar19[3] = puVar19[0xb];
              *puVar21 = uStack_38;
              puVar19[9] = uStack_34;
              puVar19[10] = uStack_30;
              puVar19[0xb] = uStack_2c;
            }
          }
          puVar17 = puVar19 + 0xc;
          if (puStack_5c != puVar17) {
            iVar1 = 0;
            do {
              iVar8 = (*(code *)*param_3)(puVar17,puVar17 + -4);
              if (iVar8 != 0) {
                uStack_38 = *puVar17;
                uStack_34 = puVar17[1];
                uStack_30 = puVar17[2];
                uStack_2c = puVar17[3];
                puVar21 = puVar17 + -4;
                puVar16 = puVar17;
                do {
                  puVar18 = puVar21;
                  uVar4 = puVar18[1];
                  uVar5 = puVar18[2];
                  uVar9 = puVar18[3];
                  *puVar16 = *puVar18;
                  puVar16[1] = uVar4;
                  puVar16[2] = uVar5;
                  puVar16[3] = uVar9;
                  if (puVar18 == puVar19) break;
                  iVar8 = (*(code *)*param_3)(&uStack_38,puVar18 + -4);
                  puVar21 = puVar18 + -4;
                  puVar16 = puVar18;
                } while (iVar8 != 0);
                iVar1 = iVar1 + 1;
                *puVar18 = uStack_38;
                puVar18[1] = uStack_34;
                puVar18[2] = uStack_30;
                puVar18[3] = uStack_2c;
                if (iVar1 == 8) {
                  bVar25 = puStack_5c == puVar17 + 4;
                  switch((int)puStack_4c - (int)puVar15 >> 4) {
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
              puVar17 = puVar17 + 4;
            } while (puStack_5c != puVar17);
          }
        }
      }
      switch((int)puStack_4c - (int)puVar15 >> 4) {
      case 0:
      case 1:
        goto FUN_0c5ae57e;
      case 2:
        bVar25 = true;
FUN_0c5af938:
        iVar1 = (*(code *)*param_3)(puVar22,puVar15);
        if (iVar1 != 0) {
code_r0x0c5af94c:
          uStack_38 = *puVar15;
          uStack_34 = puVar15[1];
          uStack_30 = puVar15[2];
          uStack_2c = puVar15[3];
          uVar4 = puStack_4c[-3];
          uVar5 = puStack_4c[-2];
          uVar9 = puStack_4c[-1];
          *puVar15 = *puVar22;
          puVar15[1] = uVar4;
          puVar15[2] = uVar5;
          puVar15[3] = uVar9;
          *puVar22 = uStack_38;
          puStack_4c[-3] = uStack_34;
          puStack_4c[-2] = uStack_30;
          puStack_4c[-1] = uStack_2c;
        }
        break;
      case 3:
        bVar25 = true;
FUN_0c5af668:
        puVar17 = puVar15 + 4;
        iVar1 = (*(code *)*param_3)(puVar17,puVar15);
        if (iVar1 == 0) {
          iVar1 = (*(code *)*param_3)(puVar22);
          if (iVar1 == 0) break;
          uStack_38 = *puVar17;
          uStack_34 = puVar15[5];
          uStack_30 = puVar15[6];
          uStack_2c = puVar15[7];
          uVar4 = *puVar22;
          uVar5 = puStack_4c[-3];
          uVar9 = puStack_4c[-2];
          uVar6 = puStack_4c[-1];
code_r0x0c5af590:
          *puVar17 = uVar4;
          puVar17[1] = uVar5;
          puVar17[2] = uVar9;
          puVar17[3] = uVar6;
          *puVar22 = uStack_38;
          puVar22[1] = uStack_34;
          puVar22[2] = uStack_30;
          puVar22[3] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar17,puVar15);
          if (iVar1 != 0) {
            uStack_38 = *puVar15;
            uStack_34 = puVar15[1];
            uStack_30 = puVar15[2];
            uStack_2c = puVar15[3];
            uVar4 = puVar17[1];
            uVar5 = puVar17[2];
            uVar9 = puVar17[3];
            *puVar15 = *puVar17;
            puVar15[1] = uVar4;
            puVar15[2] = uVar5;
            puVar15[3] = uVar9;
            *puVar17 = uStack_38;
            puVar17[1] = uStack_34;
            puVar17[2] = uStack_30;
            puVar17[3] = uStack_2c;
          }
        }
        else {
          iVar1 = (*(code *)*param_3)(puVar22,puVar17);
          if (iVar1 != 0) goto code_r0x0c5af94c;
          uStack_38 = *puVar15;
          uStack_34 = puVar15[1];
          uStack_30 = puVar15[2];
          uStack_2c = puVar15[3];
          *puVar15 = *puVar17;
          puVar15[1] = puVar15[5];
          puVar15[2] = puVar15[6];
          puVar15[3] = puVar15[7];
          *puVar17 = uStack_38;
          puVar15[5] = uStack_34;
          puVar15[6] = uStack_30;
          puVar15[7] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar22,puVar17);
          if (iVar1 != 0) {
            uStack_38 = *puVar17;
            uStack_34 = puVar15[5];
            uStack_30 = puVar15[6];
            uStack_2c = puVar15[7];
            uVar4 = puStack_4c[-3];
            uVar5 = puStack_4c[-2];
            uVar9 = puStack_4c[-1];
            *puVar17 = *puVar22;
            puVar15[5] = uVar4;
            puVar15[6] = uVar5;
            puVar15[7] = uVar9;
            *puVar22 = uStack_38;
            puStack_4c[-3] = uStack_34;
            puStack_4c[-2] = uStack_30;
            puStack_4c[-1] = uStack_2c;
          }
        }
        break;
      case 4:
        bVar25 = true;
FUN_0c5af628:
        puVar17 = puVar15 + 4;
        puVar16 = puVar15 + 8;
        iVar1 = (*(code *)*param_3)(puVar17,puVar15);
        if (iVar1 == 0) {
          iVar1 = (*(code *)*param_3)(puVar16);
          if (iVar1 != 0) {
            uStack_38 = *puVar17;
            uStack_34 = puVar15[5];
            uStack_30 = puVar15[6];
            uStack_2c = puVar15[7];
            *puVar17 = *puVar16;
            puVar15[5] = puVar15[9];
            puVar15[6] = puVar15[10];
            puVar15[7] = puVar15[0xb];
            *puVar16 = uStack_38;
            puVar15[9] = uStack_34;
            puVar15[10] = uStack_30;
            puVar15[0xb] = uStack_2c;
            iVar1 = (*(code *)*param_3)(puVar17,puVar15);
            if (iVar1 != 0) {
              uStack_38 = *puVar15;
              uStack_34 = puVar15[1];
              uStack_30 = puVar15[2];
              uStack_2c = puVar15[3];
              *puVar15 = *puVar17;
              puVar15[1] = puVar15[5];
              puVar15[2] = puVar15[6];
              puVar15[3] = puVar15[7];
              *puVar17 = uStack_38;
              puVar15[5] = uStack_34;
              puVar15[6] = uStack_30;
              puVar15[7] = uStack_2c;
            }
          }
        }
        else {
          iVar1 = (*(code *)*param_3)(puVar16,puVar17);
          if (iVar1 == 0) {
            uStack_38 = *puVar15;
            uStack_34 = puVar15[1];
            uStack_30 = puVar15[2];
            uStack_2c = puVar15[3];
            *puVar15 = *puVar17;
            puVar15[1] = puVar15[5];
            puVar15[2] = puVar15[6];
            puVar15[3] = puVar15[7];
            *puVar17 = uStack_38;
            puVar15[5] = uStack_34;
            puVar15[6] = uStack_30;
            puVar15[7] = uStack_2c;
            iVar1 = (*(code *)*param_3)(puVar16,puVar17);
            if (iVar1 != 0) {
              uStack_38 = *puVar17;
              uStack_34 = puVar15[5];
              uStack_30 = puVar15[6];
              uStack_2c = puVar15[7];
              *puVar17 = *puVar16;
              puVar15[5] = puVar15[9];
              puVar15[6] = puVar15[10];
              puVar15[7] = puVar15[0xb];
              *puVar16 = uStack_38;
              puVar15[9] = uStack_34;
              puVar15[10] = uStack_30;
              puVar15[0xb] = uStack_2c;
            }
          }
          else {
            uStack_38 = *puVar15;
            uStack_34 = puVar15[1];
            uStack_30 = puVar15[2];
            uStack_2c = puVar15[3];
            *puVar15 = *puVar16;
            puVar15[1] = puVar15[9];
            puVar15[2] = puVar15[10];
            puVar15[3] = puVar15[0xb];
            *puVar16 = uStack_38;
            puVar15[9] = uStack_34;
            puVar15[10] = uStack_30;
            puVar15[0xb] = uStack_2c;
          }
        }
        iVar1 = (*(code *)*param_3)(puVar22,puVar16);
        puVar21 = puVar22;
        puVar22 = puVar16;
joined_r0x0c5af556:
        if (iVar1 != 0) {
          uStack_38 = *puVar22;
          uStack_34 = puVar22[1];
          uStack_30 = puVar22[2];
          uStack_2c = puVar22[3];
          uVar4 = puVar21[1];
          uVar5 = puVar21[2];
          uVar9 = puVar21[3];
          *puVar22 = *puVar21;
          puVar22[1] = uVar4;
          puVar22[2] = uVar5;
          puVar22[3] = uVar9;
          *puVar21 = uStack_38;
          puVar21[1] = uStack_34;
          puVar21[2] = uStack_30;
          puVar21[3] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar22,puVar17);
          if (iVar1 != 0) {
            uStack_38 = *puVar17;
            uStack_34 = puVar17[1];
            uStack_30 = puVar17[2];
            uStack_2c = puVar17[3];
            uVar4 = *puVar22;
            uVar5 = puVar22[1];
            uVar9 = puVar22[2];
            uVar6 = puVar22[3];
            goto code_r0x0c5af590;
          }
        }
        break;
      case 5:
        bVar25 = true;
FUN_0c5af470:
        puVar17 = puVar15 + 4;
        puVar21 = puVar15 + 0xc;
        puVar16 = puVar15 + 8;
        iVar1 = (*(code *)*param_3)(puVar17,puVar15);
        if (iVar1 == 0) {
          iVar1 = (*(code *)*param_3)(puVar16);
          if (iVar1 != 0) {
            uStack_38 = *puVar17;
            uStack_34 = puVar15[5];
            uStack_30 = puVar15[6];
            uStack_2c = puVar15[7];
            *puVar17 = *puVar16;
            puVar15[5] = puVar15[9];
            puVar15[6] = puVar15[10];
            puVar15[7] = puVar15[0xb];
            *puVar16 = uStack_38;
            puVar15[9] = uStack_34;
            puVar15[10] = uStack_30;
            puVar15[0xb] = uStack_2c;
            iVar1 = (*(code *)*param_3)(puVar17,puVar15);
            if (iVar1 != 0) {
              uStack_38 = *puVar15;
              uStack_34 = puVar15[1];
              uStack_30 = puVar15[2];
              uStack_2c = puVar15[3];
              *puVar15 = *puVar17;
              puVar15[1] = puVar15[5];
              puVar15[2] = puVar15[6];
              puVar15[3] = puVar15[7];
              *puVar17 = uStack_38;
              puVar15[5] = uStack_34;
              puVar15[6] = uStack_30;
              puVar15[7] = uStack_2c;
            }
          }
        }
        else {
          iVar1 = (*(code *)*param_3)(puVar16,puVar17);
          if (iVar1 == 0) {
            uStack_38 = *puVar15;
            uStack_34 = puVar15[1];
            uStack_30 = puVar15[2];
            uStack_2c = puVar15[3];
            *puVar15 = *puVar17;
            puVar15[1] = puVar15[5];
            puVar15[2] = puVar15[6];
            puVar15[3] = puVar15[7];
            *puVar17 = uStack_38;
            puVar15[5] = uStack_34;
            puVar15[6] = uStack_30;
            puVar15[7] = uStack_2c;
            iVar1 = (*(code *)*param_3)(puVar16,puVar17);
            if (iVar1 != 0) {
              uStack_38 = *puVar17;
              uStack_34 = puVar15[5];
              uStack_30 = puVar15[6];
              uStack_2c = puVar15[7];
              *puVar17 = *puVar16;
              puVar15[5] = puVar15[9];
              puVar15[6] = puVar15[10];
              puVar15[7] = puVar15[0xb];
              *puVar16 = uStack_38;
              puVar15[9] = uStack_34;
              puVar15[10] = uStack_30;
              puVar15[0xb] = uStack_2c;
            }
          }
          else {
            uStack_38 = *puVar15;
            uStack_34 = puVar15[1];
            uStack_30 = puVar15[2];
            uStack_2c = puVar15[3];
            *puVar15 = *puVar16;
            puVar15[1] = puVar15[9];
            puVar15[2] = puVar15[10];
            puVar15[3] = puVar15[0xb];
            *puVar16 = uStack_38;
            puVar15[9] = uStack_34;
            puVar15[10] = uStack_30;
            puVar15[0xb] = uStack_2c;
          }
        }
        iVar1 = (*(code *)*param_3)(puVar21,puVar16);
        if (iVar1 != 0) {
          uStack_38 = *puVar16;
          uStack_34 = puVar15[9];
          uStack_30 = puVar15[10];
          uStack_2c = puVar15[0xb];
          *puVar16 = *puVar21;
          puVar15[9] = puVar15[0xd];
          puVar15[10] = puVar15[0xe];
          puVar15[0xb] = puVar15[0xf];
          *puVar21 = uStack_38;
          puVar15[0xd] = uStack_34;
          puVar15[0xe] = uStack_30;
          puVar15[0xf] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar16,puVar17);
          if (iVar1 != 0) {
            uStack_38 = *puVar17;
            uStack_34 = puVar15[5];
            uStack_30 = puVar15[6];
            uStack_2c = puVar15[7];
            *puVar17 = *puVar16;
            puVar15[5] = puVar15[9];
            puVar15[6] = puVar15[10];
            puVar15[7] = puVar15[0xb];
            *puVar16 = uStack_38;
            puVar15[9] = uStack_34;
            puVar15[10] = uStack_30;
            puVar15[0xb] = uStack_2c;
            iVar1 = (*(code *)*param_3)(puVar17,puVar15);
            if (iVar1 != 0) {
              uStack_38 = *puVar15;
              uStack_34 = puVar15[1];
              uStack_30 = puVar15[2];
              uStack_2c = puVar15[3];
              *puVar15 = *puVar17;
              puVar15[1] = puVar15[5];
              puVar15[2] = puVar15[6];
              puVar15[3] = puVar15[7];
              *puVar17 = uStack_38;
              puVar15[5] = uStack_34;
              puVar15[6] = uStack_30;
              puVar15[7] = uStack_2c;
            }
          }
        }
        iVar1 = (*(code *)*param_3)(puVar22,puVar21);
        if (iVar1 != 0) {
          uStack_38 = *puVar21;
          uStack_34 = puVar15[0xd];
          uStack_30 = puVar15[0xe];
          uStack_2c = puVar15[0xf];
          uVar4 = puStack_4c[-3];
          uVar5 = puStack_4c[-2];
          uVar9 = puStack_4c[-1];
          *puVar21 = *puVar22;
          puVar15[0xd] = uVar4;
          puVar15[0xe] = uVar5;
          puVar15[0xf] = uVar9;
          *puVar22 = uStack_38;
          puStack_4c[-3] = uStack_34;
          puStack_4c[-2] = uStack_30;
          puStack_4c[-1] = uStack_2c;
          iVar1 = (*(code *)*param_3)(puVar21,puVar16);
          puVar22 = puVar16;
          goto joined_r0x0c5af556;
        }
        break;
      default:
        bVar25 = true;
        param_1 = puVar15;
LAB_0c5af96c:
        puVar22 = param_1 + 4;
        iVar1 = (*(code *)*param_3)(puVar22,param_1);
        puVar15 = param_1 + 8;
        if (iVar1 == 0) {
          iVar1 = (*(code *)*param_3)(puVar15);
          if (iVar1 != 0) {
            uStack_38 = *puVar22;
            uStack_34 = param_1[5];
            uStack_30 = param_1[6];
            uStack_2c = param_1[7];
            *puVar22 = *puVar15;
            param_1[5] = param_1[9];
            param_1[6] = param_1[10];
            param_1[7] = param_1[0xb];
            *puVar15 = uStack_38;
            param_1[9] = uStack_34;
            param_1[10] = uStack_30;
            param_1[0xb] = uStack_2c;
            iVar1 = (*(code *)*param_3)(puVar22,param_1);
            if (iVar1 != 0) {
              uStack_38 = *param_1;
              uStack_34 = param_1[1];
              uStack_30 = param_1[2];
              uStack_2c = param_1[3];
              *param_1 = *puVar22;
              param_1[1] = param_1[5];
              param_1[2] = param_1[6];
              param_1[3] = param_1[7];
              *puVar22 = uStack_38;
              param_1[5] = uStack_34;
              param_1[6] = uStack_30;
              param_1[7] = uStack_2c;
            }
          }
        }
        else {
          iVar1 = (*(code *)*param_3)(puVar15,puVar22);
          if (iVar1 == 0) {
            uStack_38 = *param_1;
            uStack_34 = param_1[1];
            uStack_30 = param_1[2];
            uStack_2c = param_1[3];
            *param_1 = *puVar22;
            param_1[1] = param_1[5];
            param_1[2] = param_1[6];
            param_1[3] = param_1[7];
            *puVar22 = uStack_38;
            param_1[5] = uStack_34;
            param_1[6] = uStack_30;
            param_1[7] = uStack_2c;
            iVar1 = (*(code *)*param_3)(puVar15,puVar22);
            if (iVar1 != 0) {
              uStack_38 = *puVar22;
              uStack_34 = param_1[5];
              uStack_30 = param_1[6];
              uStack_2c = param_1[7];
              *puVar22 = *puVar15;
              param_1[5] = param_1[9];
              param_1[6] = param_1[10];
              param_1[7] = param_1[0xb];
              *puVar15 = uStack_38;
              param_1[9] = uStack_34;
              param_1[10] = uStack_30;
              param_1[0xb] = uStack_2c;
            }
          }
          else {
            uStack_38 = *param_1;
            uStack_34 = param_1[1];
            uStack_30 = param_1[2];
            uStack_2c = param_1[3];
            *param_1 = *puVar15;
            param_1[1] = param_1[9];
            param_1[2] = param_1[10];
            param_1[3] = param_1[0xb];
            *puVar15 = uStack_38;
            param_1[9] = uStack_34;
            param_1[10] = uStack_30;
            param_1[0xb] = uStack_2c;
          }
        }
        puVar22 = param_1 + 0xc;
        if (puVar22 != puStack_4c) {
          iVar1 = 0;
          do {
            iVar8 = (*(code *)*param_3)(puVar22,puVar22 + -4);
            if (iVar8 != 0) {
              uStack_38 = *puVar22;
              uStack_34 = puVar22[1];
              uStack_30 = puVar22[2];
              uStack_2c = puVar22[3];
              puVar15 = puVar22 + -4;
              puVar17 = puVar22;
              do {
                puVar21 = puVar15;
                uVar4 = puVar21[1];
                uVar5 = puVar21[2];
                uVar9 = puVar21[3];
                *puVar17 = *puVar21;
                puVar17[1] = uVar4;
                puVar17[2] = uVar5;
                puVar17[3] = uVar9;
                if (param_1 == puVar21) break;
                iVar8 = (*(code *)*param_3)(&uStack_38,puVar21 + -4);
                puVar15 = puVar21 + -4;
                puVar17 = puVar21;
              } while (iVar8 != 0);
              iVar1 = iVar1 + 1;
              *puVar21 = uStack_38;
              puVar21[1] = uStack_34;
              puVar21[2] = uStack_30;
              puVar21[3] = uStack_2c;
              if (iVar1 == 8) {
                if (puStack_4c != puVar22 + 4) {
                  if (!bVar25) goto LAB_0c5af0f4;
                  goto LAB_0c5ae52e;
                }
                break;
              }
            }
            puVar22 = puVar22 + 4;
          } while (puVar22 != puStack_4c);
        }
      }
FUN_0c5af5c0:
      puStack_4c = puStack_5c;
      param_1 = puVar19;
      if (bVar25) {
FUN_0c5ae57e:
        return;
      }
    }
  } while( true );
LAB_0c5aebe0:
  for (; iVar8 < iVar10 >> 4; iVar10 = iVar10 + -0x10) {
  }
  iVar20 = (iVar10 >> 4) * 2;
  iVar23 = iVar20 + 1;
  puVar22 = puVar19 + iVar23 * 4;
  iVar20 = iVar20 + 2;
  if (iVar20 < iVar1) {
    iVar2 = (*(code *)*param_3)(puVar22,puVar22 + 4);
    puVar15 = puVar22 + 4;
    if (iVar2 == 0) goto LAB_0c5af16a;
  }
  else {
LAB_0c5af16a:
    puVar15 = puVar22;
    iVar20 = iVar23;
  }
  puVar22 = (undefined4 *)((int)puVar19 + iVar10);
  iVar23 = (*(code *)*param_3)(puVar15,puVar22);
  if (iVar23 == 0) {
    uStack_38 = *puVar22;
    uStack_34 = puVar22[1];
    uStack_30 = puVar22[2];
    uStack_2c = puVar22[3];
    do {
      puVar17 = puVar15;
      iVar2 = iVar20 * 2 + 1;
      puVar21 = puVar19 + iVar2 * 4;
      uVar4 = puVar17[1];
      uVar5 = puVar17[2];
      uVar9 = puVar17[3];
      *puVar22 = *puVar17;
      puVar22[1] = uVar4;
      puVar22[2] = uVar5;
      puVar22[3] = uVar9;
      iVar23 = iVar20 * 2 + 2;
      if (iVar8 < iVar20) break;
      if ((iVar1 <= iVar23) ||
         (iVar3 = (*(code *)*param_3)(puVar21,puVar21 + 4), iVar20 = iVar23, puVar15 = puVar21 + 4,
         iVar3 == 0)) {
        iVar20 = iVar2;
        puVar15 = puVar21;
      }
      iVar23 = (*(code *)*param_3)(puVar15,&uStack_38);
      puVar22 = puVar17;
    } while (iVar23 == 0);
    *puVar17 = uStack_38;
    puVar17[1] = uStack_34;
    puVar17[2] = uStack_30;
    puVar17[3] = uStack_2c;
  }
  iVar10 = iVar10 + -0x10;
  if (iVar10 == -0x10) {
    do {
      iVar8 = 0;
      uStack_48 = *puVar19;
      uStack_44 = puVar19[1];
      uStack_40 = puVar19[2];
      uStack_3c = puVar19[3];
      puVar22 = puVar19;
      do {
        iVar10 = iVar8 * 2;
        iVar20 = iVar8 + 1;
        iVar8 = iVar10 + 2;
        puVar15 = puVar22 + iVar20 * 4;
        if ((iVar1 <= iVar8) ||
           (iVar20 = (*(code *)*param_3)(puVar15,puVar15 + 4), puVar17 = puVar15 + 4, iVar20 == 0))
        {
          iVar8 = iVar10 + 1;
          puVar17 = puVar15;
        }
        uVar4 = puVar17[1];
        uVar5 = puVar17[2];
        uVar9 = puVar17[3];
        *puVar22 = *puVar17;
        puVar22[1] = uVar4;
        puVar22[2] = uVar5;
        puVar22[3] = uVar9;
        puVar22 = puVar17;
      } while (iVar8 <= iVar14 >> 1);
      puVar22 = puStack_4c + -4;
      if (puVar17 == puVar22) {
        *puVar22 = uStack_48;
        puStack_4c[-3] = uStack_44;
        puStack_4c[-2] = uStack_40;
        puStack_4c[-1] = uStack_3c;
      }
      else {
        uVar4 = puStack_4c[-3];
        uVar5 = puStack_4c[-2];
        uVar9 = puStack_4c[-1];
        *puVar17 = *puVar22;
        puVar17[1] = uVar4;
        puVar17[2] = uVar5;
        puVar17[3] = uVar9;
        iVar8 = (int)puVar17 + (0x10 - (int)puVar19);
        *puVar22 = uStack_48;
        puStack_4c[-3] = uStack_44;
        puStack_4c[-2] = uStack_40;
        puStack_4c[-1] = uStack_3c;
        if (0x10 < iVar8) {
          iVar8 = (iVar8 >> 4) + -2 >> 1;
          iVar10 = (*(code *)*param_3)(puVar19 + iVar8 * 4,puVar17);
          if (iVar10 != 0) {
            uStack_38 = *puVar17;
            uStack_34 = puVar17[1];
            uStack_30 = puVar17[2];
            uStack_2c = puVar17[3];
            puVar15 = puVar19 + iVar8 * 4;
            do {
              puVar21 = puVar15;
              uVar4 = puVar21[1];
              uVar5 = puVar21[2];
              uVar9 = puVar21[3];
              *puVar17 = *puVar21;
              puVar17[1] = uVar4;
              puVar17[2] = uVar5;
              puVar17[3] = uVar9;
              if (iVar8 == 0) break;
              iVar8 = (iVar8 + -1) / 2;
              iVar10 = (*(code *)*param_3)(puVar19 + iVar8 * 4,&uStack_38);
              puVar17 = puVar21;
              puVar15 = puVar19 + iVar8 * 4;
            } while (iVar10 != 0);
            *puVar21 = uStack_38;
            puVar21[1] = uStack_34;
            puVar21[2] = uStack_30;
            puVar21[3] = uStack_2c;
          }
        }
      }
      if (iVar1 + -1 == 1) {
        return;
      }
      iVar14 = iVar1 + -3;
      iVar1 = iVar1 + -1;
      puStack_4c = puVar22;
    } while( true );
  }
  goto LAB_0c5aebe0;
}


