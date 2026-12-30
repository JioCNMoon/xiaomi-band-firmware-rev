// FUN_0c398cac @ 0xc398cac  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ******* FUN_0c398cac(int *******param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int ******ppppppiVar4;
  int ******ppppppiVar5;
  int *******pppppppiVar6;
  int ******ppppppiVar7;
  int *****pppppiVar8;
  uint uVar9;
  int *******pppppppiVar10;
  undefined4 *puVar11;
  int *****pppppiVar12;
  byte bVar13;
  undefined1 uVar14;
  uint uVar15;
  int ******ppppppiVar16;
  int ******ppppppiVar17;
  int *******pppppppiVar18;
  int *******pppppppiVar19;
  int *******pppppppiVar20;
  int ****ppppiVar21;
  int ******ppppppiVar22;
  undefined4 *puVar23;
  int ******ppppppiVar24;
  undefined4 *puVar25;
  int in_r12;
  int *******pppppppiVar26;
  undefined4 *puVar27;
  bool bVar28;
  bool bVar29;
  undefined8 uVar30;
  undefined1 auStack_1f0 [12];
  int *******pppppppiStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  undefined1 *puStack_1d8;
  undefined4 *puStack_1d4;
  int *******pppppppiStack_1d0;
  uint uStack_1cc;
  undefined1 auStack_1c8 [4];
  int *******pppppppiStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  uint uStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int *******pppppppiStack_190;
  int *******pppppppiStack_18c;
  int iStack_188;
  int iStack_184;
  uint uStack_180;
  int ******ppppppiStack_17c;
  undefined2 uStack_178;
  ushort uStack_176;
  short sStack_170;
  uint uStack_168;
  int ******ppppppiStack_164;
  
  pppppppiVar26 = (int *******)&pppppppiStack_1d0;
  puVar25 = &uStack_1c0;
  FUN_0c70ddb8(puVar25,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
  uStack_1a0 = uStack_1c0;
  uStack_19c = uStack_1bc;
  uStack_198 = uStack_1b8;
  uStack_194 = uStack_1b4;
  func_0x0c4c8980(&uStack_178,0,0x150);
  iVar3 = FUN_0c70eb1c(&uStack_1a0,0x2cd9a76c,&uStack_178);
  if (iVar3 == 0) {
    pppppppiVar19 = (int *******)FUN_0c130d20(3,0x2cb772d8,0x2cb767a4);
    return pppppppiVar19;
  }
  uStack_1cc = (uint)uStack_176;
  pppppppiStack_1d0 = (int *******)(uint)uStack_178._1_1_;
  puVar27 = (undefined4 *)0xc398d0b;
  uVar30 = FUN_0c130d20(7,0x2cb772ec,0x2cb767a4,(byte)uStack_178);
  uVar2 = uRam2011060c;
  uVar9 = (uint)((ulonglong)uVar30 >> 0x20);
  pppppppiVar19 = (int *******)uVar30;
  if ((byte)uStack_178 != 8) {
    if (uStack_178 == 0x210) {
      FUN_0c3961f8(param_1,&uStack_178);
    }
    else if ((byte)uStack_178 == 0x17) {
      if (uStack_178._1_1_ == 0x34) {
        if (sStack_170 != 0x28) goto LAB_0c398d2c;
        pppppppiStack_1d0 = (int *******)ppppppiStack_164;
        FUN_0c130d20(6,0x2cb7730c,0x2cb767a4,uStack_168 & 0xffff);
        pppppppiStack_190 = (int *******)0x0;
        pppppppiStack_18c = (int *******)0x0;
        iStack_188 = 0;
        iStack_184 = 0;
        uStack_180 = 0;
        ppppppiStack_17c = (int ******)0x0;
        uStack_1b0 = 0;
        iStack_1ac = 0;
        iStack_1a8 = 0;
        uStack_1a4 = 0;
        FUN_0c141fe0(0,&uStack_1b0);
        uVar2 = iStack_1a8 / 1000;
        iVar3 = iStack_1ac +
                ((((iStack_1ac << 5 | uStack_1b0 >> 0x1b) - iStack_1ac) -
                 (uint)(uStack_1b0 * 0x20 < uStack_1b0)) * 0x200 | uStack_1b0 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_1b0 * 0x3e00,uStack_1b0);
        iStack_188 = uStack_1b0 * 1000000 + uVar2;
        iStack_184 = iStack_1ac +
                     (((iVar3 * 0x40 | uStack_1b0 * 0x3e01 >> 0x1a) - iVar3) -
                     (uint)(uStack_1b0 * 0xf8040 < uStack_1b0 * 0x3e01)) +
                     (uint)CARRY4(uStack_1b0 * 999999,uStack_1b0) +
                     ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_1b0 * 1000000,uVar2);
        uStack_180 = uStack_168;
        ppppppiStack_17c = ppppppiStack_164;
      }
      else {
        if ((uStack_178._1_1_ != 0x36) || (sStack_170 != 0x2a)) goto LAB_0c398d2c;
        pppppppiStack_1d0 = (int *******)(uStack_168 >> 8 & 0xff);
        FUN_0c130d20(6,0x2cb7733c,0x2cb767a4,uStack_168 & 0xff);
        pppppppiStack_18c = (int *******)0x0;
        pppppppiStack_190 = (int *******)0x1;
        iStack_188 = 0;
        iStack_184 = 0;
        uStack_180 = 0;
        ppppppiStack_17c = (int ******)0x0;
        uStack_1b0 = 0;
        iStack_1ac = 0;
        iStack_1a8 = 0;
        uStack_1a4 = 0;
        FUN_0c141fe0(0,&uStack_1b0);
        uVar2 = iStack_1a8 / 1000;
        iVar3 = iStack_1ac +
                ((((iStack_1ac << 5 | uStack_1b0 >> 0x1b) - iStack_1ac) -
                 (uint)(uStack_1b0 * 0x20 < uStack_1b0)) * 0x200 | uStack_1b0 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_1b0 * 0x3e00,uStack_1b0);
        iStack_188 = uStack_1b0 * 1000000 + uVar2;
        iStack_184 = iStack_1ac +
                     (((iVar3 * 0x40 | uStack_1b0 * 0x3e01 >> 0x1a) - iVar3) -
                     (uint)(uStack_1b0 * 0xf8040 < uStack_1b0 * 0x3e01)) +
                     (uint)CARRY4(uStack_1b0 * 999999,uStack_1b0) +
                     ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_1b0 * 1000000,uVar2);
        uStack_180 = CONCAT22(uStack_180._2_2_,(undefined2)uStack_168);
      }
      FUN_0c2297a0(param_1[0x24],&pppppppiStack_190,uRam2cd11368);
    }
LAB_0c398d2c:
    pppppppiVar10 = (int *******)param_1[0xb6];
    pppppppiVar19 = param_1 + 0xb6;
    pppppppiVar6 = pppppppiVar19;
    if (pppppppiVar10 != (int *******)0x0) {
      bVar13 = *(byte *)(pppppppiVar10 + 4);
      pppppppiVar20 = pppppppiVar10 + 4;
      bVar28 = bVar13 == (byte)uStack_178;
      if (bVar28) goto LAB_0c398d66;
LAB_0c398d44:
      pppppppiVar19 = pppppppiVar10;
      if (bVar13 < (byte)uStack_178 || bVar28) {
        bVar28 = false;
      }
      else {
        bVar28 = true;
      }
      do {
        if (bVar28) {
          pppppppiVar10 = (int *******)*pppppppiVar19;
          pppppppiVar6 = pppppppiVar19;
          if (pppppppiVar10 == (int *******)0x0) break;
        }
        else {
          if (*(byte *)pppppppiVar20 == (byte)uStack_178) {
            if (uStack_178._1_1_ <= *(byte *)((int)pppppppiVar20 + 1)) goto LAB_0c399024;
          }
          else if ((byte)uStack_178 <= *(byte *)pppppppiVar20) {
LAB_0c399024:
            ppppppiVar4 = *pppppppiVar6;
            if (ppppppiVar4 == (int ******)0x0) break;
            ppppppiVar24 = ppppppiVar4 + 4;
            goto LAB_0c399034;
          }
          pppppppiVar10 = (int *******)pppppppiVar19[1];
          if (pppppppiVar10 == (int *******)0x0) {
            pppppppiVar6 = pppppppiVar19 + 1;
            break;
          }
          pppppppiVar19 = pppppppiVar19 + 1;
        }
        bVar13 = *(byte *)(pppppppiVar10 + 4);
        pppppppiVar20 = pppppppiVar10 + 4;
        bVar28 = bVar13 == (byte)uStack_178;
        pppppppiVar6 = pppppppiVar19;
        if (!bVar28) goto LAB_0c398d44;
LAB_0c398d66:
        bVar28 = uStack_178._1_1_ < *(byte *)((int)pppppppiVar20 + 1);
        pppppppiVar19 = pppppppiVar10;
      } while( true );
    }
    ppppppiVar4 = (int ******)FUN_0c689664(0x20);
    ppppppiVar24 = ppppppiVar4 + 4;
    if (ppppppiVar24 != (int ******)0x0) {
      *(byte *)(ppppppiVar4 + 4) = (byte)uStack_178;
      ppppppiVar4[5] = (int *****)(ppppppiVar4 + 6);
      ppppppiVar4[6] = (int *****)0x0;
      *(byte *)((int)ppppppiVar4 + 0x11) = uStack_178._1_1_;
      ppppppiVar4[7] = (int *****)0x0;
    }
    ppppppiVar4[2] = (int *****)pppppppiVar19;
    *ppppppiVar4 = (int *****)0x0;
    ppppppiVar4[1] = (int *****)0x0;
    *pppppppiVar6 = ppppppiVar4;
    ppppppiVar16 = (int ******)*param_1[0xb5];
    ppppppiVar5 = ppppppiVar4;
    if (ppppppiVar16 != (int ******)0x0) {
      param_1[0xb5] = ppppppiVar16;
      ppppppiVar5 = *pppppppiVar6;
    }
    ppppppiVar22 = param_1[0xb6];
    bVar28 = ppppppiVar22 == ppppppiVar5;
    if (bVar28) {
      ppppppiVar16 = (int ******)0x1;
    }
    uVar14 = SUB41(ppppppiVar16,0);
    if (!bVar28) {
      uVar14 = 0;
    }
    *(undefined1 *)(ppppppiVar5 + 3) = uVar14;
    if (!bVar28) {
      do {
        ppppppiVar16 = (int ******)ppppppiVar5[2];
        if (*(char *)(ppppppiVar16 + 3) != '\0') break;
        ppppppiVar17 = (int ******)ppppppiVar16[2];
        ppppppiVar7 = (int ******)*ppppppiVar17;
        if (ppppppiVar16 == ppppppiVar7) {
          ppppppiVar7 = (int ******)ppppppiVar17[1];
          if ((ppppppiVar7 == (int ******)0x0) || (*(char *)(ppppppiVar7 + 3) != '\0')) {
            if ((int ******)*ppppppiVar16 != ppppppiVar5) {
              ppppppiVar5 = (int ******)ppppppiVar16[1];
              pppppiVar8 = *ppppppiVar5;
              ppppppiVar16[1] = pppppiVar8;
              if (pppppiVar8 != (int *****)0x0) {
                pppppiVar8[2] = (int ****)ppppppiVar16;
                ppppppiVar17 = (int ******)ppppppiVar16[2];
              }
              ppppppiVar5[2] = (int *****)ppppppiVar17;
              ppppppiVar22 = (int ******)*ppppppiVar17;
              if (ppppppiVar16 == ppppppiVar22) {
                *ppppppiVar17 = (int *****)ppppppiVar5;
              }
              if (ppppppiVar16 != ppppppiVar22) {
                ppppppiVar17[1] = (int *****)ppppppiVar5;
              }
              *ppppppiVar5 = (int *****)ppppppiVar16;
              ppppppiVar16[2] = (int *****)ppppppiVar5;
              ppppppiVar17 = (int ******)ppppppiVar5[2];
              ppppppiVar16 = ppppppiVar5;
            }
            *(undefined1 *)(ppppppiVar16 + 3) = 1;
            *(undefined1 *)(ppppppiVar17 + 3) = 0;
            pppppiVar12 = *ppppppiVar17;
            pppppiVar8 = (int *****)pppppiVar12[1];
            *ppppppiVar17 = pppppiVar8;
            if (pppppiVar8 != (int *****)0x0) {
              pppppiVar8[2] = (int ****)ppppppiVar17;
            }
            pppppiVar8 = ppppppiVar17[2];
            pppppiVar12[2] = (int ****)pppppiVar8;
            ppppppiVar5 = (int ******)*pppppiVar8;
            if (ppppppiVar5 == ppppppiVar17) {
              *pppppiVar8 = (int ****)pppppiVar12;
            }
            if (ppppppiVar5 != ppppppiVar17) {
              pppppiVar8[1] = (int ****)pppppiVar12;
            }
            pppppiVar12[1] = (int ****)ppppppiVar17;
            ppppppiVar17[2] = pppppiVar12;
            break;
          }
        }
        else if ((ppppppiVar7 == (int ******)0x0) || (*(char *)(ppppppiVar7 + 3) != '\0')) {
          if ((int ******)*ppppppiVar16 == ppppppiVar5) {
            pppppiVar8 = ppppppiVar5[1];
            *ppppppiVar16 = pppppiVar8;
            if (pppppiVar8 != (int *****)0x0) {
              pppppiVar8[2] = (int ****)ppppppiVar16;
              ppppppiVar17 = (int ******)ppppppiVar16[2];
            }
            ppppppiVar5[2] = (int *****)ppppppiVar17;
            ppppppiVar22 = (int ******)*ppppppiVar17;
            if (ppppppiVar16 == ppppppiVar22) {
              *ppppppiVar17 = (int *****)ppppppiVar5;
            }
            if (ppppppiVar16 != ppppppiVar22) {
              ppppppiVar17[1] = (int *****)ppppppiVar5;
            }
            ppppppiVar5[1] = (int *****)ppppppiVar16;
            ppppppiVar16[2] = (int *****)ppppppiVar5;
            ppppppiVar17 = (int ******)ppppppiVar5[2];
            ppppppiVar16 = ppppppiVar5;
          }
          *(undefined1 *)(ppppppiVar16 + 3) = 1;
          *(undefined1 *)(ppppppiVar17 + 3) = 0;
          pppppiVar12 = ppppppiVar17[1];
          pppppiVar8 = (int *****)*pppppiVar12;
          ppppppiVar17[1] = pppppiVar8;
          if (pppppiVar8 != (int *****)0x0) {
            pppppiVar8[2] = (int ****)ppppppiVar17;
          }
          pppppiVar8 = ppppppiVar17[2];
          pppppiVar12[2] = (int ****)pppppiVar8;
          ppppppiVar5 = (int ******)*pppppiVar8;
          if (ppppppiVar5 == ppppppiVar17) {
            *pppppiVar8 = (int ****)pppppiVar12;
          }
          if (ppppppiVar5 != ppppppiVar17) {
            pppppiVar8[1] = (int ****)pppppiVar12;
          }
          *pppppiVar12 = (int ****)ppppppiVar17;
          ppppppiVar17[2] = pppppiVar12;
          break;
        }
        *(undefined1 *)(ppppppiVar16 + 3) = 1;
        *(bool *)(ppppppiVar17 + 3) = ppppppiVar22 == ppppppiVar17;
        *(undefined1 *)(ppppppiVar7 + 3) = 1;
        ppppppiVar5 = ppppppiVar17;
      } while (ppppppiVar22 != ppppppiVar17);
    }
    param_1[0xb7] = (int ******)((int)param_1[0xb7] + 1);
LAB_0c399034:
    ppppppiVar4 = ppppppiVar4 + 6;
    pppppppiStack_18c = (int *******)0x0;
    iStack_188 = 0;
    ppppppiVar24 = (int ******)ppppppiVar24[1];
    pppppppiVar19 = (int *******)&pppppppiStack_18c;
    pppppppiStack_190 = (int *******)&pppppppiStack_18c;
    if (ppppppiVar24 != ppppppiVar4) {
LAB_0c39915e:
      pppppppiVar10 = (int *******)&pppppppiStack_18c;
      pppppppiVar6 = pppppppiVar19;
      pppppppiVar20 = (int *******)&pppppppiStack_18c;
      if (pppppppiStack_18c == (int *******)0x0) goto LAB_0c399096;
LAB_0c39917c:
      ppppppiVar5 = pppppppiVar19[1];
      pppppppiVar10 = pppppppiVar19 + 1;
LAB_0c399180:
      pppppppiVar20 = pppppppiVar19;
      if (ppppppiVar5 == (int ******)0x0) goto LAB_0c399096;
      ppppppiVar5 = (int ******)ppppppiVar24[1];
      ppppppiVar16 = ppppppiVar24;
      if ((int ******)ppppppiVar24[1] == (int ******)0x0) goto LAB_0c399146;
LAB_0c39918c:
      do {
        ppppppiVar24 = ppppppiVar5;
        ppppppiVar5 = (int ******)*ppppppiVar24;
      } while ((int ******)*ppppppiVar24 != (int ******)0x0);
      if (ppppppiVar4 != ppppppiVar24) {
        do {
          pppppppiVar19 = pppppppiVar6;
          if ((int ********)pppppppiVar6 == &pppppppiStack_18c) goto LAB_0c39915e;
          pppppppiVar10 = (int *******)&pppppppiStack_18c;
          pppppppiVar18 = pppppppiStack_18c;
          pppppppiVar20 = (int *******)&pppppppiStack_18c;
          if (pppppppiStack_18c != (int *******)0x0) {
            do {
              pppppppiVar19 = pppppppiVar18;
              pppppppiVar18 = (int *******)pppppppiVar19[1];
            } while ((int *******)pppppppiVar19[1] != (int *******)0x0);
            ppppppiVar5 = (int ******)ppppppiVar24[4];
            if (pppppppiVar19[4] < ppppppiVar5) goto LAB_0c39917c;
            ppppppiVar16 = pppppppiStack_18c[4];
            bVar28 = ppppppiVar16 <= ppppppiVar5;
            pppppppiVar18 = pppppppiStack_18c;
            pppppppiVar19 = pppppppiStack_18c;
            if (bVar28) goto LAB_0c399088;
            while (pppppppiVar10 = pppppppiVar18, pppppppiVar18 = (int *******)*pppppppiVar10,
                  pppppppiVar20 = pppppppiVar10, pppppppiVar18 != (int *******)0x0) {
              while( true ) {
                ppppppiVar16 = pppppppiVar18[4];
                bVar28 = ppppppiVar16 <= ppppppiVar5;
                pppppppiVar19 = pppppppiVar18;
                if (!bVar28) break;
LAB_0c399088:
                if (!bVar28 || ppppppiVar5 == ppppppiVar16) {
                  ppppppiVar5 = *pppppppiVar10;
                  goto LAB_0c399180;
                }
                pppppppiVar18 = (int *******)pppppppiVar19[1];
                pppppppiVar10 = pppppppiVar19 + 1;
                if (pppppppiVar18 == (int *******)0x0) {
                  pppppppiVar10 = pppppppiVar19 + 1;
                  pppppppiVar20 = pppppppiVar19;
                  goto LAB_0c399096;
                }
              }
            }
          }
LAB_0c399096:
          pppppppiStack_1c4 = pppppppiVar10;
          pppppppiVar6 = (int *******)FUN_0c689664(0x14);
          pppppppiVar19 = pppppppiStack_190;
          pppppppiVar6[4] = (int ******)ppppppiVar24[4];
          *pppppppiVar6 = (int ******)0x0;
          pppppppiVar6[1] = (int ******)0x0;
          pppppppiVar6[2] = (int ******)pppppppiVar20;
          *pppppppiStack_1c4 = (int ******)pppppppiVar6;
          if ((int *******)*pppppppiStack_190 != (int *******)0x0) {
            pppppppiVar6 = (int *******)*pppppppiStack_1c4;
            pppppppiStack_190 = (int *******)*pppppppiStack_190;
          }
          bVar28 = pppppppiStack_18c == pppppppiVar6;
          if (bVar28) {
            pppppppiVar19 = (int *******)0x1;
          }
          uVar14 = SUB41(pppppppiVar19,0);
          if (!bVar28) {
            uVar14 = 0;
          }
          *(undefined1 *)(pppppppiVar6 + 3) = uVar14;
          if (!bVar28) {
            do {
              pppppppiVar19 = (int *******)pppppppiVar6[2];
              if (*(char *)(pppppppiVar19 + 3) != '\0') break;
              pppppppiVar20 = (int *******)pppppppiVar19[2];
              pppppppiVar10 = (int *******)*pppppppiVar20;
              if (pppppppiVar19 == pppppppiVar10) {
                ppppppiVar5 = pppppppiVar20[1];
                if ((ppppppiVar5 == (int ******)0x0) || (*(char *)(ppppppiVar5 + 3) != '\0')) {
                  if ((int *******)*pppppppiVar19 != pppppppiVar6) {
                    pppppppiVar6 = (int *******)pppppppiVar19[1];
                    ppppppiVar5 = *pppppppiVar6;
                    pppppppiVar19[1] = ppppppiVar5;
                    if (ppppppiVar5 != (int ******)0x0) {
                      ppppppiVar5[2] = (int *****)pppppppiVar19;
                      pppppppiVar20 = (int *******)pppppppiVar19[2];
                    }
                    pppppppiVar6[2] = (int ******)pppppppiVar20;
                    pppppppiVar10 = (int *******)*pppppppiVar20;
                    if (pppppppiVar19 == pppppppiVar10) {
                      *pppppppiVar20 = (int ******)pppppppiVar6;
                    }
                    if (pppppppiVar19 != pppppppiVar10) {
                      pppppppiVar20[1] = (int ******)pppppppiVar6;
                    }
                    *pppppppiVar6 = (int ******)pppppppiVar19;
                    pppppppiVar19[2] = (int ******)pppppppiVar6;
                    pppppppiVar20 = (int *******)pppppppiVar6[2];
                    pppppppiVar19 = pppppppiVar6;
                  }
                  *(undefined1 *)(pppppppiVar19 + 3) = 1;
                  ppppppiVar5 = *pppppppiVar20;
                  *(undefined1 *)(pppppppiVar20 + 3) = 0;
                  ppppppiVar16 = (int ******)ppppppiVar5[1];
                  *pppppppiVar20 = ppppppiVar16;
                  if (ppppppiVar16 != (int ******)0x0) {
                    ppppppiVar16[2] = (int *****)pppppppiVar20;
                  }
                  ppppppiVar16 = pppppppiVar20[2];
                  ppppppiVar5[2] = (int *****)ppppppiVar16;
                  pppppppiVar19 = (int *******)*ppppppiVar16;
                  if (pppppppiVar19 == pppppppiVar20) {
                    *ppppppiVar16 = (int *****)ppppppiVar5;
                  }
                  if (pppppppiVar19 != pppppppiVar20) {
                    ppppppiVar16[1] = (int *****)ppppppiVar5;
                  }
                  ppppppiVar5[1] = (int *****)pppppppiVar20;
                  pppppppiVar20[2] = ppppppiVar5;
                  iStack_188 = iStack_188 + 1;
                  goto LAB_0c399142;
                }
                *(undefined1 *)(pppppppiVar19 + 3) = 1;
                *(bool *)(pppppppiVar20 + 3) = pppppppiStack_18c == pppppppiVar20;
                *(undefined1 *)(ppppppiVar5 + 3) = 1;
              }
              else {
                if ((pppppppiVar10 == (int *******)0x0) || (*(char *)(pppppppiVar10 + 3) != '\0')) {
                  if ((int *******)*pppppppiVar19 == pppppppiVar6) {
                    ppppppiVar5 = pppppppiVar6[1];
                    *pppppppiVar19 = ppppppiVar5;
                    if (ppppppiVar5 != (int ******)0x0) {
                      ppppppiVar5[2] = (int *****)pppppppiVar19;
                      pppppppiVar20 = (int *******)pppppppiVar19[2];
                    }
                    pppppppiVar6[2] = (int ******)pppppppiVar20;
                    pppppppiVar10 = (int *******)*pppppppiVar20;
                    if (pppppppiVar19 == pppppppiVar10) {
                      *pppppppiVar20 = (int ******)pppppppiVar6;
                    }
                    if (pppppppiVar19 != pppppppiVar10) {
                      pppppppiVar20[1] = (int ******)pppppppiVar6;
                    }
                    pppppppiVar6[1] = (int ******)pppppppiVar19;
                    pppppppiVar19[2] = (int ******)pppppppiVar6;
                    pppppppiVar20 = (int *******)pppppppiVar6[2];
                    pppppppiVar19 = pppppppiVar6;
                  }
                  *(undefined1 *)(pppppppiVar19 + 3) = 1;
                  ppppppiVar5 = pppppppiVar20[1];
                  *(undefined1 *)(pppppppiVar20 + 3) = 0;
                  ppppppiVar16 = (int ******)*ppppppiVar5;
                  pppppppiVar20[1] = ppppppiVar16;
                  if (ppppppiVar16 != (int ******)0x0) {
                    ppppppiVar16[2] = (int *****)pppppppiVar20;
                  }
                  ppppppiVar16 = pppppppiVar20[2];
                  ppppppiVar5[2] = (int *****)ppppppiVar16;
                  pppppppiVar19 = (int *******)*ppppppiVar16;
                  if (pppppppiVar19 == pppppppiVar20) {
                    *ppppppiVar16 = (int *****)ppppppiVar5;
                  }
                  if (pppppppiVar19 != pppppppiVar20) {
                    ppppppiVar16[1] = (int *****)ppppppiVar5;
                  }
                  *ppppppiVar5 = (int *****)pppppppiVar20;
                  pppppppiVar20[2] = ppppppiVar5;
                  iStack_188 = iStack_188 + 1;
                  goto LAB_0c399142;
                }
                *(undefined1 *)(pppppppiVar19 + 3) = 1;
                *(bool *)(pppppppiVar20 + 3) = pppppppiStack_18c == pppppppiVar20;
                *(undefined1 *)(pppppppiVar10 + 3) = 1;
              }
              pppppppiVar6 = pppppppiVar20;
            } while (pppppppiStack_18c != pppppppiVar20);
          }
          iStack_188 = iStack_188 + 1;
LAB_0c399142:
          ppppppiVar5 = (int ******)ppppppiVar24[1];
          pppppppiVar6 = pppppppiStack_190;
          ppppppiVar16 = ppppppiVar24;
          if ((int ******)ppppppiVar24[1] != (int ******)0x0) goto LAB_0c39918c;
LAB_0c399146:
          do {
            ppppppiVar24 = (int ******)ppppppiVar16[2];
            bVar28 = ppppppiVar16 != (int ******)*ppppppiVar24;
            ppppppiVar16 = ppppppiVar24;
          } while (bVar28);
          if (ppppppiVar4 == ppppppiVar24) break;
        } while( true );
      }
joined_r0x0c39919a:
      if ((int ********)pppppppiVar6 != &pppppppiStack_18c) {
        ppppiVar21 = (*pppppppiVar6[4])[0xb];
        if (ppppiVar21 != (int ****)&UNK_0c430d19) {
          (*(code *)ppppiVar21)(pppppppiVar6[4],&uStack_178);
        }
        pppppppiVar19 = (int *******)pppppppiVar6[1];
        if ((int *******)pppppppiVar6[1] == (int *******)0x0) {
          do {
            pppppppiVar19 = (int *******)pppppppiVar6[2];
            bVar28 = pppppppiVar6 == (int *******)*pppppppiVar19;
            pppppppiVar6 = pppppppiVar19;
            if (bVar28) break;
            pppppppiVar6 = (int *******)pppppppiVar19[2];
          } while (pppppppiVar19 != (int *******)*pppppppiVar6);
        }
        else {
          do {
            pppppppiVar6 = pppppppiVar19;
            pppppppiVar19 = (int *******)*pppppppiVar6;
          } while (pppppppiVar19 != (int *******)0x0);
        }
        goto joined_r0x0c39919a;
      }
    }
    FUN_0c70ec84(0x2cd9a76c,&uStack_178);
    if (pppppppiStack_18c != (int *******)0x0) {
      pppppppiVar19 = (int *******)FUN_0c394d9c();
      return pppppppiVar19;
    }
    return (int *******)0x0;
  }
  uVar15 = uStack_178._1_1_ - 1;
  bVar29 = 0x60 < uVar15;
  bVar28 = uVar15 == 0x61;
  puVar11 = (undefined4 *)&UNK_0c398d84;
  puVar23 = (undefined4 *)0x8;
  pppppppiVar6 = param_1;
  switch(uVar15) {
  case 0:
    while (puVar11 != puVar25) {
      puVar25 = puVar27;
      if (uVar9 != 10) {
        pppppppiStack_1d0 = (int *******)0xa;
        FUN_0c130d20(3,0x2cb9a9ec,0x2cb9886c,0x2cd206fc);
        return (int *******)0x0;
      }
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          puVar25 = (undefined4 *)((uint)((int)puVar25 + 1) & 0xffff);
                          uVar15 = *(uint *)(uVar15 + 4);
                          if (puVar23 <= puVar25) goto code_r0x0c4594ae;
                          if (uVar15 == 0) {
                            return (int *******)0x0;
                          }
code_r0x0c4593ce:
                          uVar9 = (uint)*(byte *)(uVar15 + 0xe);
                          puVar27 = puVar25;
                        } while (uVar9 == 0);
FUN_0c4593d4:
                        puVar25 = puVar27;
                        if (puVar11 == *(undefined4 **)(uVar15 + 0x10)) goto code_r0x0c45947c;
                      } while (uVar9 == 1);
                      if (puVar11 == *(undefined4 **)(uVar15 + 0x14)) goto code_r0x0c45947c;
                    } while (uVar9 == 2);
                    if (puVar11 == *(undefined4 **)(uVar15 + 0x18)) goto code_r0x0c45947c;
                  } while (uVar9 == 3);
                  if (puVar11 == *(undefined4 **)(uVar15 + 0x1c)) goto code_r0x0c45947c;
                } while (uVar9 == 4);
                bVar28 = puVar11 == *(undefined4 **)(uVar15 + 0x20);
                puVar27 = puVar25;
FUN_0c459400:
                puVar25 = puVar27;
                if (bVar28) goto code_r0x0c45947c;
              } while (uVar9 == 5);
              if (puVar11 == *(undefined4 **)(uVar15 + 0x24)) goto code_r0x0c45947c;
            } while (uVar9 == 6);
            if (puVar11 == *(undefined4 **)(uVar15 + 0x28)) goto code_r0x0c45947c;
            bVar28 = uVar9 == 7;
            puVar27 = puVar25;
FUN_0c459418:
            puVar25 = puVar27;
          } while (bVar28);
          if (puVar11 == *(undefined4 **)(uVar15 + 0x2c)) goto code_r0x0c45947c;
        } while (uVar9 == 8);
        if (puVar11 == *(undefined4 **)(uVar15 + 0x30)) goto code_r0x0c45947c;
      } while (uVar9 == 9);
      puVar25 = *(undefined4 **)(uVar15 + 0x34);
    }
code_r0x0c45947c:
    puVar11 = (undefined4 *)0x1;
    in_r12 = in_r12 + (int)pppppppiVar19;
  case 4:
    *(uint *)(in_r12 + 4) = uVar15;
    *(char *)(pppppppiVar19 + (int)param_1 * 2) = (char)puVar11;
    return (int *******)0x1;
  case 1:
    goto FUN_0c459468;
  case 2:
  case 3:
    goto FUN_0c4593bc;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
    return pppppppiVar19;
  case 0x2f:
    goto FUN_0c4594a6;
  case 0x30:
    pppppppiVar19 = (int *******)0x11;
    param_1 = (int *******)(uint)uRam0000000a;
  case 0x46:
    bVar29 = (int *******)0x9 < pppppppiVar19;
    bVar28 = pppppppiVar19 == (int *******)0xa;
    pppppppiVar26 = (int *******)auStack_1f0;
    uStack_1e0 = 8;
    pppppppiVar6 = pppppppiVar19;
    pppppppiStack_1e4 = param_1;
    puStack_1dc = puVar25;
    puStack_1d8 = auStack_1c8;
    puStack_1d4 = puVar27;
FUN_0c4594ee:
    if (bVar29 && !bVar28) {
      *pppppppiVar26 = (int ******)pppppppiVar6;
      FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd206c4);
    }
    else if (pppppppiVar19 == (int *******)0x0) {
      if (cRam20110514 != '\0') {
        cRam20110514 = (char)pppppppiVar6;
        return pppppppiRam20110518;
      }
      if (pppppppiRam20110518 != (int *******)0x0) {
        pppppppiVar19 = pppppppiRam20110518 + 1;
        pppppppiRam20110518 = (int *******)*pppppppiVar19;
        return (int *******)*pppppppiVar19;
      }
    }
    else {
      if (*(char *)((int)pppppppiVar19 * 8 + 0x20110514) != '\0') {
        pppppppiVar19 = *(int ********)((int)pppppppiVar19 * 8 + 0x20110518);
        *(undefined1 *)((int)pppppppiVar6 * 8 + 0x20110514) = 0;
        return pppppppiVar19;
      }
      ppppppiVar4 = *(int *******)(((int)pppppppiVar19 - 1U & 0xff) * 0x48 + 0x20110614);
      if (uRam2011060c != 0) {
        pppppppiVar10 = *(int ********)((int)pppppppiVar19 * 8 + 0x20110518);
        if (pppppppiVar10 == (int *******)0x0) {
          return (int *******)0x0;
        }
        uVar9 = 0;
        do {
          pppppppiVar10 = (int *******)pppppppiVar10[1];
          *(int ********)((int)pppppppiVar19 * 8 + 0x20110518) = pppppppiVar10;
          if (pppppppiVar10 == (int *******)0x0) {
            return (int *******)0x0;
          }
          cVar1 = *(char *)((int)pppppppiVar10 + 0xe);
          if (cVar1 != '\0') {
            if (ppppppiVar4 == pppppppiVar10[4]) {
              return pppppppiVar10;
            }
            if (cVar1 != '\x01') {
              if (ppppppiVar4 == pppppppiVar10[5]) {
                return pppppppiVar10;
              }
              if (cVar1 != '\x02') {
                if (ppppppiVar4 == pppppppiVar10[6]) {
                  return pppppppiVar10;
                }
                if (cVar1 != '\x03') {
                  if (ppppppiVar4 == pppppppiVar10[7]) {
                    return pppppppiVar10;
                  }
                  if (cVar1 != '\x04') {
                    if (ppppppiVar4 == pppppppiVar10[8]) {
                      return pppppppiVar10;
                    }
                    if (cVar1 != '\x05') {
                      if (ppppppiVar4 == pppppppiVar10[9]) {
                        return pppppppiVar10;
                      }
                      if (cVar1 != '\x06') {
                        if (ppppppiVar4 == pppppppiVar10[10]) {
                          return pppppppiVar10;
                        }
                        if (cVar1 != '\a') {
                          if (ppppppiVar4 == pppppppiVar10[0xb]) {
                            return pppppppiVar10;
                          }
                          if (cVar1 != '\b') {
                            if (ppppppiVar4 == pppppppiVar10[0xc]) {
                              return pppppppiVar10;
                            }
                            if (cVar1 != '\t') {
                              if (ppppppiVar4 == pppppppiVar10[0xd]) {
                                return pppppppiVar10;
                              }
                              if (cVar1 != '\n') {
                                *pppppppiVar26 = (int ******)0xa;
                                FUN_0c130d20(3,0x2cb9a9ec,0x2cb9886c,0x2cd206c4);
                                return (int *******)0x0;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          uVar9 = uVar9 + 1 & 0xffff;
        } while (uVar9 < uVar2);
      }
      *pppppppiVar26 = (int ******)pppppppiVar6;
      FUN_0c130d20(3,_FUN_0c45962c,0x2cb9886c,0x2cd206c4);
    }
    return (int *******)0x0;
  case 0x47:
    goto FUN_0c459400;
  case 0x48:
  case 0x49:
    iVar3 = ((int)param_1 - 1U & 0xff) * 0x48;
    puVar11 = *(undefined4 **)(iVar3 + 0xac);
    if (puVar11 == (undefined4 *)0x0) {
      pppppppiStack_1d0 = param_1;
      FUN_0c130d20(3,0x2cb9a9ac,0x2cb9886c,0x2cd206fc);
      return (int *******)0x0;
    }
    uVar9 = *(uint *)(iVar3 + 0xb0);
FUN_0c4593bc:
    if (uVar9 == 0) {
      uVar15 = 0x2cd206fc;
      puVar11 = (undefined4 *)0x2cb9886c;
      uVar30 = 0x2cb9a9c800000003;
FUN_0c4594a6:
      pppppppiStack_1d0 = param_1;
      FUN_0c130d20((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),puVar11,uVar15);
    }
    else if (puRam000000a4 == (undefined4 *)0x0) {
code_r0x0c4594ae:
      pppppppiStack_1d0 = param_1;
      FUN_0c130d20(3,0x2cb9aa0c,0x2cb9886c,0x2cd206fc);
    }
    else {
      puVar23 = puRam000000a4;
      if (uVar15 != 0) goto code_r0x0c4593ce;
    }
FUN_0c459468:
    return (int *******)0x0;
  case 0x4a:
    goto FUN_0c4594ee;
  case 0x60:
    goto FUN_0c4593d4;
  case 0x61:
    goto FUN_0c459418;
  default:
    goto LAB_0c398d2c;
  }
}


