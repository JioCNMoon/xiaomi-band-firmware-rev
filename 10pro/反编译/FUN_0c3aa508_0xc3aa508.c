// FUN_0c3aa508 @ 0xc3aa508  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c3aa508(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 char param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  bool bVar23;
  undefined4 *puStack_54;
  int iStack_4c;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_4c = param_4;
  puStack_44 = param_2;
LAB_0c3aa520:
  do {
    puVar13 = param_1;
    iVar8 = (int)puStack_44 - (int)puVar13;
    uVar19 = (iVar8 >> 2) * -0x55555555;
    if (uVar19 < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3aa536. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0c3aa53a + (uint)*(ushort *)(&UNK_0c3aa53a + (iVar8 >> 2) * 0x55555556) * 2))
                ();
      return;
    }
    if (iVar8 < 0x115) {
      if (param_5 == '\0') {
        if (puVar13 == puStack_44) {
          return;
        }
        puVar16 = puVar13 + 3;
        if (puVar16 == puStack_44) {
          return;
        }
        do {
          iVar8 = (*(code *)*param_3)(puVar16,puVar13);
          if (iVar8 != 0) {
            uStack_34 = puVar13[3];
            uStack_30 = puVar13[4];
            uStack_2c = puVar13[5];
            puVar15 = puVar13;
            do {
              puVar10 = puVar15;
              puVar10[3] = *puVar10;
              puVar10[4] = puVar10[1];
              puVar10[5] = puVar10[2];
              iVar8 = (*(code *)*param_3)(&uStack_34,puVar10 + -3);
              puVar15 = puVar10 + -3;
            } while (iVar8 != 0);
            *puVar10 = uStack_34;
            puVar10[1] = uStack_30;
            puVar10[2] = uStack_2c;
          }
          puVar13 = puVar13 + 3;
          puVar16 = puVar16 + 3;
        } while (puVar16 != puStack_44);
        return;
      }
      if (puVar13 == puStack_44) {
        return;
      }
      puVar16 = puVar13 + 3;
      if (puVar16 == puStack_44) {
        return;
      }
      do {
        iVar8 = (*(code *)*param_3)(puVar16,puVar16 + -3);
        if (iVar8 != 0) {
          uStack_34 = *puVar16;
          uStack_30 = puVar16[1];
          uStack_2c = puVar16[2];
          puVar15 = puVar16 + -3;
          do {
            puVar10 = puVar15;
            puVar10[3] = *puVar10;
            puVar10[4] = puVar10[1];
            puVar10[5] = puVar10[2];
            if (puVar10 == puVar13) break;
            iVar8 = (*(code *)*param_3)(&uStack_34,puVar10 + -3);
            puVar15 = puVar10 + -3;
          } while (iVar8 != 0);
          *puVar10 = uStack_34;
          puVar10[1] = uStack_30;
          puVar10[2] = uStack_2c;
        }
        puVar16 = puVar16 + 3;
        if (puVar16 == puStack_44) {
          return;
        }
      } while( true );
    }
    if (iStack_4c == 0) {
      if (puVar13 == puStack_44) {
        return;
      }
      uVar14 = uVar19 - 2;
      iVar8 = (int)uVar14 >> 1;
      iVar17 = ((uVar14 & 0xfffffffe) + iVar8) * 4;
      break;
    }
    iVar17 = (uVar19 & 0xfffffffe) + ((int)uVar19 >> 1);
    iStack_4c = iStack_4c + -1;
    puVar16 = puStack_44 + -3;
    puVar15 = puVar13 + 3;
    puVar10 = puVar13 + iVar17;
    if (iVar8 < 0x601) {
      iVar8 = (*(code *)*param_3)(puVar13,puVar10);
      if (iVar8 == 0) {
        iVar8 = (*(code *)*param_3)(puVar16);
        if (iVar8 != 0) {
          uStack_34 = *puVar13;
          uStack_30 = puVar13[1];
          uStack_2c = puVar13[2];
          uVar3 = puStack_44[-2];
          uVar5 = puStack_44[-1];
          *puVar13 = *puVar16;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          *puVar16 = uStack_34;
          puStack_44[-2] = uStack_30;
          puStack_44[-1] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar13,puVar10);
          if (iVar8 != 0) {
            uStack_34 = *puVar10;
            uStack_30 = puVar10[1];
            uStack_2c = puVar10[2];
            uVar3 = puVar13[1];
            uVar5 = puVar13[2];
            *puVar10 = *puVar13;
            puVar10[1] = uVar3;
            puVar10[2] = uVar5;
            *puVar13 = uStack_34;
            puVar13[1] = uStack_30;
            puVar13[2] = uStack_2c;
          }
        }
      }
      else {
        iVar8 = (*(code *)*param_3)(puVar16,puVar13);
        if (iVar8 == 0) {
          uStack_34 = *puVar10;
          uStack_30 = puVar10[1];
          uStack_2c = puVar10[2];
          uVar3 = puVar13[1];
          uVar5 = puVar13[2];
          *puVar10 = *puVar13;
          puVar10[1] = uVar3;
          puVar10[2] = uVar5;
          *puVar13 = uStack_34;
          puVar13[1] = uStack_30;
          puVar13[2] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar16,puVar13);
          if (iVar8 != 0) {
            uStack_34 = *puVar13;
            uStack_30 = puVar13[1];
            uStack_2c = puVar13[2];
            uVar3 = puStack_44[-2];
            uVar5 = puStack_44[-1];
            *puVar13 = *puVar16;
            puVar13[1] = uVar3;
            puVar13[2] = uVar5;
            *puVar16 = uStack_34;
            puStack_44[-2] = uStack_30;
            puStack_44[-1] = uStack_2c;
          }
        }
        else {
          uStack_34 = *puVar10;
          uStack_30 = puVar10[1];
          uStack_2c = puVar10[2];
          uVar3 = puStack_44[-2];
          uVar5 = puStack_44[-1];
          *puVar10 = *puVar16;
          puVar10[1] = uVar3;
          puVar10[2] = uVar5;
          *puVar16 = uStack_34;
          puStack_44[-2] = uStack_30;
          puStack_44[-1] = uStack_2c;
        }
      }
    }
    else {
      iVar8 = (*(code *)*param_3)(puVar10,puVar13);
      if (iVar8 == 0) {
        iVar8 = (*(code *)*param_3)(puVar16);
        if (iVar8 != 0) {
          uStack_34 = *puVar10;
          uStack_30 = puVar10[1];
          uStack_2c = puVar10[2];
          uVar3 = puStack_44[-2];
          uVar5 = puStack_44[-1];
          *puVar10 = *puVar16;
          puVar10[1] = uVar3;
          puVar10[2] = uVar5;
          *puVar16 = uStack_34;
          puStack_44[-2] = uStack_30;
          puStack_44[-1] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar10,puVar13);
          if (iVar8 != 0) {
            uStack_34 = *puVar13;
            uStack_30 = puVar13[1];
            uStack_2c = puVar13[2];
            uVar3 = puVar10[1];
            uVar5 = puVar10[2];
            *puVar13 = *puVar10;
            puVar13[1] = uVar3;
            puVar13[2] = uVar5;
            *puVar10 = uStack_34;
            puVar10[1] = uStack_30;
            puVar10[2] = uStack_2c;
          }
        }
      }
      else {
        iVar8 = (*(code *)*param_3)(puVar16,puVar10);
        if (iVar8 == 0) {
          uStack_34 = *puVar13;
          uStack_30 = puVar13[1];
          uStack_2c = puVar13[2];
          uVar3 = puVar10[1];
          uVar5 = puVar10[2];
          *puVar13 = *puVar10;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          *puVar10 = uStack_34;
          puVar10[1] = uStack_30;
          puVar10[2] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar16,puVar10);
          if (iVar8 != 0) {
            uStack_34 = *puVar10;
            uStack_30 = puVar10[1];
            uStack_2c = puVar10[2];
            uVar3 = puStack_44[-2];
            uVar5 = puStack_44[-1];
            *puVar10 = *puVar16;
            puVar10[1] = uVar3;
            puVar10[2] = uVar5;
            *puVar16 = uStack_34;
            puStack_44[-2] = uStack_30;
            puStack_44[-1] = uStack_2c;
          }
        }
        else {
          uStack_34 = *puVar13;
          uStack_30 = puVar13[1];
          uStack_2c = puVar13[2];
          uVar3 = puStack_44[-2];
          uVar5 = puStack_44[-1];
          *puVar13 = *puVar16;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          *puVar16 = uStack_34;
          puStack_44[-2] = uStack_30;
          puStack_44[-1] = uStack_2c;
        }
      }
      puVar12 = puVar13 + iVar17 + -3;
      puVar20 = puStack_44 + -6;
      iVar8 = (*(code *)*param_3)(puVar12,puVar15);
      if (iVar8 == 0) {
        iVar8 = (*(code *)*param_3)(puVar20);
        if (iVar8 != 0) {
          uStack_34 = *puVar12;
          uStack_30 = puVar12[1];
          uStack_2c = puVar12[2];
          uVar3 = puStack_44[-5];
          uVar5 = puStack_44[-4];
          *puVar12 = *puVar20;
          puVar12[1] = uVar3;
          puVar12[2] = uVar5;
          *puVar20 = uStack_34;
          puStack_44[-5] = uStack_30;
          puStack_44[-4] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar12,puVar15);
          if (iVar8 != 0) {
            uStack_34 = *puVar15;
            uStack_30 = puVar13[4];
            uStack_2c = puVar13[5];
            uVar3 = puVar12[1];
            uVar5 = puVar12[2];
            *puVar15 = *puVar12;
            puVar13[4] = uVar3;
            puVar13[5] = uVar5;
            *puVar12 = uStack_34;
            puVar12[1] = uStack_30;
            puVar12[2] = uStack_2c;
          }
        }
      }
      else {
        iVar8 = (*(code *)*param_3)(puVar20,puVar12);
        if (iVar8 == 0) {
          uStack_34 = *puVar15;
          uStack_30 = puVar13[4];
          uStack_2c = puVar13[5];
          uVar3 = puVar12[1];
          uVar5 = puVar12[2];
          *puVar15 = *puVar12;
          puVar13[4] = uVar3;
          puVar13[5] = uVar5;
          *puVar12 = uStack_34;
          puVar12[1] = uStack_30;
          puVar12[2] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar20,puVar12);
          if (iVar8 != 0) {
            uStack_34 = *puVar12;
            uStack_30 = puVar12[1];
            uStack_2c = puVar12[2];
            uVar3 = puStack_44[-5];
            uVar5 = puStack_44[-4];
            *puVar12 = *puVar20;
            puVar12[1] = uVar3;
            puVar12[2] = uVar5;
            *puVar20 = uStack_34;
            puStack_44[-5] = uStack_30;
            puStack_44[-4] = uStack_2c;
          }
        }
        else {
          uStack_34 = *puVar15;
          uStack_30 = puVar13[4];
          uStack_2c = puVar13[5];
          uVar3 = puStack_44[-5];
          uVar5 = puStack_44[-4];
          *puVar15 = *puVar20;
          puVar13[4] = uVar3;
          puVar13[5] = uVar5;
          *puVar20 = uStack_34;
          puStack_44[-5] = uStack_30;
          puStack_44[-4] = uStack_2c;
        }
      }
      puVar20 = puVar13 + 6;
      puVar21 = puVar13 + iVar17 + 3;
      puVar22 = puStack_44 + -9;
      iVar8 = (*(code *)*param_3)(puVar21,puVar20);
      if (iVar8 == 0) {
        iVar8 = (*(code *)*param_3)(puVar22);
        if (iVar8 != 0) {
          uStack_34 = *puVar21;
          uStack_30 = puVar21[1];
          uStack_2c = puVar21[2];
          uVar3 = puStack_44[-8];
          uVar5 = puStack_44[-7];
          *puVar21 = *puVar22;
          puVar21[1] = uVar3;
          puVar21[2] = uVar5;
          *puVar22 = uStack_34;
          puStack_44[-8] = uStack_30;
          puStack_44[-7] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar21,puVar20);
          if (iVar8 != 0) {
            uStack_34 = *puVar20;
            uStack_30 = puVar13[7];
            uStack_2c = puVar13[8];
            uVar3 = puVar21[1];
            uVar5 = puVar21[2];
            *puVar20 = *puVar21;
            puVar13[7] = uVar3;
            puVar13[8] = uVar5;
            *puVar21 = uStack_34;
            puVar21[1] = uStack_30;
            puVar21[2] = uStack_2c;
          }
        }
      }
      else {
        iVar8 = (*(code *)*param_3)(puVar22,puVar21);
        if (iVar8 == 0) {
          uStack_34 = *puVar20;
          uStack_30 = puVar13[7];
          uStack_2c = puVar13[8];
          uVar3 = puVar21[1];
          uVar5 = puVar21[2];
          *puVar20 = *puVar21;
          puVar13[7] = uVar3;
          puVar13[8] = uVar5;
          *puVar21 = uStack_34;
          puVar21[1] = uStack_30;
          puVar21[2] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar22,puVar21);
          if (iVar8 != 0) {
            uStack_34 = *puVar21;
            uStack_30 = puVar21[1];
            uStack_2c = puVar21[2];
            uVar3 = puStack_44[-8];
            uVar5 = puStack_44[-7];
            *puVar21 = *puVar22;
            puVar21[1] = uVar3;
            puVar21[2] = uVar5;
            *puVar22 = uStack_34;
            puStack_44[-8] = uStack_30;
            puStack_44[-7] = uStack_2c;
          }
        }
        else {
          uStack_34 = *puVar20;
          uStack_30 = puVar13[7];
          uStack_2c = puVar13[8];
          uVar3 = puStack_44[-8];
          uVar5 = puStack_44[-7];
          *puVar20 = *puVar22;
          puVar13[7] = uVar3;
          puVar13[8] = uVar5;
          *puVar22 = uStack_34;
          puStack_44[-8] = uStack_30;
          puStack_44[-7] = uStack_2c;
        }
      }
      iVar8 = (*(code *)*param_3)(puVar10,puVar12);
      if (iVar8 == 0) {
        iVar8 = (*(code *)*param_3)(puVar21);
        if (iVar8 != 0) {
          uStack_34 = *puVar10;
          uStack_30 = puVar10[1];
          uStack_2c = puVar10[2];
          uVar3 = puVar21[1];
          uVar5 = puVar21[2];
          *puVar10 = *puVar21;
          puVar10[1] = uVar3;
          puVar10[2] = uVar5;
          *puVar21 = uStack_34;
          puVar21[1] = uStack_30;
          puVar21[2] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar10,puVar12);
          if (iVar8 != 0) {
            uVar3 = *puVar12;
            uVar5 = puVar12[1];
            uVar6 = puVar12[2];
            uVar4 = puVar10[1];
            uVar7 = puVar10[2];
            *puVar12 = *puVar10;
            puVar12[1] = uVar4;
            puVar12[2] = uVar7;
            *puVar10 = uVar3;
            puVar10[1] = uVar5;
            puVar10[2] = uVar6;
          }
        }
      }
      else {
        iVar8 = (*(code *)*param_3)(puVar21,puVar10);
        if (iVar8 == 0) {
          uStack_34 = *puVar12;
          uStack_30 = puVar12[1];
          uStack_2c = puVar12[2];
          uVar3 = puVar10[1];
          uVar5 = puVar10[2];
          *puVar12 = *puVar10;
          puVar12[1] = uVar3;
          puVar12[2] = uVar5;
          *puVar10 = uStack_34;
          puVar10[1] = uStack_30;
          puVar10[2] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar21,puVar10);
          if (iVar8 != 0) {
            uVar3 = *puVar10;
            uVar5 = puVar10[1];
            uVar6 = puVar10[2];
            uVar4 = puVar21[1];
            uVar7 = puVar21[2];
            *puVar10 = *puVar21;
            puVar10[1] = uVar4;
            puVar10[2] = uVar7;
            *puVar21 = uVar3;
            puVar21[1] = uVar5;
            puVar21[2] = uVar6;
          }
        }
        else {
          uVar3 = *puVar12;
          uVar5 = puVar12[1];
          uVar6 = puVar12[2];
          uVar4 = puVar21[1];
          uVar7 = puVar21[2];
          *puVar12 = *puVar21;
          puVar12[1] = uVar4;
          puVar12[2] = uVar7;
          *puVar21 = uVar3;
          puVar21[1] = uVar5;
          puVar21[2] = uVar6;
        }
      }
      uStack_34 = *puVar13;
      uStack_30 = puVar13[1];
      uStack_2c = puVar13[2];
      uVar3 = puVar10[1];
      uVar5 = puVar10[2];
      *puVar13 = *puVar10;
      puVar13[1] = uVar3;
      puVar13[2] = uVar5;
      *puVar10 = uStack_34;
      puVar10[1] = uStack_30;
      puVar10[2] = uStack_2c;
    }
    pcVar9 = (code *)*param_3;
    if (param_5 == '\0') {
      iVar8 = (*pcVar9)(puVar13 + -3,puVar13);
      if (iVar8 == 0) {
        uStack_40 = *puVar13;
        uStack_3c = puVar13[1];
        uStack_38 = puVar13[2];
        iVar8 = (*(code *)*param_3)(&uStack_40,puVar16);
        param_1 = puVar13;
        puVar16 = puStack_44;
        if (iVar8 == 0) {
          do {
            puVar15 = param_1;
            param_1 = puVar15 + 3;
            if (puStack_44 <= param_1) goto LAB_0c3ab218;
            iVar8 = (*(code *)*param_3)(&uStack_40,param_1);
          } while (iVar8 == 0);
LAB_0c3ab372:
          do {
            puVar16 = puVar16 + -3;
            iVar8 = (*(code *)*param_3)(&uStack_40,puVar16);
          } while (iVar8 != 0);
          if (param_1 < puVar16) {
            do {
              uStack_34 = *param_1;
              uStack_30 = param_1[1];
              uStack_2c = param_1[2];
              uVar3 = puVar16[1];
              uVar5 = puVar16[2];
              *param_1 = *puVar16;
              param_1[1] = uVar3;
              param_1[2] = uVar5;
              *puVar16 = uStack_34;
              puVar16[1] = uStack_30;
              puVar16[2] = uStack_2c;
              do {
                puVar15 = param_1;
                param_1 = puVar15 + 3;
                iVar8 = (*(code *)*param_3)(&uStack_40,param_1);
              } while (iVar8 == 0);
              do {
                puVar16 = puVar16 + -3;
                iVar8 = (*(code *)*param_3)(&uStack_40,puVar16);
              } while (iVar8 != 0);
            } while (param_1 < puVar16);
          }
        }
        else {
          do {
            puVar15 = param_1;
            param_1 = puVar15 + 3;
            iVar8 = (*(code *)*param_3)(&uStack_40,param_1);
          } while (iVar8 == 0);
          if (param_1 < puStack_44) goto LAB_0c3ab372;
        }
LAB_0c3ab218:
        if (puVar15 != puVar13) {
          uVar3 = param_1[-2];
          uVar5 = param_1[-1];
          *puVar13 = param_1[-3];
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
        }
        param_5 = '\0';
        param_1[-3] = uStack_40;
        param_1[-2] = uStack_3c;
        param_1[-1] = uStack_38;
        goto LAB_0c3aa520;
      }
      pcVar9 = (code *)*param_3;
    }
    uStack_40 = *puVar13;
    uStack_3c = puVar13[1];
    uStack_38 = puVar13[2];
    puStack_54 = puVar13;
    while( true ) {
      puVar16 = puStack_54 + 3;
      iVar8 = (*pcVar9)(puVar16,&uStack_40);
      if (iVar8 == 0) break;
      pcVar9 = (code *)*param_3;
      puStack_54 = puVar16;
    }
    puVar10 = puStack_44;
    param_1 = puVar16;
    if (puStack_54 == puVar13) {
      do {
        if (puVar10 <= puVar16) goto LAB_0c3ab198;
        puVar10 = puVar10 + -3;
        iVar8 = (*(code *)*param_3)(puVar10,&uStack_40);
      } while (iVar8 == 0);
    }
    else {
      do {
        puVar10 = puVar10 + -3;
        iVar8 = (*(code *)*param_3)(puVar10,&uStack_40);
      } while (iVar8 == 0);
    }
    puVar12 = puVar10;
    if (puVar16 < puVar10) {
      do {
        uStack_34 = *param_1;
        uStack_30 = param_1[1];
        uStack_2c = param_1[2];
        uVar3 = puVar12[1];
        uVar5 = puVar12[2];
        *param_1 = *puVar12;
        param_1[1] = uVar3;
        param_1[2] = uVar5;
        *puVar12 = uStack_34;
        puVar12[1] = uStack_30;
        puVar12[2] = uStack_2c;
        do {
          puStack_54 = param_1;
          param_1 = puStack_54 + 3;
          iVar8 = (*(code *)*param_3)(param_1,&uStack_40);
        } while (iVar8 != 0);
        do {
          puVar12 = puVar12 + -3;
          iVar8 = (*(code *)*param_3)(puVar12,&uStack_40);
        } while (iVar8 == 0);
      } while (param_1 < puVar12);
      if (puStack_54 == puVar13) goto LAB_0c3ab15a;
      uVar3 = puStack_54[1];
      uVar5 = puStack_54[2];
      *puVar13 = *puStack_54;
      puVar13[1] = uVar3;
      puVar13[2] = uVar5;
      *puStack_54 = uStack_40;
      puStack_54[1] = uStack_3c;
      puStack_54[2] = uStack_38;
LAB_0c3ab168:
      FUN_0c3aa508(puVar13,puStack_54,param_3,iStack_4c,param_5);
      param_5 = '\0';
    }
    else {
LAB_0c3ab198:
      if (puStack_54 == puVar13) {
LAB_0c3ab15a:
        bVar23 = puVar16 < puVar10;
        param_1[-1] = uStack_38;
        param_1[-2] = uStack_3c;
        param_1[-3] = uStack_40;
        puVar16 = param_1;
        if (bVar23) goto LAB_0c3ab168;
      }
      else {
        iVar8 = (int)puStack_54 - (int)puVar13 >> 2;
        uVar3 = puStack_54[1];
        uVar5 = puStack_54[2];
        *puVar13 = *puStack_54;
        puVar13[1] = uVar3;
        puVar13[2] = uVar5;
        *puStack_54 = uStack_40;
        puStack_54[1] = uStack_3c;
        puStack_54[2] = uStack_38;
        if ((uint)(iVar8 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab1ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(&UNK_0c3ab1ce + (uint)*(ushort *)(&UNK_0c3ab1ce + iVar8 * 0x55555556) * 2))();
          return;
        }
        iVar8 = (*(code *)*param_3)(puVar15,puVar13);
        puVar10 = puVar13 + 6;
        if (iVar8 == 0) {
          iVar8 = (*(code *)*param_3)(puVar10);
          if (iVar8 != 0) {
            uStack_34 = *puVar15;
            uStack_30 = puVar13[4];
            uStack_2c = puVar13[5];
            *puVar15 = *puVar10;
            puVar13[4] = puVar13[7];
            puVar13[5] = puVar13[8];
            *puVar10 = uStack_34;
            puVar13[7] = uStack_30;
            puVar13[8] = uStack_2c;
            iVar8 = (*(code *)*param_3)(puVar15,puVar13);
            if (iVar8 != 0) {
              uStack_34 = *puVar13;
              uStack_30 = puVar13[1];
              uStack_2c = puVar13[2];
              *puVar13 = *puVar15;
              puVar13[1] = puVar13[4];
              puVar13[2] = puVar13[5];
              *puVar15 = uStack_34;
              puVar13[4] = uStack_30;
              puVar13[5] = uStack_2c;
            }
          }
        }
        else {
          iVar8 = (*(code *)*param_3)(puVar10,puVar15);
          if (iVar8 == 0) {
            uStack_34 = *puVar13;
            uStack_30 = puVar13[1];
            uStack_2c = puVar13[2];
            *puVar13 = *puVar15;
            puVar13[1] = puVar13[4];
            puVar13[2] = puVar13[5];
            *puVar15 = uStack_34;
            puVar13[4] = uStack_30;
            puVar13[5] = uStack_2c;
            iVar8 = (*(code *)*param_3)(puVar10,puVar15);
            if (iVar8 != 0) {
              uStack_34 = *puVar15;
              uStack_30 = puVar13[4];
              uStack_2c = puVar13[5];
              *puVar15 = *puVar10;
              puVar13[4] = puVar13[7];
              puVar13[5] = puVar13[8];
              *puVar10 = uStack_34;
              puVar13[7] = uStack_30;
              puVar13[8] = uStack_2c;
            }
          }
          else {
            uStack_34 = *puVar13;
            uStack_30 = puVar13[1];
            uStack_2c = puVar13[2];
            *puVar13 = *puVar10;
            puVar13[1] = puVar13[7];
            puVar13[2] = puVar13[8];
            *puVar10 = uStack_34;
            puVar13[7] = uStack_30;
            puVar13[8] = uStack_2c;
          }
        }
        puVar15 = puVar13 + 9;
        if (puStack_54 != puVar15) {
          iVar8 = 0;
          do {
            iVar17 = (*(code *)*param_3)(puVar15,puVar15 + -3);
            if (iVar17 != 0) {
              uStack_34 = *puVar15;
              uStack_30 = puVar15[1];
              uStack_2c = puVar15[2];
              puVar10 = puVar15 + -3;
              puVar12 = puVar15;
              do {
                puVar20 = puVar10;
                uVar3 = puVar20[1];
                uVar5 = puVar20[2];
                *puVar12 = *puVar20;
                puVar12[1] = uVar3;
                puVar12[2] = uVar5;
                if (puVar20 == puVar13) break;
                iVar17 = (*(code *)*param_3)(&uStack_34,puVar20 + -3);
                puVar10 = puVar20 + -3;
                puVar12 = puVar20;
              } while (iVar17 != 0);
              iVar8 = iVar8 + 1;
              *puVar20 = uStack_34;
              puVar20[1] = uStack_30;
              puVar20[2] = uStack_2c;
              if (iVar8 == 8) {
                bVar23 = puStack_54 == puVar15 + 3;
                iVar8 = (int)puStack_44 - (int)puVar16 >> 2;
                if ((uint)(iVar8 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3abd6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (**(code **)(&UNK_0c3abd70 + iVar8 * -0x55555554))();
                  return;
                }
                goto LAB_0c3aba66;
              }
            }
            puVar15 = puVar15 + 3;
          } while (puStack_54 != puVar15);
        }
      }
      iVar8 = (int)puStack_44 - (int)puVar16 >> 2;
      if ((uint)(iVar8 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c3ab32a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&UNK_0c3ab330 + iVar8 * -0x55555554))();
        return;
      }
      bVar23 = true;
      param_1 = puVar16;
LAB_0c3aba66:
      puVar16 = param_1 + 3;
      iVar8 = (*(code *)*param_3)(puVar16,param_1);
      puVar15 = param_1 + 6;
      if (iVar8 == 0) {
        iVar8 = (*(code *)*param_3)(puVar15);
        if (iVar8 != 0) {
          uStack_34 = *puVar16;
          uStack_30 = param_1[4];
          uStack_2c = param_1[5];
          *puVar16 = *puVar15;
          param_1[4] = param_1[7];
          param_1[5] = param_1[8];
          *puVar15 = uStack_34;
          param_1[7] = uStack_30;
          param_1[8] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar16,param_1);
          if (iVar8 != 0) {
            uStack_34 = *param_1;
            uStack_30 = param_1[1];
            uStack_2c = param_1[2];
            *param_1 = *puVar16;
            param_1[1] = param_1[4];
            param_1[2] = param_1[5];
            *puVar16 = uStack_34;
            param_1[4] = uStack_30;
            param_1[5] = uStack_2c;
          }
        }
      }
      else {
        iVar8 = (*(code *)*param_3)(puVar15,puVar16);
        if (iVar8 == 0) {
          uStack_34 = *param_1;
          uStack_30 = param_1[1];
          uStack_2c = param_1[2];
          *param_1 = *puVar16;
          param_1[1] = param_1[4];
          param_1[2] = param_1[5];
          *puVar16 = uStack_34;
          param_1[4] = uStack_30;
          param_1[5] = uStack_2c;
          iVar8 = (*(code *)*param_3)(puVar15,puVar16);
          if (iVar8 != 0) {
            uStack_34 = *puVar16;
            uStack_30 = param_1[4];
            uStack_2c = param_1[5];
            *puVar16 = *puVar15;
            param_1[4] = param_1[7];
            param_1[5] = param_1[8];
            *puVar15 = uStack_34;
            param_1[7] = uStack_30;
            param_1[8] = uStack_2c;
          }
        }
        else {
          uStack_34 = *param_1;
          uStack_30 = param_1[1];
          uStack_2c = param_1[2];
          *param_1 = *puVar15;
          param_1[1] = param_1[7];
          param_1[2] = param_1[8];
          *puVar15 = uStack_34;
          param_1[7] = uStack_30;
          param_1[8] = uStack_2c;
        }
      }
      puVar16 = param_1 + 9;
      if (puVar16 != puStack_44) {
        iVar8 = 0;
        do {
          iVar17 = (*(code *)*param_3)(puVar16,puVar16 + -3);
          if (iVar17 != 0) {
            uStack_34 = *puVar16;
            uStack_30 = puVar16[1];
            uStack_2c = puVar16[2];
            puVar15 = puVar16 + -3;
            puVar10 = puVar16;
            do {
              puVar12 = puVar15;
              uVar3 = puVar12[1];
              uVar5 = puVar12[2];
              *puVar10 = *puVar12;
              puVar10[1] = uVar3;
              puVar10[2] = uVar5;
              if (param_1 == puVar12) break;
              iVar17 = (*(code *)*param_3)(&uStack_34,puVar12 + -3);
              puVar15 = puVar12 + -3;
              puVar10 = puVar12;
            } while (iVar17 != 0);
            iVar8 = iVar8 + 1;
            *puVar12 = uStack_34;
            puVar12[1] = uStack_30;
            puVar12[2] = uStack_2c;
            if (iVar8 == 8) {
              if (puStack_44 != puVar16 + 3) {
                if (bVar23) goto LAB_0c3aa520;
                goto LAB_0c3ab168;
              }
              break;
            }
          }
          puVar16 = puVar16 + 3;
        } while (puVar16 != puStack_44);
      }
      puStack_44 = puStack_54;
      param_1 = puVar13;
      if (bVar23) {
        return;
      }
    }
  } while( true );
LAB_0c3aabce:
  for (; iVar11 = iVar17 >> 2,
      iVar8 + iVar11 * 0x55555555 < 0 != SBORROW4(iVar8,iVar11 * -0x55555555);
      iVar17 = iVar17 + -0xc) {
  }
  iVar18 = iVar11 * 0x55555556 + 1;
  puVar16 = puVar13 + iVar18 * 3;
  iVar11 = iVar11 * 0x55555556 + 2;
  if (iVar11 < (int)uVar19) {
    iVar1 = (*(code *)*param_3)(puVar16,puVar16 + 3);
    puVar15 = puVar16 + 3;
    if (iVar1 == 0) goto LAB_0c3ab042;
  }
  else {
LAB_0c3ab042:
    iVar11 = iVar18;
    puVar15 = puVar16;
  }
  puVar16 = (undefined4 *)((int)puVar13 + iVar17);
  iVar18 = (*(code *)*param_3)(puVar15,puVar16);
  if (iVar18 == 0) {
    uStack_34 = *puVar16;
    uStack_30 = puVar16[1];
    uStack_2c = puVar16[2];
    do {
      puVar10 = puVar15;
      uVar3 = puVar10[1];
      uVar5 = puVar10[2];
      iVar1 = iVar11 * 2 + 1;
      puVar12 = puVar13 + iVar1 * 3;
      *puVar16 = *puVar10;
      puVar16[1] = uVar3;
      puVar16[2] = uVar5;
      iVar18 = iVar11 * 2 + 2;
      if (iVar8 < iVar11) break;
      if (((int)uVar19 <= iVar18) ||
         (iVar2 = (*(code *)*param_3)(puVar12,puVar12 + 3), iVar11 = iVar18, puVar15 = puVar12 + 3,
         iVar2 == 0)) {
        iVar11 = iVar1;
        puVar15 = puVar12;
      }
      iVar18 = (*(code *)*param_3)(puVar15,&uStack_34);
      puVar16 = puVar10;
    } while (iVar18 == 0);
    *puVar10 = uStack_34;
    puVar10[1] = uStack_30;
    puVar10[2] = uStack_2c;
  }
  iVar17 = iVar17 + -0xc;
  if (iVar17 == -0xc) {
    do {
      iVar8 = 0;
      uStack_40 = *puVar13;
      uStack_3c = puVar13[1];
      uStack_38 = puVar13[2];
      puVar16 = puVar13;
      do {
        iVar17 = iVar8 + 1;
        iVar11 = iVar8 * 2;
        iVar8 = iVar11 + 2;
        puVar15 = puVar16 + iVar17 * 3;
        if (((int)uVar19 <= iVar8) ||
           (iVar17 = (*(code *)*param_3)(puVar15,puVar15 + 3), puVar10 = puVar15 + 3, iVar17 == 0))
        {
          iVar8 = iVar11 + 1;
          puVar10 = puVar15;
        }
        uVar3 = puVar10[1];
        uVar5 = puVar10[2];
        *puVar16 = *puVar10;
        puVar16[1] = uVar3;
        puVar16[2] = uVar5;
        puVar16 = puVar10;
      } while (iVar8 <= (int)uVar14 >> 1);
      puVar16 = puStack_44 + -3;
      if (puVar10 == puVar16) {
        *puVar16 = uStack_40;
        puStack_44[-2] = uStack_3c;
        puStack_44[-1] = uStack_38;
      }
      else {
        uVar3 = puStack_44[-2];
        uVar5 = puStack_44[-1];
        *puVar10 = *puVar16;
        puVar10[1] = uVar3;
        puVar10[2] = uVar5;
        iVar8 = (int)puVar10 + (0xc - (int)puVar13);
        *puVar16 = uStack_40;
        puStack_44[-2] = uStack_3c;
        puStack_44[-1] = uStack_38;
        if (0xc < iVar8) {
          uVar14 = (iVar8 >> 2) * -0x55555555 - 2;
          iVar8 = (int)uVar14 >> 1;
          iVar17 = (*(code *)*param_3)(puVar13 + (uVar14 & 0xfffffffe) + iVar8,puVar10);
          if (iVar17 != 0) {
            uStack_34 = *puVar10;
            uStack_30 = puVar10[1];
            uStack_2c = puVar10[2];
            puVar15 = puVar13 + (uVar14 & 0xfffffffe) + iVar8;
            do {
              puVar12 = puVar15;
              uVar3 = puVar12[1];
              uVar5 = puVar12[2];
              iVar17 = iVar8 + -1;
              *puVar10 = *puVar12;
              puVar10[1] = uVar3;
              puVar10[2] = uVar5;
              if (iVar8 == 0) break;
              iVar8 = iVar17 / 2;
              iVar11 = (*(code *)*param_3)(puVar13 + (iVar17 - (iVar17 >> 0x1f) & 0xfffffffeU) +
                                                     iVar8,&uStack_34);
              puVar10 = puVar12;
              puVar15 = puVar13 + (iVar17 - (iVar17 >> 0x1f) & 0xfffffffeU) + iVar8;
            } while (iVar11 != 0);
            *puVar12 = uStack_34;
            puVar12[1] = uStack_30;
            puVar12[2] = uStack_2c;
          }
        }
      }
      if (uVar19 - 1 == 1) {
        return;
      }
      uVar14 = uVar19 - 3;
      puStack_44 = puVar16;
      uVar19 = uVar19 - 1;
    } while( true );
  }
  goto LAB_0c3aabce;
}


