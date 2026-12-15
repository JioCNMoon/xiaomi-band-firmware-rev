// FUN_0c5686e0 @ 0xc5686e0  (thumb)

byte * FUN_0c5686e0(byte *param_1,int param_2,undefined4 param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined4 extraout_r1;
  undefined4 *puVar9;
  byte bVar10;
  undefined1 uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  code *pcVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  char *pcVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  longlong lVar25;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  byte *pbStack_48;
  char *pcStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (param_2 == 0x2ce0684c) {
    if (*param_4 == '\x02') {
      if ((param_4[4] & 6U) != 0) {
        cVar3 = FUN_0c56197c();
        FUN_0c5618f0();
        FUN_0c566710();
        if (param_1[0x20] == 0) {
          FUN_0c567f24(param_1 + 0x18);
        }
        iVar20 = FUN_0c561788();
        FUN_0c5617ac();
        iVar5 = FUN_0c561788();
        pcStack_44 = (char *)0x0;
        uStack_40 = 0;
        iStack_34 = 0;
        iStack_30 = 0;
        pbStack_48 = (byte *)0x0;
        uStack_38 = 0;
        uStack_3c = 0;
        uStack_2c = 0;
        FUN_0ca61a5c(1,&uStack_38);
        uVar17 = iVar5 - iVar20;
        iVar20 = iStack_34 +
                 ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                  (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                 (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
        uVar6 = iStack_30 / 1000;
        pbStack_48 = (byte *)(uStack_38 * 1000000 + uVar6);
        pcStack_44 = (char *)(iStack_34 +
                              (((iVar20 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar20) -
                              (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                              (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                             ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar6));
        uStack_3c = CONCAT31(uStack_3c._1_3_,
                             (byte)(((uint)(byte)param_4[4] << 0x1e) >> 0x1f) |
                             (byte)((((uint)(byte)param_4[4] << 0x1d) >> 0x1f) << 1) |
                             (byte)uStack_3c & 0xfc);
        uStack_40 = uVar17;
        cVar4 = FUN_0c56197c();
        pcVar19 = pcStack_44;
        pbVar8 = pbStack_48;
        uVar24 = FUN_0ca9dcb8(pbStack_48,pcStack_44,1000000,0);
        iVar20 = (int)((ulonglong)uVar24 >> 0x20);
        uVar6 = (uint)uVar24;
        uVar21 = uVar6 - uVar17;
        uVar17 = (iVar20 - ((int)uVar17 >> 0x1f)) - (uint)(uVar6 < uVar17);
        iVar20 = FUN_0c915104(uVar6,iVar20,(int)cVar4);
        iVar5 = FUN_0c915104(uVar21,uVar17,(int)cVar3);
        if (iVar20 == iVar5) {
          uVar24 = FUN_0ca9dcb8(uVar21,uVar17,0xe10,0);
          uStack_4c = (uint)uVar24;
          lVar25 = FUN_0ca9dcb8(pbVar8,pcVar19,3600000000,0);
          if (lVar25 == CONCAT44((int)((ulonglong)uVar24 >> 0x20),uStack_4c)) {
            uVar6 = ((uVar21 & 0xfffffff) + (uVar21 >> 0x1c | uVar17 * 0x10 & 0xfffffff) +
                     (uVar17 >> 0x18) + ((int)uVar17 >> 0x1f & 0xdU)) % 0xf +
                    ((int)uVar17 >> 0x1f & 0xfffffff2U);
            lVar25 = (ulonglong)(uVar21 - uVar6) * 0xeeeeeeef;
            uVar22 = (uint)lVar25;
            iVar20 = ((uVar17 - ((int)uVar6 >> 0x1f)) - (uint)(uVar21 < uVar6)) * -0x11111111 +
                     (uVar21 - uVar6) * -0x11111112 + (int)((ulonglong)lVar25 >> 0x20);
            if (iVar20 < 0) {
              bVar23 = 0xfffffffc < uVar22;
              uVar22 = uVar22 + 3;
              iVar20 = iVar20 + (uint)bVar23;
            }
            lVar25 = FUN_0ca9dcb8(pbVar8,pcVar19,60000000);
            if (lVar25 != CONCAT44(iVar20 >> 2,uVar22 >> 2 | iVar20 << 0x1e)) {
              uStack_3c._0_2_ = CONCAT11(1,(undefined1)uStack_3c);
            }
          }
          else {
            uStack_3c._0_2_ = CONCAT11(2,(undefined1)uStack_3c);
          }
        }
        else {
          uStack_3c._0_2_ = CONCAT11(3,(undefined1)uStack_3c);
        }
        FUN_0c287554(*(undefined4 *)(param_1 + 0x10),&pbStack_48,uRam2cdbc2f0);
        uStack_38 = 0;
        iStack_34 = 0;
        iStack_30 = 0;
        uStack_2c = 0;
        FUN_0ca61a5c(1,&uStack_38);
        iStack_60 = (int)param_4[5];
        iVar20 = iStack_34 +
                 ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                  (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                 (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
        uVar6 = iStack_30 / 1000;
        iStack_68 = uStack_38 * 1000000 + uVar6;
        iStack_64 = iStack_34 +
                    (((iVar20 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar20) -
                    (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                    (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                    ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar6);
        uStack_58 = uStack_3c >> 8 & 0xff;
        uStack_5c = uStack_40;
        pbVar8 = (byte *)FUN_0ca4ef40(6,0,0x2cc310e0,0x2cc30fc8);
        if (uStack_3c._1_1_ != '\x03') {
          return pbVar8;
        }
        if (uRam20104198 == 0) {
          uVar6 = FUN_0c9c1e5c(0x98);
          if (uVar6 != 0) {
            FUN_0c55d7f8(uVar6,0x2cc2f334);
          }
          uRam20104198 = uVar6;
          if (piRam20104224 == (int *)0x0) {
            piVar18 = (int *)0x20104224;
            piVar16 = piVar18;
          }
          else {
            uVar17 = piRam20104224[4];
            piVar16 = (int *)0x20104224;
            bVar23 = uVar17 <= uVar6;
            piVar18 = piRam20104224;
            if (bVar23) goto LAB_0c56855c;
            while (piVar12 = (int *)*piVar18, piVar16 = piVar18, piVar12 != (int *)0x0) {
              while( true ) {
                uVar17 = piVar12[4];
                bVar23 = uVar17 <= uVar6;
                piVar18 = piVar12;
                if (!bVar23) break;
LAB_0c56855c:
                if (!bVar23 || uVar6 == uVar17) {
                  if (*piVar16 == 0) goto LAB_0c568572;
                  goto LAB_0c568496;
                }
                piVar12 = (int *)piVar18[1];
                piVar16 = piVar18 + 1;
                if (piVar12 == (int *)0x0) {
                  piVar16 = piVar18 + 1;
                  goto LAB_0c568572;
                }
              }
            }
          }
LAB_0c568572:
          piVar12 = (int *)FUN_0c9c1e5c(0x14);
          piVar12[2] = (int)piVar18;
          *piVar12 = 0;
          piVar12[1] = 0;
          piVar12[4] = uVar6;
          *piVar16 = (int)piVar12;
          piVar18 = piRam20104224;
          piVar13 = (int *)*piRam20104220;
          if (piVar13 != (int *)0x0) {
            piVar12 = (int *)*piVar16;
            piRam20104220 = piVar13;
          }
          bVar23 = piVar12 == piRam20104224;
          if (bVar23) {
            piVar13 = (int *)0x1;
          }
          uVar11 = SUB41(piVar13,0);
          if (!bVar23) {
            uVar11 = 0;
          }
          *(undefined1 *)(piVar12 + 3) = uVar11;
          if (!bVar23) {
            do {
              piVar16 = (int *)piVar12[2];
              if ((char)piVar16[3] != '\0') break;
              piVar14 = (int *)piVar16[2];
              piVar13 = (int *)*piVar14;
              if (piVar16 == piVar13) {
                piVar13 = (int *)piVar14[1];
                if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                  if (piVar12 != (int *)*piVar16) {
                    piVar18 = (int *)piVar16[1];
                    iVar20 = *piVar18;
                    piVar16[1] = iVar20;
                    if (iVar20 != 0) {
                      *(int **)(iVar20 + 8) = piVar16;
                      piVar14 = (int *)piVar16[2];
                    }
                    piVar18[2] = (int)piVar14;
                    piVar12 = (int *)*piVar14;
                    if (piVar16 == piVar12) {
                      *piVar14 = (int)piVar18;
                    }
                    if (piVar16 != piVar12) {
                      piVar14[1] = (int)piVar18;
                    }
                    *piVar18 = (int)piVar16;
                    piVar16[2] = (int)piVar18;
                    piVar16 = piVar18;
                  }
                  piVar18 = (int *)piVar16[2];
                  *(undefined1 *)(piVar16 + 3) = 1;
                  *(undefined1 *)(piVar18 + 3) = 0;
                  iVar5 = *piVar18;
                  iVar20 = *(int *)(iVar5 + 4);
                  *piVar18 = iVar20;
                  if (iVar20 != 0) {
                    *(int **)(iVar20 + 8) = piVar18;
                  }
                  piVar12 = (int *)piVar18[2];
                  *(int **)(iVar5 + 8) = piVar12;
                  piVar16 = (int *)*piVar12;
                  if (piVar18 == piVar16) {
                    *piVar12 = iVar5;
                  }
                  if (piVar18 != piVar16) {
                    piVar12[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar18;
                  piVar18[2] = iVar5;
                  break;
                }
              }
              else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                piVar18 = (int *)*piVar16;
                if (piVar12 == piVar18) {
                  iVar20 = piVar18[1];
                  *piVar16 = iVar20;
                  if (iVar20 != 0) {
                    *(int **)(iVar20 + 8) = piVar16;
                    piVar14 = (int *)piVar16[2];
                  }
                  piVar18[2] = (int)piVar14;
                  piVar12 = (int *)*piVar14;
                  if (piVar16 == piVar12) {
                    *piVar14 = (int)piVar18;
                  }
                  if (piVar16 != piVar12) {
                    piVar14[1] = (int)piVar18;
                  }
                  piVar18[1] = (int)piVar16;
                  piVar16[2] = (int)piVar18;
                  piVar14 = (int *)piVar18[2];
                  piVar16 = piVar18;
                }
                *(undefined1 *)(piVar16 + 3) = 1;
                piVar18 = (int *)piVar14[1];
                *(undefined1 *)(piVar14 + 3) = 0;
                iVar20 = *piVar18;
                piVar14[1] = iVar20;
                if (iVar20 != 0) {
                  *(int **)(iVar20 + 8) = piVar14;
                }
                puVar9 = (undefined4 *)piVar14[2];
                piVar18[2] = (int)puVar9;
                piVar16 = (int *)*puVar9;
                if (piVar16 == piVar14) {
                  *puVar9 = piVar18;
                }
                if (piVar16 != piVar14) {
                  puVar9[1] = piVar18;
                }
                *piVar18 = (int)piVar14;
                piVar14[2] = (int)piVar18;
                break;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              *(bool *)(piVar14 + 3) = piVar18 == piVar14;
              *(undefined1 *)(piVar13 + 3) = 1;
              piVar12 = piVar14;
            } while (piVar18 != piVar14);
          }
          iRam20104228 = iRam20104228 + 1;
        }
LAB_0c568496:
        pbVar8 = (byte *)FUN_0c55ec3c(uRam20104198,uRam201041a8);
        return pbVar8;
      }
    }
    else if (*param_4 == '\x04') {
      pbStack_48 = (byte *)0x2010436c;
      func_0x0c596e18(0x20104370,0,0x24);
      bVar10 = param_4[4];
      if (bVar10 != 0) {
        iVar20 = 0;
        pcVar19 = param_4;
        do {
          uStack_58 = (uint)(byte)param_4[iVar20 * 8 + 8];
          switch(uStack_58) {
          case 0:
          case 1:
            uStack_58 = 0;
            break;
          default:
            FUN_0ca4ef40(3,0,0x2cc30b84,0x2cc30ae0);
            goto LAB_0c5669f6;
          case 0x10:
          case 0x15:
            uStack_58 = 1;
            break;
          case 0x11:
          case 0x12:
            uStack_58 = 2;
          }
          uStack_40 = *(uint *)(pcVar19 + 8);
          uStack_3c = *(uint *)(pcVar19 + 0xc);
          pbStack_48[uStack_58 * 0xc + 4] = 1;
          *(uint *)(pbStack_48 + uStack_58 * 0xc + 8) = uStack_40;
          *(uint *)(pbStack_48 + uStack_58 * 0xc + 0xc) = uStack_3c;
          uStack_4c = (uint)*(ushort *)(pcVar19 + 0xc);
          pcStack_44 = param_4 + iVar20 * 8;
          uStack_54 = (uint)(byte)param_4[iVar20 * 8 + 8];
          uStack_50 = (uint)*(ushort *)(pcStack_44 + 9);
          FUN_0ca4ef40(6,0,0x2cc30b94,0x2cc30ae0);
LAB_0c5669f6:
          pcVar19 = pcVar19 + 8;
          bVar10 = param_4[4];
          iVar20 = iVar20 + 1;
        } while (iVar20 < (int)(uint)bVar10);
      }
      pbVar8 = pbStack_48;
      *pbStack_48 = bVar10;
      uStack_38 = 0;
      iStack_34 = 0;
      iStack_30 = 0;
      uStack_2c = 0;
      FUN_0ca61a5c(2,&uStack_38);
      *(uint *)(pbVar8 + 0x28) = uStack_38;
      return pbVar8;
    }
  }
  else if (param_2 == 0x2ce0688c) {
    if (*param_4 != '\x01') {
      return param_1;
    }
    iVar20 = *(int *)(param_1 + 0x14);
    piVar18 = piRam201043a4;
    if (0 < iVar20) {
      func_0x0c596e18(&uStack_f0,0,200);
      uStack_28 = 0xffffffff;
      uStack_f0 = CONCAT31(uStack_f0._1_3_,8);
      uStack_e8 = CONCAT31(uStack_e8._1_3_,1);
      FUN_0c287554(iVar20,&uStack_f0,uRam2cdbc2a0);
      piVar18 = piRam201043a4;
    }
    do {
      while( true ) {
        if (piVar18 == (int *)0x201043a8) {
          uStack_f0 = 0;
          uStack_ec = 0;
          uStack_e8 = 0;
          uStack_e4 = 0;
          FUN_0ca61a5c(1,&uStack_f0);
          uVar2 = uStack_ec;
          uVar1 = uStack_f0;
          uVar7 = FUN_0c5667bc();
          FUN_0ca4ef40(6,0,0x2cc31108,0x2cc30fc8,uVar1,uVar2,uVar7);
          FUN_0c54c964(0x2cc31074,extraout_r1,uVar1,uVar2);
          FUN_0c54c84c(0x2cc3108c,uVar7);
          FUN_0c567d10(param_1 + 0x18,0);
          FUN_0c567d10(param_1 + 0x18,1);
          pbVar8 = (byte *)FUN_0ca4efc4();
          if (pbVar8 != (byte *)0x0) {
            pbVar8 = (byte *)FUN_0c9fbb04(6,0,0x2cc31124,&stack0xffffffdc);
          }
          return pbVar8;
        }
        if (((undefined4 *)piVar18[4] != (undefined4 *)0x0) &&
           (pcVar15 = (code *)**(undefined4 **)piVar18[4], pcVar15 != (code *)&UNK_0c556469)) {
          (*pcVar15)();
        }
        piVar16 = (int *)piVar18[1];
        if ((int *)piVar18[1] == (int *)0x0) break;
        do {
          piVar18 = piVar16;
          piVar16 = (int *)*piVar18;
        } while (piVar16 != (int *)0x0);
      }
      do {
        piVar16 = (int *)piVar18[2];
        bVar23 = piVar18 == (int *)*piVar16;
        piVar18 = piVar16;
        if (bVar23) break;
        piVar18 = (int *)piVar16[2];
      } while (piVar16 != (int *)*piVar18);
    } while( true );
  }
  return param_1;
}


