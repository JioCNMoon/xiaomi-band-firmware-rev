//  @ 0xc38ac84  (thumb)

void FUN_0c38ac84(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined1 auVar3 [4];
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint unaff_r8;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined2 uStack_94;
  int iStack_90;
  int iStack_8c;
  undefined1 auStack_88 [4];
  uint uStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined2 uStack_3c;
  int iStack_38;
  int iStack_34;
  
  iStack_e0 = 0;
  iStack_dc = 0;
  uStack_d8 = 0;
  uVar5 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_88,param_2,uVar5);
  func_0x0c3945bc(auStack_88,&iStack_e0,0x2c,1);
  func_0x0c0761d8(auStack_88);
  iVar2 = iStack_dc;
  *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_1 + 0x1a4);
  iVar23 = iStack_e0 + 1;
  do {
    iVar15 = iVar23 + -1;
    if (iVar2 == iVar15) {
      func_0x0c1812d2(&iStack_e0);
      return;
    }
    iVar21 = *(int *)(param_1 + 0xe8);
    iVar6 = iVar23;
    if ((int)((uint)*(byte *)(iVar23 + -1) << 0x1f) < 0) {
      iVar6 = *(int *)(iVar23 + 7);
    }
    uVar5 = func_0x0c434888(iVar6);
    func_0x0c0781a8(auStack_88,iVar6,uVar5);
    iVar6 = func_0x0c34ccd2(iVar21 + 0x168,auStack_88);
    func_0x0c0761d8(auStack_88);
    if (iVar6 == 0) {
      iVar15 = iVar23;
      if ((int)((uint)*(byte *)(iVar23 + -1) << 0x1f) < 0) {
        iVar15 = *(int *)(iVar23 + 7);
      }
      func_0x0c398e48(1,0x2c743461,0x2c743439,iVar15);
    }
    else {
      iStack_b8 = 1;
      iStack_d4 = 0;
      iStack_d0 = 0;
      iStack_cc = 0;
      iStack_c8 = 0;
      iStack_c4 = 0;
      iStack_c0 = 0;
      iStack_bc = 0;
      func_0x0c468fde(&iStack_b4);
      iStack_90 = 0;
      iStack_8c = 0;
      uStack_94 = 0;
      func_0x0c07813e(auStack_88,iVar15);
      iStack_7c = iStack_d4;
      iStack_78 = iStack_d0;
      iStack_74 = iStack_cc;
      iStack_d4 = 0;
      iStack_d0 = 0;
      iStack_70 = iStack_c8;
      iStack_cc = 0;
      iStack_6c = iStack_c4;
      iStack_68 = iStack_c0;
      iStack_64 = iStack_bc;
      iStack_60 = iStack_b8;
      iStack_5c = iStack_b4;
      iStack_58 = iStack_b0;
      iStack_54 = iStack_ac;
      iStack_50 = iStack_a8;
      iStack_4c = iStack_a4;
      iStack_48 = iStack_a0;
      iStack_44 = iStack_9c;
      iStack_40 = iStack_98;
      uStack_3c = uStack_94;
      iStack_38 = iStack_90;
      iStack_34 = iStack_8c;
      uVar7 = func_0x0c434d3e(auStack_88);
      puVar10 = puStack_80;
      uVar22 = *(uint *)(param_1 + 0x194);
      if (uVar22 != 0) {
        uVar16 = uVar22 - 1;
        if ((uVar22 & uVar16) == 0) {
          unaff_r8 = uVar7 & uVar16;
        }
        else {
          unaff_r8 = uVar7;
          if (uVar22 <= uVar7) {
            unaff_r8 = uVar7 - uVar22 * (uVar7 / uVar22);
          }
        }
        puVar19 = *(undefined4 **)(*(int *)(param_1 + 400) + unaff_r8 * 4);
        if (puVar19 != (undefined4 *)0x0) {
          piVar8 = (int *)*puVar19;
          uVar20 = (uint)auStack_88 & 1;
          uVar12 = (uint)auStack_88 >> 1 & 0x7f;
          if (((uint)auStack_88 & 1) != 0) {
            uVar12 = uStack_84;
          }
          for (; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
            uVar13 = piVar8[1];
            if (uVar7 != uVar13) {
              if ((uVar22 & uVar16) == 0) {
                uVar13 = uVar13 & uVar16;
              }
              else if (uVar22 <= uVar13) {
                uVar13 = uVar13 - uVar22 * (uVar13 / uVar22);
              }
              if (unaff_r8 != uVar13) break;
            }
            bVar1 = *(byte *)(piVar8 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if (piVar8[3] == uVar12) {
                puVar19 = (undefined4 *)(auStack_88 + 1);
                if (uVar20 != 0) {
                  puVar19 = puVar10;
                }
                iVar21 = func_0x0c06ee02(piVar8[4],puVar19);
                if (iVar21 == 0) goto LAB_0c38b01e;
              }
            }
            else if (uVar12 == bVar1 >> 1) {
              puVar19 = puVar10;
              if (uVar20 == 0) {
                puVar19 = (undefined4 *)(auStack_88 + 1);
              }
              pcVar14 = (char *)((int)piVar8 + 9);
              pcVar11 = (char *)((int)puVar19 + -1);
              pcVar9 = pcVar14 + (bVar1 >> 1);
              while( true ) {
                if (pcVar14 == pcVar9) goto LAB_0c38b01e;
                pcVar11 = pcVar11 + 1;
                if (*pcVar14 != *pcVar11) break;
                pcVar14 = pcVar14 + 1;
              }
            }
          }
        }
      }
      piVar8 = (int *)func_0x0c4916d8(0x60);
      iVar4 = iStack_74;
      iVar18 = iStack_78;
      iVar21 = iStack_7c;
      uVar16 = uStack_84;
      auVar3 = auStack_88;
      if ((uint *)(piVar8 + 2) != (uint *)0x0) {
        auStack_88 = (undefined1  [4])0x0;
        uStack_84 = 0;
        piVar8[2] = (int)auVar3;
        piVar8[3] = uVar16;
        piVar8[4] = (int)puStack_80;
        puStack_80 = (undefined4 *)0x0;
        iStack_7c = 0;
        iStack_78 = 0;
        iStack_74 = 0;
        piVar8[5] = iVar21;
        piVar8[6] = iVar18;
        piVar8[7] = iVar4;
        piVar8[8] = iStack_70;
        piVar8[9] = iStack_6c;
        piVar8[10] = iStack_68;
        piVar8[0xb] = iStack_64;
        piVar8[0xc] = iStack_60;
        piVar8[0xd] = iStack_5c;
        piVar8[0xe] = iStack_58;
        piVar8[0xf] = iStack_54;
        piVar8[0x10] = iStack_50;
        piVar8[0x11] = iStack_4c;
        piVar8[0x12] = iStack_48;
        piVar8[0x13] = iStack_44;
        piVar8[0x14] = iStack_40;
        *(undefined2 *)(piVar8 + 0x15) = uStack_3c;
        piVar8[0x16] = iStack_38;
        piVar8[0x17] = iStack_34;
      }
      *piVar8 = 0;
      fVar25 = *(float *)(param_1 + 0x1a0);
      fVar24 = (float)(*(int *)(param_1 + 0x19c) + 1);
      fVar26 = (float)uVar22 * fVar25;
      piVar8[1] = uVar7;
      if ((fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) || (uVar22 == 0)) {
        if (uVar22 < 3) {
          uVar16 = 0;
        }
        else if ((uVar22 - 1 & uVar22) == 0) {
          uVar16 = 1;
        }
        else {
          uVar16 = 0;
        }
        uVar16 = (uVar16 ^ 1) + uVar22 * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fVar25);
        uVar22 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar22 < uVar16) {
          uVar22 = uVar16;
        }
        func_0x0c34ff16(param_1 + 400,uVar22);
        uVar22 = *(uint *)(param_1 + 0x194);
        if ((uVar22 & uVar22 - 1) == 0) {
          unaff_r8 = uVar7 & uVar22 - 1;
        }
        else {
          unaff_r8 = uVar7;
          if (uVar22 <= uVar7) {
            unaff_r8 = uVar7 - uVar22 * (uVar7 / uVar22);
          }
        }
      }
      iVar21 = *(int *)(param_1 + 400);
      piVar17 = *(int **)(iVar21 + unaff_r8 * 4);
      if (piVar17 == (int *)0x0) {
        iVar18 = *(int *)(param_1 + 0x198);
        *(int **)(param_1 + 0x198) = piVar8;
        *piVar8 = iVar18;
        *(int *)(iVar21 + unaff_r8 * 4) = param_1 + 0x198;
        if (*piVar8 != 0) {
          uVar7 = *(uint *)(*piVar8 + 4);
          if ((uVar22 & uVar22 - 1) == 0) {
            uVar7 = uVar7 & uVar22 - 1;
          }
          else if (uVar22 <= uVar7) {
            uVar7 = uVar7 - uVar22 * (uVar7 / uVar22);
          }
          *(int **)(*(int *)(param_1 + 400) + uVar7 * 4) = piVar8;
        }
      }
      else {
        *piVar8 = *piVar17;
        *piVar17 = (int)piVar8;
      }
      *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
LAB_0c38b01e:
      func_0x0c0761d8(&iStack_7c);
      func_0x0c0761d8(auStack_88);
      func_0x0c0761d8(&iStack_d4);
      puVar10 = *(undefined4 **)(param_1 + 0x1a8);
      piVar17 = piVar8 + 5;
      if (puVar10 == *(undefined4 **)(param_1 + 0x1ac)) {
        uVar7 = (int)puVar10 - *(int *)(param_1 + 0x1a4);
        iVar21 = (int)uVar7 >> 2;
        uVar22 = iVar21 + 1;
        if (0x3fffffff < uVar22) {
          uVar7 = func_0x0c064b80();
        }
        if (uVar7 < 0x7ffffff9) {
          uVar7 = iVar21 << 1;
          if ((uint)(iVar21 << 1) < uVar22) {
            uVar7 = uVar22;
          }
        }
        else {
          uVar7 = 0x3fffffff;
        }
        func_0x0c187df8(auStack_88,uVar7);
        if (puStack_80 != (undefined4 *)0x0) {
          *puStack_80 = piVar17;
        }
        puStack_80 = puStack_80 + 1;
        func_0x0c187582(param_1 + 0x1a4,auStack_88);
        func_0x0c18755e(auStack_88);
      }
      else {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = piVar17;
        }
        *(undefined4 **)(param_1 + 0x1a8) = puVar10 + 1;
      }
      func_0x0c477d7a(piVar17,iVar15);
      iVar15 = *(int *)(iVar6 + 0x14);
      piVar8[8] = iVar15;
      piVar8[9] = iVar15 + 0x4c;
      piVar8[0x17] = *(int *)(param_1 + 0xe4);
    }
    iVar23 = iVar23 + 0xc;
  } while( true );
}


