/* media_data_read_manage_file @ 0xc943228 */

/* WARNING: Instruction at (ram,0x0c94329c) overlaps instruction at (ram,0x0c94329a)
    */
/* WARNING: Type propagation algorithm not settling */

void media_data_read_manage_file(uint param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  byte *******pppppppbVar5;
  undefined4 uVar6;
  int *piVar7;
  byte *******pppppppbVar8;
  undefined2 extraout_r1;
  uint uVar9;
  byte ******ppppppbVar10;
  int iVar11;
  char *pcVar12;
  int *piVar13;
  undefined4 *puVar14;
  byte *****pppppbVar15;
  byte *pbVar16;
  byte *******pppppppbVar17;
  byte ******ppppppbVar18;
  byte *****pppppbVar19;
  byte ****ppppbVar20;
  byte *******pppppppbVar21;
  int *piVar22;
  uint uVar23;
  undefined4 *puVar24;
  int iVar25;
  uint uVar26;
  byte *******pppppppbVar27;
  byte ******ppppppbVar28;
  byte ******ppppppbVar29;
  byte *******unaff_r6;
  undefined4 *unaff_r7;
  byte *******pppppppbVar30;
  int iVar31;
  undefined4 *unaff_r10;
  int *unaff_r11;
  byte *******pppppppbVar32;
  int *piVar33;
  byte *pbVar34;
  byte *******pppppppbVar35;
  byte *pbVar36;
  byte *******in_lr;
  char cVar37;
  bool bVar38;
  bool bVar39;
  char cVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined4 uStack_28;
  byte *******pppppppbStack_24;
  byte *******pppppppbStack_20;
  byte *******pppppppbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *******pppppppbStack_10;
  byte *******pppppppbStack_c;
  
LAB_0c94320a:
  piVar7 = (int *)*param_2;
  uVar9 = param_1;
  piVar22 = param_2;
joined_r0x0c94320e:
  param_2 = piVar7;
  if (param_2 != (int *)0x0) goto code_r0x0c943212;
code_r0x0c942088:
  pppppppbVar27 = (byte *******)unaff_r11[1];
code_r0x0c94208c:
  pbVar36 = (byte *)((int)pppppppbVar27 + -1);
  pppppppbVar8 = (byte *******)unaff_r6[1];
  iVar31 = *unaff_r11;
  pppppppbVar17 = (byte *******)((uint)pppppppbVar27 & (uint)pbVar36);
code_r0x0c94209a:
  if (pppppppbVar17 == (byte *******)0x0) goto code_r0x0c94241e;
  if (pppppppbVar27 <= pppppppbVar8) {
    pppppppbVar8 = (byte *******)
                   ((int)pppppppbVar8 -
                   (int)pppppppbVar27 * ((uint)pppppppbVar8 / (uint)pppppppbVar27));
  }
  puVar24 = *(undefined4 **)(iVar31 + (int)pppppppbVar8 * 4);
  uVar4 = uRam0c94276c;
joined_r0x0c9420b2:
  uRam0c94276c = uVar4;
  if (puVar24 == (undefined4 *)0x0) {
    *unaff_r6 = (byte ******)unaff_r11[2];
    unaff_r11[2] = (int)unaff_r6;
    *(undefined4 *)(*unaff_r11 + (int)pppppppbVar8 * 4) = uVar4;
    if (*unaff_r6 != (byte ******)0x0) {
      pppppppbVar8 = (byte *******)(*unaff_r6)[1];
      if (pppppppbVar17 == (byte *******)0x0) {
        pppppppbVar8 = (byte *******)((uint)pppppppbVar8 & (uint)pbVar36);
      }
      else if (pppppppbVar27 <= pppppppbVar8) {
        pppppppbVar8 = (byte *******)
                       ((int)pppppppbVar8 -
                       (int)pppppppbVar27 * ((uint)pppppppbVar8 / (uint)pppppppbVar27));
      }
      *(byte ********)(*unaff_r11 + (int)pppppppbVar8 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = (byte ******)*puVar24;
    *puVar24 = unaff_r6;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  puVar24 = unaff_r10;
code_r0x0c9406c4:
  unaff_r6 = in_lr;
  if (unaff_r6 != (byte *******)0x0) {
    unaff_r10 = puVar24 + 9;
    if (unaff_r10 != unaff_r7 + 0x8b) {
      unaff_r6[2] = (byte ******)*puVar24;
      ppppppbVar18 = (byte ******)puVar24[2];
      unaff_r6[3] = (byte ******)puVar24[1];
      unaff_r6[4] = ppppppbVar18;
      pppppppbVar17 = (byte *******)(puVar24 + 3);
      ppppppbVar18 = (byte ******)puVar24[4];
      unaff_r6[5] = *pppppppbVar17;
      unaff_r6[6] = ppppppbVar18;
      pppppppbVar5 = unaff_r6 + 2;
      unaff_r7[7] = unaff_r10;
      func_0x0c15db4c(unaff_r6 + 7,puVar24 + 5);
      pppppppbVar8 = (byte *******)*pppppppbVar5;
      *(byte *)(unaff_r6 + 10) = *(byte *)(puVar24 + 8);
      in_lr = (byte *******)*unaff_r6;
      unaff_r6[1] = (byte ******)pppppppbVar8;
      pppppppbVar27 = (byte *******)unaff_r11[1];
      if (pppppppbVar27 != (byte *******)0x0) {
        pbVar36 = (byte *)((int)pppppppbVar27 + -1);
        pppppppbVar17 = (byte *******)((uint)pppppppbVar27 & (uint)pbVar36);
        if (pppppppbVar17 == (byte *******)0x0) {
          unaff_r7[6] = (byte *******)((uint)pppppppbVar8 & (uint)pbVar36);
          pppppppbVar21 = (byte *******)((uint)pppppppbVar8 & (uint)pbVar36);
code_r0x0c940638:
          iVar31 = *unaff_r11;
          puVar24 = *(undefined4 **)(iVar31 + (int)pppppppbVar21 * 4);
        }
        else {
          if (pppppppbVar8 < pppppppbVar27) {
            unaff_r7[6] = pppppppbVar8;
            pppppppbVar21 = pppppppbVar8;
            goto code_r0x0c940638;
          }
          iVar25 = (int)pppppppbVar8 -
                   (int)pppppppbVar27 * ((uint)pppppppbVar8 / (uint)pppppppbVar27);
          iVar31 = *unaff_r11;
          unaff_r7[6] = iVar25;
          puVar24 = *(undefined4 **)(iVar31 + iVar25 * 4);
        }
        if ((puVar24 != (undefined4 *)0x0) && (piVar22 = (int *)*puVar24, piVar22 != (int *)0x0)) {
          pppppppbVar21 = (byte *******)unaff_r7[6];
          puVar24 = unaff_r10;
          if (pppppppbVar17 != (byte *******)0x0) {
            unaff_r7[6] = pppppppbVar17;
code_r0x0c9406b4:
            pppppppbVar17 = (byte *******)piVar22[1];
            if (pppppppbVar8 != pppppppbVar17) {
              if (pppppppbVar27 <= pppppppbVar17) {
                pppppppbVar17 =
                     (byte *******)
                     ((int)pppppppbVar17 -
                     (int)pppppppbVar27 * ((uint)pppppppbVar17 / (uint)pppppppbVar27));
              }
              if (pppppppbVar21 == pppppppbVar17) goto code_r0x0c9406ac;
              goto code_r0x0c942342;
            }
            if (*pppppppbVar5 != (byte ******)piVar22[2]) goto code_r0x0c9406ac;
            goto code_r0x0c9406c4;
          }
          do {
            if (pppppppbVar8 == (byte *******)piVar22[1]) {
              if ((byte ******)piVar22[2] == *pppppppbVar5) goto code_r0x0c9406c4;
              piVar22 = (int *)*piVar22;
            }
            else {
              if (pppppppbVar21 != (byte *******)((uint)pbVar36 & (uint)piVar22[1]))
              goto code_r0x0c942344;
              piVar22 = (int *)*piVar22;
            }
            if (piVar22 == (int *)0x0) goto code_r0x0c942344;
          } while( true );
        }
        fVar42 = (float)unaff_r11[4];
        fVar44 = (float)(unaff_r11[3] + 1);
        if (-1 < (int)((uint)((float)pppppppbVar27 * fVar42 < fVar44) << 0x1f))
        goto code_r0x0c94209a;
        goto code_r0x0c94236e;
      }
      fVar42 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      pppppppbVar5 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
      if (pppppppbVar5 < (byte *******)0x2) {
        puVar24 = (undefined4 *)func_0x0c6896b8(8);
        iVar31 = *unaff_r11;
        *unaff_r11 = (int)puVar24;
        if (iVar31 != 0) {
          pppppppbVar5 = (byte *******)0x2;
          goto code_r0x0c941fd8;
        }
        *puVar24 = 0;
        pppppppbVar5 = (byte *******)0x2;
        unaff_r11[1] = 2;
        goto code_r0x0c941ff6;
      }
      if (pppppppbVar5 == (byte *******)0x0) {
        pppppppbVar5 = (byte *******)0x1;
      }
      pppppppbVar21 = (byte *******)((int)pppppppbVar5 + -1);
      uVar9 = (uint)pppppppbVar21 & (uint)pppppppbVar5;
      goto joined_r0x0c94272c;
    }
    bVar1 = *(byte *)(unaff_r6 + 7);
    pppppppbVar27 = (byte *******)*unaff_r6;
    while( true ) {
      pppppppbVar8 = pppppppbVar27;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r6[9],(uint)unaff_r6[7] & 0xfffffffe);
        func_0x0c6888b8(unaff_r6,0x2c);
      }
      else {
        func_0x0c6888b8(unaff_r6,0x2c);
      }
      if (pppppppbVar8 == (byte *******)0x0) break;
      bVar1 = *(byte *)(pppppppbVar8 + 7);
      pppppppbVar27 = (byte *******)*pppppppbVar8;
      unaff_r6 = pppppppbVar8;
    }
  }
  if ((undefined4 *)unaff_r7[7] != unaff_r7 + 0x82) {
    puVar24 = (undefined4 *)unaff_r7[7];
    pppppppbVar27 = (byte *******)unaff_r11[1];
    puVar14 = puVar24 + 9;
    unaff_r7[7] = puVar14;
    in_lr = (byte *******)*puVar24;
    if (pppppppbVar27 == (byte *******)0x0) goto code_r0x0c940dca;
code_r0x0c940d60:
    pbVar36 = (byte *)((int)pppppppbVar27 + -1);
    pppppppbVar17 = (byte *******)((uint)pppppppbVar27 & (uint)pbVar36);
    if (pppppppbVar17 == (byte *******)0x0) {
      pppppppbVar8 = (byte *******)((uint)in_lr & (uint)pbVar36);
    }
    else {
      pppppppbVar8 = in_lr;
      if (pppppppbVar27 <= in_lr) {
        pppppppbVar8 = (byte *******)
                       ((int)in_lr - (int)pppppppbVar27 * ((uint)in_lr / (uint)pppppppbVar27));
      }
    }
    pppppppbVar5 = (byte *******)((int)pppppppbVar8 << 2);
    piVar22 = *(int **)(*unaff_r11 + (int)pppppppbVar8 * 4);
    if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
      if (pppppppbVar17 == (byte *******)0x0) {
        do {
          if (in_lr == (byte *******)piVar22[1]) {
            pppppppbVar17 = (byte *******)piVar22[2];
            if (in_lr == pppppppbVar17) {
              puVar14 = puVar14 + 9;
              if ((undefined4 *)unaff_r7[7] != unaff_r7 + 0x82) goto code_r0x0c940dba;
              goto code_r0x0c94071e;
            }
          }
          else {
            pppppppbVar17 = (byte *******)((uint)piVar22[1] & (uint)pbVar36);
            if (pppppppbVar8 != pppppppbVar17) break;
          }
          piVar22 = (int *)*piVar22;
        } while (piVar22 != (int *)0x0);
      }
      else {
        do {
          pppppppbVar17 = (byte *******)piVar22[1];
          if (in_lr == pppppppbVar17) {
            pppppppbVar17 = (byte *******)piVar22[2];
            if (in_lr == pppppppbVar17) {
              puVar14 = puVar14 + 9;
              if ((undefined4 *)unaff_r7[7] != unaff_r7 + 0x82) goto code_r0x0c940dba;
              goto code_r0x0c94071e;
            }
          }
          else {
            if (pppppppbVar27 <= pppppppbVar17) {
              pppppppbVar17 =
                   (byte *******)
                   ((int)pppppppbVar17 -
                   (int)pppppppbVar27 * ((uint)pppppppbVar17 / (uint)pppppppbVar27));
            }
            if (pppppppbVar8 != pppppppbVar17) break;
          }
          piVar22 = (int *)*piVar22;
        } while (piVar22 != (int *)0x0);
      }
    }
    do {
      piVar22 = (int *)func_0x0c6896b8(0x2c);
      unaff_r7[6] = piVar22 + 2;
      if (piVar22 + 2 != (int *)0x0) {
        bVar1 = *(byte *)(puVar14 + -4);
        piVar22[2] = puVar14[-9];
        pppppppbVar21 = (byte *******)(piVar22 + 5);
        iVar31 = puVar14[-7];
        piVar22[3] = puVar14[-8];
        piVar22[4] = iVar31;
        iVar31 = puVar14[-5];
        *pppppppbVar21 = (byte ******)puVar14[-6];
        piVar22[6] = iVar31;
        if ((bVar1 & 1) == 0) {
          iVar31 = puVar14[-3];
          iVar25 = puVar14[-2];
          piVar22[7] = puVar14[-4];
          piVar22[8] = iVar31;
          piVar22[9] = iVar25;
code_r0x0c940e1a:
          pppppppbVar17 = (byte *******)unaff_r7[6];
          *(byte *)(pppppppbVar17 + 8) = *(byte *)(puVar14 + -1);
          goto code_r0x0c940e24;
        }
        pppppppbVar17 = (byte *******)puVar14[-3];
        uVar4 = puVar14[-2];
        if (pppppppbVar17 < (byte *******)0xb) {
          *(char *)(unaff_r7[6] + 0x14) = (char)((int)pppppppbVar17 << 1);
          iVar31 = (int)piVar22 + 0x1d;
code_r0x0c941bd4:
          func_0x0ca006d4(iVar31,uVar4,(byte *)((int)pppppppbVar17 + 1));
          goto code_r0x0c940e1a;
        }
        bVar39 = (byte *******)0xffffffee < pppppppbVar17;
        cVar40 = SCARRY4((int)pppppppbVar17,0x11);
        cVar37 = (int)((int)pppppppbVar17 + 0x11) < 0;
        bVar38 = pppppppbVar17 == (byte *******)0xffffffef;
        unaff_r7[3] = uVar4;
        if (pppppppbVar17 < (byte *******)0xfffffff0) {
          unaff_r7[4] = pppppppbVar17;
          unaff_r7[5] = (uint)(pppppppbVar17 + 4) & 0xfffffff0;
          iVar31 = func_0x0c6896b8((uint)(pppppppbVar17 + 4) & 0xfffffff0);
          iVar25 = unaff_r7[6];
          *(uint *)(iVar25 + 0x14) = unaff_r7[5] | 1;
          pppppppbVar17 = (byte *******)unaff_r7[4];
          uVar4 = unaff_r7[3];
          *(byte ********)(iVar25 + 0x18) = pppppppbVar17;
          *(int *)(iVar25 + 0x1c) = iVar31;
          goto code_r0x0c941bd4;
        }
        goto code_r0x0c94326a;
      }
code_r0x0c940e24:
      fVar42 = (float)unaff_r11[4];
      fVar44 = (float)(unaff_r11[3] + 1);
      fVar41 = (float)pppppppbVar27 * fVar42;
      piVar22[1] = (int)in_lr;
      *piVar22 = 0;
      if (fVar44 == fVar41 || fVar44 < fVar41 != (NAN(fVar44) || NAN(fVar41))) {
        if (pppppppbVar27 == (byte *******)0x0) {
          pppppppbVar8 = (byte *******)0x1;
          goto code_r0x0c94146a;
        }
        iVar31 = *unaff_r11;
code_r0x0c940e5e:
        piVar7 = *(int **)((int)pppppppbVar5 + iVar31);
        if (piVar7 != (int *)0x0) goto code_r0x0c940e68;
code_r0x0c94158e:
        iVar25 = unaff_r11[2];
        unaff_r11[2] = (int)piVar22;
        *piVar22 = iVar25;
        *(undefined4 *)((int)pppppppbVar5 + iVar31) = uRam0c941734;
        if (*piVar22 != 0) {
          pppppppbVar8 = *(byte ********)(*piVar22 + 4);
          if (((uint)pppppppbVar27 & (uint)((int)pppppppbVar27 + -1)) == 0) {
            pppppppbVar8 = (byte *******)((uint)pppppppbVar8 & (uint)((int)pppppppbVar27 + -1));
          }
          else if (pppppppbVar27 <= pppppppbVar8) {
            pppppppbVar8 = (byte *******)
                           ((int)pppppppbVar8 -
                           (int)pppppppbVar27 * ((uint)pppppppbVar8 / (uint)pppppppbVar27));
          }
          *(int **)(*unaff_r11 + (int)pppppppbVar8 * 4) = piVar22;
        }
      }
      else {
        pppppppbVar8 = (byte *******)((int)pppppppbVar27 * 2);
        if (pppppppbVar27 < (byte *******)0x3) {
          pppppppbVar8 = (byte *******)((int)pppppppbVar8 + 1);
        }
        else if (((uint)((int)pppppppbVar27 + -1) & (uint)pppppppbVar27) != 0) {
          pppppppbVar8 = (byte *******)((int)pppppppbVar8 + 1);
        }
code_r0x0c94146a:
        fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
        pppppppbVar5 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
        if (pppppppbVar5 < pppppppbVar8) {
          pppppppbVar5 = pppppppbVar8;
        }
        if (pppppppbVar5 == (byte *******)0x1) {
          pppppppbVar27 = (byte *******)unaff_r11[1];
          if ((byte *******)0x1 < pppppppbVar27) {
            pppppppbVar5 = (byte *******)0x2;
            goto code_r0x0c9419a0;
          }
          puVar24 = (undefined4 *)func_0x0c6896b8(8);
          iVar31 = *unaff_r11;
          *unaff_r11 = (int)puVar24;
          if (iVar31 != 0) {
            pppppppbVar5 = (byte *******)0x2;
code_r0x0c9414b8:
            func_0x0c6888b8(iVar31,unaff_r11[1] << 2);
            puVar24 = (undefined4 *)*unaff_r11;
            goto code_r0x0c9414c6;
          }
          *puVar24 = 0;
          pppppppbVar5 = (byte *******)0x2;
          unaff_r11[1] = 2;
code_r0x0c9414d6:
          iVar31 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar31) = 0;
            iVar31 = iVar31 + 4;
          } while (iVar31 != (int)pppppppbVar5 * 4);
          piVar7 = (int *)unaff_r11[2];
          if (piVar7 != (int *)0x0) {
            pbVar36 = (byte *)((int)pppppppbVar5 + -1);
            pppppppbVar27 = (byte *******)piVar7[1];
            if (((uint)pbVar36 & (uint)pppppppbVar5) != 0) {
              if (pppppppbVar5 <= pppppppbVar27) {
                pppppppbVar27 =
                     (byte *******)
                     ((int)pppppppbVar27 -
                     (int)pppppppbVar5 * ((uint)pppppppbVar27 / (uint)pppppppbVar5));
              }
              *(undefined4 *)(*unaff_r11 + (int)pppppppbVar27 * 4) = uRam0c941734;
              piVar33 = (int *)*piVar7;
joined_r0x0c941514:
              do {
                piVar13 = piVar33;
                if (piVar13 == (int *)0x0) goto code_r0x0c941562;
                pppppppbVar8 = (byte *******)piVar13[1];
                if (pppppppbVar5 <= pppppppbVar8) {
                  pppppppbVar8 = (byte *******)
                                 ((int)pppppppbVar8 -
                                 (int)pppppppbVar5 * ((uint)pppppppbVar8 / (uint)pppppppbVar5));
                }
                if (pppppppbVar8 != pppppppbVar27) {
                  if (*(int *)(*unaff_r11 + (int)pppppppbVar8 * 4) != 0) {
                    *piVar7 = *piVar13;
                    *piVar13 = **(int **)(*unaff_r11 + (int)pppppppbVar8 * 4);
                    **(undefined4 **)(*unaff_r11 + (int)pppppppbVar8 * 4) = piVar13;
                    piVar33 = (int *)*piVar7;
                    goto joined_r0x0c941514;
                  }
                  *(int **)(*unaff_r11 + (int)pppppppbVar8 * 4) = piVar7;
                }
                piVar33 = (int *)*piVar13;
                piVar7 = piVar13;
                pppppppbVar27 = pppppppbVar8;
              } while( true );
            }
code_r0x0c941d02:
            *(undefined4 *)(*unaff_r11 + ((uint)pppppppbVar27 & (uint)pbVar36) * 4) = uRam0c941f1c;
            uVar9 = (uint)pppppppbVar27 & (uint)pbVar36;
            piVar33 = (int *)*piVar7;
            while (piVar13 = piVar33, piVar13 != (int *)0x0) {
              uVar26 = piVar13[1] & (uint)pbVar36;
              if (uVar9 != uVar26) {
                if (*(int *)(*unaff_r11 + uVar26 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar26 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar13;
                  *piVar13 = **(undefined4 **)(*unaff_r11 + uVar26 * 4);
                  **(int **)(*unaff_r11 + uVar26 * 4) = (int)piVar13;
                  piVar13 = piVar7;
                  uVar26 = uVar9;
                }
              }
              uVar9 = uVar26;
              piVar7 = piVar13;
              piVar33 = (int *)*piVar13;
            }
          }
code_r0x0c941562:
          pppppppbVar27 = (byte *******)unaff_r11[1];
        }
        else {
          pppppppbVar21 = (byte *******)((int)pppppppbVar5 + -1);
          if (((uint)pppppppbVar21 & (uint)pppppppbVar5) != 0) {
            pppppppbVar5 = (byte *******)func_0x0c14b740(pppppppbVar5);
          }
          pppppppbVar27 = (byte *******)unaff_r11[1];
          if (pppppppbVar27 < pppppppbVar5) {
            bVar39 = (byte *******)0x3fffffff < pppppppbVar5;
            cVar40 = SBORROW4((int)pppppppbVar5,0x40000000);
            cVar37 = (int)(pppppppbVar5 + -0x10000000) < 0;
            bVar38 = pppppppbVar5 == (byte *******)0x40000000;
            if (bVar39) goto code_r0x0c94326a;
            puVar24 = (undefined4 *)func_0x0c6896b8((int)pppppppbVar5 << 2);
            iVar31 = *unaff_r11;
            *unaff_r11 = (int)puVar24;
            if (iVar31 != 0) goto code_r0x0c9414b8;
code_r0x0c9414c6:
            unaff_r11[1] = (int)pppppppbVar5;
            *puVar24 = 0;
            if (pppppppbVar5 != (byte *******)0x1) goto code_r0x0c9414d6;
            piVar7 = (int *)unaff_r11[2];
            if (piVar7 != (int *)0x0) {
              pbVar36 = (byte *)0x0;
              pppppppbVar27 = (byte *******)piVar7[1];
              goto code_r0x0c941d02;
            }
            goto code_r0x0c941562;
          }
code_r0x0c9419a0:
          pppppppbVar21 = pppppppbVar5;
          if (pppppppbVar21 < pppppppbVar27) {
            fVar42 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            pppppppbVar8 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
            if ((pppppppbVar27 < (byte *******)0x3) ||
               (((uint)((int)pppppppbVar27 + -1) & (uint)pppppppbVar27) != 0)) {
              pppppppbVar8 = (byte *******)func_0x0c14b740();
              if (pppppppbVar21 < pppppppbVar8) {
code_r0x0c941ace:
                pppppppbVar21 = pppppppbVar8;
                if (pppppppbVar27 <= pppppppbVar8) goto code_r0x0c941562;
              }
              else {
code_r0x0c941eae:
                if (pppppppbVar21 == (byte *******)0x0) {
                  iVar31 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar31 == 0) {
                    unaff_r11[1] = 0;
                    iVar31 = 0;
                  }
                  else {
                    func_0x0c6888b8(iVar31,unaff_r11[1] << 2);
                    iVar31 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  pppppppbVar27 = (byte *******)0x0;
                  pppppppbVar5 = (byte *******)((int)in_lr << 2);
                  goto code_r0x0c940e5e;
                }
              }
code_r0x0c9419e6:
              bVar39 = (byte *******)0x3fffffff < pppppppbVar21;
              cVar40 = SBORROW4((int)pppppppbVar21,0x40000000);
              cVar37 = (int)(pppppppbVar21 + -0x10000000) < 0;
              bVar38 = pppppppbVar21 == (byte *******)0x40000000;
              if (bVar39) goto code_r0x0c94326a;
            }
            else {
              if ((byte *******)0x1 < pppppppbVar8) {
                pppppppbVar17 = (byte *******)(0x20 - LZCOUNT((byte *)((int)pppppppbVar8 + -1)));
                pppppppbVar8 = (byte *******)(1 << ((uint)pppppppbVar17 & 0xff));
                if (pppppppbVar21 < pppppppbVar8) goto code_r0x0c941ace;
                goto code_r0x0c9419e6;
              }
              if (pppppppbVar8 <= pppppppbVar21) goto code_r0x0c941eae;
              pppppppbVar21 = (byte *******)0x1;
            }
            unaff_r7[6] = pppppppbVar21;
            puVar24 = (undefined4 *)func_0x0c6896b8((int)pppppppbVar21 * 4);
            iVar31 = *unaff_r11;
            uVar9 = unaff_r7[6];
            *unaff_r11 = (int)puVar24;
            if (iVar31 == 0) {
              unaff_r11[1] = uVar9;
            }
            else {
              iVar25 = unaff_r11[1];
              unaff_r7[6] = uVar9;
              func_0x0c6888b8(iVar31,iVar25 << 2);
              uVar9 = unaff_r7[6];
              puVar24 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = uVar9;
            }
            uVar26 = 0;
            *puVar24 = 0;
            if (uVar9 == 1) {
              piVar7 = (int *)unaff_r11[2];
              if (piVar7 != (int *)0x0) {
                uVar23 = piVar7[1];
code_r0x0c943056:
                *(undefined4 *)(*unaff_r11 + (uVar26 & uVar23) * 4) = uRam0c943278;
                uVar9 = uVar26 & uVar23;
                piVar33 = (int *)*piVar7;
                while (piVar13 = piVar33, piVar13 != (int *)0x0) {
                  uVar23 = piVar13[1] & uVar26;
                  if (uVar23 != uVar9) {
                    if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar23 * 4) = piVar7;
                    }
                    else {
                      *piVar7 = *piVar13;
                      *piVar13 = **(int **)(*unaff_r11 + uVar23 * 4);
                      **(undefined4 **)(*unaff_r11 + uVar23 * 4) = piVar13;
                      piVar13 = piVar7;
                      uVar23 = uVar9;
                    }
                  }
                  uVar9 = uVar23;
                  piVar7 = piVar13;
                  piVar33 = (int *)*piVar13;
                }
              }
            }
            else {
              iVar31 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar31) = 0;
                iVar31 = iVar31 + 4;
              } while ((int)pppppppbVar21 * 4 - iVar31 != 0);
              piVar7 = (int *)unaff_r11[2];
              if (piVar7 != (int *)0x0) {
                uVar26 = uVar9 - 1;
                uVar23 = piVar7[1];
                if ((uVar26 & uVar9) == 0) goto code_r0x0c943056;
                if (uVar9 <= uVar23) {
                  uVar23 = uVar23 - uVar9 * (uVar23 / uVar9);
                }
                *(undefined4 *)(*unaff_r11 + uVar23 * 4) = uRam0c941af0;
                piVar33 = (int *)*piVar7;
                if (piVar33 == (int *)0x0) goto code_r0x0c941562;
                do {
                  uVar26 = piVar33[1];
                  if (uVar9 <= uVar26) {
                    uVar26 = uVar26 - uVar9 * (uVar26 / uVar9);
                  }
                  if (uVar26 == uVar23) {
code_r0x0c941ab8:
                    piVar13 = (int *)*piVar33;
                    piVar7 = piVar33;
                    uVar23 = uVar26;
                  }
                  else {
                    if (*(int *)(*unaff_r11 + uVar26 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar26 * 4) = piVar7;
                      goto code_r0x0c941ab8;
                    }
                    *piVar7 = *piVar33;
                    *piVar33 = **(int **)(*unaff_r11 + uVar26 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar26 * 4) = piVar33;
                    piVar13 = (int *)*piVar7;
                  }
                  piVar33 = piVar13;
                } while (piVar33 != (int *)0x0);
              }
            }
            goto code_r0x0c941562;
          }
        }
        iVar31 = *unaff_r11;
        if (((uint)((int)pppppppbVar27 + -1) & (uint)pppppppbVar27) == 0) {
          in_lr = (byte *******)((uint)in_lr & (uint)((int)pppppppbVar27 + -1));
code_r0x0c94172a:
          pppppppbVar5 = (byte *******)((int)in_lr << 2);
          goto code_r0x0c940e5e;
        }
        if (in_lr < pppppppbVar27) goto code_r0x0c94172a;
        pppppppbVar5 = (byte *******)
                       (((int)in_lr - (int)pppppppbVar27 * ((uint)in_lr / (uint)pppppppbVar27)) * 4)
        ;
        piVar7 = *(int **)((int)pppppppbVar5 + iVar31);
        if (piVar7 == (int *)0x0) goto code_r0x0c94158e;
code_r0x0c940e68:
        *piVar22 = *piVar7;
        *piVar7 = (int)piVar22;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      puVar14 = puVar14 + 9;
      if ((undefined4 *)unaff_r7[7] == unaff_r7 + 0x82) break;
code_r0x0c940dba:
      pppppppbVar27 = (byte *******)unaff_r11[1];
      in_lr = (byte *******)puVar14[-9];
      unaff_r7[7] = puVar14;
      if (pppppppbVar27 != (byte *******)0x0) goto code_r0x0c940d60;
code_r0x0c940dca:
      pppppppbVar17 = (byte *******)(unaff_r7 + 0x82);
      pppppppbVar5 = pppppppbVar27;
    } while( true );
  }
code_r0x0c94071e:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x7e) << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x80],unaff_r7[0x7e] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x75) << 0x1f) < 0) goto code_r0x0c942d72;
code_r0x0c940732:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x6c) << 0x1f)) goto code_r0x0c94073c;
code_r0x0c942d8c:
    func_0x0c6888b8(unaff_r7[0x6e],unaff_r7[0x6c] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 99) << 0x1f) < 0) goto code_r0x0c942da6;
code_r0x0c940746:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f)) goto code_r0x0c940750;
code_r0x0c942dc0:
    func_0x0c6888b8(unaff_r7[0x5c],unaff_r7[0x5a] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x51) << 0x1f) < 0) goto code_r0x0c942dda;
code_r0x0c94075a:
    bVar1 = *(byte *)(unaff_r7 + 0x48);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x75) << 0x1f)) goto code_r0x0c940732;
code_r0x0c942d72:
    func_0x0c6888b8(unaff_r7[0x77],unaff_r7[0x75] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x6c) << 0x1f) < 0) goto code_r0x0c942d8c;
code_r0x0c94073c:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 99) << 0x1f)) goto code_r0x0c940746;
code_r0x0c942da6:
    func_0x0c6888b8(unaff_r7[0x65],unaff_r7[99] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f) < 0) goto code_r0x0c942dc0;
code_r0x0c940750:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x51) << 0x1f)) goto code_r0x0c94075a;
code_r0x0c942dda:
    func_0x0c6888b8(unaff_r7[0x53],unaff_r7[0x51] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x48);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x4a],unaff_r7[0x48] & 0xfffffffe);
  }
  puVar24 = puRam0c9408d8;
  ppppppbVar18 = (byte ******)0x0;
  uVar4 = *puRam0c9408c0;
  unaff_r7[9] = 8;
  uVar2 = *(undefined1 *)((int)puVar24 + 6);
  *(undefined4 *)((int)unaff_r7 + 0x25) = uVar4;
  uVar3 = *(undefined2 *)(puVar24 + 1);
  *(undefined1 *)((int)unaff_r7 + 0x37) = uVar2;
  *(undefined2 *)((int)unaff_r7 + 0x35) = uVar3;
  uVar6 = uRam0c9408c8;
  uVar4 = uRam0c9408c4;
  *(undefined1 *)((int)unaff_r7 + 0x29) = 0;
  unaff_r7[0x31] = 0x8c;
  unaff_r7[0x32] = uVar6;
  unaff_r7[0x33] = 0;
  unaff_r7[0x34] = uVar4;
  *(undefined1 *)(unaff_r7 + 0x39) = 2;
  unaff_r7[0x19] = unaff_r7[9];
  unaff_r7[0x1a] = unaff_r7[10];
  unaff_r7[0x1b] = unaff_r7[0xb];
  unaff_r7[0x36] = unaff_r7[9];
  unaff_r7[0x37] = unaff_r7[10];
  unaff_r7[0x38] = unaff_r7[0xb];
  uVar4 = *puVar24;
  unaff_r7[0xc] = 0xe;
  *(undefined1 *)(unaff_r7 + 0xe) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x31) = uVar4;
  pppppppbVar27 = pppppppbRam0c9408cc;
  unaff_r7[0x35] = 0;
  unaff_r7[0x21] = unaff_r7[0xc];
  unaff_r7[0x22] = unaff_r7[0xd];
  unaff_r7[0x23] = unaff_r7[0xe];
  ppppppbVar29 = pppppppbVar27[1];
  unaff_r7[0x3b] = uRam0c9408d0;
  unaff_r7[0x3d] = uRam0c9408d4;
  *(undefined1 *)(unaff_r7 + 0x42) = 2;
  pppppppbVar17 = (byte *******)unaff_r7[0x23];
  unaff_r7[0x3a] = 0x71;
  unaff_r7[0x3f] = unaff_r7[0x21];
  unaff_r7[0x40] = unaff_r7[0x22];
  unaff_r7[0x41] = pppppppbVar17;
  unaff_r7[0x3c] = 0;
  unaff_r7[0x3e] = 0;
  if (ppppppbVar29 == (byte ******)0x0) {
code_r0x0c940eb0:
    unaff_r7[7] = unaff_r7 + 0x31;
code_r0x0c940eb6:
    puVar14 = (undefined4 *)unaff_r7[7];
    in_lr = (byte *******)pppppppbVar27[1];
    puVar24 = puVar14 + 9;
    unaff_r7[7] = puVar24;
    pppppppbVar8 = (byte *******)*puVar14;
    do {
      pppppppbVar5 = in_lr;
      if (in_lr == (byte *******)0x0) {
code_r0x0c940f34:
        ppppppbVar18 = (byte ******)func_0x0c6896b8(0x2c);
        unaff_r7[6] = ppppppbVar18 + 2;
        if (ppppppbVar18 + 2 != (byte ******)0x0) {
          bVar1 = *(byte *)(puVar24 + -4);
          ppppppbVar18[2] = (byte *****)puVar24[-9];
          pppppppbVar21 = (byte *******)(ppppppbVar18 + 5);
          pppppbVar19 = (byte *****)puVar24[-7];
          ppppppbVar18[3] = (byte *****)puVar24[-8];
          ppppppbVar18[4] = pppppbVar19;
          pppppbVar19 = (byte *****)puVar24[-5];
          *pppppppbVar21 = (byte ******)puVar24[-6];
          ppppppbVar18[6] = pppppbVar19;
          if ((bVar1 & 1) == 0) {
            pppppbVar19 = (byte *****)puVar24[-3];
            pppppbVar15 = (byte *****)puVar24[-2];
            ppppppbVar18[7] = (byte *****)puVar24[-4];
            ppppppbVar18[8] = pppppbVar19;
            ppppppbVar18[9] = pppppbVar15;
          }
          else {
            pppppppbVar17 = (byte *******)puVar24[-3];
            uVar4 = puVar24[-2];
            if (pppppppbVar17 < (byte *******)0xb) {
              *(char *)(unaff_r7[6] + 0x14) = (char)((int)pppppppbVar17 << 1);
              iVar31 = (int)ppppppbVar18 + 0x1d;
            }
            else {
              bVar39 = (byte *******)0xffffffee < pppppppbVar17;
              cVar40 = SCARRY4((int)pppppppbVar17,0x11);
              cVar37 = (int)((int)pppppppbVar17 + 0x11) < 0;
              bVar38 = pppppppbVar17 == (byte *******)0xffffffef;
              unaff_r7[3] = uVar4;
              if ((byte *******)0xffffffef < pppppppbVar17) goto code_r0x0c94326a;
              unaff_r7[4] = pppppppbVar17;
              unaff_r7[5] = (uint)(pppppppbVar17 + 4) & 0xfffffff0;
              iVar31 = func_0x0c6896b8((uint)(pppppppbVar17 + 4) & 0xfffffff0);
              iVar25 = unaff_r7[6];
              *(uint *)(iVar25 + 0x14) = unaff_r7[5] | 1;
              pppppppbVar17 = (byte *******)unaff_r7[4];
              uVar4 = unaff_r7[3];
              *(byte ********)(iVar25 + 0x18) = pppppppbVar17;
              *(int *)(iVar25 + 0x1c) = iVar31;
            }
            func_0x0ca006d4(iVar31,uVar4,(byte *)((int)pppppppbVar17 + 1));
          }
          pppppppbVar17 = (byte *******)unaff_r7[6];
          *(byte *)(pppppppbVar17 + 8) = *(byte *)(puVar24 + -1);
        }
        ppppppbVar29 = pppppppbVar27[4];
        fVar41 = (float)((int)pppppppbVar27[3] + 1);
        fVar42 = (float)in_lr * (float)ppppppbVar29;
        ppppppbVar18[1] = (byte *****)pppppppbVar8;
        *ppppppbVar18 = (byte *****)0x0;
        if (fVar41 == fVar42 || fVar41 < fVar42 != (NAN(fVar41) || NAN(fVar42))) {
          if (in_lr == (byte *******)0x0) {
            pppppppbVar5 = (byte *******)0x1;
            goto code_r0x0c9415ca;
          }
          ppppppbVar29 = *pppppppbVar27;
code_r0x0c940fc4:
          pppppbVar19 = *(byte ******)((int)pppppppbVar5 + (int)ppppppbVar29);
          if (pppppbVar19 != (byte *****)0x0) goto code_r0x0c940fce;
code_r0x0c9416d0:
          ppppppbVar10 = pppppppbVar27[2];
          pppppppbVar27[2] = ppppppbVar18;
          *ppppppbVar18 = (byte *****)ppppppbVar10;
          *(byte ******)((int)pppppppbVar5 + (int)ppppppbVar29) = pppppbRam0c941738;
          if (*ppppppbVar18 != (byte *****)0x0) {
            pppppppbVar8 = (byte *******)(*ppppppbVar18)[1];
            if (((uint)in_lr & (uint)((int)in_lr + -1)) == 0) {
              pppppppbVar8 = (byte *******)((uint)pppppppbVar8 & (uint)((int)in_lr + -1));
            }
            else if (in_lr <= pppppppbVar8) {
              pppppppbVar8 = (byte *******)
                             ((int)pppppppbVar8 - (int)in_lr * ((uint)pppppppbVar8 / (uint)in_lr));
            }
            pppppppbVar17 = (byte *******)*pppppppbVar27;
            pppppppbVar17[(int)pppppppbVar8] = ppppppbVar18;
          }
        }
        else {
          pppppppbVar5 = (byte *******)((int)in_lr * 2);
          if (in_lr < (byte *******)0x3) {
            pppppppbVar5 = (byte *******)((int)pppppppbVar5 + 1);
          }
          else if (((uint)((int)in_lr + -1) & (uint)in_lr) != 0) {
            pppppppbVar5 = (byte *******)((int)pppppppbVar5 + 1);
          }
code_r0x0c9415ca:
          fVar42 = (float)FPRoundInt(fVar41 / (float)ppppppbVar29,0x20,1,0);
          pppppppbVar30 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
          if (pppppppbVar30 < pppppppbVar5) {
            pppppppbVar30 = pppppppbVar5;
          }
          if (pppppppbVar30 == (byte *******)0x1) {
            in_lr = (byte *******)pppppppbVar27[1];
            if ((byte *******)0x1 < in_lr) {
              pppppppbVar30 = (byte *******)0x2;
              goto code_r0x0c94187e;
            }
            ppppppbVar10 = (byte ******)func_0x0c6896b8(8);
            ppppppbVar29 = *pppppppbVar27;
            *pppppppbVar27 = ppppppbVar10;
            if (ppppppbVar29 != (byte ******)0x0) {
              pppppppbVar30 = (byte *******)0x2;
code_r0x0c941612:
              func_0x0c6888b8(ppppppbVar29,(int)pppppppbVar27[1] << 2);
              ppppppbVar10 = *pppppppbVar27;
              goto code_r0x0c94161c;
            }
            *ppppppbVar10 = (byte *****)0x0;
            pppppppbVar30 = (byte *******)0x2;
            pppppppbVar27[1] = (byte ******)0x2;
code_r0x0c94162c:
            iVar31 = 4;
            do {
              *(undefined4 *)((int)*pppppppbVar27 + iVar31) = 0;
              iVar31 = iVar31 + 4;
            } while ((int)pppppppbVar30 * 4 != iVar31);
            pppppppbVar17 = (byte *******)pppppppbVar27[2];
            if (pppppppbVar17 != (byte *******)0x0) {
              pbVar36 = (byte *)((int)pppppppbVar30 + -1);
              pppppppbVar5 = (byte *******)pppppppbVar17[1];
              if (((uint)pbVar36 & (uint)pppppppbVar30) == 0) goto code_r0x0c941c96;
              if (pppppppbVar30 <= pppppppbVar5) {
                pppppppbVar5 = (byte *******)
                               ((int)pppppppbVar5 -
                               (int)pppppppbVar30 * ((uint)pppppppbVar5 / (uint)pppppppbVar30));
              }
              (*pppppppbVar27)[(int)pppppppbVar5] = pppppbRam0c941738;
              pppppppbVar21 = (byte *******)*pppppppbVar17;
joined_r0x0c941664:
              pppppppbVar32 = pppppppbVar17;
              if (pppppppbVar21 != (byte *******)0x0) {
                do {
                  pppppppbVar17 = pppppppbVar21;
                  pppppppbVar35 = (byte *******)pppppppbVar17[1];
                  if (pppppppbVar30 <= pppppppbVar35) {
                    pppppppbVar35 =
                         (byte *******)
                         ((int)pppppppbVar35 -
                         (int)pppppppbVar30 * ((uint)pppppppbVar35 / (uint)pppppppbVar30));
                  }
                  if (pppppppbVar35 != pppppppbVar5) {
                    if ((*pppppppbVar27)[(int)pppppppbVar35] != (byte *****)0x0)
                    goto code_r0x0c941674;
                    (*pppppppbVar27)[(int)pppppppbVar35] = (byte *****)pppppppbVar32;
                  }
                  pppppppbVar21 = (byte *******)*pppppppbVar17;
                  pppppppbVar32 = pppppppbVar17;
                  pppppppbVar5 = pppppppbVar35;
                  if ((byte *******)*pppppppbVar17 == (byte *******)0x0) break;
                } while( true );
              }
            }
code_r0x0c9416ac:
            in_lr = (byte *******)pppppppbVar27[1];
          }
          else {
            pppppppbVar21 = (byte *******)((int)pppppppbVar30 + -1);
            if (((uint)pppppppbVar21 & (uint)pppppppbVar30) != 0) {
              pppppppbVar30 = (byte *******)func_0x0c14b740(pppppppbVar30);
            }
            in_lr = (byte *******)pppppppbVar27[1];
            if (in_lr < pppppppbVar30) {
              bVar39 = (byte *******)0x3fffffff < pppppppbVar30;
              cVar40 = SBORROW4((int)pppppppbVar30,0x40000000);
              cVar37 = (int)(pppppppbVar30 + -0x10000000) < 0;
              bVar38 = pppppppbVar30 == (byte *******)0x40000000;
              if (bVar39) goto code_r0x0c94326a;
              ppppppbVar10 = (byte ******)func_0x0c6896b8((int)pppppppbVar30 << 2);
              ppppppbVar29 = *pppppppbVar27;
              *pppppppbVar27 = ppppppbVar10;
              if (ppppppbVar29 != (byte ******)0x0) goto code_r0x0c941612;
code_r0x0c94161c:
              pppppppbVar27[1] = (byte ******)pppppppbVar30;
              *ppppppbVar10 = (byte *****)0x0;
              if (pppppppbVar30 != (byte *******)0x1) goto code_r0x0c94162c;
              pppppppbVar17 = (byte *******)pppppppbVar27[2];
              if (pppppppbVar17 != (byte *******)0x0) {
                pbVar36 = (byte *)0x0;
                pppppppbVar5 = (byte *******)pppppppbVar17[1];
code_r0x0c941c96:
                (*pppppppbVar27)[(uint)pppppppbVar5 & (uint)pbVar36] = pppppbRam0c941f18;
                uVar9 = (uint)pppppppbVar5 & (uint)pbVar36;
                pppppppbVar5 = (byte *******)*pppppppbVar17;
                while (pppppppbVar21 = pppppppbVar5, pppppppbVar21 != (byte *******)0x0) {
                  uVar26 = (uint)pppppppbVar21[1] & (uint)pbVar36;
                  if (uVar26 != uVar9) {
                    if ((*pppppppbVar27)[uVar26] == (byte *****)0x0) {
                      (*pppppppbVar27)[uVar26] = (byte *****)pppppppbVar17;
                    }
                    else {
                      *pppppppbVar17 = *pppppppbVar21;
                      *pppppppbVar21 = (byte ******)*(*pppppppbVar27)[uVar26];
                      *(*pppppppbVar27)[uVar26] = (byte ****)pppppppbVar21;
                      pppppppbVar21 = pppppppbVar17;
                      uVar26 = uVar9;
                    }
                  }
                  uVar9 = uVar26;
                  pppppppbVar17 = pppppppbVar21;
                  pppppppbVar5 = (byte *******)*pppppppbVar21;
                }
              }
              goto code_r0x0c9416ac;
            }
code_r0x0c94187e:
            pppppppbVar21 = pppppppbVar30;
            if (pppppppbVar21 < in_lr) {
              fVar42 = (float)FPRoundInt((float)pppppppbVar27[3] / (float)pppppppbVar27[4],0x20,1,0)
              ;
              pppppppbVar5 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
              if ((in_lr < (byte *******)0x3) || (((uint)((int)in_lr + -1) & (uint)in_lr) != 0)) {
                pppppppbVar5 = (byte *******)func_0x0c14b740();
                if (pppppppbVar21 < pppppppbVar5) {
code_r0x0c94198c:
                  pppppppbVar21 = pppppppbVar5;
                  if (in_lr <= pppppppbVar5) goto code_r0x0c9416ac;
                }
                else {
code_r0x0c941e82:
                  if (pppppppbVar21 == (byte *******)0x0) {
                    ppppppbVar29 = *pppppppbVar27;
                    *pppppppbVar27 = (byte ******)0x0;
                    if (ppppppbVar29 == (byte ******)0x0) {
                      pppppppbVar27[1] = (byte ******)0x0;
                      ppppppbVar29 = (byte ******)0x0;
                    }
                    else {
                      func_0x0c6888b8(ppppppbVar29,(int)pppppppbVar27[1] << 2);
                      ppppppbVar29 = *pppppppbVar27;
                      pppppppbVar27[1] = (byte ******)0x0;
                    }
                    in_lr = (byte *******)0x0;
                    pppppppbVar5 = (byte *******)((int)pppppppbVar8 << 2);
                    goto code_r0x0c940fc4;
                  }
                }
code_r0x0c9418c4:
                bVar39 = (byte *******)0x3fffffff < pppppppbVar21;
                cVar40 = SBORROW4((int)pppppppbVar21,0x40000000);
                cVar37 = (int)(pppppppbVar21 + -0x10000000) < 0;
                bVar38 = pppppppbVar21 == (byte *******)0x40000000;
                if (bVar39) goto code_r0x0c94326a;
              }
              else {
                if ((byte *******)0x1 < pppppppbVar5) {
                  pppppppbVar17 = (byte *******)(0x20 - LZCOUNT((byte *)((int)pppppppbVar5 + -1)));
                  pppppppbVar5 = (byte *******)(1 << ((uint)pppppppbVar17 & 0xff));
                  if (pppppppbVar21 < pppppppbVar5) goto code_r0x0c94198c;
                  goto code_r0x0c9418c4;
                }
                if (pppppppbVar5 <= pppppppbVar21) goto code_r0x0c941e82;
                pppppppbVar21 = (byte *******)0x1;
              }
              unaff_r7[6] = pppppppbVar21;
              ppppppbVar29 = (byte ******)func_0x0c6896b8((int)pppppppbVar21 * 4);
              ppppppbVar10 = *pppppppbVar27;
              pppppppbVar5 = (byte *******)unaff_r7[6];
              *pppppppbVar27 = ppppppbVar29;
              if (ppppppbVar10 == (byte ******)0x0) {
                pppppppbVar27[1] = (byte ******)pppppppbVar5;
              }
              else {
                ppppppbVar29 = pppppppbVar27[1];
                unaff_r7[6] = pppppppbVar5;
                func_0x0c6888b8(ppppppbVar10,(int)ppppppbVar29 << 2);
                pppppppbVar5 = (byte *******)unaff_r7[6];
                ppppppbVar29 = *pppppppbVar27;
                pppppppbVar27[1] = (byte ******)pppppppbVar5;
              }
              pppppppbVar17 = (byte *******)0x0;
              *ppppppbVar29 = (byte *****)0x0;
              if (pppppppbVar5 == (byte *******)0x1) {
                ppppppbVar29 = pppppppbVar27[2];
                if (ppppppbVar29 != (byte ******)0x0) {
                  pppppppbVar21 = (byte *******)ppppppbVar29[1];
code_r0x0c942ff6:
                  (*pppppppbVar27)[(uint)pppppppbVar21 & (uint)pppppppbVar17] = pppppbRam0c943274;
                  uVar9 = (uint)pppppppbVar21 & (uint)pppppppbVar17;
                  ppppppbVar10 = (byte ******)*ppppppbVar29;
                  while (ppppppbVar28 = ppppppbVar10, ppppppbVar28 != (byte ******)0x0) {
                    uVar26 = (uint)ppppppbVar28[1] & (uint)pppppppbVar17;
                    if (uVar26 != uVar9) {
                      if ((*pppppppbVar27)[uVar26] == (byte *****)0x0) {
                        (*pppppppbVar27)[uVar26] = (byte *****)ppppppbVar29;
                      }
                      else {
                        *ppppppbVar29 = *ppppppbVar28;
                        *ppppppbVar28 = (byte *****)*(*pppppppbVar27)[uVar26];
                        *(*pppppppbVar27)[uVar26] = (byte ****)ppppppbVar28;
                        ppppppbVar28 = ppppppbVar29;
                        uVar26 = uVar9;
                      }
                    }
                    uVar9 = uVar26;
                    ppppppbVar29 = ppppppbVar28;
                    ppppppbVar10 = (byte ******)*ppppppbVar28;
                  }
                }
              }
              else {
                iVar31 = 4;
                do {
                  *(undefined4 *)((int)*pppppppbVar27 + iVar31) = 0;
                  iVar31 = iVar31 + 4;
                } while ((int)pppppppbVar21 * 4 - iVar31 != 0);
                ppppppbVar29 = pppppppbVar27[2];
                if (ppppppbVar29 != (byte ******)0x0) {
                  pppppppbVar17 = (byte *******)((int)pppppppbVar5 + -1);
                  pppppppbVar21 = (byte *******)ppppppbVar29[1];
                  if (((uint)pppppppbVar17 & (uint)pppppppbVar5) == 0) goto code_r0x0c942ff6;
                  if (pppppppbVar5 <= pppppppbVar21) {
                    pppppppbVar21 =
                         (byte *******)
                         ((int)pppppppbVar21 -
                         (int)pppppppbVar5 * ((uint)pppppppbVar21 / (uint)pppppppbVar5));
                  }
                  pppppppbVar17 = (byte *******)*pppppppbVar27;
                  pppppppbVar17[(int)pppppppbVar21] = ppppppbRam0c941aec;
                  ppppppbVar10 = (byte ******)*ppppppbVar29;
                  if (ppppppbVar10 == (byte ******)0x0) goto code_r0x0c9416ac;
                  do {
                    pppppppbVar17 = (byte *******)ppppppbVar10[1];
                    if (pppppppbVar5 <= pppppppbVar17) {
                      pppppppbVar17 =
                           (byte *******)
                           ((int)pppppppbVar17 -
                           (int)pppppppbVar5 * ((uint)pppppppbVar17 / (uint)pppppppbVar5));
                    }
                    if (pppppppbVar17 == pppppppbVar21) {
code_r0x0c941976:
                      ppppppbVar28 = (byte ******)*ppppppbVar10;
                      ppppppbVar29 = ppppppbVar10;
                      pppppppbVar21 = pppppppbVar17;
                    }
                    else {
                      if ((*pppppppbVar27)[(int)pppppppbVar17] == (byte *****)0x0) {
                        (*pppppppbVar27)[(int)pppppppbVar17] = (byte *****)ppppppbVar29;
                        goto code_r0x0c941976;
                      }
                      *ppppppbVar29 = *ppppppbVar10;
                      *ppppppbVar10 = (byte *****)*(*pppppppbVar27)[(int)pppppppbVar17];
                      pppppppbVar17 = (byte *******)(*pppppppbVar27)[(int)pppppppbVar17];
                      *pppppppbVar17 = ppppppbVar10;
                      ppppppbVar28 = (byte ******)*ppppppbVar29;
                    }
                    ppppppbVar10 = ppppppbVar28;
                  } while (ppppppbVar10 != (byte ******)0x0);
                }
              }
              goto code_r0x0c9416ac;
            }
          }
          ppppppbVar29 = *pppppppbVar27;
          if (((uint)((int)in_lr + -1) & (uint)in_lr) == 0) {
            pppppppbVar8 = (byte *******)((uint)pppppppbVar8 & (uint)((int)in_lr + -1));
code_r0x0c941722:
            pppppppbVar5 = (byte *******)((int)pppppppbVar8 << 2);
            goto code_r0x0c940fc4;
          }
          if (pppppppbVar8 < in_lr) goto code_r0x0c941722;
          pppppppbVar5 = (byte *******)
                         (((int)pppppppbVar8 - (int)in_lr * ((uint)pppppppbVar8 / (uint)in_lr)) * 4)
          ;
          pppppbVar19 = *(byte ******)((int)pppppppbVar5 + (int)ppppppbVar29);
          if (pppppbVar19 == (byte *****)0x0) goto code_r0x0c9416d0;
code_r0x0c940fce:
          pppppppbVar17 = (byte *******)*pppppbVar19;
          *ppppppbVar18 = (byte *****)pppppppbVar17;
          *pppppbVar19 = (byte ****)ppppppbVar18;
        }
        pppppppbVar27[3] = (byte ******)((int)pppppppbVar27[3] + 1);
        if ((undefined4 *)unaff_r7[7] == unaff_r7 + 0x43) goto code_r0x0c94093c;
      }
      else {
        pbVar36 = (byte *)((int)in_lr + -1);
        pppppppbVar17 = (byte *******)((uint)in_lr & (uint)pbVar36);
        if (pppppppbVar17 == (byte *******)0x0) {
          pppppppbVar21 = (byte *******)((uint)pppppppbVar8 & (uint)pbVar36);
        }
        else {
          pppppppbVar21 = pppppppbVar8;
          if (in_lr <= pppppppbVar8) {
            pppppppbVar21 =
                 (byte *******)((int)pppppppbVar8 - (int)in_lr * ((uint)pppppppbVar8 / (uint)in_lr))
            ;
          }
        }
        pppppppbVar5 = (byte *******)((int)pppppppbVar21 << 2);
        if (((*pppppppbVar27)[(int)pppppppbVar21] == (byte *****)0x0) ||
           (ppppbVar20 = *(*pppppppbVar27)[(int)pppppppbVar21], ppppbVar20 == (byte ****)0x0))
        goto code_r0x0c940f34;
        if (pppppppbVar17 == (byte *******)0x0) {
          do {
            if (pppppppbVar8 == (byte *******)ppppbVar20[1]) {
              pppppppbVar17 = (byte *******)ppppbVar20[2];
              if (pppppppbVar8 == pppppppbVar17) {
                if ((undefined4 *)unaff_r7[7] == unaff_r7 + 0x43) goto code_r0x0c94093c;
                goto code_r0x0c940f24;
              }
            }
            else {
              pppppppbVar17 = (byte *******)((uint)ppppbVar20[1] & (uint)pbVar36);
              if (pppppppbVar21 != pppppppbVar17) break;
            }
            ppppbVar20 = (byte ****)*ppppbVar20;
          } while (ppppbVar20 != (byte ****)0x0);
          goto code_r0x0c940f34;
        }
        while( true ) {
          pppppppbVar17 = (byte *******)ppppbVar20[1];
          if (pppppppbVar8 != pppppppbVar17) {
            if (in_lr <= pppppppbVar17) {
              pppppppbVar17 =
                   (byte *******)
                   ((int)pppppppbVar17 - (int)in_lr * ((uint)pppppppbVar17 / (uint)in_lr));
            }
            if (pppppppbVar21 == pppppppbVar17) goto code_r0x0c940f04;
            goto code_r0x0c940f34;
          }
          pppppppbVar17 = (byte *******)ppppbVar20[2];
          if (pppppppbVar8 == pppppppbVar17) break;
code_r0x0c940f04:
          ppppbVar20 = (byte ****)*ppppbVar20;
          if (ppppbVar20 == (byte ****)0x0) goto code_r0x0c940f34;
        }
        if ((undefined4 *)unaff_r7[7] == unaff_r7 + 0x43) goto code_r0x0c94093c;
      }
code_r0x0c940f24:
      puVar24 = puVar24 + 9;
      in_lr = (byte *******)pppppppbVar27[1];
      pppppppbVar8 = (byte *******)puVar24[-9];
      unaff_r7[7] = puVar24;
    } while( true );
  }
  do {
    pppppppbVar17 = (byte *******)*pppppppbVar27;
    pppppppbVar17[(int)ppppppbVar18] = (byte ******)0x0;
    ppppppbVar18 = (byte ******)((int)ppppppbVar18 + 1);
  } while (ppppppbVar29 != ppppppbVar18);
  pppppppbVar8 = (byte *******)pppppppbVar27[2];
  pppppppbVar27[2] = (byte ******)0x0;
  pppppppbVar27[3] = (byte ******)0x0;
  if (pppppppbVar8 == (byte *******)0x0) goto code_r0x0c940eb0;
  puVar24 = unaff_r7 + 0x3a;
  do {
    pppppppbVar8[2] = (byte ******)puVar24[-9];
    ppppppbVar18 = (byte ******)puVar24[-7];
    pppppppbVar8[3] = (byte ******)puVar24[-8];
    pppppppbVar8[4] = ppppppbVar18;
    pppppppbVar17 = (byte *******)(puVar24 + -6);
    ppppppbVar18 = (byte ******)puVar24[-5];
    pppppppbVar8[5] = *pppppppbVar17;
    pppppppbVar8[6] = ppppppbVar18;
    pppppppbVar21 = pppppppbVar8 + 2;
    unaff_r7[7] = puVar24;
    func_0x0c15db4c(pppppppbVar8 + 7,puVar24 + -4);
    pppppppbVar5 = (byte *******)*pppppppbVar21;
    *(byte *)(pppppppbVar8 + 10) = *(byte *)(puVar24 + -1);
    in_lr = (byte *******)*pppppppbVar8;
    pppppppbVar8[1] = (byte ******)pppppppbVar5;
    pppppppbVar30 = (byte *******)pppppppbVar27[1];
    if (pppppppbVar30 != (byte *******)0x0) {
      pppppppbVar32 = (byte *******)((int)pppppppbVar30 + -1);
      uVar9 = (uint)pppppppbVar30 & (uint)pppppppbVar32;
      if (uVar9 == 0) {
        ppppppbVar18 = *pppppppbVar27;
        pppppppbVar35 = (byte *******)((uint)pppppppbVar5 & (uint)pppppppbVar32);
        pppppbVar19 = ppppppbVar18[(int)pppppppbVar35];
        if (pppppbVar19 != (byte *****)0x0) goto code_r0x0c9408ac;
code_r0x0c9425da:
        ppppppbVar29 = pppppppbVar27[4];
        fVar41 = (float)((int)pppppppbVar27[3] + 1);
        fVar42 = (float)pppppppbVar30 * (float)ppppppbVar29;
        pppppppbVar17 = pppppppbVar32;
        if (fVar41 == fVar42 || fVar41 < fVar42 != (NAN(fVar41) || NAN(fVar42)))
        goto code_r0x0c9421ca;
code_r0x0c942490:
        pppppppbVar5 = (byte *******)((int)pppppppbVar30 * 2);
        if (pppppppbVar30 < (byte *******)0x3) {
          fVar42 = (float)FPRoundInt(fVar41 / (float)ppppppbVar29,0x20,1,0);
          pppppppbVar32 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
          if (pppppppbVar32 < (byte *******)((int)pppppppbVar5 + 1)) {
            pppppppbVar32 = (byte *******)((int)pppppppbVar5 + 1);
          }
          pppppppbVar21 = (byte *******)((int)pppppppbVar32 + -1);
          if (((uint)pppppppbVar21 & (uint)pppppppbVar32) == 0) goto code_r0x0c9420fe;
code_r0x0c9426fc:
          pppppppbVar32 = (byte *******)func_0x0c14b740(pppppppbVar32);
          pppppppbVar30 = (byte *******)pppppppbVar27[1];
code_r0x0c9424c6:
          if (pppppppbVar30 < pppppppbVar32) goto code_r0x0c9420fe;
          if (pppppppbVar32 < pppppppbVar30) goto code_r0x0c9424d0;
          goto code_r0x0c9421ba;
        }
        fVar42 = (float)FPRoundInt(fVar41 / (float)ppppppbVar29,0x20,1,0);
        pppppppbVar21 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
        if (uVar9 != 0) {
          pppppppbVar5 = (byte *******)((int)pppppppbVar5 + 1);
        }
        pppppppbVar32 = pppppppbVar5;
        if (pppppppbVar5 < pppppppbVar21) {
          pppppppbVar32 = pppppppbVar21;
        }
        if (pppppppbVar32 != (byte *******)0x1) {
          pppppppbVar21 = (byte *******)((int)pppppppbVar32 + -1);
          if (((uint)pppppppbVar21 & (uint)pppppppbVar32) != 0) goto code_r0x0c9426fc;
          goto code_r0x0c9424c6;
        }
        pppppppbVar32 = (byte *******)0x2;
code_r0x0c9424d0:
        fVar42 = (float)FPRoundInt((float)pppppppbVar27[3] / (float)pppppppbVar27[4],0x20,1,0);
        pppppppbVar5 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
        if (((byte *******)0x2 < pppppppbVar30) &&
           (pppppppbVar21 = (byte *******)((int)pppppppbVar30 + -1),
           ((uint)pppppppbVar21 & (uint)pppppppbVar30) == 0)) {
          if ((byte *******)0x1 < pppppppbVar5) {
            pppppppbVar21 = (byte *******)(0x20 - LZCOUNT((byte *)((int)pppppppbVar5 + -1)));
            pppppppbVar5 = (byte *******)(1 << ((uint)pppppppbVar21 & 0xff));
            if (pppppppbVar32 < pppppppbVar5) goto code_r0x0c942984;
            goto code_r0x0c94298a;
          }
          pppppppbVar21 = pppppppbVar5;
          if (pppppppbVar5 <= pppppppbVar32) goto code_r0x0c94250c;
          pppppppbVar32 = (byte *******)0x1;
code_r0x0c942992:
          ppppppbVar18 = (byte ******)func_0x0c6896b8((int)pppppppbVar32 * 4);
          ppppppbVar29 = *pppppppbVar27;
          *pppppppbVar27 = ppppppbVar18;
          if (ppppppbVar29 == (byte ******)0x0) {
            pppppppbVar27[1] = (byte ******)pppppppbVar32;
          }
          else {
            func_0x0c6888b8(ppppppbVar29,(int)pppppppbVar27[1] << 2);
            ppppppbVar18 = *pppppppbVar27;
            pppppppbVar27[1] = (byte ******)pppppppbVar32;
          }
          pbVar36 = (byte *)0x0;
          *ppppppbVar18 = (byte *****)0x0;
          if (pppppppbVar32 == (byte *******)0x1) {
            ppppppbVar18 = pppppppbVar27[2];
            if (ppppppbVar18 != (byte ******)0x0) {
              pppppppbVar17 = (byte *******)ppppppbVar18[1];
code_r0x0c94315a:
              (*pppppppbVar27)[(uint)pppppppbVar17 & (uint)pbVar36] = pppppbRam0c943274;
              uVar9 = (uint)pppppppbVar17 & (uint)pbVar36;
              ppppppbVar29 = (byte ******)*ppppppbVar18;
              while (ppppppbVar10 = ppppppbVar29, ppppppbVar10 != (byte ******)0x0) {
                uVar26 = (uint)ppppppbVar10[1] & (uint)pbVar36;
                if (uVar26 != uVar9) {
                  if ((*pppppppbVar27)[uVar26] == (byte *****)0x0) {
                    (*pppppppbVar27)[uVar26] = (byte *****)ppppppbVar18;
                  }
                  else {
                    *ppppppbVar18 = *ppppppbVar10;
                    *ppppppbVar10 = (byte *****)*(*pppppppbVar27)[uVar26];
                    *(*pppppppbVar27)[uVar26] = (byte ****)ppppppbVar10;
                    ppppppbVar10 = ppppppbVar18;
                    uVar26 = uVar9;
                  }
                }
                uVar9 = uVar26;
                ppppppbVar18 = ppppppbVar10;
                ppppppbVar29 = (byte ******)*ppppppbVar10;
              }
            }
          }
          else {
            iVar31 = 4;
            do {
              *(undefined4 *)((int)*pppppppbVar27 + iVar31) = 0;
              iVar31 = iVar31 + 4;
            } while ((int)pppppppbVar32 * 4 != iVar31);
            ppppppbVar18 = pppppppbVar27[2];
            if (ppppppbVar18 != (byte ******)0x0) {
              pbVar36 = (byte *)((int)pppppppbVar32 + -1);
              pppppppbVar17 = (byte *******)ppppppbVar18[1];
              if (((uint)pbVar36 & (uint)pppppppbVar32) == 0) goto code_r0x0c94315a;
              if (pppppppbVar32 <= pppppppbVar17) {
                pppppppbVar17 =
                     (byte *******)
                     ((int)pppppppbVar17 -
                     (int)pppppppbVar32 * ((uint)pppppppbVar17 / (uint)pppppppbVar32));
              }
              (*pppppppbVar27)[(int)pppppppbVar17] = pppppbRam0c942b1c;
              for (ppppppbVar29 = (byte ******)*ppppppbVar18; ppppppbVar29 != (byte ******)0x0;
                  ppppppbVar29 = (byte ******)*ppppppbVar29) {
                pppppppbVar5 = (byte *******)ppppppbVar29[1];
                if (pppppppbVar32 <= pppppppbVar5) {
                  pppppppbVar5 = (byte *******)
                                 ((int)pppppppbVar5 -
                                 (int)pppppppbVar32 * ((uint)pppppppbVar5 / (uint)pppppppbVar32));
                }
                if (pppppppbVar5 != pppppppbVar17) {
                  if ((*pppppppbVar27)[(int)pppppppbVar5] == (byte *****)0x0) {
                    (*pppppppbVar27)[(int)pppppppbVar5] = (byte *****)ppppppbVar18;
                  }
                  else {
                    *ppppppbVar18 = *ppppppbVar29;
                    *ppppppbVar29 = (byte *****)*(*pppppppbVar27)[(int)pppppppbVar5];
                    *(*pppppppbVar27)[(int)pppppppbVar5] = (byte ****)ppppppbVar29;
                    pppppppbVar5 = pppppppbVar17;
                    ppppppbVar29 = ppppppbVar18;
                  }
                }
                ppppppbVar18 = ppppppbVar29;
                pppppppbVar17 = pppppppbVar5;
              }
            }
          }
          goto code_r0x0c9421b6;
        }
        pppppppbVar5 = (byte *******)func_0x0c14b740(pppppppbVar5);
        if (pppppppbVar32 < pppppppbVar5) {
code_r0x0c942984:
          pppppppbVar32 = pppppppbVar5;
          if (pppppppbVar5 < pppppppbVar30) goto code_r0x0c94298a;
          goto code_r0x0c9421b6;
        }
code_r0x0c94250c:
        if (pppppppbVar32 != (byte *******)0x0) {
code_r0x0c94298a:
          bVar39 = (byte *******)0x3fffffff < pppppppbVar32;
          cVar40 = SBORROW4((int)pppppppbVar32,0x40000000);
          cVar37 = (int)(pppppppbVar32 + -0x10000000) < 0;
          bVar38 = pppppppbVar32 == (byte *******)0x40000000;
          if (bVar39) goto code_r0x0c94326a;
          goto code_r0x0c942992;
        }
        ppppppbVar18 = *pppppppbVar27;
        *pppppppbVar27 = (byte ******)0x0;
        if (ppppppbVar18 == (byte ******)0x0) {
          pppppppbVar27[1] = (byte ******)0x0;
          ppppppbVar18 = (byte ******)0x0;
        }
        else {
          func_0x0c6888b8(ppppppbVar18,(int)pppppppbVar27[1] << 2);
          ppppppbVar18 = *pppppppbVar27;
          pppppppbVar27[1] = (byte ******)0x0;
        }
        pppppppbVar30 = (byte *******)0x0;
        pppppppbVar32 = (byte *******)0xffffffff;
        pppppppbVar5 = (byte *******)pppppppbVar8[1];
        goto code_r0x0c94253c;
      }
      pppppppbVar35 = pppppppbVar5;
      if (pppppppbVar30 <= pppppppbVar5) {
        pppppppbVar35 =
             (byte *******)
             ((int)pppppppbVar5 - (int)pppppppbVar30 * ((uint)pppppppbVar5 / (uint)pppppppbVar30));
      }
      ppppppbVar18 = *pppppppbVar27;
      pppppbVar19 = ppppppbVar18[(int)pppppppbVar35];
      if (pppppbVar19 == (byte *****)0x0) goto code_r0x0c9425da;
code_r0x0c9408ac:
      ppppbVar20 = *pppppbVar19;
      if (ppppbVar20 == (byte ****)0x0) goto code_r0x0c9425da;
      if (uVar9 == 0) {
        do {
          while (pppppppbVar5 != (byte *******)ppppbVar20[1]) {
            pppppppbVar17 = (byte *******)((uint)pppppppbVar32 & (uint)ppppbVar20[1]);
            if ((pppppppbVar35 != pppppppbVar17) ||
               (ppppbVar20 = (byte ****)*ppppbVar20, ppppbVar20 == (byte ****)0x0))
            goto code_r0x0c942468;
          }
          pppppppbVar17 = (byte *******)*pppppppbVar21;
          if ((byte *******)ppppbVar20[2] == pppppppbVar17) goto code_r0x0c940906;
          ppppbVar20 = (byte ****)*ppppbVar20;
        } while (ppppbVar20 != (byte ****)0x0);
code_r0x0c942468:
        ppppppbVar29 = pppppppbVar27[4];
        fVar41 = (float)((int)pppppppbVar27[3] + 1);
        fVar42 = (float)pppppppbVar30 * (float)ppppppbVar29;
        if (fVar41 != fVar42 && fVar41 < fVar42 == (NAN(fVar41) || NAN(fVar42)))
        goto code_r0x0c942490;
        ppppppbVar18 = *pppppppbVar27;
        uVar9 = (uint)pppppppbVar30 & (uint)pppppppbVar32;
        goto code_r0x0c9421ca;
      }
      unaff_r7[6] = uVar9;
      do {
        pppppppbVar17 = (byte *******)ppppbVar20[1];
        if (pppppppbVar5 != pppppppbVar17) {
          if (pppppppbVar30 <= pppppppbVar17) {
            pppppppbVar17 =
                 (byte *******)
                 ((int)pppppppbVar17 -
                 (int)pppppppbVar30 * ((uint)pppppppbVar17 / (uint)pppppppbVar30));
          }
          if (pppppppbVar35 == pppppppbVar17) goto code_r0x0c9408f0;
code_r0x0c942466:
          uVar9 = unaff_r7[6];
          goto code_r0x0c942468;
        }
        pppppppbVar17 = (byte *******)ppppbVar20[2];
        if ((byte *******)*pppppppbVar21 == pppppppbVar17) goto code_r0x0c940906;
code_r0x0c9408f0:
        ppppbVar20 = (byte ****)*ppppbVar20;
        if (ppppbVar20 == (byte ****)0x0) goto code_r0x0c942466;
      } while( true );
    }
    fVar42 = (float)FPRoundInt((float)((int)pppppppbVar27[3] + 1) / (float)pppppppbVar27[4],0x20,1,0
                              );
    pppppppbVar32 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
    if (pppppppbVar32 < (byte *******)0x2) {
      ppppppbVar29 = (byte ******)func_0x0c6896b8(8);
      ppppppbVar18 = *pppppppbVar27;
      *pppppppbVar27 = ppppppbVar29;
      if (ppppppbVar18 != (byte ******)0x0) {
        pppppppbVar32 = (byte *******)0x2;
code_r0x0c942114:
        func_0x0c6888b8(ppppppbVar18,(int)pppppppbVar27[1] << 2);
        ppppppbVar29 = *pppppppbVar27;
        goto code_r0x0c94211e;
      }
      pppppppbVar32 = (byte *******)0x2;
      *ppppppbVar29 = (byte *****)0x0;
      pppppppbVar27[1] = (byte ******)0x2;
code_r0x0c94212a:
      iVar31 = 4;
      do {
        *(undefined4 *)((int)*pppppppbVar27 + iVar31) = 0;
        iVar31 = iVar31 + 4;
      } while (iVar31 != (int)pppppppbVar32 * 4);
      ppppppbVar18 = pppppppbVar27[2];
      if (ppppppbVar18 != (byte ******)0x0) {
        pbVar36 = (byte *)((int)pppppppbVar32 + -1);
        pppppppbVar17 = (byte *******)ppppppbVar18[1];
        if (((uint)pbVar36 & (uint)pppppppbVar32) == 0) goto code_r0x0c942ab2;
        if (pppppppbVar32 <= pppppppbVar17) {
          pppppppbVar17 =
               (byte *******)
               ((int)pppppppbVar17 -
               (int)pppppppbVar32 * ((uint)pppppppbVar17 / (uint)pppppppbVar32));
        }
        (*pppppppbVar27)[(int)pppppppbVar17] = pppppbRam0c942334;
        ppppppbVar29 = (byte ******)*ppppppbVar18;
        if (ppppppbVar29 == (byte ******)0x0) goto code_r0x0c9421b6;
        do {
          pppppppbVar5 = (byte *******)ppppppbVar29[1];
          if (pppppppbVar32 <= pppppppbVar5) {
            pppppppbVar5 = (byte *******)
                           ((int)pppppppbVar5 -
                           (int)pppppppbVar32 * ((uint)pppppppbVar5 / (uint)pppppppbVar32));
          }
          if (pppppppbVar5 == pppppppbVar17) {
code_r0x0c9421ae:
            ppppppbVar10 = (byte ******)*ppppppbVar29;
            pppppppbVar17 = pppppppbVar5;
            ppppppbVar18 = ppppppbVar29;
          }
          else {
            if ((*pppppppbVar27)[(int)pppppppbVar5] == (byte *****)0x0) {
              (*pppppppbVar27)[(int)pppppppbVar5] = (byte *****)ppppppbVar18;
              goto code_r0x0c9421ae;
            }
            *ppppppbVar18 = *ppppppbVar29;
            *ppppppbVar29 = (byte *****)*(*pppppppbVar27)[(int)pppppppbVar5];
            *(*pppppppbVar27)[(int)pppppppbVar5] = (byte ****)ppppppbVar29;
            ppppppbVar10 = (byte ******)*ppppppbVar18;
          }
          ppppppbVar29 = ppppppbVar10;
        } while (ppppppbVar29 != (byte ******)0x0);
      }
    }
    else {
      if (pppppppbVar32 == (byte *******)0x0) {
        pppppppbVar32 = (byte *******)0x1;
      }
      pppppppbVar21 = (byte *******)((int)pppppppbVar32 + -1);
      if (((uint)pppppppbVar21 & (uint)pppppppbVar32) != 0) goto code_r0x0c9426fc;
code_r0x0c9420fe:
      bVar39 = (byte *******)0x3fffffff < pppppppbVar32;
      cVar40 = SBORROW4((int)pppppppbVar32,0x40000000);
      cVar37 = (int)(pppppppbVar32 + -0x10000000) < 0;
      bVar38 = pppppppbVar32 == (byte *******)0x40000000;
      if (bVar39) goto code_r0x0c94326a;
      ppppppbVar29 = (byte ******)func_0x0c6896b8((int)pppppppbVar32 << 2);
      ppppppbVar18 = *pppppppbVar27;
      *pppppppbVar27 = ppppppbVar29;
      if (ppppppbVar18 != (byte ******)0x0) goto code_r0x0c942114;
code_r0x0c94211e:
      pppppppbVar27[1] = (byte ******)pppppppbVar32;
      *ppppppbVar29 = (byte *****)0x0;
      if (pppppppbVar32 != (byte *******)0x1) goto code_r0x0c94212a;
      ppppppbVar18 = pppppppbVar27[2];
      if (ppppppbVar18 != (byte ******)0x0) {
        pbVar36 = (byte *)0x0;
        pppppppbVar17 = (byte *******)ppppppbVar18[1];
code_r0x0c942ab2:
        (*pppppppbVar27)[(uint)pppppppbVar17 & (uint)pbVar36] = pppppbRam0c942b1c;
        uVar9 = (uint)pppppppbVar17 & (uint)pbVar36;
        ppppppbVar29 = (byte ******)*ppppppbVar18;
        while (ppppppbVar10 = ppppppbVar29, ppppppbVar10 != (byte ******)0x0) {
          uVar26 = (uint)ppppppbVar10[1] & (uint)pbVar36;
          if (uVar26 != uVar9) {
            if ((*pppppppbVar27)[uVar26] == (byte *****)0x0) {
              (*pppppppbVar27)[uVar26] = (byte *****)ppppppbVar18;
            }
            else {
              *ppppppbVar18 = *ppppppbVar10;
              *ppppppbVar10 = (byte *****)*(*pppppppbVar27)[uVar26];
              *(*pppppppbVar27)[uVar26] = (byte ****)ppppppbVar10;
              ppppppbVar10 = ppppppbVar18;
              uVar26 = uVar9;
            }
          }
          uVar9 = uVar26;
          ppppppbVar18 = ppppppbVar10;
          ppppppbVar29 = (byte ******)*ppppppbVar10;
        }
      }
    }
code_r0x0c9421b6:
    pppppppbVar30 = (byte *******)pppppppbVar27[1];
code_r0x0c9421ba:
    pppppppbVar32 = (byte *******)((int)pppppppbVar30 + -1);
    pppppppbVar5 = (byte *******)pppppppbVar8[1];
    ppppppbVar18 = *pppppppbVar27;
    uVar9 = (uint)pppppppbVar30 & (uint)pppppppbVar32;
code_r0x0c9421ca:
    if (uVar9 == 0) {
code_r0x0c94253c:
      pppppppbVar5 = (byte *******)((uint)pppppppbVar5 & (uint)pppppppbVar32);
      pppppbVar19 = ppppppbVar18[(int)pppppppbVar5];
      uVar9 = 0;
      pppppppbVar17 = pppppppbVar32;
      if (pppppbVar19 == (byte *****)0x0) goto code_r0x0c94254a;
code_r0x0c9421e6:
      pppppppbVar17 = (byte *******)*pppppbVar19;
      *pppppppbVar8 = (byte ******)pppppppbVar17;
      *pppppbVar19 = (byte ****)pppppppbVar8;
    }
    else {
      if (pppppppbVar30 <= pppppppbVar5) {
        pppppppbVar5 = (byte *******)
                       ((int)pppppppbVar5 -
                       (int)pppppppbVar30 * ((uint)pppppppbVar5 / (uint)pppppppbVar30));
      }
      pppppbVar19 = ppppppbVar18[(int)pppppppbVar5];
      pppppppbVar17 = pppppppbVar32;
      if (pppppbVar19 != (byte *****)0x0) goto code_r0x0c9421e6;
code_r0x0c94254a:
      pppppbVar19 = pppppbRam0c942770;
      *pppppppbVar8 = pppppppbVar27[2];
      pppppppbVar27[2] = (byte ******)pppppppbVar8;
      (*pppppppbVar27)[(int)pppppppbVar5] = pppppbVar19;
      if (*pppppppbVar8 != (byte ******)0x0) {
        pppppppbVar5 = (byte *******)(*pppppppbVar8)[1];
        if (uVar9 == 0) {
          pppppppbVar5 = (byte *******)((uint)pppppppbVar5 & (uint)pppppppbVar17);
        }
        else if (pppppppbVar30 <= pppppppbVar5) {
          pppppppbVar5 = (byte *******)
                         ((int)pppppppbVar5 -
                         (int)pppppppbVar30 * ((uint)pppppppbVar5 / (uint)pppppppbVar30));
        }
        pppppppbVar17 = (byte *******)*pppppppbVar27;
        pppppppbVar17[(int)pppppppbVar5] = (byte ******)pppppppbVar8;
      }
    }
    pppppppbVar27[3] = (byte ******)((int)pppppppbVar27[3] + 1);
code_r0x0c940906:
    if (in_lr == (byte *******)0x0) {
code_r0x0c940930:
      if ((undefined4 *)unaff_r7[7] == unaff_r7 + 0x43) goto code_r0x0c94093c;
      goto code_r0x0c940eb6;
    }
    puVar24 = puVar24 + 9;
    pppppppbVar8 = in_lr;
  } while (puVar24 != unaff_r7 + 0x4c);
  do {
    while( true ) {
      pppppppbVar8 = (byte *******)*in_lr;
      pppppppbVar17 = (byte *******)(uint)*(byte *)(in_lr + 7);
      if ((int)pppppppbVar17 << 0x1f < 0) break;
      func_0x0c6888b8(in_lr,0x2c);
      in_lr = pppppppbVar8;
      if (pppppppbVar8 == (byte *******)0x0) goto code_r0x0c940930;
    }
    func_0x0c6888b8(in_lr[9],(uint)in_lr[7] & 0xfffffffe);
    func_0x0c6888b8(in_lr,0x2c);
    in_lr = pppppppbVar8;
  } while (pppppppbVar8 != (byte *******)0x0);
  if ((undefined4 *)unaff_r7[7] != unaff_r7 + 0x43) goto code_r0x0c940eb6;
code_r0x0c94093c:
  puVar24 = unaff_r7 + 0x43;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3f) << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x41],unaff_r7[0x3f] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x36);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x36);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x38],unaff_r7[0x36] & 0xfffffffe);
  }
  piVar22 = piRam0c940c44;
  iVar31 = 0;
  uVar6 = *puRam0c940c30;
  *(undefined4 *)((int)unaff_r7 + 0x41) = puRam0c940c30[1];
  puVar14 = puRam0c940c48;
  unaff_r7[0x28] = uRam0c940c34;
  uVar4 = uRam0c940c38;
  unaff_r7[0xf] = 0x10;
  *(undefined4 *)((int)unaff_r7 + 0x3d) = uVar6;
  *(undefined1 *)((int)unaff_r7 + 0x45) = 0;
  iVar25 = piVar22[1];
  unaff_r7[0x12] = 0x10;
  unaff_r7[0x2e] = uVar4;
  *(undefined1 *)((int)unaff_r7 + 0x51) = 0;
  unaff_r7[0x29] = 0;
  unaff_r7[0x25] = unaff_r7[0xf];
  unaff_r7[0x26] = unaff_r7[0x10];
  unaff_r7[0x27] = unaff_r7[0x11];
  uVar4 = puVar14[1];
  *(undefined4 *)((int)unaff_r7 + 0x49) = *puVar14;
  *(undefined4 *)((int)unaff_r7 + 0x4d) = uVar4;
  unaff_r7[0x2f] = 0;
  *(undefined1 *)(unaff_r7 + 0x2a) = 0;
  unaff_r7[0x2b] = unaff_r7[0x12];
  unaff_r7[0x2c] = unaff_r7[0x13];
  unaff_r7[0x2d] = unaff_r7[0x14];
  *(undefined1 *)(unaff_r7 + 0x30) = 0;
  if (iVar25 != 0) {
    do {
      *(undefined4 *)(*piVar22 + iVar31 * 4) = 0;
      iVar31 = iVar31 + 1;
    } while (iVar25 != iVar31);
    pppppppbVar27 = (byte *******)piVar22[2];
    piVar22[2] = 0;
    piVar22[3] = 0;
    if (pppppppbVar27 == (byte *******)0x0) goto code_r0x0c941016;
    unaff_r7[6] = unaff_r7 + 0x25;
    iVar31 = iRam0c940c4c;
    fVar42 = fRam0c940c3c;
    *unaff_r7 = puVar24;
code_r0x0c9409fc:
    iVar25 = unaff_r7[6];
    pppppppbVar8 = pppppppbVar27 + 2;
    unaff_r7[7] = pppppppbVar27;
    func_0x0c15db4c(pppppppbVar8,iVar25);
    pppppppbVar17 = (byte *******)unaff_r7[7];
    ppppppbVar18 = *(byte *******)(iVar25 + 0x10);
    pppppppbVar17[5] = *(byte *******)(iVar25 + 0xc);
    pppppppbVar17[6] = ppppppbVar18;
    *(byte *)(pppppppbVar17 + 7) = *(byte *)(iVar25 + 0x14);
    pppppppbVar21 = (byte *******)*pppppppbVar17;
    if ((int)((uint)*(byte *)pppppppbVar8 << 0x1f) < 0) {
      ppppppbVar18 = pppppppbVar27[3];
      in_lr = (byte *******)pppppppbVar27[4];
    }
    else {
      ppppppbVar18 = (byte ******)(uint)(*(byte *)pppppppbVar8 >> 1);
      in_lr = (byte *******)((int)pppppppbVar27 + 9);
    }
    ppppppbVar29 = ppppppbVar18;
    if ((byte ******)0x3 < ppppppbVar18) {
      pppppppbVar5 = (byte *******)((int)in_lr + ((uint)(ppppppbVar18 + -1) & 0xfffffffc) + 4);
      ppppppbVar10 = ppppppbVar18;
      do {
        pppppppbVar30 = in_lr + 1;
        ppppppbVar10 = (byte ******)
                       (iVar31 * (int)ppppppbVar10 ^
                       iVar31 * (iVar31 * (int)*in_lr ^ (uint)(iVar31 * (int)*in_lr) >> 0x18));
        in_lr = pppppppbVar30;
      } while (pppppppbVar30 != pppppppbVar5);
      ppppppbVar29 = (byte ******)((uint)ppppppbVar18 & 3);
      ppppppbVar18 = ppppppbVar10;
      in_lr = pppppppbVar5;
    }
    if (ppppppbVar29 == (byte ******)0x2) {
code_r0x0c94226a:
      ppppppbVar18 = (byte ******)((uint)ppppppbVar18 ^ (uint)*(byte *)((int)in_lr + 1) << 8);
code_r0x0c940a74:
      ppppppbVar18 = (byte ******)(iVar31 * ((uint)ppppppbVar18 ^ (uint)*(byte *)in_lr));
    }
    else {
      if (ppppppbVar29 == (byte ******)0x3) {
        ppppppbVar18 = (byte ******)((uint)ppppppbVar18 ^ (uint)*(byte *)((int)in_lr + 2) << 0x10);
        goto code_r0x0c94226a;
      }
      if (ppppppbVar29 == (byte ******)0x1) goto code_r0x0c940a74;
    }
    uVar9 = iVar31 * ((uint)ppppppbVar18 ^ (uint)ppppppbVar18 >> 0xd);
    pppppppbVar5 = (byte *******)(uVar9 ^ uVar9 >> 0xf);
    pppppppbVar17[1] = (byte ******)pppppppbVar5;
    pppppppbVar30 = (byte *******)piVar22[1];
    if (pppppppbVar30 == (byte *******)0x0) {
      fVar41 = (float)piVar22[4];
      fVar44 = (float)(piVar22[3] + 1);
      if ((int)((uint)(fVar41 * fVar42 < fVar44) << 0x1f) < 0) {
        pppppppbVar27 = (byte *******)0x0;
code_r0x0c942650:
        pppppppbVar8 = (byte *******)((int)pppppppbVar27 + 1);
      }
      else {
        pppppppbVar8 = (byte *******)0x1;
      }
      fVar41 = (float)FPRoundInt(fVar44 / fVar41,0x20,1,0);
      pppppppbVar27 = (byte *******)((uint)(0.0 < fVar41) * (int)fVar41);
      if (pppppppbVar27 < pppppppbVar8) {
        pppppppbVar27 = pppppppbVar8;
      }
      if (pppppppbVar27 == (byte *******)0x1) {
        if ((byte *******)0x1 < pppppppbVar30) {
          pppppppbVar27 = (byte *******)0x2;
          goto code_r0x0c942276;
        }
        unaff_r7[5] = pppppppbVar21;
        unaff_r7[7] = pppppppbVar17;
        puVar24 = (undefined4 *)func_0x0c6896b8(8);
        iVar25 = *piVar22;
        pppppppbVar17 = (byte *******)unaff_r7[7];
        pppppppbVar21 = (byte *******)unaff_r7[5];
        *piVar22 = (int)puVar24;
        if (iVar25 != 0) {
          pppppppbVar27 = (byte *******)0x2;
code_r0x0c940bc0:
          iVar11 = piVar22[1];
          unaff_r7[5] = pppppppbVar21;
          unaff_r7[7] = pppppppbVar17;
          func_0x0c6888b8(iVar25,iVar11 << 2);
          puVar24 = (undefined4 *)*piVar22;
          pppppppbVar21 = (byte *******)unaff_r7[5];
          pppppppbVar17 = (byte *******)unaff_r7[7];
          goto code_r0x0c940bd6;
        }
        pppppppbVar27 = (byte *******)0x2;
        *puVar24 = 0;
        piVar22[1] = 2;
code_r0x0c940be4:
        iVar25 = 4;
        do {
          *(undefined4 *)(*piVar22 + iVar25) = 0;
          iVar25 = iVar25 + 4;
        } while (iVar25 != (int)pppppppbVar27 * 4);
        piVar7 = (int *)piVar22[2];
        if (piVar7 != (int *)0x0) {
          pbVar36 = (byte *)((int)pppppppbVar27 + -1);
          pppppppbVar8 = (byte *******)piVar7[1];
          if (((uint)pbVar36 & (uint)pppppppbVar27) == 0) goto code_r0x0c942a4a;
          if (pppppppbVar27 <= pppppppbVar8) {
            pppppppbVar8 = (byte *******)
                           ((int)pppppppbVar8 -
                           (int)pppppppbVar27 * ((uint)pppppppbVar8 / (uint)pppppppbVar27));
          }
          *(undefined4 *)(*piVar22 + (int)pppppppbVar8 * 4) = uRam0c940c40;
          piVar33 = (int *)*piVar7;
          if (piVar33 == (int *)0x0) goto code_r0x0c940c9c;
          do {
            pppppppbVar5 = (byte *******)piVar33[1];
            if (pppppppbVar27 <= pppppppbVar5) {
              pppppppbVar5 = (byte *******)
                             ((int)pppppppbVar5 -
                             (int)pppppppbVar27 * ((uint)pppppppbVar5 / (uint)pppppppbVar27));
            }
            if (pppppppbVar5 == pppppppbVar8) {
code_r0x0c940c94:
              piVar13 = (int *)*piVar33;
              piVar7 = piVar33;
              pppppppbVar8 = pppppppbVar5;
            }
            else {
              if (*(int *)(*piVar22 + (int)pppppppbVar5 * 4) == 0) {
                *(int **)(*piVar22 + (int)pppppppbVar5 * 4) = piVar7;
                goto code_r0x0c940c94;
              }
              *piVar7 = *piVar33;
              *piVar33 = **(int **)(*piVar22 + (int)pppppppbVar5 * 4);
              **(undefined4 **)(*piVar22 + (int)pppppppbVar5 * 4) = piVar33;
              piVar13 = (int *)*piVar7;
            }
            piVar33 = piVar13;
          } while (piVar33 != (int *)0x0);
        }
        goto code_r0x0c940c9c;
      }
code_r0x0c940b90:
      if (((uint)((int)pppppppbVar27 + -1) & (uint)pppppppbVar27) != 0) {
        unaff_r7[5] = pppppppbVar21;
        unaff_r7[7] = pppppppbVar17;
        pppppppbVar27 = (byte *******)func_0x0c14b740(pppppppbVar27);
        pppppppbVar30 = (byte *******)piVar22[1];
        pppppppbVar21 = (byte *******)unaff_r7[5];
        pppppppbVar17 = (byte *******)unaff_r7[7];
      }
      if (pppppppbVar30 < pppppppbVar27) {
        bVar39 = (byte *******)0x3fffffff < pppppppbVar27;
        cVar40 = SBORROW4((int)pppppppbVar27,0x40000000);
        cVar37 = (int)(pppppppbVar27 + -0x10000000) < 0;
        bVar38 = pppppppbVar27 == (byte *******)0x40000000;
        unaff_r7[5] = pppppppbVar21;
        unaff_r7[7] = pppppppbVar17;
        if (bVar39) goto code_r0x0c94326a;
        puVar24 = (undefined4 *)func_0x0c6896b8((int)pppppppbVar27 << 2);
        iVar25 = *piVar22;
        pppppppbVar17 = (byte *******)unaff_r7[7];
        pppppppbVar21 = (byte *******)unaff_r7[5];
        *piVar22 = (int)puVar24;
        if (iVar25 != 0) goto code_r0x0c940bc0;
code_r0x0c940bd6:
        pbVar36 = (byte *)0x0;
        piVar22[1] = (int)pppppppbVar27;
        *puVar24 = 0;
        if (pppppppbVar27 != (byte *******)0x1) goto code_r0x0c940be4;
        piVar7 = (int *)piVar22[2];
        if (piVar7 != (int *)0x0) {
          pppppppbVar8 = (byte *******)piVar7[1];
code_r0x0c942a4a:
          *(undefined4 *)(*piVar22 + ((uint)pbVar36 & (uint)pppppppbVar8) * 4) = uRam0c942b14;
          uVar9 = (uint)pbVar36 & (uint)pppppppbVar8;
          piVar33 = (int *)*piVar7;
          while (piVar13 = piVar33, piVar13 != (int *)0x0) {
            uVar26 = piVar13[1] & (uint)pbVar36;
            if (uVar26 != uVar9) {
              if (*(int *)(*piVar22 + uVar26 * 4) == 0) {
                *(int **)(*piVar22 + uVar26 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar13;
                *piVar13 = **(int **)(*piVar22 + uVar26 * 4);
                **(undefined4 **)(*piVar22 + uVar26 * 4) = piVar13;
                piVar13 = piVar7;
                uVar26 = uVar9;
              }
            }
            uVar9 = uVar26;
            piVar7 = piVar13;
            piVar33 = (int *)*piVar13;
          }
        }
        goto code_r0x0c940c9c;
      }
code_r0x0c942276:
      if (pppppppbVar30 <= pppppppbVar27) {
code_r0x0c940ca0:
        pbVar36 = (byte *)((int)pppppppbVar30 + -1);
        pppppppbVar5 = (byte *******)pppppppbVar17[1];
        iVar25 = *piVar22;
        uVar9 = (uint)pppppppbVar30 & (uint)pbVar36;
        goto code_r0x0c940cae;
      }
code_r0x0c94227c:
      fVar41 = (float)FPRoundInt((float)(uint)piVar22[3] / (float)piVar22[4],0x20,1,0);
      pppppppbVar8 = (byte *******)((uint)(0.0 < fVar41) * (int)fVar41);
      in_lr = pppppppbVar27;
      if (((byte *******)0x2 < pppppppbVar30) &&
         (((uint)((int)pppppppbVar30 + -1) & (uint)pppppppbVar30) == 0)) {
        if ((byte *******)0x1 < pppppppbVar8) {
          pppppppbVar8 = (byte *******)
                         (1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar8 + -1)) & 0xff));
          if (pppppppbVar27 < pppppppbVar8) goto code_r0x0c9427b6;
          goto code_r0x0c9427bc;
        }
        if (pppppppbVar8 <= pppppppbVar27) goto code_r0x0c9422b2;
        in_lr = (byte *******)0x1;
code_r0x0c9427c4:
        unaff_r7[5] = pppppppbVar21;
        unaff_r7[7] = pppppppbVar17;
        puVar24 = (undefined4 *)func_0x0c6896b8((int)in_lr * 4);
        iVar25 = *piVar22;
        pppppppbVar17 = (byte *******)unaff_r7[7];
        pppppppbVar21 = (byte *******)unaff_r7[5];
        *piVar22 = (int)puVar24;
        if (iVar25 == 0) {
          piVar22[1] = (int)in_lr;
        }
        else {
          iVar11 = piVar22[1];
          unaff_r7[5] = pppppppbVar21;
          unaff_r7[7] = pppppppbVar17;
          func_0x0c6888b8(iVar25,iVar11 << 2);
          puVar24 = (undefined4 *)*piVar22;
          pppppppbVar21 = (byte *******)unaff_r7[5];
          pppppppbVar17 = (byte *******)unaff_r7[7];
          piVar22[1] = (int)in_lr;
        }
        pbVar36 = (byte *)0x0;
        *puVar24 = 0;
        if (in_lr == (byte *******)0x1) {
          piVar7 = (int *)piVar22[2];
          if (piVar7 != (int *)0x0) {
            pppppppbVar27 = (byte *******)piVar7[1];
code_r0x0c9430f4:
            *(undefined4 *)(*piVar22 + ((uint)pppppppbVar27 & (uint)pbVar36) * 4) = uRam0c943270;
            uVar9 = (uint)pppppppbVar27 & (uint)pbVar36;
            piVar33 = (int *)*piVar7;
            while (piVar13 = piVar33, piVar13 != (int *)0x0) {
              uVar26 = piVar13[1] & (uint)pbVar36;
              if (uVar26 != uVar9) {
                if (*(int *)(*piVar22 + uVar26 * 4) == 0) {
                  *(int **)(*piVar22 + uVar26 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar13;
                  *piVar13 = **(undefined4 **)(*piVar22 + uVar26 * 4);
                  **(int **)(*piVar22 + uVar26 * 4) = (int)piVar13;
                  piVar13 = piVar7;
                  uVar26 = uVar9;
                }
              }
              uVar9 = uVar26;
              piVar7 = piVar13;
              piVar33 = (int *)*piVar13;
            }
          }
        }
        else {
          iVar25 = 4;
          do {
            *(undefined4 *)(*piVar22 + iVar25) = 0;
            iVar25 = iVar25 + 4;
          } while ((int)in_lr * 4 - iVar25 != 0);
          piVar7 = (int *)piVar22[2];
          if (piVar7 != (int *)0x0) {
            pbVar36 = (byte *)((int)in_lr + -1);
            pppppppbVar27 = (byte *******)piVar7[1];
            if (((uint)pbVar36 & (uint)in_lr) == 0) goto code_r0x0c9430f4;
            if (in_lr <= pppppppbVar27) {
              pppppppbVar27 =
                   (byte *******)
                   ((int)pppppppbVar27 - (int)in_lr * ((uint)pppppppbVar27 / (uint)in_lr));
            }
            *(undefined4 *)(*piVar22 + (int)pppppppbVar27 * 4) = uRam0c942b14;
            for (piVar33 = (int *)*piVar7; piVar33 != (int *)0x0; piVar33 = (int *)*piVar33) {
              pppppppbVar8 = (byte *******)piVar33[1];
              if (in_lr <= pppppppbVar8) {
                pppppppbVar8 = (byte *******)
                               ((int)pppppppbVar8 - (int)in_lr * ((uint)pppppppbVar8 / (uint)in_lr))
                ;
              }
              if (pppppppbVar8 != pppppppbVar27) {
                if (*(int *)(*piVar22 + (int)pppppppbVar8 * 4) == 0) {
                  *(int **)(*piVar22 + (int)pppppppbVar8 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar33;
                  *piVar33 = **(int **)(*piVar22 + (int)pppppppbVar8 * 4);
                  **(undefined4 **)(*piVar22 + (int)pppppppbVar8 * 4) = piVar33;
                  piVar33 = piVar7;
                  pppppppbVar8 = pppppppbVar27;
                }
              }
              piVar7 = piVar33;
              pppppppbVar27 = pppppppbVar8;
            }
          }
        }
code_r0x0c940c9c:
        pppppppbVar30 = (byte *******)piVar22[1];
        goto code_r0x0c940ca0;
      }
      unaff_r7[5] = pppppppbVar21;
      unaff_r7[7] = pppppppbVar17;
      pppppppbVar8 = (byte *******)func_0x0c14b740(pppppppbVar8);
      pppppppbVar17 = (byte *******)unaff_r7[7];
      pppppppbVar21 = (byte *******)unaff_r7[5];
      if (pppppppbVar27 < pppppppbVar8) {
code_r0x0c9427b6:
        in_lr = pppppppbVar8;
        if (pppppppbVar30 <= pppppppbVar8) goto code_r0x0c940c9c;
code_r0x0c9427bc:
        bVar39 = (byte *******)0x3fffffff < in_lr;
        cVar40 = SBORROW4((int)in_lr,0x40000000);
        cVar37 = (int)(in_lr + -0x10000000) < 0;
        bVar38 = in_lr == (byte *******)0x40000000;
        if (bVar39) goto code_r0x0c94326a;
        goto code_r0x0c9427c4;
      }
code_r0x0c9422b2:
      if (pppppppbVar27 != (byte *******)0x0) goto code_r0x0c9427bc;
      iVar25 = *piVar22;
      *piVar22 = 0;
      if (iVar25 == 0) {
        piVar22[1] = 0;
        iVar25 = 0;
      }
      else {
        iVar11 = piVar22[1];
        unaff_r7[5] = pppppppbVar21;
        unaff_r7[7] = pppppppbVar17;
        func_0x0c6888b8(iVar25,iVar11 << 2);
        iVar25 = *piVar22;
        pppppppbVar17 = (byte *******)unaff_r7[7];
        pppppppbVar21 = (byte *******)unaff_r7[5];
        piVar22[1] = 0;
      }
      pppppppbVar30 = (byte *******)0x0;
      pbVar36 = (byte *)0xffffffff;
      pppppppbVar5 = (byte *******)pppppppbVar17[1];
code_r0x0c9422e8:
      pppppppbVar5 = (byte *******)((uint)pppppppbVar5 & (uint)pbVar36);
      puVar24 = *(undefined4 **)(iVar25 + (int)pppppppbVar5 * 4);
      uVar9 = 0;
      pppppppbVar27 = pppppppbVar21;
      uVar4 = uRam0c942338;
joined_r0x0c9422f6:
      uRam0c942338 = uVar4;
      if (puVar24 == (undefined4 *)0x0) {
        *pppppppbVar17 = (byte ******)piVar22[2];
        piVar22[2] = (int)pppppppbVar17;
        *(undefined4 *)(*piVar22 + (int)pppppppbVar5 * 4) = uVar4;
        if (*pppppppbVar17 != (byte ******)0x0) {
          pppppppbVar8 = (byte *******)(*pppppppbVar17)[1];
          if (uVar9 == 0) {
            pppppppbVar8 = (byte *******)((uint)pppppppbVar8 & (uint)pbVar36);
          }
          else if (pppppppbVar30 <= pppppppbVar8) {
            pppppppbVar8 = (byte *******)
                           ((int)pppppppbVar8 -
                           (int)pppppppbVar30 * ((uint)pppppppbVar8 / (uint)pppppppbVar30));
          }
          *(byte ********)(*piVar22 + (int)pppppppbVar8 * 4) = pppppppbVar17;
        }
      }
      else {
        *pppppppbVar17 = (byte ******)*puVar24;
        *puVar24 = pppppppbVar17;
      }
      piVar22[3] = piVar22[3] + 1;
      puVar14 = (undefined4 *)(unaff_r7[6] + 0x18);
      unaff_r7[6] = puVar14;
      if (pppppppbVar27 != (byte *******)0x0) goto code_r0x0c940ce8;
code_r0x0c941f6a:
      puVar24 = (undefined4 *)*unaff_r7;
      if (puVar14 == unaff_r7 + 0x31) goto code_r0x0c9411b8;
      goto code_r0x0c94101c;
    }
    pbVar36 = (byte *)((int)pppppppbVar30 + -1);
    uVar9 = (uint)pppppppbVar30 & (uint)pbVar36;
    unaff_r7[5] = pbVar36;
    if (uVar9 != 0) {
      pppppppbVar32 = pppppppbVar5;
      if (pppppppbVar30 <= pppppppbVar5) {
        pppppppbVar32 =
             (byte *******)
             ((int)pppppppbVar5 - (int)pppppppbVar30 * ((uint)pppppppbVar5 / (uint)pppppppbVar30));
      }
      iVar25 = *piVar22;
      puVar24 = *(undefined4 **)(iVar25 + (int)pppppppbVar32 * 4);
      if (puVar24 != (undefined4 *)0x0) goto code_r0x0c940ab4;
code_r0x0c942670:
      fVar41 = (float)piVar22[4];
      fVar44 = (float)(piVar22[3] + 1);
      if ((int)((uint)((float)pppppppbVar30 * fVar41 < fVar44) << 0x1f) < 0) {
code_r0x0c940b60:
        pppppppbVar27 = (byte *******)((int)pppppppbVar30 * 2);
        if (pppppppbVar30 < (byte *******)0x3) goto code_r0x0c942650;
        fVar41 = (float)FPRoundInt(fVar44 / fVar41,0x20,1,0);
        pppppppbVar8 = (byte *******)((uint)(0.0 < fVar41) * (int)fVar41);
        if ((unaff_r7[5] & (uint)pppppppbVar30) != 0) {
          pppppppbVar27 = (byte *******)((int)pppppppbVar27 + 1);
        }
        if (pppppppbVar27 < pppppppbVar8) {
          pppppppbVar27 = pppppppbVar8;
        }
        if (pppppppbVar27 != (byte *******)0x1) goto code_r0x0c940b90;
        pppppppbVar27 = (byte *******)0x2;
        goto code_r0x0c94227c;
      }
code_r0x0c940cae:
      if (uVar9 == 0) goto code_r0x0c9422e8;
      if (pppppppbVar30 <= pppppppbVar5) {
        pppppppbVar5 = (byte *******)
                       ((int)pppppppbVar5 -
                       (int)pppppppbVar30 * ((uint)pppppppbVar5 / (uint)pppppppbVar30));
      }
      puVar24 = *(undefined4 **)(iVar25 + (int)pppppppbVar5 * 4);
      pppppppbVar27 = pppppppbVar21;
      uVar4 = uRam0c942338;
      goto joined_r0x0c9422f6;
    }
    iVar25 = *piVar22;
    pppppppbVar32 = (byte *******)((uint)pppppppbVar5 & (uint)pbVar36);
    puVar24 = *(undefined4 **)(iVar25 + (int)pppppppbVar32 * 4);
    if (puVar24 == (undefined4 *)0x0) goto code_r0x0c942670;
code_r0x0c940ab4:
    in_lr = (byte *******)*puVar24;
    if (in_lr == (byte *******)0x0) goto code_r0x0c942670;
    unaff_r7[3] = pppppppbVar17;
    unaff_r7[4] = pppppppbVar21;
    unaff_r7[2] = pbVar36;
    unaff_r7[7] = uVar9;
    unaff_r7[1] = iVar25;
    do {
      pppppppbVar17 = (byte *******)in_lr[1];
      if (pppppppbVar5 != pppppppbVar17) {
        if (unaff_r7[7] == 0) {
          while ((pppppppbVar32 == (byte *******)((uint)pppppppbVar17 & unaff_r7[5]) &&
                 (in_lr = (byte *******)*in_lr, in_lr != (byte *******)0x0))) {
            pppppppbVar17 = (byte *******)in_lr[1];
            if (pppppppbVar5 == pppppppbVar17) goto code_r0x0c940af2;
          }
        }
        else {
          while( true ) {
            if (pppppppbVar30 <= pppppppbVar17) {
              pppppppbVar17 =
                   (byte *******)
                   ((int)pppppppbVar17 -
                   (int)pppppppbVar30 * ((uint)pppppppbVar17 / (uint)pppppppbVar30));
            }
            if ((pppppppbVar32 != pppppppbVar17) ||
               (in_lr = (byte *******)*in_lr, in_lr == (byte *******)0x0)) break;
            pppppppbVar17 = (byte *******)in_lr[1];
            if (pppppppbVar5 == pppppppbVar17) goto code_r0x0c940af2;
          }
        }
code_r0x0c940b28:
        pppppppbVar17 = (byte *******)unaff_r7[3];
        pppppppbVar21 = (byte *******)unaff_r7[4];
        fVar41 = (float)piVar22[4];
        fVar44 = (float)(piVar22[3] + 1);
        fVar43 = (float)pppppppbVar30 * fVar41;
        pbVar36 = (byte *)unaff_r7[2];
        uVar9 = unaff_r7[7];
        iVar25 = unaff_r7[1];
        if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43)))
        goto code_r0x0c940b60;
        goto code_r0x0c940cae;
      }
code_r0x0c940af2:
      bVar1 = *(byte *)(in_lr + 2);
      if ((bVar1 & 1) != 0) {
        ppppppbVar18 = in_lr[3];
        if ((int)((uint)*(byte *)pppppppbVar8 << 0x1f) < 0) goto code_r0x0c941ef8;
        if (ppppppbVar18 != (byte ******)(uint)(*(byte *)pppppppbVar8 >> 1)) goto code_r0x0c940b22;
        ppppppbVar18 = in_lr[4];
        ppppppbVar29 = (byte ******)((int)pppppppbVar27 + 9);
code_r0x0c940b18:
        iVar25 = func_0x0c130b9c(ppppppbVar18,ppppppbVar29);
        if (iVar25 != 0) goto code_r0x0c940b22;
        goto code_r0x0c941f5c;
      }
      ppppppbVar18 = (byte ******)(uint)(bVar1 >> 1);
      if (-1 < (int)((uint)*(byte *)pppppppbVar8 << 0x1f)) {
        if (ppppppbVar18 != (byte ******)(uint)(*(byte *)pppppppbVar8 >> 1)) goto code_r0x0c940b22;
        ppppppbVar29 = (byte ******)((int)pppppppbVar27 + 9);
code_r0x0c941f3a:
        if (ppppppbVar18 != (byte ******)0x0) {
          pbVar36 = (byte *)((int)ppppppbVar29 + -1);
          pppppppbVar17 = in_lr + 2;
          do {
            pppppppbVar17 = (byte *******)((int)pppppppbVar17 + 1);
            pbVar36 = pbVar36 + 1;
            if (*(byte *)pppppppbVar17 != *pbVar36) goto code_r0x0c940b22;
          } while ((byte *)((int)in_lr + (int)((int)ppppppbVar18 + (8 - (int)pppppppbVar17))) !=
                   (byte *)0x0);
        }
code_r0x0c941f5c:
        pppppppbVar27 = (byte *******)unaff_r7[4];
        puVar14 = (undefined4 *)(unaff_r7[6] + 0x18);
        unaff_r7[6] = puVar14;
        if (pppppppbVar27 == (byte *******)0x0) goto code_r0x0c941f6a;
code_r0x0c940ce8:
        if (puVar14 == unaff_r7 + 0x31) {
          puVar24 = (undefined4 *)*unaff_r7;
          bVar1 = *(byte *)(pppppppbVar27 + 2);
          pppppppbVar8 = (byte *******)*pppppppbVar27;
          while (pppppppbVar17 = pppppppbVar8, (int)((uint)bVar1 << 0x1f) < 0) {
            func_0x0c6888b8(pppppppbVar27[4],(uint)pppppppbVar27[2] & 0xfffffffe);
            func_0x0c6888b8(pppppppbVar27,0x20);
            if (pppppppbVar17 == (byte *******)0x0) goto code_r0x0c9411b8;
code_r0x0c940d14:
            pppppppbVar8 = (byte *******)*pppppppbVar17;
            pppppppbVar27 = pppppppbVar17;
            bVar1 = *(byte *)(pppppppbVar17 + 2);
          }
          func_0x0c6888b8(pppppppbVar27,0x20);
          if (pppppppbVar17 != (byte *******)0x0) goto code_r0x0c940d14;
          goto code_r0x0c9411b8;
        }
        goto code_r0x0c9409fc;
      }
code_r0x0c941ef8:
      if (pppppppbVar27[3] == ppppppbVar18) {
        ppppppbVar29 = pppppppbVar27[4];
        if ((bVar1 & 1) != 0) {
          ppppppbVar18 = in_lr[4];
          goto code_r0x0c940b18;
        }
        goto code_r0x0c941f3a;
      }
code_r0x0c940b22:
      in_lr = (byte *******)*in_lr;
      if (in_lr == (byte *******)0x0) goto code_r0x0c940b28;
    } while( true );
  }
code_r0x0c941016:
  unaff_r7[6] = unaff_r7 + 0x25;
code_r0x0c94101c:
  iVar31 = iRam0c941458;
  unaff_r7[7] = unaff_r7[6] + 1;
  unaff_r7[1] = puVar24;
  do {
    pbVar36 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar36[-1] << 0x1f) < 0) {
      uVar9 = *(uint *)(pbVar36 + 3);
      pbVar36 = *(byte **)(pbVar36 + 7);
    }
    else {
      uVar9 = (uint)(*(byte *)unaff_r7[6] >> 1);
    }
    pbVar34 = pbVar36;
    uVar26 = uVar9;
    uVar23 = uVar9;
    if (3 < uVar9) {
      do {
        pbVar16 = pbVar34 + 4;
        uVar23 = iVar31 * uVar23 ^
                 iVar31 * (iVar31 * *(int *)pbVar34 ^ (uint)(iVar31 * *(int *)pbVar34) >> 0x18);
        pbVar34 = pbVar16;
      } while (pbVar16 != pbVar36 + (uVar9 - 4 & 0xfffffffc) + 4);
      pbVar34 = pbVar36 + (uVar9 - 4 & 0xfffffffc) + 4;
      uVar26 = uVar9 & 3;
    }
    if (uVar26 == 2) {
code_r0x0c9412bc:
      uVar23 = uVar23 ^ (uint)pbVar34[1] << 8;
code_r0x0c941084:
      uVar23 = iVar31 * (uVar23 ^ *pbVar34);
    }
    else {
      if (uVar26 == 3) {
        uVar23 = uVar23 ^ (uint)pbVar34[2] << 0x10;
        goto code_r0x0c9412bc;
      }
      if (uVar26 == 1) goto code_r0x0c941084;
    }
    uVar26 = iVar31 * (uVar23 ^ uVar23 >> 0xd);
    pppppppbVar8 = (byte *******)piVar22[1];
    pppppppbVar27 = (byte *******)(uVar26 ^ uVar26 >> 0xf);
    if (pppppppbVar8 != (byte *******)0x0) {
      pbVar34 = (byte *)((int)pppppppbVar8 + -1);
      unaff_r7[4] = (uint)pppppppbVar8 & (uint)pbVar34;
      if (((uint)pppppppbVar8 & (uint)pbVar34) == 0) {
        pppppppbVar17 = (byte *******)((uint)pppppppbVar27 & (uint)pbVar34);
      }
      else {
        pppppppbVar17 = pppppppbVar27;
        if (pppppppbVar8 <= pppppppbVar27) {
          pppppppbVar17 =
               (byte *******)
               ((int)pppppppbVar27 - (int)pppppppbVar8 * ((uint)pppppppbVar27 / (uint)pppppppbVar8))
          ;
        }
      }
      piVar7 = *(int **)(*piVar22 + (int)pppppppbVar17 * 4);
      unaff_r7[5] = (int)pppppppbVar17 << 2;
      if ((piVar7 == (int *)0x0) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
      goto code_r0x0c941118;
      unaff_r7[2] = pbVar34;
      unaff_r7[3] = pbVar36;
      do {
        pppppppbVar5 = (byte *******)piVar7[1];
        if (pppppppbVar27 != pppppppbVar5) {
          if (unaff_r7[4] != 0) {
            while (pppppppbVar5 < pppppppbVar8) {
              if ((pppppppbVar17 != pppppppbVar5) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)
                 ) goto code_r0x0c941118;
              pppppppbVar5 = (byte *******)piVar7[1];
joined_r0x0c9410ec:
              if (pppppppbVar27 == pppppppbVar5) goto code_r0x0c9410ee;
            }
            if ((pppppppbVar17 ==
                 (byte *******)
                 ((int)pppppppbVar5 - (int)pppppppbVar8 * ((uint)pppppppbVar5 / (uint)pppppppbVar8))
                ) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
              pppppppbVar5 = (byte *******)piVar7[1];
              goto joined_r0x0c9410ec;
            }
            goto code_r0x0c941118;
          }
          do {
            if ((pppppppbVar17 != (byte *******)((uint)pppppppbVar5 & unaff_r7[2])) ||
               (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto code_r0x0c941118;
            pppppppbVar5 = (byte *******)piVar7[1];
          } while (pppppppbVar27 != pppppppbVar5);
        }
code_r0x0c9410ee:
        bVar1 = *(byte *)(piVar7 + 2);
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          if (uVar9 != bVar1 >> 1) goto code_r0x0c941112;
          if (uVar9 != 0) {
            pcVar12 = (char *)(unaff_r7[3] + -1);
            piVar33 = piVar7 + 2;
            do {
              piVar33 = (int *)((int)piVar33 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar33 != *pcVar12) goto code_r0x0c941112;
            } while ((char *)((int)(piVar7 + 2) + ((uint)(bVar1 >> 1) - (int)piVar33)) !=
                     (char *)0x0);
          }
          goto code_r0x0c9411a0;
        }
        if ((piVar7[3] == uVar9) &&
           (iVar25 = func_0x0c130b9c(piVar7[4],unaff_r7[3],uVar9), iVar25 == 0))
        goto code_r0x0c9411a0;
code_r0x0c941112:
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) goto code_r0x0c941118;
      } while( true );
    }
    unaff_r7[5] = 0;
code_r0x0c941118:
    in_lr = (byte *******)func_0x0c6896b8(0x20);
    if (in_lr + 2 != (byte *******)0x0) {
      pppppppbVar17 = (byte *******)unaff_r7[7];
      pppppppbVar21 = (byte *******)(uint)*(byte *)((int)pppppppbVar17 + -1);
      if ((int)pppppppbVar21 << 0x1f < 0) {
        ppppppbVar18 = *(byte *******)((int)pppppppbVar17 + 3);
        uVar4 = *(undefined4 *)((int)pppppppbVar17 + 7);
        if (ppppppbVar18 < (byte ******)0xb) {
          *(byte *)(in_lr + 2) = (byte)((int)ppppppbVar18 << 1);
          ppppppbVar29 = (byte ******)((int)in_lr + 9);
        }
        else {
          bVar39 = (byte ******)0xffffffee < ppppppbVar18;
          cVar40 = SCARRY4((int)ppppppbVar18,0x11);
          cVar37 = (int)((int)ppppppbVar18 + 0x11U) < 0;
          bVar38 = ppppppbVar18 == (byte ******)0xffffffef;
          unaff_r7[3] = uVar4;
          if ((byte ******)0xffffffef < ppppppbVar18) goto code_r0x0c94326a;
          unaff_r7[4] = (uint)(ppppppbVar18 + 4) & 0xfffffff0;
          ppppppbVar29 = (byte ******)func_0x0c6896b8((uint)(ppppppbVar18 + 4) & 0xfffffff0);
          uVar9 = unaff_r7[4];
          in_lr[4] = ppppppbVar29;
          in_lr[2] = (byte ******)(uVar9 | 1);
          uVar4 = unaff_r7[3];
          in_lr[3] = ppppppbVar18;
        }
        func_0x0ca006d4(ppppppbVar29,uVar4,(int)ppppppbVar18 + 1);
      }
      else {
        ppppppbVar18 = *(byte *******)((int)pppppppbVar17 + 3);
        ppppppbVar29 = *(byte *******)((int)pppppppbVar17 + 7);
        in_lr[2] = *(byte *******)((int)pppppppbVar17 + -1);
        in_lr[3] = ppppppbVar18;
        in_lr[4] = ppppppbVar29;
      }
      iVar25 = unaff_r7[7];
      ppppppbVar18 = *(byte *******)(iVar25 + 0xf);
      ppppppbVar29 = *(byte *******)(iVar25 + 0x13);
      in_lr[5] = *(byte *******)(iVar25 + 0xb);
      in_lr[6] = ppppppbVar18;
      in_lr[7] = ppppppbVar29;
    }
    fVar42 = (float)piVar22[4];
    fVar44 = (float)(piVar22[3] + 1);
    fVar41 = (float)pppppppbVar8 * fVar42;
    pppppppbVar17 = (byte *******)0x0;
    in_lr[1] = (byte ******)pppppppbVar27;
    *in_lr = (byte ******)0x0;
    if (fVar44 == fVar41 || fVar44 < fVar41 != (NAN(fVar44) || NAN(fVar41))) {
      if (pppppppbVar8 == (byte *******)0x0) {
        pppppppbVar5 = (byte *******)0x1;
        goto code_r0x0c9412ee;
      }
      iVar25 = *piVar22;
      iVar11 = unaff_r7[5];
code_r0x0c941188:
      puVar24 = *(undefined4 **)(iVar25 + iVar11);
      if (puVar24 != (undefined4 *)0x0) goto code_r0x0c941190;
code_r0x0c941416:
      uVar4 = uRam0c941454;
      *in_lr = (byte ******)piVar22[2];
      iVar11 = unaff_r7[5];
      piVar22[2] = (int)in_lr;
      *(undefined4 *)(iVar25 + iVar11) = uVar4;
      if (*in_lr != (byte ******)0x0) {
        pppppppbVar27 = (byte *******)(*in_lr)[1];
        if (((uint)pppppppbVar8 & (uint)((int)pppppppbVar8 + -1)) == 0) {
          pppppppbVar27 = (byte *******)((uint)pppppppbVar27 & (uint)((int)pppppppbVar8 + -1));
        }
        else if (pppppppbVar8 <= pppppppbVar27) {
          pppppppbVar27 =
               (byte *******)
               ((int)pppppppbVar27 - (int)pppppppbVar8 * ((uint)pppppppbVar27 / (uint)pppppppbVar8))
          ;
        }
        *(byte ********)(*piVar22 + (int)pppppppbVar27 * 4) = in_lr;
      }
    }
    else {
      pppppppbVar5 = (byte *******)((int)pppppppbVar8 * 2);
      if (pppppppbVar8 < (byte *******)0x3) {
        pppppppbVar5 = (byte *******)((int)pppppppbVar5 + 1);
      }
      else if (((uint)((int)pppppppbVar8 + -1) & (uint)pppppppbVar8) != 0) {
        pppppppbVar5 = (byte *******)((int)pppppppbVar5 + 1);
      }
code_r0x0c9412ee:
      fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
      pppppppbVar30 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
      if (pppppppbVar30 < pppppppbVar5) {
        pppppppbVar30 = pppppppbVar5;
      }
      if (pppppppbVar30 == (byte *******)0x1) {
        pppppppbVar8 = (byte *******)piVar22[1];
        if (pppppppbVar8 < (byte *******)0x2) {
          puVar24 = (undefined4 *)func_0x0c6896b8(8);
          iVar25 = *piVar22;
          *piVar22 = (int)puVar24;
          if (iVar25 != 0) {
            pppppppbVar30 = (byte *******)0x2;
code_r0x0c94133c:
            func_0x0c6888b8(iVar25,piVar22[1] << 2);
            puVar24 = (undefined4 *)*piVar22;
            goto code_r0x0c94134a;
          }
          *puVar24 = 0;
          pppppppbVar30 = (byte *******)0x2;
          piVar22[1] = 2;
code_r0x0c94135a:
          iVar25 = 4;
          do {
            *(undefined4 *)(*piVar22 + iVar25) = 0;
            iVar25 = iVar25 + 4;
          } while (iVar25 != (int)pppppppbVar30 * 4);
          piVar7 = (int *)piVar22[2];
          if (piVar7 == (int *)0x0) goto code_r0x0c9413ec;
          pbVar36 = (byte *)((int)pppppppbVar30 + -1);
          pppppppbVar8 = (byte *******)piVar7[1];
          if (((uint)pbVar36 & (uint)pppppppbVar30) == 0) goto code_r0x0c941c0a;
          if (pppppppbVar30 <= pppppppbVar8) {
            pppppppbVar8 = (byte *******)
                           ((int)pppppppbVar8 -
                           (int)pppppppbVar30 * ((uint)pppppppbVar8 / (uint)pppppppbVar30));
          }
          *(undefined4 *)(*piVar22 + (int)pppppppbVar8 * 4) = uRam0c941454;
          piVar33 = (int *)*piVar7;
joined_r0x0c94139e:
          do {
            piVar13 = piVar33;
            if (piVar13 == (int *)0x0) goto code_r0x0c9413ec;
            pppppppbVar17 = (byte *******)piVar13[1];
            if (pppppppbVar30 <= pppppppbVar17) {
              pppppppbVar17 =
                   (byte *******)
                   ((int)pppppppbVar17 -
                   (int)pppppppbVar30 * ((uint)pppppppbVar17 / (uint)pppppppbVar30));
            }
            if (pppppppbVar17 != pppppppbVar8) {
              if (*(int *)(*piVar22 + (int)pppppppbVar17 * 4) != 0) {
                *piVar7 = *piVar13;
                *piVar13 = **(undefined4 **)(*piVar22 + (int)pppppppbVar17 * 4);
                **(int **)(*piVar22 + (int)pppppppbVar17 * 4) = (int)piVar13;
                piVar33 = (int *)*piVar7;
                goto joined_r0x0c94139e;
              }
              *(int **)(*piVar22 + (int)pppppppbVar17 * 4) = piVar7;
            }
            piVar33 = (int *)*piVar13;
            piVar7 = piVar13;
            pppppppbVar8 = pppppppbVar17;
          } while( true );
        }
        pppppppbVar30 = (byte *******)0x2;
        pppppppbVar21 = (byte *******)0x1;
code_r0x0c94174a:
        if (pppppppbVar30 < pppppppbVar8) {
          fVar42 = (float)FPRoundInt((float)(uint)piVar22[3] / (float)piVar22[4],0x20,1,0);
          pppppppbVar5 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
          if ((pppppppbVar8 < (byte *******)0x3) ||
             (pppppppbVar21 = (byte *******)((int)pppppppbVar8 + -1),
             ((uint)pppppppbVar21 & (uint)pppppppbVar8) != 0)) {
            pppppppbVar5 = (byte *******)func_0x0c14b740();
            if (pppppppbVar30 < pppppppbVar5) {
code_r0x0c94186c:
              pppppppbVar30 = pppppppbVar5;
              if (pppppppbVar8 <= pppppppbVar5) goto code_r0x0c9413ec;
            }
            else {
code_r0x0c941e50:
              if (pppppppbVar30 == (byte *******)0x0) {
                iVar25 = *piVar22;
                *piVar22 = 0;
                if (iVar25 == 0) {
                  piVar22[1] = 0;
                  iVar25 = 0;
                }
                else {
                  func_0x0c6888b8(iVar25,piVar22[1] << 2);
                  iVar25 = *piVar22;
                  piVar22[1] = 0;
                }
                iVar11 = (int)pppppppbVar27 << 2;
                pppppppbVar8 = (byte *******)0x0;
                unaff_r7[5] = iVar11;
                goto code_r0x0c941188;
              }
            }
code_r0x0c941794:
            bVar39 = (byte *******)0x3fffffff < pppppppbVar30;
            cVar40 = SBORROW4((int)pppppppbVar30,0x40000000);
            cVar37 = (int)(pppppppbVar30 + -0x10000000) < 0;
            bVar38 = pppppppbVar30 == (byte *******)0x40000000;
            if (bVar39) goto code_r0x0c94326a;
          }
          else {
            if ((byte *******)0x1 < pppppppbVar5) {
              pppppppbVar21 = (byte *******)(0x20 - LZCOUNT((byte *)((int)pppppppbVar5 + -1)));
              pppppppbVar5 = (byte *******)(1 << ((uint)pppppppbVar21 & 0xff));
              if (pppppppbVar30 < pppppppbVar5) goto code_r0x0c94186c;
              goto code_r0x0c941794;
            }
            if (pppppppbVar5 <= pppppppbVar30) goto code_r0x0c941e50;
            pppppppbVar30 = (byte *******)0x1;
          }
          puVar24 = (undefined4 *)func_0x0c6896b8((int)pppppppbVar30 * 4);
          iVar25 = *piVar22;
          *piVar22 = (int)puVar24;
          if (iVar25 == 0) {
            piVar22[1] = (int)pppppppbVar30;
          }
          else {
            func_0x0c6888b8(iVar25,piVar22[1] << 2);
            puVar24 = (undefined4 *)*piVar22;
            piVar22[1] = (int)pppppppbVar30;
          }
          *puVar24 = 0;
          if (pppppppbVar30 == (byte *******)0x1) {
            piVar7 = (int *)piVar22[2];
            if (piVar7 != (int *)0x0) {
              pbVar36 = (byte *)0x0;
              pppppppbVar8 = (byte *******)piVar7[1];
code_r0x0c942f8c:
              *(undefined4 *)(*piVar22 + ((uint)pppppppbVar8 & (uint)pbVar36) * 4) = uRam0c943270;
              uVar9 = (uint)pppppppbVar8 & (uint)pbVar36;
              piVar33 = (int *)*piVar7;
              while (piVar13 = piVar33, piVar13 != (int *)0x0) {
                uVar26 = (uint)pbVar36 & piVar13[1];
                if (uVar26 != uVar9) {
                  if (*(int *)(*piVar22 + uVar26 * 4) == 0) {
                    *(int **)(*piVar22 + uVar26 * 4) = piVar7;
                  }
                  else {
                    *piVar7 = *piVar13;
                    *piVar13 = **(undefined4 **)(*piVar22 + uVar26 * 4);
                    **(int **)(*piVar22 + uVar26 * 4) = (int)piVar13;
                    piVar13 = piVar7;
                    uVar26 = uVar9;
                  }
                }
                uVar9 = uVar26;
                piVar7 = piVar13;
                piVar33 = (int *)*piVar13;
              }
            }
          }
          else {
            iVar25 = 4;
            do {
              *(undefined4 *)(*piVar22 + iVar25) = 0;
              iVar25 = iVar25 + 4;
            } while ((int)pppppppbVar30 * 4 != iVar25);
            piVar7 = (int *)piVar22[2];
            if (piVar7 != (int *)0x0) {
              pbVar36 = (byte *)((int)pppppppbVar30 + -1);
              pppppppbVar8 = (byte *******)piVar7[1];
              if (((uint)pbVar36 & (uint)pppppppbVar30) == 0) goto code_r0x0c942f8c;
              if (pppppppbVar30 <= pppppppbVar8) {
                pppppppbVar8 = (byte *******)
                               ((int)pppppppbVar8 -
                               (int)pppppppbVar30 * ((uint)pppppppbVar8 / (uint)pppppppbVar30));
              }
              *(undefined4 *)(*piVar22 + (int)pppppppbVar8 * 4) = uRam0c941ae8;
              for (piVar33 = (int *)*piVar7; piVar33 != (int *)0x0; piVar33 = (int *)*piVar33) {
                pppppppbVar17 = (byte *******)piVar33[1];
                if (pppppppbVar30 <= pppppppbVar17) {
                  pppppppbVar17 =
                       (byte *******)
                       ((int)pppppppbVar17 -
                       (int)pppppppbVar30 * ((uint)pppppppbVar17 / (uint)pppppppbVar30));
                }
                if (pppppppbVar17 != pppppppbVar8) {
                  if (*(int *)(*piVar22 + (int)pppppppbVar17 * 4) == 0) {
                    *(int **)(*piVar22 + (int)pppppppbVar17 * 4) = piVar7;
                  }
                  else {
                    *piVar7 = *piVar33;
                    *piVar33 = **(int **)(*piVar22 + (int)pppppppbVar17 * 4);
                    **(undefined4 **)(*piVar22 + (int)pppppppbVar17 * 4) = piVar33;
                    piVar33 = piVar7;
                    pppppppbVar17 = pppppppbVar8;
                  }
                }
                piVar7 = piVar33;
                pppppppbVar8 = pppppppbVar17;
              }
            }
          }
          goto code_r0x0c9413ec;
        }
      }
      else {
        pppppppbVar21 = (byte *******)((int)pppppppbVar30 + -1);
        if (((uint)pppppppbVar21 & (uint)pppppppbVar30) != 0) {
          pppppppbVar30 = (byte *******)func_0x0c14b740(pppppppbVar30);
        }
        pppppppbVar8 = (byte *******)piVar22[1];
        if (pppppppbVar30 <= pppppppbVar8) goto code_r0x0c94174a;
        bVar39 = (byte *******)0x3fffffff < pppppppbVar30;
        cVar40 = SBORROW4((int)pppppppbVar30,0x40000000);
        cVar37 = (int)(pppppppbVar30 + -0x10000000) < 0;
        bVar38 = pppppppbVar30 == (byte *******)0x40000000;
        if (bVar39) goto code_r0x0c94326a;
        puVar24 = (undefined4 *)func_0x0c6896b8((int)pppppppbVar30 << 2);
        iVar25 = *piVar22;
        *piVar22 = (int)puVar24;
        if (iVar25 != 0) goto code_r0x0c94133c;
code_r0x0c94134a:
        pbVar36 = (byte *)0x0;
        piVar22[1] = (int)pppppppbVar30;
        *puVar24 = 0;
        if (pppppppbVar30 != (byte *******)0x1) goto code_r0x0c94135a;
        piVar7 = (int *)piVar22[2];
        if (piVar7 != (int *)0x0) {
          pppppppbVar8 = (byte *******)piVar7[1];
code_r0x0c941c0a:
          *(undefined4 *)(*piVar22 + ((uint)pppppppbVar8 & (uint)pbVar36) * 4) = uRam0c941f14;
          uVar9 = (uint)pppppppbVar8 & (uint)pbVar36;
          piVar33 = (int *)*piVar7;
          while (piVar13 = piVar33, piVar13 != (int *)0x0) {
            while (uVar26 = piVar13[1] & (uint)pbVar36, uVar26 != uVar9) {
              if (*(int *)(*piVar22 + uVar26 * 4) == 0) {
                *(int **)(*piVar22 + uVar26 * 4) = piVar7;
                break;
              }
              *piVar7 = *piVar13;
              *piVar13 = **(int **)(*piVar22 + uVar26 * 4);
              **(undefined4 **)(*piVar22 + uVar26 * 4) = piVar13;
              piVar13 = (int *)*piVar7;
              if (piVar13 == (int *)0x0) goto code_r0x0c9413ec;
            }
            uVar9 = uVar26;
            piVar7 = piVar13;
            piVar33 = (int *)*piVar13;
          }
        }
code_r0x0c9413ec:
        pppppppbVar8 = (byte *******)piVar22[1];
      }
      iVar25 = *piVar22;
      if (((uint)((int)pppppppbVar8 + -1) & (uint)pppppppbVar8) == 0) {
        pppppppbVar27 = (byte *******)((uint)pppppppbVar27 & (uint)((int)pppppppbVar8 + -1));
code_r0x0c941700:
        iVar11 = (int)pppppppbVar27 << 2;
        unaff_r7[5] = iVar11;
        goto code_r0x0c941188;
      }
      if (pppppppbVar27 < pppppppbVar8) goto code_r0x0c941700;
      iVar11 = ((int)pppppppbVar27 - (int)pppppppbVar8 * ((uint)pppppppbVar27 / (uint)pppppppbVar8))
               * 4;
      unaff_r7[5] = iVar11;
      puVar24 = *(undefined4 **)(iVar25 + iVar11);
      if (puVar24 == (undefined4 *)0x0) goto code_r0x0c941416;
code_r0x0c941190:
      *in_lr = (byte ******)*puVar24;
      *puVar24 = in_lr;
    }
    piVar22[3] = piVar22[3] + 1;
code_r0x0c9411a0:
    iVar25 = unaff_r7[6];
    unaff_r7[7] = unaff_r7[7] + 0x18;
    unaff_r7[6] = (undefined4 *)(iVar25 + 0x18);
    if ((undefined4 *)(iVar25 + 0x18) == unaff_r7 + 0x31) {
      puVar24 = (undefined4 *)unaff_r7[1];
code_r0x0c9411b8:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r7[0x2d],unaff_r7[0x2b] & 0xfffffffe);
      }
      pppppppbVar17 = (byte *******)((uint)*(byte *)(unaff_r7 + 0x25) << 0x1f);
      if ((int)pppppppbVar17 < 0) {
        func_0x0c6888b8(unaff_r7[0x27],unaff_r7[0x25] & 0xfffffffe);
      }
      pppppppbVar27 = pppppppbRam0c941444;
      pppppppbVar21 = (byte *******)((uint)*(byte *)pppppppbRam0c941444 << 0x1f);
      if ((int)pppppppbVar21 < 0) {
        in_lr = (byte *******)pppppppbRam0c941444[1];
        ppppppbVar18 = pppppppbRam0c941444[2];
        if (in_lr < (byte *******)0xb) {
          *(char *)(unaff_r7 + 0x43) = (char)((int)in_lr << 1);
          iVar31 = (int)unaff_r7 + 0x10d;
        }
        else {
          bVar39 = (byte *******)0xffffffee < in_lr;
          cVar40 = SCARRY4((int)in_lr,0x11);
          cVar37 = (int)((int)in_lr + 0x11) < 0;
          bVar38 = in_lr == (byte *******)0xffffffef;
          if ((byte *******)0xffffffef < in_lr) goto code_r0x0c94326a;
          iVar31 = func_0x0c6896b8((uint)(in_lr + 4) & 0xfffffff0);
          unaff_r7[0x43] = (uint)(in_lr + 4) & 0xfffffff0 | 1;
          unaff_r7[0x44] = in_lr;
          unaff_r7[0x45] = iVar31;
        }
        func_0x0ca006d4(iVar31,ppppppbVar18,(byte *)((int)in_lr + 1));
      }
      else {
        ppppppbVar18 = pppppppbRam0c941444[1];
        ppppppbVar29 = pppppppbRam0c941444[2];
        *puVar24 = *pppppppbRam0c941444;
        puVar24[1] = ppppppbVar18;
        puVar24[2] = ppppppbVar29;
      }
      pppppppbVar17 = (byte *******)func_0x0c8cb8ec();
      func_0x0c93e048(puVar24,uRam0c941448);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x43) << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r7[0x45],unaff_r7[0x43] & 0xfffffffe);
      }
      pppppppbVar21 = (byte *******)(uint)*(byte *)pppppppbVar27;
      if ((int)pppppppbVar21 << 0x1f < 0) {
        in_lr = (byte *******)pppppppbVar27[1];
        ppppppbVar18 = pppppppbVar27[2];
        if (in_lr < (byte *******)0xb) {
          *(char *)(unaff_r7 + 0x43) = (char)((int)in_lr << 1);
          iVar31 = (int)unaff_r7 + 0x10d;
        }
        else {
          bVar39 = (byte *******)0xffffffee < in_lr;
          cVar40 = SCARRY4((int)in_lr,0x11);
          cVar37 = (int)((int)in_lr + 0x11) < 0;
          bVar38 = in_lr == (byte *******)0xffffffef;
          if ((byte *******)0xffffffef < in_lr) goto code_r0x0c94326a;
          iVar31 = func_0x0c6896b8((uint)(in_lr + 4) & 0xfffffff0);
          unaff_r7[0x43] = (uint)(in_lr + 4) & 0xfffffff0 | 1;
          unaff_r7[0x44] = in_lr;
          unaff_r7[0x45] = iVar31;
        }
        func_0x0ca006d4(iVar31,ppppppbVar18,(byte *)((int)in_lr + 1));
      }
      else {
        ppppppbVar18 = pppppppbVar27[1];
        ppppppbVar29 = pppppppbVar27[2];
        *puVar24 = *pppppppbVar27;
        puVar24[1] = ppppppbVar18;
        puVar24[2] = ppppppbVar29;
      }
      uVar4 = func_0x0c8cb8ec();
      func_0x0c93ec0c(puVar24,uRam0c94144c,uVar4);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x43) << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r7[0x45],unaff_r7[0x43] & 0xfffffffe);
      }
      pppppppbVar21 = (byte *******)(uint)*(byte *)pppppppbVar27;
      pppppppbVar17 = (byte *******)((int)pppppppbVar21 << 0x1f);
      if (-1 < (int)pppppppbVar17) {
        ppppppbVar18 = pppppppbVar27[1];
        ppppppbVar29 = pppppppbVar27[2];
        *puVar24 = *pppppppbVar27;
        puVar24[1] = ppppppbVar18;
        puVar24[2] = ppppppbVar29;
        goto code_r0x0c94122e;
      }
      in_lr = (byte *******)pppppppbVar27[1];
      ppppppbVar18 = pppppppbVar27[2];
      if (in_lr < (byte *******)0xb) {
        *(char *)(unaff_r7 + 0x43) = (char)((int)in_lr << 1);
        iVar31 = (int)unaff_r7 + 0x10d;
      }
      else {
        bVar39 = (byte *******)0xffffffee < in_lr;
        cVar40 = SCARRY4((int)in_lr,0x11);
        cVar37 = (int)((int)in_lr + 0x11) < 0;
        bVar38 = in_lr == (byte *******)0xffffffef;
        if ((byte *******)0xffffffef < in_lr) goto code_r0x0c94326a;
        iVar31 = func_0x0c6896b8((uint)(in_lr + 4) & 0xfffffff0);
        unaff_r7[0x43] = (uint)(in_lr + 4) & 0xfffffff0 | 1;
        unaff_r7[0x44] = in_lr;
        unaff_r7[0x45] = iVar31;
      }
      func_0x0ca006d4(iVar31,ppppppbVar18,(byte *)((int)in_lr + 1));
code_r0x0c94122e:
      uVar4 = func_0x0c8cb900();
      func_0x0c93f7d0(puVar24,uRam0c941450,uVar4);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x43) << 0x1f)) {
        return;
      }
      func_0x0c6888b8(unaff_r7[0x45],unaff_r7[0x43] & 0xfffffffe);
      return;
    }
  } while( true );
code_r0x0c943212:
  param_1 = param_2[1] & (uint)param_3;
  if (param_1 != uVar9) {
    if (*(int *)(*unaff_r11 + param_1 * 4) == 0) {
      *(int **)(*unaff_r11 + param_1 * 4) = piVar22;
    }
    else {
      *piVar22 = *param_2;
      *param_2 = **(undefined4 **)(*unaff_r11 + param_1 * 4);
      **(int **)(*unaff_r11 + param_1 * 4) = (int)param_2;
      param_1 = uVar9;
      param_2 = piVar22;
    }
  }
  goto LAB_0c94320a;
code_r0x0c9406ac:
  piVar22 = (int *)*piVar22;
  if (piVar22 == (int *)0x0) {
code_r0x0c942342:
    pppppppbVar17 = (byte *******)unaff_r7[6];
    goto code_r0x0c942344;
  }
  goto code_r0x0c9406b4;
code_r0x0c942344:
  fVar42 = (float)unaff_r11[4];
  fVar44 = (float)(unaff_r11[3] + 1);
  fVar41 = (float)pppppppbVar27 * fVar42;
  if (fVar44 == fVar41 || fVar44 < fVar41 != (NAN(fVar44) || NAN(fVar41))) goto code_r0x0c942e5c;
code_r0x0c94236e:
  pppppppbVar8 = (byte *******)((int)pppppppbVar27 * 2);
  if (pppppppbVar27 < (byte *******)0x3) {
    fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
    pppppppbVar5 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
    if (pppppppbVar5 < (byte *******)((int)pppppppbVar8 + 1)) {
      pppppppbVar5 = (byte *******)((int)pppppppbVar8 + 1);
    }
    pppppppbVar21 = (byte *******)((int)pppppppbVar5 + -1);
    uVar9 = (uint)pppppppbVar21 & (uint)pppppppbVar5;
joined_r0x0c94272c:
    if (uVar9 == 0) goto code_r0x0c941fbc;
code_r0x0c942730:
    pppppppbVar5 = (byte *******)func_0x0c14b740(pppppppbVar5);
    pppppppbVar27 = (byte *******)unaff_r11[1];
code_r0x0c9423aa:
    if (pppppppbVar27 < pppppppbVar5) goto code_r0x0c941fbc;
    if (pppppppbVar27 <= pppppppbVar5) goto code_r0x0c94208c;
  }
  else {
    fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
    pppppppbVar21 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
    if (pppppppbVar17 != (byte *******)0x0) {
      pppppppbVar8 = (byte *******)((int)pppppppbVar8 + 1);
    }
    pppppppbVar5 = pppppppbVar8;
    if (pppppppbVar8 < pppppppbVar21) {
      pppppppbVar5 = pppppppbVar21;
    }
    if (pppppppbVar5 != (byte *******)0x1) {
      pppppppbVar21 = (byte *******)((int)pppppppbVar5 + -1);
      if (((uint)pppppppbVar21 & (uint)pppppppbVar5) != 0) goto code_r0x0c942730;
      goto code_r0x0c9423aa;
    }
    pppppppbVar5 = (byte *******)0x2;
  }
  fVar42 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  pppppppbVar8 = (byte *******)((uint)(0.0 < fVar42) * (int)fVar42);
  if ((pppppppbVar27 < (byte *******)0x3) ||
     (pppppppbVar21 = (byte *******)((int)pppppppbVar27 + -1),
     ((uint)pppppppbVar21 & (uint)pppppppbVar27) != 0)) {
    pppppppbVar8 = (byte *******)func_0x0c14b740(pppppppbVar8);
    if (pppppppbVar8 <= pppppppbVar5) goto code_r0x0c9423ea;
code_r0x0c9428a6:
    pppppppbVar5 = pppppppbVar8;
    if (pppppppbVar27 <= pppppppbVar8) goto code_r0x0c942088;
  }
  else if (pppppppbVar8 < (byte *******)0x2) {
    pppppppbVar21 = pppppppbVar8;
    if (pppppppbVar5 < pppppppbVar8) {
      pppppppbVar5 = (byte *******)0x1;
      goto code_r0x0c9428b4;
    }
code_r0x0c9423ea:
    if (pppppppbVar5 == (byte *******)0x0) {
      iVar31 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar31 == 0) {
        unaff_r11[1] = 0;
        iVar31 = 0;
      }
      else {
        func_0x0c6888b8(iVar31,unaff_r11[1] << 2);
        iVar31 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      pppppppbVar27 = (byte *******)0x0;
      pbVar36 = (byte *)0xffffffff;
      pppppppbVar8 = (byte *******)unaff_r6[1];
code_r0x0c94241e:
      pppppppbVar8 = (byte *******)((uint)pppppppbVar8 & (uint)pbVar36);
      puVar24 = *(undefined4 **)(iVar31 + (int)pppppppbVar8 * 4);
      pppppppbVar17 = (byte *******)0x0;
      uVar4 = uRam0c94276c;
      goto joined_r0x0c9420b2;
    }
  }
  else {
    pppppppbVar21 = (byte *******)(0x20 - LZCOUNT((byte *)((int)pppppppbVar8 + -1)));
    pppppppbVar8 = (byte *******)(1 << ((uint)pppppppbVar21 & 0xff));
    if (pppppppbVar5 < pppppppbVar8) goto code_r0x0c9428a6;
  }
  bVar39 = (byte *******)0x3fffffff < pppppppbVar5;
  cVar40 = SBORROW4((int)pppppppbVar5,0x40000000);
  cVar37 = (int)(pppppppbVar5 + -0x10000000) < 0;
  bVar38 = pppppppbVar5 == (byte *******)0x40000000;
  if (bVar39) goto code_r0x0c94326a;
code_r0x0c9428b4:
  puVar24 = (undefined4 *)func_0x0c6896b8((int)pppppppbVar5 * 4);
  iVar31 = *unaff_r11;
  *unaff_r11 = (int)puVar24;
  if (iVar31 == 0) {
    unaff_r11[1] = (int)pppppppbVar5;
  }
  else {
    func_0x0c6888b8(iVar31,unaff_r11[1] << 2);
    puVar24 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)pppppppbVar5;
  }
  param_3 = (byte *)0x0;
  *puVar24 = 0;
  if (pppppppbVar5 == (byte *******)0x1) {
    piVar22 = (int *)unaff_r11[2];
    if (piVar22 == (int *)0x0) goto code_r0x0c942088;
    pppppppbVar27 = (byte *******)piVar22[1];
    goto code_r0x0c9431c6;
  }
  iVar31 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar31) = 0;
    iVar31 = iVar31 + 4;
  } while ((int)pppppppbVar5 * 4 != iVar31);
  piVar22 = (int *)unaff_r11[2];
  if (piVar22 == (int *)0x0) goto code_r0x0c942088;
  param_3 = (byte *)((int)pppppppbVar5 + -1);
  pppppppbVar27 = (byte *******)piVar22[1];
  if (((uint)param_3 & (uint)pppppppbVar5) == 0) goto code_r0x0c9431c6;
  if (pppppppbVar5 <= pppppppbVar27) {
    pppppppbVar27 =
         (byte *******)
         ((int)pppppppbVar27 - (int)pppppppbVar5 * ((uint)pppppppbVar27 / (uint)pppppppbVar5));
  }
  *(undefined4 *)(*unaff_r11 + (int)pppppppbVar27 * 4) = uRam0c942b18;
  for (piVar7 = (int *)*piVar22; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
    pppppppbVar8 = (byte *******)piVar7[1];
    if (pppppppbVar5 <= pppppppbVar8) {
      pppppppbVar8 = (byte *******)
                     ((int)pppppppbVar8 -
                     (int)pppppppbVar5 * ((uint)pppppppbVar8 / (uint)pppppppbVar5));
    }
    if (pppppppbVar8 != pppppppbVar27) {
      if (*(int *)(*unaff_r11 + (int)pppppppbVar8 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)pppppppbVar8 * 4) = piVar22;
      }
      else {
        *piVar22 = *piVar7;
        *piVar7 = **(int **)(*unaff_r11 + (int)pppppppbVar8 * 4);
        **(undefined4 **)(*unaff_r11 + (int)pppppppbVar8 * 4) = piVar7;
        pppppppbVar8 = pppppppbVar27;
        piVar7 = piVar22;
      }
    }
    piVar22 = piVar7;
    pppppppbVar27 = pppppppbVar8;
  }
  goto code_r0x0c942088;
code_r0x0c942e5c:
  iVar31 = *unaff_r11;
  pppppppbVar17 = (byte *******)((uint)pppppppbVar27 & (uint)pbVar36);
  goto code_r0x0c94209a;
code_r0x0c941fbc:
  bVar39 = (byte *******)0x3fffffff < pppppppbVar5;
  cVar40 = SBORROW4((int)pppppppbVar5,0x40000000);
  cVar37 = (int)(pppppppbVar5 + -0x10000000) < 0;
  bVar38 = pppppppbVar5 == (byte *******)0x40000000;
  if (bVar39) goto code_r0x0c94326a;
  puVar24 = (undefined4 *)func_0x0c6896b8((int)pppppppbVar5 << 2);
  iVar31 = *unaff_r11;
  *unaff_r11 = (int)puVar24;
  if (iVar31 != 0) {
code_r0x0c941fd8:
    func_0x0c6888b8(iVar31,unaff_r11[1] << 2);
    puVar24 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)pppppppbVar5;
  *puVar24 = 0;
  if (pppppppbVar5 == (byte *******)0x1) {
    piVar22 = (int *)unaff_r11[2];
    if (piVar22 == (int *)0x0) goto code_r0x0c942088;
    pbVar36 = (byte *)0x0;
    pppppppbVar27 = (byte *******)piVar22[1];
    goto code_r0x0c942b2e;
  }
code_r0x0c941ff6:
  iVar31 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar31) = 0;
    iVar31 = iVar31 + 4;
  } while (iVar31 != (int)pppppppbVar5 * 4);
  piVar22 = (int *)unaff_r11[2];
  if (piVar22 == (int *)0x0) goto code_r0x0c942088;
  pbVar36 = (byte *)((int)pppppppbVar5 + -1);
  pppppppbVar27 = (byte *******)piVar22[1];
  if (((uint)pbVar36 & (uint)pppppppbVar5) != 0) {
    if (pppppppbVar5 <= pppppppbVar27) {
      pppppppbVar27 =
           (byte *******)
           ((int)pppppppbVar27 - (int)pppppppbVar5 * ((uint)pppppppbVar27 / (uint)pppppppbVar5));
    }
    *(undefined4 *)(*unaff_r11 + (int)pppppppbVar27 * 4) = uRam0c942330;
    piVar7 = (int *)*piVar22;
joined_r0x0c94203a:
    if (piVar7 != (int *)0x0) {
      do {
        pppppppbVar8 = (byte *******)piVar7[1];
        if (pppppppbVar5 <= pppppppbVar8) {
          pppppppbVar8 = (byte *******)
                         ((int)pppppppbVar8 -
                         (int)pppppppbVar5 * ((uint)pppppppbVar8 / (uint)pppppppbVar5));
        }
        if (pppppppbVar8 != pppppppbVar27) {
          if (*(int *)(*unaff_r11 + (int)pppppppbVar8 * 4) != 0) goto code_r0x0c94204c;
          *(int **)(*unaff_r11 + (int)pppppppbVar8 * 4) = piVar22;
        }
        piVar33 = (int *)*piVar7;
        pppppppbVar27 = pppppppbVar8;
        piVar22 = piVar7;
        piVar7 = piVar33;
        if (piVar33 == (int *)0x0) break;
      } while( true );
    }
    goto code_r0x0c942088;
  }
code_r0x0c942b2e:
  uVar9 = (uint)pppppppbVar27 & (uint)pbVar36;
  *(undefined4 *)(*unaff_r11 + uVar9 * 4) = uRam0c942eb0;
  piVar7 = (int *)*piVar22;
joined_r0x0c942b42:
  if (piVar7 != (int *)0x0) {
    do {
      uVar26 = piVar7[1] & (uint)pbVar36;
      if (uVar26 != uVar9) {
        if (*(int *)(*unaff_r11 + uVar26 * 4) != 0) goto code_r0x0c942b56;
        *(int **)(*unaff_r11 + uVar26 * 4) = piVar22;
      }
      piVar33 = (int *)*piVar7;
      uVar9 = uVar26;
      piVar22 = piVar7;
      piVar7 = piVar33;
      if (piVar33 == (int *)0x0) break;
    } while( true );
  }
  goto code_r0x0c942088;
code_r0x0c94204c:
  *piVar22 = *piVar7;
  *piVar7 = **(int **)(*unaff_r11 + (int)pppppppbVar8 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pppppppbVar8 * 4) = piVar7;
  piVar7 = (int *)*piVar22;
  goto joined_r0x0c94203a;
code_r0x0c942b56:
  *piVar22 = *piVar7;
  *piVar7 = **(int **)(*unaff_r11 + uVar26 * 4);
  **(undefined4 **)(*unaff_r11 + uVar26 * 4) = piVar7;
  piVar7 = (int *)*piVar22;
  goto joined_r0x0c942b42;
code_r0x0c9431c6:
  uVar9 = (uint)pppppppbVar27 & (uint)param_3;
  *(undefined4 *)(*unaff_r11 + uVar9 * 4) = uRam0c943278;
  piVar7 = (int *)*piVar22;
  goto joined_r0x0c94320e;
code_r0x0c941674:
  *pppppppbVar32 = *pppppppbVar17;
  *pppppppbVar17 = (byte ******)*(*pppppppbVar27)[(int)pppppppbVar35];
  *(*pppppppbVar27)[(int)pppppppbVar35] = (byte ****)pppppppbVar17;
  pppppppbVar21 = (byte *******)*pppppppbVar32;
  pppppppbVar17 = pppppppbVar32;
  goto joined_r0x0c941664;
code_r0x0c94326a:
  func_0x0c12bd0c();
  iVar31 = iRam0000001f;
  pppppppbVar30 = pppppppbRam0000001b;
  pppppppbVar5 = pppppppbRam00000017;
  pppppppbVar8 = pppppppbRam00000013;
  while (bVar39 && !bVar38) {
    if (bVar38 || cVar37 != cVar40) goto code_r0x0c943308;
  }
  if (bVar39) {
    if (!bVar39) {
      uRam00000023._3_1_ = (undefined1)extraout_r1;
      uRam00000027 = (undefined1)((ushort)extraout_r1 >> 8);
    }
    pppppppbStack_c = in_lr;
    pppppppbStack_10 = pppppppbVar27;
    unaff_r7 = &uStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    pppppppbRam00000013 = (byte *******)0x0;
    iRam0000001f = 0;
    pppppppbStack_24 = pppppppbVar8;
    pppppppbStack_20 = pppppppbRam00000017;
    pppppppbRam00000017 = (byte *******)0x0;
    pppppppbStack_1c = pppppppbRam0000001b;
    pppppppbRam0000001b = (byte *******)0x0;
    iStack_18 = iVar31;
    if (iVar31 == 0) goto code_r0x0c9432e2;
    pppppppbVar21 = (byte *******)pppppppbVar30[1];
    if (((uint)pppppppbVar5 & (uint)((int)pppppppbVar5 + -1)) == 0) {
      pppppppbVar21 = (byte *******)((uint)pppppppbVar21 & (uint)((int)pppppppbVar5 + -1));
    }
    else if (pppppppbVar5 <= pppppppbVar21) {
      pppppppbVar21 =
           (byte *******)
           ((int)pppppppbVar21 - (int)pppppppbVar5 * ((uint)pppppppbVar21 / (uint)pppppppbVar5));
    }
    pppppppbVar17 = (byte *******)&pppppppbStack_1c;
    in_lr = pppppppbVar8;
    unaff_r7 = &uStack_28;
  }
  in_lr[(int)pppppppbVar21] = (byte ******)pppppppbVar17;
  if (iRam0000001f != 0) {
    pppppppbVar27 = (byte *******)pppppppbRam0000001b[1];
    if (((uint)pppppppbRam00000017 & (uint)((int)pppppppbRam00000017 + -1)) == 0) {
      pppppppbVar27 = (byte *******)((uint)pppppppbVar27 & (uint)((int)pppppppbRam00000017 + -1));
    }
    else if (pppppppbRam00000017 <= pppppppbVar27) {
      pppppppbVar27 =
           (byte *******)
           ((int)pppppppbVar27 -
           (int)pppppppbRam00000017 * ((uint)pppppppbVar27 / (uint)pppppppbRam00000017));
    }
    pppppppbRam00000013[(int)pppppppbVar27] = (byte ******)0x1b;
  }
  pppppppbVar30 = (byte *******)unaff_r7[3];
code_r0x0c9432e2:
  if (pppppppbVar30 != (byte *******)0x0) {
    pppppppbVar21 = pppppppbVar30 + 2;
    in_lr = (byte *******)*pppppppbVar30;
    pppppppbVar27 = pppppppbVar30;
    if ((int)((uint)*(byte *)(pppppppbVar30 + 7) << 0x1f) < 0) goto code_r0x0c943308;
    while (func_0x0c6888b8(pppppppbVar30,0x2c), pppppppbVar30 = in_lr, in_lr != (byte *******)0x0) {
      while( true ) {
        pppppppbVar21 = pppppppbVar30 + 2;
        in_lr = (byte *******)*pppppppbVar30;
        pppppppbVar27 = pppppppbVar30;
        if (-1 < (int)((uint)*(byte *)(pppppppbVar30 + 7) << 0x1f)) break;
code_r0x0c943308:
        func_0x0c6888b8(pppppppbVar21[7],(uint)pppppppbVar21[5] & 0xfffffffe);
        func_0x0c6888b8(pppppppbVar27,0x2c);
        pppppppbVar30 = in_lr;
        if (in_lr == (byte *******)0x0) goto code_r0x0c943320;
      }
    }
  }
code_r0x0c943320:
  iVar31 = unaff_r7[1];
  unaff_r7[1] = 0;
  if (iVar31 != 0) {
    func_0x0c6888b8(iVar31,unaff_r7[2] << 2);
  }
  return;
}

