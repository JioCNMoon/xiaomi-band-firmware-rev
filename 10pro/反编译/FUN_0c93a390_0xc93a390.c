// FUN_0c93a390 @ 0xc93a390  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c93a390(byte *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 auVar3 [4];
  int iVar4;
  byte *pbVar5;
  byte *****pppppbVar7;
  uint uVar8;
  byte ******ppppppbVar9;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  byte *******pppppppbVar15;
  undefined1 uVar16;
  byte ******ppppppbVar17;
  byte *pbVar18;
  int *piVar19;
  undefined4 *puVar20;
  uint uVar21;
  byte *******pppppppbVar22;
  int *piVar23;
  int *piVar24;
  byte *******pppppppbVar25;
  byte *******pppppppbVar26;
  byte *******pppppppbVar27;
  int *piVar28;
  int *piVar29;
  byte *******pppppppbVar30;
  byte *******pppppppbVar31;
  byte ******ppppppbVar32;
  byte *******pppppppbVar33;
  byte *******unaff_r10;
  byte *******pppppppbVar34;
  byte *pbVar35;
  byte *******in_r12;
  undefined4 uVar36;
  bool bVar37;
  bool bVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined8 uVar42;
  int *piStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  int *piStack_d8;
  byte *******pppppppbStack_d4;
  undefined1 *puStack_d0;
  byte *pbStack_cc;
  undefined1 auStack_c8 [4];
  byte *******pppppppbStack_c4;
  byte *******pppppppbStack_c0;
  byte *******pppppppbStack_bc;
  byte *******pppppppbStack_b8;
  byte *******pppppppbStack_b4;
  undefined1 auStack_ac [4];
  int *piStack_a8;
  byte *******pppppppbStack_a4;
  uint auStack_a0 [2];
  undefined4 uStack_98;
  byte bStack_94;
  byte ******ppppppbStack_90;
  byte *******pppppppbStack_8c;
  byte *pbStack_88;
  byte *******pppppppbStack_84;
  undefined1 *puStack_80;
  byte *******pppppppbStack_7c;
  byte *******pppppppbStack_78;
  byte *******pppppppbStack_74;
  byte *******pppppppbStack_70;
  undefined4 uStack_6c;
  byte *******pppppppbStack_68;
  byte *pbStack_64;
  uint uStack_60;
  int iStack_5c;
  byte *pbStack_58;
  byte *pbStack_54;
  byte *******pppppppbStack_4c;
  byte *******pppppppbStack_48;
  byte ******ppppppbStack_44;
  undefined1 auStack_40 [4];
  byte *******pppppppbStack_3c;
  byte *******pppppppbStack_38;
  byte *******pppppppbStack_34;
  byte *******pppppppbStack_30;
  byte ******ppppppbStack_2c;
  byte *pbVar6;
  
  bVar1 = *param_1;
  iStack_5c = param_2;
  uVar8 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    ppppppbVar32 = (byte ******)(uint)(bVar1 >> 1);
    pppppppbVar34 = (byte *******)(param_1 + 1);
  }
  else {
    ppppppbVar32 = *(byte *******)(param_1 + 4);
    pppppppbVar34 = *(byte ********)(param_1 + 8);
  }
  pbStack_54 = param_1;
  ppppppbVar9 = ppppppbVar32;
  ppppppbVar17 = ppppppbVar32;
  pppppppbVar30 = pppppppbVar34;
  if ((byte ******)0x3 < ppppppbVar32) {
    pppppppbVar30 =
         (byte *******)((int)pppppppbVar34 + ((uint)(ppppppbVar32 + -1) & 0xfffffffc) + 4);
    pppppppbVar31 = pppppppbVar34;
    do {
      pppppppbVar22 = pppppppbVar31 + 1;
      ppppppbVar9 = (byte ******)
                    ((int)ppppppbVar9 * 0x5bd1e995 ^
                    ((int)*pppppppbVar31 * 0x5bd1e995 ^
                    (uint)((int)*pppppppbVar31 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      pppppppbVar31 = pppppppbVar22;
    } while (pppppppbVar22 != pppppppbVar30);
    ppppppbVar17 = (byte ******)((uint)ppppppbVar32 & 3);
  }
  if (ppppppbVar17 == (byte ******)0x2) {
LAB_0c93a706:
    ppppppbVar9 = (byte ******)((uint)ppppppbVar9 ^ (uint)*(byte *)((int)pppppppbVar30 + 1) << 8);
LAB_0c93a70c:
    pppppppbVar31 = *(byte ********)(param_3 + 4);
    ppppppbVar9 = (byte ******)(((uint)*(byte *)pppppppbVar30 ^ (uint)ppppppbVar9) * 0x5bd1e995);
  }
  else {
    if (ppppppbVar17 == (byte ******)0x3) {
      ppppppbVar9 = (byte ******)
                    ((uint)ppppppbVar9 ^ (uint)*(byte *)((int)pppppppbVar30 + 2) << 0x10);
      goto LAB_0c93a706;
    }
    if (ppppppbVar17 == (byte ******)0x1) goto LAB_0c93a70c;
    pppppppbVar31 = *(byte ********)(param_3 + 4);
  }
  pppppppbVar22 = pppppppbVar34;
  if (pppppppbVar31 != (byte *******)0x0) {
    uVar14 = ((uint)ppppppbVar9 ^ (uint)ppppppbVar9 >> 0xd) * 0x5bd1e995;
    pppppppbVar25 = (byte *******)((int)pppppppbVar31 + -1);
    pppppppbVar27 = (byte *******)(uVar14 ^ uVar14 >> 0xf);
    pbStack_58 = (byte *)((uint)pppppppbVar31 & (uint)pppppppbVar25);
    if ((byte *)((uint)pppppppbVar31 & (uint)pppppppbVar25) == (byte *)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar27 & (uint)pppppppbVar25);
    }
    else {
      unaff_r10 = pppppppbVar27;
      if (pppppppbVar31 <= pppppppbVar27) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar27 -
                    (int)pppppppbVar31 * ((uint)pppppppbVar27 / (uint)pppppppbVar31));
      }
    }
    puVar20 = *(undefined4 **)(*(int *)param_3 + (int)unaff_r10 * 4);
    in_r12 = pppppppbVar25;
    if ((puVar20 != (undefined4 *)0x0) &&
       (pppppppbVar30 = (byte *******)*puVar20, pppppppbVar30 != (byte *******)0x0)) {
      pbStack_64 = param_3;
      uStack_60 = uVar8;
      do {
        pppppppbVar15 = (byte *******)pppppppbVar30[1];
        pppppppbVar22 = pppppppbVar25;
        if (pppppppbVar27 == pppppppbVar15) {
LAB_0c93a78a:
          uVar8 = (uint)*(byte *)(pppppppbVar30 + 2);
          in_r12 = pppppppbVar30 + 2;
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c93a794;
LAB_0c93a7d4:
          if (ppppppbVar32 == (byte ******)(uVar8 >> 1)) {
            if (ppppppbVar32 != (byte ******)0x0) {
              pbVar18 = (byte *)((int)pppppppbVar34 + -1);
              pppppppbVar15 = in_r12;
              while( true ) {
                pppppppbVar15 = (byte *******)((int)pppppppbVar15 + 1);
                pbVar18 = pbVar18 + 1;
                if (*(byte *)pppppppbVar15 != *pbVar18) break;
                if ((byte *)((int)in_r12 + ((uVar8 >> 1) - (int)pppppppbVar15)) == (byte *)0x0)
                goto LAB_0c93a7fe;
              }
              goto LAB_0c93a7aa;
            }
            goto LAB_0c93a7fe;
          }
        }
        else {
          uVar8 = uStack_60;
          param_3 = pbStack_64;
          if (pbStack_58 != (byte *)0x0) {
            do {
              if (pppppppbVar31 <= pppppppbVar15) {
                pppppppbVar15 =
                     (byte *******)
                     ((int)pppppppbVar15 -
                     (int)pppppppbVar31 * ((uint)pppppppbVar15 / (uint)pppppppbVar31));
              }
              if ((unaff_r10 != pppppppbVar15) ||
                 (pppppppbVar30 = (byte *******)*pppppppbVar30, pppppppbVar30 == (byte *******)0x0))
              goto LAB_0c93a40c;
              pppppppbVar15 = (byte *******)pppppppbVar30[1];
            } while (pppppppbVar27 != pppppppbVar15);
            goto LAB_0c93a78a;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar25 & (uint)pppppppbVar15)) ||
               (pppppppbVar30 = (byte *******)*pppppppbVar30, pppppppbVar30 == (byte *******)0x0))
            goto LAB_0c93a40c;
            pppppppbVar15 = (byte *******)pppppppbVar30[1];
          } while (pppppppbVar27 != pppppppbVar15);
          uVar8 = (uint)*(byte *)(pppppppbVar30 + 2);
          in_r12 = pppppppbVar30 + 2;
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c93a7d4;
LAB_0c93a794:
          if ((in_r12[1] == ppppppbVar32) &&
             (iVar4 = FUN_0c130b48(in_r12[2],pppppppbVar34,ppppppbVar32), iVar4 == 0)) {
LAB_0c93a7fe:
            param_3 = pbStack_64;
            if (uStack_60 == 0) goto LAB_0c93a808;
            goto LAB_0c93a612;
          }
        }
LAB_0c93a7aa:
        pppppppbVar30 = (byte *******)*pppppppbVar30;
        uVar8 = uStack_60;
        param_3 = pbStack_64;
      } while (pppppppbVar30 != (byte *******)0x0);
    }
  }
LAB_0c93a40c:
  pppppppbVar34 = (byte *******)&pppppppbStack_48;
  pppppppbStack_4c = pppppppbVar34;
  pppppppbStack_48 = (byte *******)0x0;
  ppppppbStack_44 = (byte ******)0x0;
  if (uVar8 != 0) {
    pppppppbVar27 = *(byte ********)(pbStack_54 + 4);
    pppppppbVar31 = *(byte ********)(pbStack_54 + 8);
    if (pppppppbVar27 < (byte *******)0xb) {
      auStack_40[0] = (char)((int)pppppppbVar27 << 1);
      pppppppbVar30 = (byte *******)(auStack_40 + 1);
LAB_0c93aaa6:
      pppppppbVar22 = pppppppbStack_4c;
      func_0x0ca00680(pppppppbVar30,pppppppbVar31,(byte *)((int)pppppppbVar27 + 1));
      goto LAB_0c93a42c;
    }
    if (pppppppbVar27 < (byte *******)0xfffffff0) {
      pppppppbVar30 = (byte *******)FUN_0c689664((uint)(pppppppbVar27 + 4) & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)(pppppppbVar27 + 4) & 0xfffffff0 | 1);
      pppppppbStack_3c = pppppppbVar27;
      pppppppbStack_38 = pppppppbVar30;
      goto LAB_0c93aaa6;
    }
LAB_0c93af50:
    uVar36 = 0xc93af55;
    heapcheck();
    iVar4 = iRam2013d8a4;
    uStack_6c = uVar36;
    pppppppbStack_70 = pppppppbVar22;
    pppppppbStack_74 = unaff_r10;
    pppppppbStack_78 = pppppppbVar31;
    pppppppbStack_7c = pppppppbVar27;
    puStack_80 = (undefined1 *)&pppppppbStack_68;
    pppppppbStack_84 = pppppppbVar30;
    pbStack_88 = param_3;
    pppppppbStack_8c = pppppppbVar34;
    if (iRam2013d8a4 != 0) {
      iVar13 = 0;
      do {
        *(undefined4 *)(iRam2013d8a0 + iVar13 * 4) = 0;
        piVar19 = piRam2013d8a8;
        iVar13 = iVar13 + 1;
      } while (iVar4 != iVar13);
      piRam2013d8a8 = (int *)0x0;
      uRam2013d8ac = 0;
      if (piVar19 != (int *)0x0) {
        bVar1 = *(byte *)(piVar19 + 5);
        piVar11 = (int *)*piVar19;
        while( true ) {
          piVar29 = piVar11;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
            FUN_0c688864(piVar19,0x24);
          }
          else {
            FUN_0c688864(piVar19,0x24);
          }
          if (piVar29 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar29 + 5);
          piVar11 = (int *)*piVar29;
          piVar19 = piVar29;
        }
      }
    }
    pppppppbVar30 = pppppppbRam2013d890;
    pppppppbVar31 = (byte *******)0x0;
    pppppppbVar34 = (byte *******)0x10;
    piVar19 = (int *)0x2013d88c;
    auStack_ac = (undefined1  [4])0x113;
    piStack_a8 = (int *)&UNK_0c9fc93d;
    pppppppbStack_a4 = (byte *******)&UNK_0c9f9abd;
    auStack_a0[0] = 0;
    bStack_94 = 0x10;
    if (pppppppbRam2013d890 == (byte *******)0x0) {
LAB_0c93b104:
      pppppppbStack_b4 = &ppppppbStack_90;
      pppppppbVar22 = (byte *******)0x0;
      pppppppbVar31 = (byte *******)0x113;
      pppppppbVar27 = pppppppbRam2013d890;
      pppppppbVar25 = pppppppbRam2013d890;
      pppppppbVar30 = in_r12;
      if (pppppppbRam2013d890 == (byte *******)0x0) goto LAB_0c93b17e;
      goto LAB_0c93b118;
    }
    do {
      pppppppbVar34 = pppppppbRam2013d88c;
      pppppppbRam2013d88c[(int)pppppppbVar31] = (byte ******)0x0;
      pppppppbVar27 = pppppppbRam2013d894;
      pppppppbVar31 = (byte *******)((int)pppppppbVar31 + 1);
    } while (pppppppbVar30 != pppppppbVar31);
    pppppppbRam2013d894 = (byte *******)0x0;
    uRam2013d898 = 0;
    if (pppppppbVar27 == (byte *******)0x0) goto LAB_0c93b104;
    pppppppbVar27[2] = (byte ******)0x113;
    pppppppbVar27[3] = (byte ******)&UNK_0c9fc93d;
    pppppppbVar27[4] = (byte ******)&UNK_0c9f9abd;
    FUN_0c15daf8(pppppppbVar27 + 5,auStack_a0);
    *(byte *)(pppppppbVar27 + 8) = bStack_94;
    pppppppbVar25 = (byte *******)pppppppbVar27[2];
    ppppppbVar32 = *pppppppbVar27;
    pppppppbVar27[1] = (byte ******)pppppppbVar25;
    if (pppppppbRam2013d890 == (byte *******)0x0) {
      fVar39 = (float)FPRoundInt((float)(uRam2013d898 + 1) / fRam2013d89c,0x20,1,0);
      pppppppbVar31 = (byte *******)((uint)(0.0 < fVar39) * (int)fVar39);
      if (pppppppbVar31 < (byte *******)0x2) {
        pppppppbVar34 = (byte *******)FUN_0c689664(8);
        if (pppppppbRam2013d88c != (byte *******)0x0) {
          pppppppbVar31 = (byte *******)0x2;
          pppppppbVar30 = pppppppbRam2013d88c;
          pppppppbRam2013d88c = pppppppbVar34;
          goto LAB_0c93b524;
        }
        pppppppbVar31 = (byte *******)0x2;
        pppppppbRam2013d88c = pppppppbVar34;
        *pppppppbVar34 = (byte ******)0x0;
        pppppppbRam2013d890 = (byte *******)0x2;
LAB_0c93b53a:
        iVar4 = 4;
        do {
          pbVar18 = (byte *)((int)pppppppbRam2013d88c + iVar4);
          pbVar18[0] = 0;
          pppppppbVar34 = pppppppbRam2013d894;
          pbVar18[1] = 0;
          pbVar18[2] = 0;
          pbVar18[3] = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)pppppppbVar31 * 4);
        if (pppppppbRam2013d894 != (byte *******)0x0) {
          pbVar18 = (byte *)((int)pppppppbVar31 + -1);
          in_r12 = (byte *******)pppppppbRam2013d894[1];
          if (((uint)pbVar18 & (uint)pppppppbVar31) != 0) {
            if (pppppppbVar31 <= in_r12) {
              in_r12 = (byte *******)
                       ((int)in_r12 - (int)pppppppbVar31 * ((uint)in_r12 / (uint)pppppppbVar31));
            }
            pppppppbRam2013d88c[(int)in_r12] = (byte ******)0x2013d894;
            pppppppbVar30 = (byte *******)*pppppppbVar34;
joined_r0x0c93b56e:
            if (pppppppbVar30 != (byte *******)0x0) {
              do {
                pppppppbVar22 = pppppppbVar30;
                pppppppbVar25 = (byte *******)pppppppbVar22[1];
                if (pppppppbVar31 <= pppppppbVar25) {
                  pppppppbVar25 =
                       (byte *******)
                       ((int)pppppppbVar25 -
                       (int)pppppppbVar31 * ((uint)pppppppbVar25 / (uint)pppppppbVar31));
                }
                if (pppppppbVar25 != in_r12) {
                  if (pppppppbRam2013d88c[(int)pppppppbVar25] != (byte ******)0x0)
                  goto code_r0x0c93b584;
                  pppppppbRam2013d88c[(int)pppppppbVar25] = (byte ******)pppppppbVar34;
                }
                pppppppbVar30 = (byte *******)*pppppppbVar22;
                pppppppbVar34 = pppppppbVar22;
                in_r12 = pppppppbVar25;
                if ((byte *******)*pppppppbVar22 == (byte *******)0x0) break;
              } while( true );
            }
            goto LAB_0c93b5c0;
          }
          goto LAB_0c93b8b8;
        }
      }
      else {
        if (pppppppbVar31 == (byte *******)0x0) {
          pppppppbVar31 = (byte *******)0x1;
        }
        pppppppbVar15 = (byte *******)((int)pppppppbVar31 + -1);
        pppppppbVar30 = in_r12;
        if (((uint)pppppppbVar15 & (uint)pppppppbVar31) != 0) goto LAB_0c93b64e;
LAB_0c93b50e:
        bVar38 = (byte *******)0x3fffffff < pppppppbVar31;
        bVar37 = pppppppbVar31 == (byte *******)0x40000000;
        pppppppbVar33 = pppppppbRam2013d890;
        if (bVar38) goto LAB_0c93bbc4;
        pppppppbVar34 = (byte *******)FUN_0c689664((int)pppppppbVar31 << 2);
        bVar37 = pppppppbRam2013d88c != (byte *******)0x0;
        pppppppbVar30 = pppppppbRam2013d88c;
        pppppppbRam2013d88c = pppppppbVar34;
        if (bVar37) {
LAB_0c93b524:
          FUN_0c688864(pppppppbVar30,(int)pppppppbRam2013d890 << 2);
        }
        pbVar18 = (byte *)0x0;
        pppppppbRam2013d890 = pppppppbVar31;
        *pppppppbRam2013d88c = (byte ******)0x0;
        if (pppppppbVar31 != (byte *******)0x1) goto LAB_0c93b53a;
        if (pppppppbRam2013d894 == (byte *******)0x0) goto LAB_0c93b5c0;
        in_r12 = (byte *******)pppppppbRam2013d894[1];
LAB_0c93b8b8:
        pppppppbVar34 = pppppppbRam2013d894;
        pppppppbRam2013d88c[(int)((uint)pbVar18 & (uint)in_r12)] = (byte ******)0x2013d894;
        in_r12 = (byte *******)((uint)pbVar18 & (uint)in_r12);
        pppppppbVar30 = (byte *******)*pppppppbVar34;
        while (pppppppbVar31 = pppppppbVar30, pppppppbVar31 != (byte *******)0x0) {
          pppppppbVar30 = (byte *******)((uint)pppppppbVar31[1] & (uint)pbVar18);
          if (pppppppbVar30 != in_r12) {
            if (pppppppbRam2013d88c[(int)pppppppbVar30] == (byte ******)0x0) {
              pppppppbRam2013d88c[(int)pppppppbVar30] = (byte ******)pppppppbVar34;
            }
            else {
              *pppppppbVar34 = *pppppppbVar31;
              *pppppppbVar31 = (byte ******)*pppppppbRam2013d88c[(int)pppppppbVar30];
              *pppppppbRam2013d88c[(int)pppppppbVar30] = (byte *****)pppppppbVar31;
              pppppppbVar31 = pppppppbVar34;
              pppppppbVar30 = in_r12;
            }
          }
          in_r12 = pppppppbVar30;
          pppppppbVar34 = pppppppbVar31;
          pppppppbVar30 = (byte *******)*pppppppbVar31;
        }
      }
LAB_0c93b5c0:
      pppppppbVar30 = (byte *******)((int)pppppppbRam2013d890 + -1);
      pppppppbVar25 = (byte *******)pppppppbVar27[1];
      pppppppbVar31 = (byte *******)((uint)pppppppbRam2013d890 & (uint)pppppppbVar30);
LAB_0c93b5ce:
      pppppppbVar33 = pppppppbRam2013d890;
      pppppppbVar22 = pppppppbRam2013d88c;
      if (pppppppbVar31 != (byte *******)0x0) {
        if (pppppppbRam2013d890 <= pppppppbVar25) {
          pppppppbVar25 =
               (byte *******)
               ((int)pppppppbVar25 -
               (int)pppppppbRam2013d890 * ((uint)pppppppbVar25 / (uint)pppppppbRam2013d890));
        }
        ppppppbVar9 = pppppppbRam2013d88c[(int)pppppppbVar25];
        unaff_r10 = pppppppbVar30;
        pppppppbVar30 = in_r12;
        goto joined_r0x0c93b5e4;
      }
    }
    else {
      pppppppbVar30 = (byte *******)((int)pppppppbRam2013d890 + -1);
      pppppppbVar31 = (byte *******)((uint)pppppppbRam2013d890 & (uint)pppppppbVar30);
      if (pppppppbVar31 == (byte *******)0x0) {
        pppppppbVar34 = (byte *******)((uint)pppppppbVar25 & (uint)pppppppbVar30);
      }
      else {
        pppppppbVar34 = pppppppbVar25;
        if (pppppppbRam2013d890 <= pppppppbVar25) {
          pppppppbVar34 =
               (byte *******)
               ((int)pppppppbVar25 -
               (int)pppppppbRam2013d890 * ((uint)pppppppbVar25 / (uint)pppppppbRam2013d890));
        }
      }
      unaff_r10 = pppppppbVar30;
      pppppppbVar22 = pppppppbRam2013d88c;
      in_r12 = pppppppbVar30;
      if ((pppppppbRam2013d88c[(int)pppppppbVar34] == (byte ******)0x0) ||
         (pppppbVar7 = *pppppppbRam2013d88c[(int)pppppppbVar34], pppppbVar7 == (byte *****)0x0)) {
        fVar40 = (float)(uRam2013d898 + 1);
        fVar39 = (float)pppppppbRam2013d890 * fRam2013d89c;
        if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39))) goto LAB_0c93b61a;
        goto LAB_0c93b5ce;
      }
      pppppppbVar33 = pppppppbRam2013d890;
      if (pppppppbVar31 == (byte *******)0x0) {
        do {
          while (pppppppbVar25 != (byte *******)pppppbVar7[1]) {
            if ((pppppppbVar34 != (byte *******)((uint)pppppppbVar30 & (uint)pppppbVar7[1])) ||
               (pppppbVar7 = (byte *****)*pppppbVar7, pppppbVar7 == (byte *****)0x0))
            goto LAB_0c93b850;
          }
          unaff_r10 = (byte *******)0x0;
          if ((byte ******)pppppbVar7[2] == pppppppbVar27[2]) goto LAB_0c93b084;
          pppppbVar7 = (byte *****)*pppppbVar7;
        } while (pppppbVar7 != (byte *****)0x0);
LAB_0c93b850:
        unaff_r10 = (byte *******)0x0;
      }
      else {
        do {
          pppppppbVar15 = (byte *******)pppppbVar7[1];
          pppppppbVar22 = pppppppbVar31;
          if (pppppppbVar25 == pppppppbVar15) {
            if (pppppppbVar27[2] == (byte ******)pppppbVar7[2]) goto LAB_0c93b084;
          }
          else {
            if (pppppppbRam2013d890 <= pppppppbVar15) {
              unaff_r10 = (byte *******)((uint)pppppppbVar15 / (uint)pppppppbRam2013d890);
              pppppppbVar15 =
                   (byte *******)((int)pppppppbVar15 - (int)pppppppbRam2013d890 * (int)unaff_r10);
            }
            if (pppppppbVar34 != pppppppbVar15) break;
          }
          pppppbVar7 = (byte *****)*pppppbVar7;
        } while (pppppbVar7 != (byte *****)0x0);
      }
      fVar40 = (float)(uRam2013d898 + 1);
      fVar39 = (float)pppppppbRam2013d890 * fRam2013d89c;
      if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
        pppppppbVar31 = (byte *******)((uint)pppppppbRam2013d890 & (uint)pppppppbVar30);
        goto LAB_0c93b5ce;
      }
LAB_0c93b61a:
      pppppppbVar34 = (byte *******)(uRam2013d898 + 1);
      pppppppbVar25 = (byte *******)((int)pppppppbRam2013d890 * 2);
      if (pppppppbRam2013d890 < (byte *******)0x3) {
        fVar39 = (float)FPRoundInt(fVar40 / fRam2013d89c,0x20,1,0);
        pppppppbVar31 = (byte *******)((uint)(0.0 < fVar39) * (int)fVar39);
        if (pppppppbVar31 < (byte *******)((int)pppppppbVar25 + 1)) {
          pppppppbVar31 = (byte *******)((int)pppppppbVar25 + 1);
        }
        pppppppbVar15 = (byte *******)((int)pppppppbVar31 + -1);
        if (((uint)pppppppbVar15 & (uint)pppppppbVar31) == 0) goto LAB_0c93b50e;
LAB_0c93b64e:
        pppppppbVar31 = (byte *******)FUN_0c14b6ec(pppppppbVar31);
LAB_0c93b65a:
        in_r12 = pppppppbVar30;
        if (pppppppbRam2013d890 < pppppppbVar31) goto LAB_0c93b50e;
        if (pppppppbVar31 < pppppppbRam2013d890) goto LAB_0c93b662;
        goto LAB_0c93b5c0;
      }
      fVar39 = (float)FPRoundInt(fVar40 / fRam2013d89c,0x20,1,0);
      pppppppbVar15 = (byte *******)((uint)(0.0 < fVar39) * (int)fVar39);
      if (pppppppbVar31 != (byte *******)0x0) {
        pppppppbVar25 = (byte *******)((int)pppppppbVar25 + 1);
      }
      pppppppbVar31 = pppppppbVar25;
      if (pppppppbVar25 < pppppppbVar15) {
        pppppppbVar31 = pppppppbVar15;
      }
      if (pppppppbVar31 != (byte *******)0x1) {
        pppppppbVar15 = (byte *******)((int)pppppppbVar31 + -1);
        if (((uint)pppppppbVar15 & (uint)pppppppbVar31) != 0) goto LAB_0c93b64e;
        goto LAB_0c93b65a;
      }
      pppppppbVar31 = (byte *******)0x2;
LAB_0c93b662:
      pppppppbVar33 = pppppppbRam2013d890;
      fVar39 = (float)FPRoundInt((float)uRam2013d898 / fRam2013d89c,0x20,1,0);
      pppppppbVar30 = (byte *******)((uint)(0.0 < fVar39) * (int)fVar39);
      unaff_r10 = pppppppbVar31;
      if (((byte *******)0x2 < pppppppbRam2013d890) &&
         (pppppppbVar15 = (byte *******)((int)pppppppbRam2013d890 + -1),
         ((uint)pppppppbVar15 & (uint)pppppppbRam2013d890) == 0)) {
        if ((byte *******)0x1 < pppppppbVar30) {
          pppppppbVar15 = (byte *******)(0x20 - LZCOUNT((byte *)((int)pppppppbVar30 + -1)));
          pppppppbVar30 = (byte *******)(1 << ((uint)pppppppbVar15 & 0xff));
          if (pppppppbVar31 < pppppppbVar30) goto LAB_0c93b956;
          goto LAB_0c93b95c;
        }
        if (pppppppbVar30 <= pppppppbVar31) goto LAB_0c93b692;
        unaff_r10 = (byte *******)0x1;
LAB_0c93b964:
        pppppppbVar30 = (byte *******)FUN_0c689664((int)unaff_r10 * 4);
        pppppppbVar34 = pppppppbRam2013d88c;
        bVar37 = pppppppbRam2013d88c != (byte *******)0x0;
        pppppppbRam2013d88c = pppppppbVar30;
        if (bVar37) {
          FUN_0c688864(pppppppbVar34,(int)pppppppbRam2013d890 << 2);
        }
        pbVar18 = (byte *)0x0;
        pppppppbRam2013d890 = unaff_r10;
        *pppppppbRam2013d88c = (byte ******)0x0;
        if (unaff_r10 == (byte *******)0x1) {
          if (pppppppbRam2013d894 != (byte *******)0x0) {
            pppppppbVar34 = (byte *******)pppppppbRam2013d894[1];
LAB_0c93bb3e:
            pppppppbVar30 = pppppppbRam2013d894;
            pppppppbRam2013d88c[(uint)pppppppbVar34 & (uint)pbVar18] = (byte ******)0x2013d894;
            uVar8 = (uint)pppppppbVar34 & (uint)pbVar18;
            pppppppbVar31 = (byte *******)*pppppppbVar30;
            pppppppbVar34 = pppppppbRam2013d88c;
            while (pppppppbVar22 = pppppppbVar31, pppppppbRam2013d88c = pppppppbVar34,
                  pppppppbVar22 != (byte *******)0x0) {
              uVar14 = (uint)pppppppbVar22[1] & (uint)pbVar18;
              if (uVar14 != uVar8) {
                if (pppppppbVar34[uVar14] == (byte ******)0x0) {
                  pppppppbVar34[uVar14] = (byte ******)pppppppbVar30;
                  in_r12 = pppppppbVar34;
                }
                else {
                  *pppppppbVar30 = *pppppppbVar22;
                  in_r12 = (byte *******)pppppppbRam2013d88c[uVar14];
                  *pppppppbVar22 = *in_r12;
                  *pppppppbRam2013d88c[uVar14] = (byte *****)pppppppbVar22;
                  pppppppbVar22 = pppppppbVar30;
                  uVar14 = uVar8;
                }
              }
              uVar8 = uVar14;
              pppppppbVar34 = pppppppbRam2013d88c;
              pppppppbVar30 = pppppppbVar22;
              pppppppbVar31 = (byte *******)*pppppppbVar22;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            pbVar18 = (byte *)((int)pppppppbRam2013d88c + iVar4);
            pbVar18[0] = 0;
            pppppppbVar30 = pppppppbRam2013d894;
            pbVar18[1] = 0;
            pbVar18[2] = 0;
            pbVar18[3] = 0;
            iVar4 = iVar4 + 4;
          } while ((int)unaff_r10 * 4 != iVar4);
          if (pppppppbRam2013d894 != (byte *******)0x0) {
            pbVar18 = (byte *)((int)unaff_r10 + -1);
            pppppppbVar34 = (byte *******)pppppppbRam2013d894[1];
            if (((uint)pbVar18 & (uint)unaff_r10) == 0) goto LAB_0c93bb3e;
            if (unaff_r10 <= pppppppbVar34) {
              pppppppbVar34 =
                   (byte *******)
                   ((int)pppppppbVar34 - (int)unaff_r10 * ((uint)pppppppbVar34 / (uint)unaff_r10));
            }
            pppppppbRam2013d88c[(int)pppppppbVar34] = (byte ******)0x2013d894;
            pppppppbVar31 = (byte *******)*pppppppbVar30;
            while (pppppppbVar22 = pppppppbVar31, in_r12 = pppppppbVar27,
                  pppppppbVar22 != (byte *******)0x0) {
              pppppppbVar25 = (byte *******)pppppppbVar22[1];
              if (unaff_r10 <= pppppppbVar25) {
                pppppppbVar25 =
                     (byte *******)
                     ((int)pppppppbVar25 - (int)unaff_r10 * ((uint)pppppppbVar25 / (uint)unaff_r10))
                ;
              }
              if (pppppppbVar25 != pppppppbVar34) {
                if (pppppppbRam2013d88c[(int)pppppppbVar25] == (byte ******)0x0) {
                  pppppppbRam2013d88c[(int)pppppppbVar25] = (byte ******)pppppppbVar30;
                }
                else {
                  *pppppppbVar30 = *pppppppbVar22;
                  *pppppppbVar22 = (byte ******)*pppppppbRam2013d88c[(int)pppppppbVar25];
                  *pppppppbRam2013d88c[(int)pppppppbVar25] = (byte *****)pppppppbVar22;
                  pppppppbVar22 = pppppppbVar30;
                  pppppppbVar25 = pppppppbVar34;
                }
              }
              pppppppbVar34 = pppppppbVar25;
              pppppppbVar30 = pppppppbVar22;
              pppppppbVar31 = (byte *******)*pppppppbVar22;
            }
          }
        }
        goto LAB_0c93b5c0;
      }
      pppppppbVar30 = (byte *******)FUN_0c14b6ec();
      if (pppppppbVar31 < pppppppbVar30) {
LAB_0c93b956:
        unaff_r10 = pppppppbVar30;
        if (pppppppbVar33 <= pppppppbVar30) goto LAB_0c93b5c0;
LAB_0c93b95c:
        bVar38 = (byte *******)0x3fffffff < unaff_r10;
        bVar37 = unaff_r10 == (byte *******)0x40000000;
        if (bVar38) goto LAB_0c93bbc4;
        goto LAB_0c93b964;
      }
LAB_0c93b692:
      pppppppbVar30 = pppppppbRam2013d88c;
      if (pppppppbVar31 != (byte *******)0x0) goto LAB_0c93b95c;
      bVar37 = pppppppbRam2013d88c != (byte *******)0x0;
      pppppppbVar22 = pppppppbRam2013d88c;
      pppppppbRam2013d88c = pppppppbVar31;
      if (bVar37) {
        FUN_0c688864(pppppppbVar30,(int)pppppppbRam2013d890 << 2);
        pppppppbVar22 = pppppppbRam2013d88c;
      }
      pppppppbVar33 = (byte *******)0x0;
      pppppppbVar30 = (byte *******)0xffffffff;
      pppppppbVar25 = (byte *******)pppppppbVar27[1];
      pppppppbRam2013d890 = pppppppbVar31;
    }
    pppppppbVar25 = (byte *******)((uint)pppppppbVar25 & (uint)pppppppbVar30);
    ppppppbVar9 = pppppppbVar22[(int)pppppppbVar25];
    pppppppbVar31 = (byte *******)0x0;
    unaff_r10 = pppppppbVar30;
    pppppppbVar30 = in_r12;
joined_r0x0c93b5e4:
    if (ppppppbVar9 == (byte ******)0x0) {
      *pppppppbVar27 = (byte ******)pppppppbRam2013d894;
      pppppppbRam2013d894 = pppppppbVar27;
      pppppppbRam2013d88c[(int)pppppppbVar25] = (byte ******)0x2013d894;
      if (*pppppppbVar27 != (byte ******)0x0) {
        pppppppbVar34 = (byte *******)(*pppppppbVar27)[1];
        if (pppppppbVar31 == (byte *******)0x0) {
          pppppppbVar34 = (byte *******)((uint)pppppppbVar34 & (uint)unaff_r10);
        }
        else if (pppppppbVar33 <= pppppppbVar34) {
          pppppppbVar34 =
               (byte *******)
               ((int)pppppppbVar34 -
               (int)pppppppbVar33 * ((uint)pppppppbVar34 / (uint)pppppppbVar33));
        }
        pppppppbRam2013d88c[(int)pppppppbVar34] = (byte ******)pppppppbVar27;
      }
    }
    else {
      *pppppppbVar27 = (byte ******)*ppppppbVar9;
      *ppppppbVar9 = (byte *****)pppppppbVar27;
    }
    uRam2013d898 = uRam2013d898 + 1;
LAB_0c93b084:
    if (ppppppbVar32 != (byte ******)0x0) {
      ppppppbVar9 = (byte ******)*ppppppbVar32;
      pppppppbVar27 = (byte *******)((uint)*(byte *)(ppppppbVar32 + 5) << 0x1f);
      if ((int)pppppppbVar27 < 0) goto LAB_0c93b0ae;
      while (FUN_0c688864(ppppppbVar32,0x24), ppppppbVar32 = ppppppbVar9,
            ppppppbVar9 != (byte ******)0x0) {
        while( true ) {
          ppppppbVar9 = (byte ******)*ppppppbVar32;
          pppppppbVar27 = (byte *******)((uint)*(byte *)(ppppppbVar32 + 5) << 0x1f);
          if (-1 < (int)pppppppbVar27) break;
LAB_0c93b0ae:
          FUN_0c688864(ppppppbVar32[7],(uint)ppppppbVar32[5] & 0xfffffffe);
          FUN_0c688864(ppppppbVar32,0x24);
          ppppppbVar32 = ppppppbVar9;
          if (ppppppbVar9 == (byte ******)0x0) goto LAB_0c93b0c6;
        }
      }
    }
LAB_0c93b0c6:
    in_r12 = pppppppbVar30;
    piVar19 = piRam2013d884;
    pppppppbVar31 = pppppppbRam2013d888;
    if ((int)(auStack_a0[0] << 0x1f) < 0) {
      FUN_0c688864(uStack_98,auStack_a0[0] & 0xfffffffe);
      in_r12 = pppppppbVar30;
      piVar19 = piRam2013d884;
      pppppppbVar31 = pppppppbRam2013d888;
    }
    pppppppbVar34 = (byte *******)(uRam2013d880 << 0x1f);
    piRam2013d884 = piVar19;
    pppppppbRam2013d888 = pppppppbVar31;
    auVar3 = (undefined1  [4])uRam2013d880;
    if ((int)pppppppbVar34 < 0) {
      pppppppbVar15 = (byte *******)0x2013d880;
      if (piVar19 < (int *)0xb) {
        auStack_ac._1_3_ = (undefined3)((uint)auStack_ac >> 8);
        auStack_ac[0] = (char)((int)piVar19 << 1);
        pppppppbVar34 = (byte *******)(auStack_ac + 1);
      }
      else {
        bVar38 = (int *)0xffffffee < piVar19;
        bVar37 = piVar19 == (int *)0xffffffef;
        if ((int *)0xffffffef < piVar19) {
LAB_0c93bbc4:
          pbVar18 = (byte *)0xc93bbc9;
          uVar42 = heapcheck();
          iStack_e0 = iRam0000001f;
          piVar11 = piRam0000001b;
          uVar8 = uRam00000017;
          iVar4 = iRam00000013;
          pbVar35 = (byte *)((ulonglong)uVar42 >> 0x20);
          if (bVar38 && !bVar37) goto LAB_0c93baf4;
          pppppppbVar34 = (byte *******)0x13;
          if (bVar38) {
LAB_0c93bad0:
            in_r12 = (byte *******)pppppppbVar34[1];
            do {
              *(undefined4 *)(*piVar19 + (int)((uint)in_r12 & (uint)pbVar35) * 4) = 0x2013d894;
              pppppppbVar27 = (byte *******)((uint)in_r12 & (uint)pbVar35);
              pppppppbVar30 = (byte *******)*pppppppbVar34;
              pbVar18 = pbVar35;
              while (pppppppbVar25 = pppppppbVar30, in_r12 = pppppppbVar31,
                    pppppppbVar25 != (byte *******)0x0) {
                pppppppbVar15 = (byte *******)((uint)pbVar18 & (uint)pppppppbVar25[1]);
                if (pppppppbVar15 != pppppppbVar27) {
                  if (*(int *)(*piVar19 + (int)pppppppbVar15 * 4) == 0) {
                    *(byte ********)(*piVar19 + (int)pppppppbVar15 * 4) = pppppppbVar34;
                  }
                  else {
                    uVar42 = CONCAT44(*pppppppbVar25,pppppppbVar34);
                    pppppppbVar34 = pppppppbVar25;
LAB_0c93baf4:
                    pppppppbVar25 = (byte *******)uVar42;
                    *pppppppbVar25 = (byte ******)((ulonglong)uVar42 >> 0x20);
                    *pppppppbVar34 =
                         (byte ******)**(undefined4 **)(*piVar19 + (int)pppppppbVar15 * 4);
                    **(undefined4 **)(*piVar19 + (int)pppppppbVar15 * 4) = pppppppbVar34;
                    pppppppbVar15 = pppppppbVar27;
                    pppppppbVar31 = in_r12;
                  }
                }
                pppppppbVar27 = pppppppbVar15;
                pppppppbVar34 = pppppppbVar25;
                pppppppbVar30 = (byte *******)*pppppppbVar25;
              }
LAB_0c93b350:
              pppppppbVar27 = (byte *******)piVar19[1];
LAB_0c93b352:
              iVar4 = *piVar19;
              if (((uint)((int)pppppppbVar27 + -1) & (uint)pppppppbVar27) == 0) {
                pppppppbVar31 =
                     (byte *******)((uint)pppppppbVar31 & (uint)((int)pppppppbVar27 + -1));
LAB_0c93b3a4:
                pppppppbVar25 = (byte *******)((int)pppppppbVar31 << 2);
                goto LAB_0c93b1f2;
              }
              if (pppppppbVar31 < pppppppbVar27) goto LAB_0c93b3a4;
              pppppppbVar25 =
                   (byte *******)
                   (((int)pppppppbVar31 -
                    (int)pppppppbVar27 * ((uint)pppppppbVar31 / (uint)pppppppbVar27)) * 4);
              puVar20 = *(undefined4 **)((int)pppppppbVar25 + iVar4);
              if (puVar20 != (undefined4 *)0x0) goto LAB_0c93b1fc;
LAB_0c93b374:
              ppppppbVar32 = (byte ******)piVar19[2];
              piVar19[2] = (int)unaff_r10;
              *unaff_r10 = ppppppbVar32;
              pbVar18 = (byte *)((int)pppppppbVar25 + iVar4);
              pbVar18[0] = 0x94;
              pbVar18[1] = 0xd8;
              pbVar18[2] = 0x13;
              pbVar18[3] = 0x20;
              pppppppbVar30 = in_r12;
              if (*unaff_r10 != (byte ******)0x0) {
                pppppppbVar34 = (byte *******)(*unaff_r10)[1];
                if (((uint)pppppppbVar27 & (uint)((int)pppppppbVar27 + -1)) == 0) {
                  pppppppbVar34 =
                       (byte *******)((uint)pppppppbVar34 & (uint)((int)pppppppbVar27 + -1));
                }
                else if (pppppppbVar27 <= pppppppbVar34) {
                  pppppppbVar34 =
                       (byte *******)
                       ((int)pppppppbVar34 -
                       (int)pppppppbVar27 * ((uint)pppppppbVar34 / (uint)pppppppbVar27));
                }
                *(byte ********)(*piVar19 + (int)pppppppbVar34 * 4) = unaff_r10;
              }
LAB_0c93b206:
              piVar19[3] = piVar19[3] + 1;
              pppppppbVar33 = pppppppbVar33 + 7;
              if (pppppppbStack_b4 == &ppppppbStack_90) goto LAB_0c93b0c6;
LAB_0c93b16e:
              pppppppbVar34 = &ppppppbStack_90;
              pppppppbVar27 = (byte *******)piVar19[1];
              pppppppbVar31 = (byte *******)pppppppbVar33[-7];
              pppppppbVar25 = pppppppbVar27;
              pppppppbStack_b4 = pppppppbVar33;
              in_r12 = pppppppbVar30;
              if (pppppppbVar27 != (byte *******)0x0) {
LAB_0c93b118:
                pbVar18 = (byte *)((int)pppppppbVar27 + -1);
                pppppppbVar34 = (byte *******)((uint)pppppppbVar27 & (uint)pbVar18);
                if (pppppppbVar34 == (byte *******)0x0) {
                  pppppppbVar15 = (byte *******)((uint)pppppppbVar31 & (uint)pbVar18);
                }
                else {
                  pppppppbVar15 = pppppppbVar31;
                  if (pppppppbVar27 <= pppppppbVar31) {
                    pppppppbVar15 =
                         (byte *******)
                         ((int)pppppppbVar31 -
                         (int)pppppppbVar27 * ((uint)pppppppbVar31 / (uint)pppppppbVar27));
                  }
                }
                pppppppbVar25 = (byte *******)((int)pppppppbVar15 << 2);
                piVar11 = *(int **)(*piVar19 + (int)pppppppbVar15 * 4);
                in_r12 = pppppppbVar30;
                if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
                  if (pppppppbVar34 == (byte *******)0x0) {
                    do {
                      if (pppppppbVar31 == (byte *******)piVar11[1]) {
                        pppppppbVar34 = (byte *******)piVar11[2];
                        if (pppppppbVar31 == pppppppbVar34) goto joined_r0x0c93b254;
                      }
                      else {
                        pppppppbVar34 = (byte *******)((uint)piVar11[1] & (uint)pbVar18);
                        if (pppppppbVar15 != pppppppbVar34) goto LAB_0c93b17e;
                      }
                      piVar11 = (int *)*piVar11;
                      if (piVar11 == (int *)0x0) goto LAB_0c93b17e;
                    } while( true );
                  }
                  do {
                    pppppppbVar34 = (byte *******)piVar11[1];
                    if (pppppppbVar31 == pppppppbVar34) {
                      pppppppbVar34 = (byte *******)piVar11[2];
                      if (pppppppbVar31 == pppppppbVar34) goto joined_r0x0c93b254;
                    }
                    else {
                      if (pppppppbVar27 <= pppppppbVar34) {
                        pppppppbVar34 =
                             (byte *******)
                             ((int)pppppppbVar34 -
                             (int)pppppppbVar27 * ((uint)pppppppbVar34 / (uint)pppppppbVar27));
                      }
                      if (pppppppbVar15 != pppppppbVar34) break;
                    }
                    piVar11 = (int *)*piVar11;
                    if (piVar11 == (int *)0x0) break;
                  } while( true );
                }
              }
LAB_0c93b17e:
              pppppppbVar33 = pppppppbStack_b4;
              unaff_r10 = (byte *******)FUN_0c689664(0x24);
              pppppppbVar15 = unaff_r10 + 2;
              if (pppppppbVar15 != (byte *******)0x0) {
                ppppppbVar32 = pppppppbVar33[-5];
                unaff_r10[2] = pppppppbVar33[-7];
                unaff_r10[4] = ppppppbVar32;
                bVar1 = *(byte *)(pppppppbVar33 + -4);
                unaff_r10[3] = pppppppbVar33[-6];
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  pppppppbVar34 = (byte *******)pppppppbVar33[-3];
                  pppppppbStack_b8 = (byte *******)pppppppbVar33[-2];
                  if (pppppppbVar34 < (byte *******)0xb) {
                    *(byte *)(unaff_r10 + 5) = (byte)((int)pppppppbVar34 << 1);
                    ppppppbVar32 = (byte ******)((int)unaff_r10 + 0x15);
                    pppppppbStack_bc = pppppppbVar15;
                  }
                  else {
                    bVar38 = (byte *******)0xffffffee < pppppppbVar34;
                    bVar37 = pppppppbVar34 == (byte *******)0xffffffef;
                    pppppppbStack_c4 = pppppppbVar15;
                    if ((byte *******)0xffffffef < pppppppbVar34) goto LAB_0c93bbc4;
                    pppppppbStack_bc = (byte *******)((uint)(pppppppbVar34 + 4) & 0xfffffff0);
                    pppppppbStack_c0 = pppppppbVar34;
                    ppppppbVar32 = (byte ******)FUN_0c689664(pppppppbStack_bc);
                    pppppppbStack_c4[4] = (byte ******)pppppppbStack_c0;
                    pppppppbStack_c4[5] = ppppppbVar32;
                    pppppppbStack_c4[3] = (byte ******)((uint)pppppppbStack_bc | 1);
                    pppppppbVar34 = pppppppbStack_c0;
                    pppppppbStack_bc = pppppppbStack_c4;
                  }
                  func_0x0ca00680(ppppppbVar32,pppppppbStack_b8,(byte *)((int)pppppppbVar34 + 1));
                  pppppppbVar15 = pppppppbStack_bc;
                }
                else {
                  in_r12 = unaff_r10 + 5;
                  ppppppbVar32 = pppppppbVar33[-3];
                  ppppppbVar9 = pppppppbVar33[-2];
                  *in_r12 = pppppppbVar33[-4];
                  unaff_r10[6] = ppppppbVar32;
                  unaff_r10[7] = ppppppbVar9;
                }
                pppppppbVar34 = (byte *******)(uint)*(byte *)(pppppppbVar33 + -1);
                *(byte *)(pppppppbVar15 + 6) = *(byte *)(pppppppbVar33 + -1);
              }
              fVar39 = (float)piVar19[4];
              fVar41 = (float)(piVar19[3] + 1);
              fVar40 = (float)pppppppbVar27 * fVar39;
              unaff_r10[1] = (byte ******)pppppppbVar31;
              *unaff_r10 = (byte ******)pppppppbVar22;
              if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
                if (pppppppbVar27 == (byte *******)0x0) {
                  pppppppbVar30 = (byte *******)0x1;
                  goto LAB_0c93b26e;
                }
                iVar4 = *piVar19;
LAB_0c93b1f2:
                puVar20 = *(undefined4 **)((int)pppppppbVar25 + iVar4);
                if (puVar20 == (undefined4 *)0x0) goto LAB_0c93b374;
LAB_0c93b1fc:
                *unaff_r10 = (byte ******)*puVar20;
                *puVar20 = unaff_r10;
                pppppppbVar30 = in_r12;
                goto LAB_0c93b206;
              }
              pppppppbVar30 = (byte *******)((int)pppppppbVar27 * 2);
              if (pppppppbVar27 < (byte *******)0x3) {
                pppppppbVar30 = (byte *******)((int)pppppppbVar30 + 1);
              }
              else if (((uint)((int)pppppppbVar27 + -1) & (uint)pppppppbVar27) != 0) {
                pppppppbVar30 = (byte *******)((int)pppppppbVar30 + 1);
              }
LAB_0c93b26e:
              fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
              pppppppbVar25 = (byte *******)((uint)(0.0 < fVar39) * (int)fVar39);
              if (pppppppbVar25 < pppppppbVar30) {
                pppppppbVar25 = pppppppbVar30;
              }
              if (pppppppbVar25 == (byte *******)0x1) {
                pppppppbVar27 = (byte *******)piVar19[1];
                if ((byte *******)0x1 < pppppppbVar27) {
                  pppppppbVar25 = (byte *******)0x2;
                  goto LAB_0c93b3b6;
                }
                puVar20 = (undefined4 *)FUN_0c689664(8);
                iVar4 = *piVar19;
                *piVar19 = (int)puVar20;
                if (iVar4 != 0) {
                  pppppppbVar25 = (byte *******)0x2;
                  goto LAB_0c93b2b6;
                }
                *puVar20 = 0;
                pppppppbVar25 = (byte *******)0x2;
                piVar19[1] = 2;
LAB_0c93b2d0:
                iVar4 = 4;
                do {
                  *(byte ********)(*piVar19 + iVar4) = pppppppbVar22;
                  iVar4 = iVar4 + 4;
                } while (iVar4 != (int)pppppppbVar25 * 4);
                pppppppbVar34 = (byte *******)piVar19[2];
                if (pppppppbVar34 != (byte *******)0x0) {
                  pbVar18 = (byte *)((int)pppppppbVar25 + -1);
                  pppppppbVar30 = (byte *******)pppppppbVar34[1];
                  if (((uint)pbVar18 & (uint)pppppppbVar25) == 0) goto LAB_0c93b79c;
                  if (pppppppbVar25 <= pppppppbVar30) {
                    pppppppbVar30 =
                         (byte *******)
                         ((int)pppppppbVar30 -
                         (int)pppppppbVar25 * ((uint)pppppppbVar30 / (uint)pppppppbVar25));
                  }
                  *(undefined4 *)(*piVar19 + (int)pppppppbVar30 * 4) = 0x2013d894;
                  pppppppbVar27 = (byte *******)*pppppppbVar34;
joined_r0x0c93b308:
                  in_r12 = pppppppbVar31;
                  if (pppppppbVar27 != (byte *******)0x0) {
                    do {
                      pppppppbVar15 = pppppppbVar27;
                      pppppppbVar26 = (byte *******)pppppppbVar15[1];
                      if (pppppppbVar25 <= pppppppbVar26) {
                        pppppppbVar26 =
                             (byte *******)
                             ((int)pppppppbVar26 -
                             (int)pppppppbVar25 * ((uint)pppppppbVar26 / (uint)pppppppbVar25));
                      }
                      if (pppppppbVar26 != pppppppbVar30) {
                        if (*(int *)(*piVar19 + (int)pppppppbVar26 * 4) != 0) goto code_r0x0c93b318;
                        *(byte ********)(*piVar19 + (int)pppppppbVar26 * 4) = pppppppbVar34;
                      }
                      pppppppbVar27 = (byte *******)*pppppppbVar15;
                      pppppppbVar34 = pppppppbVar15;
                      pppppppbVar30 = pppppppbVar26;
                      if ((byte *******)*pppppppbVar15 == (byte *******)0x0) break;
                    } while( true );
                  }
                }
                goto LAB_0c93b350;
              }
              pppppppbVar15 = (byte *******)((int)pppppppbVar25 + -1);
              if (((uint)pppppppbVar15 & (uint)pppppppbVar25) != 0) {
                pppppppbVar25 = (byte *******)FUN_0c14b6ec(pppppppbVar25);
              }
              pppppppbVar27 = (byte *******)piVar19[1];
              if (pppppppbVar27 < pppppppbVar25) {
                bVar38 = (byte *******)0x3fffffff < pppppppbVar25;
                bVar37 = pppppppbVar25 == (byte *******)0x40000000;
                if (bVar38) goto LAB_0c93bbc4;
                puVar20 = (undefined4 *)FUN_0c689664((int)pppppppbVar25 << 2);
                iVar4 = *piVar19;
                *piVar19 = (int)puVar20;
                if (iVar4 != 0) {
LAB_0c93b2b6:
                  FUN_0c688864(iVar4,piVar19[1] << 2);
                  puVar20 = (undefined4 *)*piVar19;
                }
                piVar19[1] = (int)pppppppbVar25;
                *puVar20 = pppppppbVar22;
                if (pppppppbVar25 != (byte *******)0x1) goto LAB_0c93b2d0;
                pppppppbVar34 = (byte *******)piVar19[2];
                if (pppppppbVar34 != (byte *******)0x0) {
                  pbVar18 = (byte *)0x0;
                  pppppppbVar30 = (byte *******)pppppppbVar34[1];
LAB_0c93b79c:
                  *(undefined4 *)(*piVar19 + ((uint)pppppppbVar30 & (uint)pbVar18) * 4) = 0x2013d894
                  ;
                  in_r12 = (byte *******)*pppppppbVar34;
                  uVar8 = (uint)pppppppbVar30 & (uint)pbVar18;
                  pppppppbVar30 = in_r12;
                  while (pppppppbVar27 = pppppppbVar30, pppppppbVar27 != (byte *******)0x0) {
                    uVar14 = (uint)pppppppbVar27[1] & (uint)pbVar18;
                    if (uVar14 != uVar8) {
                      in_r12 = (byte *******)*piVar19;
                      if (in_r12[uVar14] == (byte ******)0x0) {
                        in_r12[uVar14] = (byte ******)pppppppbVar34;
                      }
                      else {
                        *pppppppbVar34 = *pppppppbVar27;
                        in_r12 = *(byte ********)(*piVar19 + uVar14 * 4);
                        *pppppppbVar27 = *in_r12;
                        **(undefined4 **)(*piVar19 + uVar14 * 4) = pppppppbVar27;
                        pppppppbVar27 = pppppppbVar34;
                        uVar14 = uVar8;
                      }
                    }
                    uVar8 = uVar14;
                    pppppppbVar34 = pppppppbVar27;
                    pppppppbVar30 = (byte *******)*pppppppbVar27;
                  }
                }
                goto LAB_0c93b350;
              }
LAB_0c93b3b6:
              pppppppbVar15 = pppppppbVar25;
              if (pppppppbVar27 <= pppppppbVar15) goto LAB_0c93b352;
              fVar39 = (float)FPRoundInt((float)(uint)piVar19[3] / (float)piVar19[4],0x20,1,0);
              pppppppbVar30 = (byte *******)((uint)(0.0 < fVar39) * (int)fVar39);
              if ((pppppppbVar27 < (byte *******)0x3) ||
                 (((uint)((int)pppppppbVar27 + -1) & (uint)pppppppbVar27) != 0)) {
                pppppppbVar30 = (byte *******)FUN_0c14b6ec();
                if (pppppppbVar15 < pppppppbVar30) {
LAB_0c93b4c4:
                  pppppppbVar15 = pppppppbVar30;
                  if (pppppppbVar27 <= pppppppbVar30) goto LAB_0c93b350;
                }
                else {
LAB_0c93b882:
                  if (pppppppbVar15 == (byte *******)0x0) {
                    iVar4 = *piVar19;
                    *piVar19 = 0;
                    if (iVar4 == 0) {
                      piVar19[1] = 0;
                      iVar4 = 0;
                    }
                    else {
                      FUN_0c688864(iVar4,piVar19[1] << 2);
                      iVar4 = *piVar19;
                      piVar19[1] = 0;
                    }
                    pppppppbVar27 = (byte *******)0x0;
                    pppppppbVar25 = (byte *******)((int)pppppppbVar31 << 2);
                    goto LAB_0c93b1f2;
                  }
                }
LAB_0c93b3fa:
                bVar38 = (byte *******)0x3fffffff < pppppppbVar15;
                bVar37 = pppppppbVar15 == (byte *******)0x40000000;
                if (bVar38) goto LAB_0c93bbc4;
              }
              else {
                if ((byte *******)0x1 < pppppppbVar30) {
                  pppppppbVar34 = (byte *******)(0x20 - LZCOUNT((byte *)((int)pppppppbVar30 + -1)));
                  pppppppbVar30 = (byte *******)(1 << ((uint)pppppppbVar34 & 0xff));
                  if (pppppppbVar15 < pppppppbVar30) goto LAB_0c93b4c4;
                  goto LAB_0c93b3fa;
                }
                if (pppppppbVar30 <= pppppppbVar15) goto LAB_0c93b882;
                pppppppbVar15 = (byte *******)0x1;
              }
              pppppppbStack_b8 = pppppppbVar15;
              puVar20 = (undefined4 *)FUN_0c689664((int)pppppppbVar15 * 4);
              iVar4 = *piVar19;
              *piVar19 = (int)puVar20;
              if (iVar4 == 0) {
                piVar19[1] = (int)pppppppbStack_b8;
              }
              else {
                FUN_0c688864(iVar4,piVar19[1] << 2);
                puVar20 = (undefined4 *)*piVar19;
                piVar19[1] = (int)pppppppbStack_b8;
              }
              pbVar35 = (byte *)0x0;
              *puVar20 = 0;
              if (pppppppbStack_b8 == (byte *******)0x1) {
                pppppppbVar34 = (byte *******)piVar19[2];
                if (pppppppbVar34 != (byte *******)0x0) goto LAB_0c93bad0;
                goto LAB_0c93b350;
              }
              iVar4 = 4;
              do {
                *(undefined4 *)(*piVar19 + iVar4) = 0;
                iVar4 = iVar4 + 4;
              } while ((int)pppppppbVar15 * 4 - iVar4 != 0);
              pppppppbVar34 = (byte *******)piVar19[2];
              if (pppppppbVar34 == (byte *******)0x0) goto LAB_0c93b350;
              pbVar35 = (byte *)((int)pppppppbStack_b8 + -1);
              in_r12 = (byte *******)pppppppbVar34[1];
              if (((uint)pbVar35 & (uint)pppppppbStack_b8) != 0) {
                if (pppppppbStack_b8 <= in_r12) {
                  in_r12 = (byte *******)
                           ((int)in_r12 -
                           (int)pppppppbStack_b8 * ((uint)in_r12 / (uint)pppppppbStack_b8));
                }
                *(undefined4 *)(*piVar19 + (int)in_r12 * 4) = 0x2013d894;
                pppppppbVar30 = (byte *******)*pppppppbVar34;
                while (pppppppbVar30 != (byte *******)0x0) {
                  pppppppbVar27 = (byte *******)pppppppbVar30[1];
                  if (pppppppbStack_b8 <= pppppppbVar27) {
                    pppppppbVar27 =
                         (byte *******)
                         ((int)pppppppbVar27 -
                         (int)pppppppbStack_b8 * ((uint)pppppppbVar27 / (uint)pppppppbStack_b8));
                  }
                  if (pppppppbVar27 == in_r12) {
LAB_0c93b4ae:
                    pppppppbVar34 = pppppppbVar30;
                    pppppppbVar30 = (byte *******)*pppppppbVar30;
                    in_r12 = pppppppbVar27;
                  }
                  else {
                    if (*(int *)(*piVar19 + (int)pppppppbVar27 * 4) == 0) {
                      *(byte ********)(*piVar19 + (int)pppppppbVar27 * 4) = pppppppbVar34;
                      goto LAB_0c93b4ae;
                    }
                    *pppppppbVar34 = *pppppppbVar30;
                    *pppppppbVar30 =
                         (byte ******)**(undefined4 **)(*piVar19 + (int)pppppppbVar27 * 4);
                    **(undefined4 **)(*piVar19 + (int)pppppppbVar27 * 4) = pppppppbVar30;
                    pppppppbVar30 = (byte *******)*pppppppbVar34;
                  }
                }
                goto LAB_0c93b350;
              }
            } while( true );
          }
          uStack_dc = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          uRam00000017 = 0;
          piStack_e4 = piRam0000001b;
          piRam0000001b = (int *)0x0;
          if (iStack_e0 != 0) {
            uVar14 = piVar11[1];
            if ((uVar8 & uVar8 - 1) == 0) {
              uVar14 = uVar14 & uVar8 - 1;
            }
            else if (uVar8 <= uVar14) {
              uVar14 = uVar14 - uVar8 * (uVar14 / uVar8);
            }
            *(int ***)(iVar4 + uVar14 * 4) = &piStack_e4;
            if (iRam0000001f != 0) {
              uVar14 = *(uint *)((int)piRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar14 = uVar14 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar14) {
                uVar14 = uVar14 - uRam00000017 * (uVar14 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar14 * 4) = 0x1b;
            }
          }
          piStack_d8 = piVar19;
          pppppppbStack_d4 = pppppppbVar27;
          puStack_d0 = auStack_c8;
          pbStack_cc = pbVar18;
          if (piVar11 != (int *)0x0) {
            piVar19 = (int *)*piVar11;
            puStack_d0 = auStack_c8;
            puVar2 = auStack_c8;
            if ((int)((uint)*(byte *)(piVar11 + 5) << 0x1f) < 0) goto LAB_0c93bc5c;
            do {
              FUN_0c688864(piVar11,0x24);
              piVar11 = piVar19;
              while( true ) {
                if (piVar11 == (int *)0x0) goto LAB_0c93bc74;
                piVar19 = (int *)*piVar11;
                puVar2 = puStack_d0;
                if (-1 < (int)((uint)*(byte *)(piVar11 + 5) << 0x1f)) break;
LAB_0c93bc5c:
                puStack_d0 = puVar2;
                FUN_0c688864(piVar11[7],piVar11[5] & 0xfffffffe);
                FUN_0c688864(piVar11,0x24);
                piVar11 = piVar19;
              }
            } while( true );
          }
LAB_0c93bc74:
          if (iVar4 != 0) {
            FUN_0c688864(iVar4,uVar8 << 2);
          }
          return;
        }
        pppppppbVar34 = (byte *******)FUN_0c689664((uint)(piVar19 + 4) & 0xfffffff0);
        auStack_ac = (undefined1  [4])((uint)(piVar19 + 4) & 0xfffffff0 | 1);
        piStack_a8 = piVar19;
        pppppppbStack_a4 = pppppppbVar34;
      }
      func_0x0ca00680(pppppppbVar34,pppppppbVar31,(int)piVar19 + 1);
      auVar3 = auStack_ac;
      piVar19 = piStack_a8;
      pppppppbVar31 = pppppppbStack_a4;
    }
    pppppppbStack_a4 = pppppppbVar31;
    piStack_a8 = piVar19;
    auStack_ac = auVar3;
    uVar36 = FUN_0c8cb898();
    FUN_0c93a390(auStack_ac,0x2013d88c,uVar36);
    if (-1 < (int)auStack_ac << 0x1f) {
      return;
    }
    FUN_0c688864(pppppppbStack_a4,(uint)auStack_ac & 0xfffffffe);
    return;
  }
  auStack_40 = (undefined1  [4])*(byte *******)pbStack_54;
  pppppppbStack_3c = *(byte ********)(pbStack_54 + 4);
  pppppppbStack_38 = *(byte ********)(pbStack_54 + 8);
  pppppppbVar22 = pppppppbVar34;
LAB_0c93a42c:
  pppppppbStack_34 = pppppppbVar22;
  pppppppbStack_30 = pppppppbStack_48;
  ppppppbStack_2c = ppppppbStack_44;
  if (ppppppbStack_44 == (byte ******)0x0) {
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_34 = (byte *******)&pppppppbStack_30;
  }
  else {
    pppppppbStack_48[2] = (byte ******)&pppppppbStack_30;
    pppppppbStack_68 = (byte *******)&pppppppbStack_30;
    pppppppbStack_4c = pppppppbVar34;
    pppppppbStack_48 = (byte *******)0x0;
    ppppppbStack_44 = (byte ******)0x0;
  }
  bVar37 = ((uint)auStack_40 & 1) == 0;
  bVar1 = auStack_40[0];
  if (bVar37) {
    bVar1 = auStack_40[0] >> 1;
  }
  pppppppbVar30 = pppppppbStack_3c;
  pppppppbVar22 = pppppppbStack_38;
  if (bVar37) {
    pppppppbVar30 = (byte *******)(uint)bVar1;
    pppppppbVar22 = (byte *******)(auStack_40 + 1);
  }
  pppppppbVar34 = pppppppbVar30;
  pppppppbVar31 = pppppppbVar30;
  pppppppbVar27 = pppppppbVar22;
  if ((byte *******)0x3 < pppppppbVar30) {
    pppppppbVar27 =
         (byte *******)((int)pppppppbVar22 + ((uint)(pppppppbVar30 + -1) & 0xfffffffc) + 4);
    pppppppbVar34 = pppppppbVar22;
    do {
      pppppppbVar25 = pppppppbVar34 + 1;
      pppppppbVar31 =
           (byte *******)
           (((int)*pppppppbVar34 * 0x5bd1e995 ^ (uint)((int)*pppppppbVar34 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppbVar31 * 0x5bd1e995);
      pppppppbVar34 = pppppppbVar25;
    } while (pppppppbVar25 != pppppppbVar27);
    pppppppbVar34 = (byte *******)((uint)pppppppbVar30 & 3);
  }
  if (pppppppbVar34 == (byte *******)0x2) {
LAB_0c93aab8:
    pppppppbVar31 =
         (byte *******)((uint)pppppppbVar31 ^ (uint)*(byte *)((int)pppppppbVar27 + 1) << 8);
LAB_0c93a4ac:
    pppppppbVar31 =
         (byte *******)(((uint)*(byte *)pppppppbVar27 ^ (uint)pppppppbVar31) * 0x5bd1e995);
  }
  else {
    if (pppppppbVar34 == (byte *******)0x3) {
      pppppppbVar31 =
           (byte *******)((uint)pppppppbVar31 ^ (uint)*(byte *)((int)pppppppbVar27 + 2) << 0x10);
      goto LAB_0c93aab8;
    }
    if (pppppppbVar34 == (byte *******)0x1) goto LAB_0c93a4ac;
  }
  pppppppbVar27 = *(byte ********)(param_3 + 4);
  uVar8 = ((uint)pppppppbVar31 ^ (uint)pppppppbVar31 >> 0xd) * 0x5bd1e995;
  pppppppbVar34 = (byte *******)(uVar8 ^ uVar8 >> 0xf);
  if (pppppppbVar27 == (byte *******)0x0) {
    uStack_60 = 0;
  }
  else {
    pbVar18 = (byte *)((int)pppppppbVar27 + -1);
    pbStack_64 = (byte *)((uint)pppppppbVar27 & (uint)pbVar18);
    if ((byte *)((uint)pppppppbVar27 & (uint)pbVar18) == (byte *)0x0) {
      unaff_r10 = (byte *******)((uint)pppppppbVar34 & (uint)pbVar18);
    }
    else {
      unaff_r10 = pppppppbVar34;
      if (pppppppbVar27 <= pppppppbVar34) {
        unaff_r10 = (byte *******)
                    ((int)pppppppbVar34 -
                    (int)pppppppbVar27 * ((uint)pppppppbVar34 / (uint)pppppppbVar27));
      }
    }
    piVar19 = *(int **)(*(int *)param_3 + (int)unaff_r10 * 4);
    uStack_60 = (int)unaff_r10 << 2;
    if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
      pbStack_58 = param_3;
      do {
        pppppppbVar31 = (byte *******)piVar19[1];
        param_3 = pbStack_58;
        if (pppppppbVar34 == pppppppbVar31) {
LAB_0c93a522:
          uVar8 = (uint)*(byte *)(piVar19 + 2);
          in_r12 = (byte *******)(piVar19 + 2);
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c93a52e;
LAB_0c93aa38:
          if (pppppppbVar30 == (byte *******)(uVar8 >> 1)) {
            if (pppppppbVar30 == (byte *******)0x0) goto LAB_0c93a5e6;
            pbVar35 = (byte *)((int)pppppppbVar22 + -1);
            pppppppbVar31 = in_r12;
            while( true ) {
              pppppppbVar31 = (byte *******)((int)pppppppbVar31 + 1);
              pbVar35 = pbVar35 + 1;
              if (*(byte *)pppppppbVar31 != *pbVar35) break;
              if ((byte *)((int)in_r12 + ((uVar8 >> 1) - (int)pppppppbVar31)) == (byte *)0x0)
              goto LAB_0c93a5e6;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (pppppppbVar27 <= pppppppbVar31) {
                pppppppbVar31 =
                     (byte *******)
                     ((int)pppppppbVar31 -
                     (int)pppppppbVar27 * ((uint)pppppppbVar31 / (uint)pppppppbVar27));
              }
              if ((unaff_r10 != pppppppbVar31) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)
                 ) goto LAB_0c93a550;
              pppppppbVar31 = (byte *******)piVar19[1];
            } while (pppppppbVar34 != pppppppbVar31);
            goto LAB_0c93a522;
          }
          do {
            if ((unaff_r10 != (byte *******)((uint)pppppppbVar31 & (uint)pbVar18)) ||
               (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c93a550;
            pppppppbVar31 = (byte *******)piVar19[1];
          } while (pppppppbVar34 != pppppppbVar31);
          uVar8 = (uint)*(byte *)(piVar19 + 2);
          in_r12 = (byte *******)(piVar19 + 2);
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c93aa38;
LAB_0c93a52e:
          if (((byte *******)in_r12[1] == pppppppbVar30) &&
             (iVar4 = FUN_0c130b48(in_r12[2],pppppppbVar22,pppppppbVar30), param_3 = pbStack_58,
             iVar4 == 0)) goto LAB_0c93a5e6;
        }
        piVar19 = (int *)*piVar19;
        param_3 = pbStack_58;
      } while (piVar19 != (int *)0x0);
    }
  }
LAB_0c93a550:
  pppppppbVar30 = (byte *******)FUN_0c689664(0x20);
  auVar3 = auStack_40;
  if (pppppppbVar30 + 2 != (byte *******)0x0) {
    in_r12 = (byte *******)auStack_40;
    pppppppbVar30[5] = (byte ******)pppppppbStack_34;
    pppppppbVar30[6] = (byte ******)pppppppbStack_30;
    pppppppbVar30[7] = ppppppbStack_2c;
    auStack_40 = (undefined1  [4])0x0;
    pppppppbVar30[2] = (byte ******)auVar3;
    pppppppbVar30[3] = (byte ******)pppppppbStack_3c;
    pppppppbVar30[4] = (byte ******)pppppppbStack_38;
    pppppppbStack_3c = (byte *******)0x0;
    pppppppbStack_38 = (byte *******)0x0;
    unaff_r10 = pppppppbStack_30;
    if (ppppppbStack_2c == (byte ******)0x0) {
      pppppppbVar30[5] = (byte ******)(pppppppbVar30 + 6);
    }
    else {
      pppppppbStack_30[2] = (byte ******)(pppppppbVar30 + 6);
      pppppppbStack_34 = pppppppbStack_68;
      ppppppbStack_2c = (byte ******)0x0;
      pppppppbStack_30 = (byte *******)0x0;
    }
  }
  fVar39 = *(float *)(param_3 + 0x10);
  fVar41 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar40 = (float)pppppppbVar27 * fVar39;
  pppppppbVar30[1] = (byte ******)pppppppbVar34;
  *pppppppbVar30 = (byte ******)0x0;
  if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
    if (pppppppbVar27 == (byte *******)0x0) {
      pppppppbVar25 = (byte *******)0x1;
      goto LAB_0c93aad0;
    }
    iVar4 = *(int *)param_3;
  }
  else {
    pppppppbVar25 = (byte *******)((int)pppppppbVar27 * 2);
    if (pppppppbVar27 < (byte *******)0x3) {
      pppppppbVar25 = (byte *******)((int)pppppppbVar25 + 1);
    }
    else if (((uint)((int)pppppppbVar27 + -1) & (uint)pppppppbVar27) != 0) {
      pppppppbVar25 = (byte *******)((int)pppppppbVar25 + 1);
    }
LAB_0c93aad0:
    fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
    pppppppbVar31 = (byte *******)((uint)(0.0 < fVar39) * (int)fVar39);
    if (pppppppbVar31 < pppppppbVar25) {
      pppppppbVar31 = pppppppbVar25;
    }
    if (pppppppbVar31 == (byte *******)0x1) {
      pppppppbVar27 = *(byte ********)(param_3 + 4);
      if ((byte *******)0x1 < pppppppbVar27) {
        pppppppbVar31 = (byte *******)0x2;
        goto LAB_0c93ac00;
      }
      puVar20 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar20;
      if (iVar4 != 0) {
        pppppppbVar31 = (byte *******)0x2;
LAB_0c93ab18:
        FUN_0c688864(iVar4,*(int *)(param_3 + 4) << 2);
        puVar20 = *(undefined4 **)param_3;
        goto LAB_0c93ab22;
      }
      pppppppbVar31 = (byte *******)0x2;
      *puVar20 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c93ab34:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar20 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if ((int)pppppppbVar31 * 4 == iVar4) break;
        puVar20 = *(undefined4 **)param_3;
      }
      piVar19 = *(int **)(param_3 + 8);
      if (piVar19 != (int *)0x0) {
        pbVar18 = (byte *)((int)pppppppbVar31 + -1);
        pppppppbVar22 = (byte *******)piVar19[1];
        if (((uint)pbVar18 & (uint)pppppppbVar31) == 0) {
LAB_0c93ae14:
          *(byte **)(*(int *)param_3 + ((uint)pppppppbVar22 & (uint)pbVar18) * 4) = param_3 + 8;
          uVar8 = (uint)pppppppbVar22 & (uint)pbVar18;
          piVar11 = (int *)*piVar19;
          while (piVar29 = piVar11, piVar29 != (int *)0x0) {
            uVar14 = piVar29[1] & (uint)pbVar18;
            if (uVar14 != uVar8) {
              if (*(int *)(*(int *)param_3 + uVar14 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar14 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar29;
                *piVar29 = **(undefined4 **)(*(int *)param_3 + uVar14 * 4);
                **(int **)(*(int *)param_3 + uVar14 * 4) = (int)piVar29;
                uVar14 = uVar8;
                piVar29 = piVar19;
              }
            }
            uVar8 = uVar14;
            piVar19 = piVar29;
            piVar11 = (int *)*piVar29;
          }
        }
        else {
          if (pppppppbVar31 <= pppppppbVar22) {
            pppppppbVar22 =
                 (byte *******)
                 ((int)pppppppbVar22 -
                 (int)pppppppbVar31 * ((uint)pppppppbVar22 / (uint)pppppppbVar31));
          }
          *(byte **)(*(int *)param_3 + (int)pppppppbVar22 * 4) = param_3 + 8;
          for (piVar11 = (int *)*piVar19; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            pppppppbVar27 = (byte *******)piVar11[1];
            if (pppppppbVar31 <= pppppppbVar27) {
              pppppppbVar27 =
                   (byte *******)
                   ((int)pppppppbVar27 -
                   (int)pppppppbVar31 * ((uint)pppppppbVar27 / (uint)pppppppbVar31));
            }
            if (pppppppbVar27 != pppppppbVar22) {
              if (*(int *)(*(int *)param_3 + (int)pppppppbVar27 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)pppppppbVar27 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar11;
                *piVar11 = **(int **)(*(int *)param_3 + (int)pppppppbVar27 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)pppppppbVar27 * 4) = piVar11;
                pppppppbVar27 = pppppppbVar22;
                piVar11 = piVar19;
              }
            }
            piVar19 = piVar11;
            pppppppbVar22 = pppppppbVar27;
          }
        }
      }
LAB_0c93abc6:
      pppppppbVar27 = *(byte ********)(param_3 + 4);
LAB_0c93abca:
      iVar4 = *(int *)param_3;
      if (((uint)((int)pppppppbVar27 + -1) & (uint)pppppppbVar27) == 0) {
        pppppppbVar34 = (byte *******)((uint)pppppppbVar34 & (uint)((int)pppppppbVar27 + -1));
      }
      else if (pppppppbVar27 <= pppppppbVar34) {
        uStack_60 = ((int)pppppppbVar34 -
                    (int)pppppppbVar27 * ((uint)pppppppbVar34 / (uint)pppppppbVar27)) * 4;
        goto LAB_0c93a5d2;
      }
    }
    else {
      if (((uint)((int)pppppppbVar31 + -1) & (uint)pppppppbVar31) != 0) {
        pppppppbVar31 = (byte *******)FUN_0c14b6ec(pppppppbVar31);
      }
      pppppppbVar27 = *(byte ********)(param_3 + 4);
      if (pppppppbVar27 < pppppppbVar31) {
        if ((byte *******)0x3fffffff < pppppppbVar31) goto LAB_0c93af50;
        puVar20 = (undefined4 *)FUN_0c689664((int)pppppppbVar31 << 2);
        iVar4 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar20;
        if (iVar4 != 0) goto LAB_0c93ab18;
LAB_0c93ab22:
        pbVar18 = (byte *)0x0;
        *(byte ********)(param_3 + 4) = pppppppbVar31;
        *puVar20 = 0;
        if (pppppppbVar31 != (byte *******)0x1) {
          puVar20 = *(undefined4 **)param_3;
          goto LAB_0c93ab34;
        }
        piVar19 = *(int **)(param_3 + 8);
        if (piVar19 != (int *)0x0) {
          pppppppbVar22 = (byte *******)piVar19[1];
          goto LAB_0c93ae14;
        }
        goto LAB_0c93abc6;
      }
LAB_0c93ac00:
      if (pppppppbVar27 <= pppppppbVar31) goto LAB_0c93abca;
      fVar39 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      pppppppbVar25 = (byte *******)((uint)(0.0 < fVar39) * (int)fVar39);
      unaff_r10 = pppppppbVar31;
      if (((byte *******)0x2 < pppppppbVar27) &&
         (((uint)((int)pppppppbVar27 + -1) & (uint)pppppppbVar27) == 0)) {
        if ((byte *******)0x1 < pppppppbVar25) {
          pppppppbVar25 =
               (byte *******)(1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar25 + -1)) & 0xff));
          if (pppppppbVar31 < pppppppbVar25) goto LAB_0c93ac34;
          goto LAB_0c93ac38;
        }
        if (pppppppbVar25 <= pppppppbVar31) goto LAB_0c93ae92;
        unaff_r10 = (byte *******)0x1;
LAB_0c93ac40:
        puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
        iVar4 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar20;
        if (iVar4 == 0) {
          *(byte ********)(param_3 + 4) = unaff_r10;
        }
        else {
          FUN_0c688864(iVar4,*(int *)(param_3 + 4) << 2);
          puVar20 = *(undefined4 **)param_3;
          *(byte ********)(param_3 + 4) = unaff_r10;
        }
        *puVar20 = 0;
        if (unaff_r10 == (byte *******)0x1) {
          piVar19 = *(int **)(param_3 + 8);
          if (piVar19 != (int *)0x0) {
            pbVar18 = (byte *)0x0;
            pppppppbVar31 = (byte *******)piVar19[1];
LAB_0c93aee0:
            *(byte **)(*(int *)param_3 + ((uint)pppppppbVar31 & (uint)pbVar18) * 4) = param_3 + 8;
            uVar8 = (uint)pppppppbVar31 & (uint)pbVar18;
            piVar11 = (int *)*piVar19;
            while (piVar29 = piVar11, piVar29 != (int *)0x0) {
              uVar14 = piVar29[1] & (uint)pbVar18;
              if (uVar14 != uVar8) {
                if (*(int *)(*(int *)param_3 + uVar14 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar14 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar29;
                  *piVar29 = **(undefined4 **)(*(int *)param_3 + uVar14 * 4);
                  **(int **)(*(int *)param_3 + uVar14 * 4) = (int)piVar29;
                  uVar14 = uVar8;
                  piVar29 = piVar19;
                }
              }
              uVar8 = uVar14;
              piVar19 = piVar29;
              piVar11 = (int *)*piVar29;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)unaff_r10 * 4 != iVar4);
          piVar19 = *(int **)(param_3 + 8);
          if (piVar19 != (int *)0x0) {
            pbVar18 = (byte *)((int)unaff_r10 + -1);
            pppppppbVar31 = (byte *******)piVar19[1];
            if (((uint)pbVar18 & (uint)unaff_r10) == 0) goto LAB_0c93aee0;
            if (unaff_r10 <= pppppppbVar31) {
              pppppppbVar31 =
                   (byte *******)
                   ((int)pppppppbVar31 - (int)unaff_r10 * ((uint)pppppppbVar31 / (uint)unaff_r10));
            }
            *(byte **)(*(int *)param_3 + (int)pppppppbVar31 * 4) = param_3 + 8;
            for (piVar11 = (int *)*piVar19; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
              pppppppbVar22 = (byte *******)piVar11[1];
              if (unaff_r10 <= pppppppbVar22) {
                pppppppbVar22 =
                     (byte *******)
                     ((int)pppppppbVar22 - (int)unaff_r10 * ((uint)pppppppbVar22 / (uint)unaff_r10))
                ;
              }
              if (pppppppbVar22 != pppppppbVar31) {
                if (*(int *)(*(int *)param_3 + (int)pppppppbVar22 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)pppppppbVar22 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar11;
                  *piVar11 = **(int **)(*(int *)param_3 + (int)pppppppbVar22 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)pppppppbVar22 * 4) = piVar11;
                  pppppppbVar22 = pppppppbVar31;
                  piVar11 = piVar19;
                }
              }
              piVar19 = piVar11;
              pppppppbVar31 = pppppppbVar22;
            }
          }
        }
        goto LAB_0c93abc6;
      }
      pppppppbVar25 = (byte *******)FUN_0c14b6ec();
      if (pppppppbVar31 < pppppppbVar25) {
LAB_0c93ac34:
        unaff_r10 = pppppppbVar25;
        if (pppppppbVar27 <= pppppppbVar25) goto LAB_0c93abc6;
LAB_0c93ac38:
        if ((byte *******)0x3fffffff < unaff_r10) goto LAB_0c93af50;
        goto LAB_0c93ac40;
      }
LAB_0c93ae92:
      if (pppppppbVar31 != (byte *******)0x0) goto LAB_0c93ac38;
      param_3[0] = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      if (*(int *)param_3 == 0) {
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        iVar4 = 0;
      }
      else {
        FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
        iVar4 = *(int *)param_3;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      pppppppbVar27 = (byte *******)0x0;
    }
    uStack_60 = (int)pppppppbVar34 << 2;
  }
LAB_0c93a5d2:
  puVar20 = *(undefined4 **)(iVar4 + uStack_60);
  if (puVar20 == (undefined4 *)0x0) {
    ppppppbVar32 = *(byte *******)(param_3 + 8);
    *(byte ********)(param_3 + 8) = pppppppbVar30;
    *pppppppbVar30 = ppppppbVar32;
    *(byte **)(iVar4 + uStack_60) = param_3 + 8;
    if (*pppppppbVar30 != (byte ******)0x0) {
      pppppppbVar34 = (byte *******)(*pppppppbVar30)[1];
      if (((uint)pppppppbVar27 & (uint)((int)pppppppbVar27 + -1)) == 0) {
        pppppppbVar34 = (byte *******)((uint)pppppppbVar34 & (uint)((int)pppppppbVar27 + -1));
      }
      else if (pppppppbVar27 <= pppppppbVar34) {
        pppppppbVar34 =
             (byte *******)
             ((int)pppppppbVar34 - (int)pppppppbVar27 * ((uint)pppppppbVar34 / (uint)pppppppbVar27))
        ;
      }
      *(byte ********)(*(int *)param_3 + (int)pppppppbVar34 * 4) = pppppppbVar30;
    }
  }
  else {
    *pppppppbVar30 = (byte ******)*puVar20;
    *puVar20 = pppppppbVar30;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c93a5e6:
  if (pppppppbStack_30 != (byte *******)0x0) {
    FUN_0c939b14();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(pppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (pppppppbStack_48 != (byte *******)0x0) {
    FUN_0c939b14();
  }
  pppppppbVar31 = *(byte ********)(param_3 + 4);
  if ((*pbStack_54 & 1) == 0) {
LAB_0c93a808:
    pbVar35 = pbStack_54 + 1;
    uVar8 = (uint)(*pbStack_54 >> 1);
    uVar14 = uVar8;
    pbVar18 = pbVar35;
    if (uVar8 < 4) goto LAB_0c93a81c;
LAB_0c93a620:
    pbVar35 = pbVar18 + (uVar14 - 4 & 0xfffffffc) + 4;
    pbVar6 = pbVar18;
    uVar8 = uVar14;
    do {
      pbVar5 = pbVar6 + 4;
      uVar8 = uVar8 * 0x5bd1e995 ^
              (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar6 = pbVar5;
    } while (pbVar5 != pbVar35);
    uVar21 = uVar14 & 3;
    if ((uVar14 & 3) != 2) goto LAB_0c93a658;
LAB_0c93a828:
    uVar8 = uVar8 ^ (uint)pbVar35[1] << 8;
  }
  else {
LAB_0c93a612:
    uVar8 = *(uint *)(pbStack_54 + 4);
    pbVar35 = *(byte **)(pbStack_54 + 8);
    uVar14 = uVar8;
    pbVar18 = pbVar35;
    if (3 < uVar8) goto LAB_0c93a620;
LAB_0c93a81c:
    uVar21 = uVar8;
    uVar14 = uVar8;
    pbVar18 = pbVar35;
    if (uVar8 == 2) goto LAB_0c93a828;
LAB_0c93a658:
    if (uVar21 == 3) {
      uVar8 = uVar8 ^ (uint)pbVar35[2] << 0x10 ^ (uint)pbVar35[1] << 8;
    }
    else if (uVar21 != 1) goto LAB_0c93a66c;
  }
  uVar8 = (*pbVar35 ^ uVar8) * 0x5bd1e995;
LAB_0c93a66c:
  if (pppppppbVar31 != (byte *******)0x0) {
    uVar8 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
    pbVar35 = (byte *)((int)pppppppbVar31 + -1);
    pbStack_54 = (byte *)((uint)pbVar35 & (uint)pppppppbVar31);
    pppppppbVar34 = (byte *******)(uVar8 ^ uVar8 >> 0xf);
    if (pbStack_54 == (byte *)0x0) {
      pppppppbVar30 = (byte *******)((uint)pppppppbVar34 & (uint)pbVar35);
    }
    else {
      pppppppbVar30 = pppppppbVar34;
      if (pppppppbVar31 <= pppppppbVar34) {
        pppppppbVar30 =
             (byte *******)
             ((int)pppppppbVar34 - (int)pppppppbVar31 * ((uint)pppppppbVar34 / (uint)pppppppbVar31))
        ;
      }
    }
    piVar19 = *(int **)(*(int *)param_3 + (int)pppppppbVar30 * 4);
    if (piVar19 != (int *)0x0) {
      for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        pppppppbVar22 = (byte *******)piVar19[1];
        if (pppppppbVar34 == pppppppbVar22) {
LAB_0c93a6ce:
          uVar8 = (uint)*(byte *)(piVar19 + 2);
          pbVar6 = (byte *)(piVar19 + 2);
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c93a6da;
LAB_0c93a85a:
          if (uVar14 == uVar8 >> 1) {
            if (uVar14 == 0) goto LAB_0c93a886;
            pbVar10 = pbVar18 + -1;
            pbVar5 = pbVar6;
            while( true ) {
              pbVar5 = pbVar5 + 1;
              pbVar10 = pbVar10 + 1;
              if (*pbVar5 != *pbVar10) break;
              if (pbVar6 + ((uVar8 >> 1) - (int)pbVar5) == (byte *)0x0) goto LAB_0c93a886;
            }
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (pppppppbVar31 <= pppppppbVar22) {
                pppppppbVar22 =
                     (byte *******)
                     ((int)pppppppbVar22 -
                     (int)pppppppbVar31 * ((uint)pppppppbVar22 / (uint)pppppppbVar31));
              }
              if (pppppppbVar30 != pppppppbVar22) {
                return;
              }
              piVar19 = (int *)*piVar19;
              if (piVar19 == (int *)0x0) {
                return;
              }
              pppppppbVar22 = (byte *******)piVar19[1];
            } while (pppppppbVar34 != pppppppbVar22);
            goto LAB_0c93a6ce;
          }
          do {
            if (pppppppbVar30 != (byte *******)((uint)pppppppbVar22 & (uint)pbVar35)) {
              return;
            }
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) {
              return;
            }
            pppppppbVar22 = (byte *******)piVar19[1];
          } while (pppppppbVar22 != pppppppbVar34);
          uVar8 = (uint)*(byte *)(piVar19 + 2);
          pbVar6 = (byte *)(piVar19 + 2);
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c93a85a;
LAB_0c93a6da:
          if ((*(uint *)(pbVar6 + 4) == uVar14) &&
             (pbStack_58 = pbVar18, iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar6 + 8),pbVar18,uVar14)
             , pbVar18 = pbStack_58, iVar4 == 0)) {
LAB_0c93a886:
            piVar11 = *(int **)(iStack_5c + 8);
            if (piVar11 == (int *)0x0) {
              return;
            }
            piVar19 = piVar19 + 6;
            do {
              piVar28 = *(int **)(pbVar6 + 0x10);
              piVar12 = piVar19;
              piVar29 = piVar19;
              if (piVar28 != (int *)0x0) {
                iVar4 = piVar28[4];
                do {
                  piVar12 = piVar28;
                  if (piVar11[2] < iVar4) {
                    piVar23 = (int *)*piVar28;
                    piVar29 = piVar28;
                  }
                  else {
                    if (piVar11[2] <= iVar4) {
                      if (*piVar29 != 0) goto LAB_0c93a9a4;
                      break;
                    }
                    piVar23 = (int *)piVar28[1];
                    piVar29 = piVar28 + 1;
                  }
                  if (piVar23 == (int *)0x0) break;
                  iVar4 = piVar23[4];
                  piVar28 = piVar23;
                } while( true );
              }
              piVar28 = (int *)FUN_0c689664(0x14);
              iVar4 = piVar11[2];
              *piVar28 = 0;
              piVar28[1] = 0;
              piVar28[4] = iVar4;
              piVar28[2] = (int)piVar12;
              *piVar29 = (int)piVar28;
              iVar4 = **(int **)(pbVar6 + 0xc);
              if (iVar4 != 0) {
                *(int *)(pbVar6 + 0xc) = iVar4;
                piVar28 = (int *)*piVar29;
              }
              piVar29 = *(int **)(pbVar6 + 0x10);
              bVar37 = piVar29 == piVar28;
              if (bVar37) {
                iVar4 = 1;
              }
              uVar16 = (undefined1)iVar4;
              if (!bVar37) {
                uVar16 = 0;
              }
              *(undefined1 *)(piVar28 + 3) = uVar16;
              if (!bVar37) {
                do {
                  piVar12 = (int *)piVar28[2];
                  if ((char)piVar12[3] != '\0') break;
                  piVar24 = (int *)piVar12[2];
                  piVar23 = (int *)*piVar24;
                  if (piVar12 == piVar23) {
                    piVar23 = (int *)piVar24[1];
                    if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                      if ((int *)*piVar12 != piVar28) {
                        piVar29 = (int *)piVar12[1];
                        iVar4 = *piVar29;
                        piVar12[1] = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar12;
                          piVar24 = (int *)piVar12[2];
                        }
                        piVar29[2] = (int)piVar24;
                        piVar28 = (int *)*piVar24;
                        if (piVar12 == piVar28) {
                          *piVar24 = (int)piVar29;
                        }
                        if (piVar12 != piVar28) {
                          piVar24[1] = (int)piVar29;
                        }
                        *piVar29 = (int)piVar12;
                        piVar12[2] = (int)piVar29;
                        piVar24 = (int *)piVar29[2];
                        piVar12 = piVar29;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      iVar13 = *piVar24;
                      *(undefined1 *)(piVar24 + 3) = 0;
                      iVar4 = *(int *)(iVar13 + 4);
                      *piVar24 = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar24;
                      }
                      piVar28 = (int *)piVar24[2];
                      *(int **)(iVar13 + 8) = piVar28;
                      piVar29 = (int *)*piVar28;
                      if (piVar29 == piVar24) {
                        *piVar28 = iVar13;
                      }
                      if (piVar29 != piVar24) {
                        piVar28[1] = iVar13;
                      }
                      *(int **)(iVar13 + 4) = piVar24;
                      piVar24[2] = iVar13;
                      break;
                    }
                  }
                  else if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                    if ((int *)*piVar12 == piVar28) {
                      iVar4 = piVar28[1];
                      *piVar12 = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar12;
                        piVar24 = (int *)piVar12[2];
                      }
                      piVar28[2] = (int)piVar24;
                      piVar29 = (int *)*piVar24;
                      if (piVar12 == piVar29) {
                        *piVar24 = (int)piVar28;
                      }
                      if (piVar12 != piVar29) {
                        piVar24[1] = (int)piVar28;
                      }
                      piVar28[1] = (int)piVar12;
                      piVar12[2] = (int)piVar28;
                      piVar24 = (int *)piVar28[2];
                      piVar12 = piVar28;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    piVar29 = (int *)piVar24[1];
                    *(undefined1 *)(piVar24 + 3) = 0;
                    iVar4 = *piVar29;
                    piVar24[1] = iVar4;
                    if (iVar4 != 0) {
                      *(int **)(iVar4 + 8) = piVar24;
                    }
                    puVar20 = (undefined4 *)piVar24[2];
                    piVar29[2] = (int)puVar20;
                    piVar28 = (int *)*puVar20;
                    if (piVar28 == piVar24) {
                      *puVar20 = piVar29;
                    }
                    if (piVar28 != piVar24) {
                      puVar20[1] = piVar29;
                    }
                    *piVar29 = (int)piVar24;
                    piVar24[2] = (int)piVar29;
                    *(int *)(pbVar6 + 0x14) = *(int *)(pbVar6 + 0x14) + 1;
                    goto LAB_0c93a9a4;
                  }
                  *(undefined1 *)(piVar12 + 3) = 1;
                  *(bool *)(piVar24 + 3) = piVar29 == piVar24;
                  *(undefined1 *)(piVar23 + 3) = 1;
                  piVar28 = piVar24;
                } while (piVar29 != piVar24);
              }
              *(int *)(pbVar6 + 0x14) = *(int *)(pbVar6 + 0x14) + 1;
LAB_0c93a9a4:
              piVar11 = (int *)*piVar11;
              if (piVar11 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
code_r0x0c93b584:
  *pppppppbVar34 = *pppppppbVar22;
  *pppppppbVar22 = (byte ******)*pppppppbRam2013d88c[(int)pppppppbVar25];
  *pppppppbRam2013d88c[(int)pppppppbVar25] = (byte *****)pppppppbVar22;
  pppppppbVar30 = (byte *******)*pppppppbVar34;
  goto joined_r0x0c93b56e;
joined_r0x0c93b254:
  pppppppbVar33 = pppppppbStack_b4 + 7;
  if (pppppppbStack_b4 == &ppppppbStack_90) goto LAB_0c93b0c6;
  goto LAB_0c93b16e;
code_r0x0c93b318:
  *pppppppbVar34 = *pppppppbVar15;
  *pppppppbVar15 = (byte ******)**(undefined4 **)(*piVar19 + (int)pppppppbVar26 * 4);
  **(undefined4 **)(*piVar19 + (int)pppppppbVar26 * 4) = pppppppbVar15;
  pppppppbVar27 = (byte *******)*pppppppbVar34;
  goto joined_r0x0c93b308;
}


