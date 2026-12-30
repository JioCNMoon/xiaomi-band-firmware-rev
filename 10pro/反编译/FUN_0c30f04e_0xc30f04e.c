// FUN_0c30f04e @ 0xc30f04e  (thumb)

/* WARNING: Type propagation algorithm not settling */

code * FUN_0c30f04e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  code cVar4;
  undefined1 uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  code *pcVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  code *pcVar15;
  undefined4 uVar16;
  ushort *puVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  undefined1 *puVar20;
  uint uVar21;
  code *pcVar22;
  uint uVar23;
  code *unaff_r5;
  undefined1 *puVar24;
  uint uVar25;
  code *unaff_r6;
  code *pcVar26;
  uint *puVar27;
  uint *puVar28;
  int unaff_r7;
  code *unaff_r8;
  ushort *puVar29;
  uint *puVar30;
  code *pcVar31;
  code *pcVar32;
  ushort *puVar33;
  undefined1 *puVar34;
  undefined4 *unaff_r10;
  code *pcVar35;
  undefined1 *puVar36;
  ushort uVar37;
  int in_r12;
  undefined1 *puVar38;
  int iVar39;
  undefined4 *puVar40;
  char in_ZR;
  bool bVar41;
  undefined8 uVar42;
  
  unaff_r10[1] = unaff_r5;
  unaff_r10[2] = unaff_r5;
  if ((in_ZR == '\0') && (in_r12 == 0x5b)) {
    cVar4 = unaff_r6[1];
    if (cVar4 == (code)0x3d) {
      pcVar26 = (code *)FUN_0c30e174(param_1,unaff_r6 + 2);
LAB_0c30f552:
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f)) {
        return pcVar26;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
      return pcVar26;
    }
    if (cVar4 == (code)0x3a) {
      pcVar26 = (code *)FUN_0c30e9c0(param_1,unaff_r6 + 2);
      goto LAB_0c30f552;
    }
    if (cVar4 != (code)0x2e) goto LAB_0c30f060;
    unaff_r6 = (code *)FUN_0c30eaa8(param_1,unaff_r6 + 2);
    uVar37 = *(ushort *)(param_1 + 0xc) & 0x1f0;
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f)) goto LAB_0c30f068;
    uVar21 = *(uint *)(unaff_r7 + 0x14);
  }
  else {
LAB_0c30f060:
    uVar37 = *(ushort *)(param_1 + 0xc) & 0x1f0;
LAB_0c30f068:
    uVar21 = (uint)(*(byte *)(unaff_r7 + 0x10) >> 1);
  }
  pcVar26 = unaff_r6;
  if (uVar21 == 0) {
    pcVar26 = unaff_r6 + 1;
    if (uVar37 == 0) {
      if (*unaff_r6 != (code)0x5c) goto LAB_0c30f082;
      pcVar26 = (code *)FUN_0c30eb28(param_1,pcVar26);
    }
    else if ((uVar37 == 0x40) && (*unaff_r6 == (code)0x5c)) {
      pcVar26 = (code *)FUN_0c30df3c(param_1,pcVar26);
    }
    else {
LAB_0c30f082:
      FUN_0c15cecc();
    }
  }
  pcVar12 = pcVar26;
  if ((pcVar26 == unaff_r8) || (*pcVar26 == (code)0x5d)) {
    bVar1 = *(byte *)(unaff_r7 + 0x10);
    pcVar22 = (code *)(bVar1 & 1);
    if ((bVar1 & 1) == 0) {
      if (bVar1 >> 1 == 0) {
        return pcVar26;
      }
      pcVar15 = (code *)(unaff_r7 + 0x11);
      if (bVar1 >> 1 != 1) goto LAB_0c30f130;
LAB_0c30f1f0:
      cVar4 = *pcVar15;
      unaff_r5 = (code *)(uint)(byte)cVar4;
      if (*(char *)(param_4 + 0x55) != '\0') {
        pcVar22 = *(code **)(**(int **)(param_4 + 0xc) + 0x14);
        unaff_r5 = (code *)(*pcVar22)(*(int **)(param_4 + 0xc),unaff_r5);
        pcVar35 = *(code **)(param_4 + 0x18);
        pcVar11 = *(code **)(param_4 + 0x1c);
        if (pcVar11 <= pcVar35) {
          pcVar6 = *(code **)(param_4 + 0x14);
          unaff_r8 = pcVar35 + -(int)pcVar6;
          pcVar32 = unaff_r8 + 1;
          if ((int)pcVar32 < 0) goto LAB_0c3100dc;
          uVar21 = (int)pcVar11 - (int)pcVar6;
          if (uVar21 < 0x3fffffff) {
            pcVar12 = (code *)(uVar21 * 2);
            if (((code *)(uVar21 * 2) < pcVar32) || (pcVar32 = pcVar12, pcVar12 != (code *)0x0))
            goto LAB_0c30ff36;
          }
          else {
            pcVar32 = (code *)0x7fffffff;
LAB_0c30ff36:
            pcVar12 = (code *)FUN_0c689664(pcVar32);
            pcVar6 = *(code **)(param_4 + 0x14);
            pcVar35 = *(code **)(param_4 + 0x18);
            pcVar11 = *(code **)(param_4 + 0x1c);
            pcVar32 = pcVar32 + (int)pcVar12;
          }
          pcVar22 = pcVar12 + (int)unaff_r8;
          if (pcVar22 != (code *)0x0) {
            pcVar12[(int)unaff_r8] = SUB41(unaff_r5,0);
          }
          pcVar31 = pcVar22 + 1;
          pcVar15 = pcVar22;
          pcVar12 = pcVar35;
          if (pcVar35 != pcVar6) {
            do {
              pcVar12 = pcVar12 + -1;
              pcVar15[-1] = *pcVar12;
              pcVar15 = pcVar15 + -1;
            } while (pcVar6 != pcVar12);
            goto LAB_0c30f8d2;
          }
          goto LAB_0c30f8d8;
        }
LAB_0c30f9b4:
        if (pcVar35 != (code *)0x0) {
          *pcVar35 = SUB41(unaff_r5,0);
        }
        bVar1 = *(byte *)(unaff_r7 + 0x10);
        *(code **)(param_4 + 0x18) = pcVar35 + 1;
        pcVar22 = (code *)(bVar1 & 1);
        goto LAB_0c30f0ec;
      }
      pcVar15 = *(code **)(param_4 + 0x18);
      pcVar11 = *(code **)(param_4 + 0x1c);
      if (*(char *)(param_4 + 0x56) == '\0') {
        if (pcVar15 != pcVar11) {
LAB_0c30f63e:
          pcVar12 = pcVar15 + 1;
          if (pcVar15 != (code *)0x0) {
            *pcVar15 = cVar4;
            pcVar22 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
          }
LAB_0c30f0e8:
          *(code **)(param_4 + 0x18) = pcVar12;
          goto LAB_0c30f0ec;
        }
        pcVar6 = *(code **)(param_4 + 0x14);
        unaff_r8 = pcVar15 + -(int)pcVar6;
        pcVar35 = unaff_r8 + 1;
        if ((int)pcVar35 < 0) goto LAB_0c3100dc;
        if (unaff_r8 < (code *)0x3fffffff) {
          pcVar12 = (code *)((int)unaff_r8 * 2);
          if (((code *)((int)unaff_r8 * 2) < pcVar35) || (pcVar35 = pcVar12, pcVar12 != (code *)0x0)
             ) goto LAB_0c31005a;
        }
        else {
          pcVar35 = (code *)0x7fffffff;
LAB_0c31005a:
          pcVar12 = (code *)FUN_0c689664(pcVar35);
          pcVar6 = *(code **)(param_4 + 0x14);
          pcVar15 = *(code **)(param_4 + 0x18);
          pcVar11 = *(code **)(param_4 + 0x1c);
          pcVar35 = pcVar35 + (int)pcVar12;
        }
        pcVar22 = pcVar12 + (int)unaff_r8;
        if (pcVar22 != (code *)0x0) {
          pcVar12[(int)unaff_r8] = cVar4;
        }
        pcVar31 = pcVar22 + 1;
        pcVar12 = pcVar15;
        pcVar32 = pcVar22;
        if (pcVar15 != pcVar6) {
          do {
            pcVar12 = pcVar12 + -1;
            pcVar32[-1] = *pcVar12;
            pcVar32 = pcVar32 + -1;
          } while (pcVar6 != pcVar12);
          pcVar22 = pcVar22 + ((int)pcVar6 - (int)pcVar15);
        }
        *(code **)(param_4 + 0x14) = pcVar22;
        *(code **)(param_4 + 0x18) = pcVar31;
        *(code **)(param_4 + 0x1c) = pcVar35;
      }
      else {
        if (pcVar15 < pcVar11) goto LAB_0c30f63e;
        pcVar6 = *(code **)(param_4 + 0x14);
        unaff_r8 = pcVar15 + -(int)pcVar6;
        pcVar35 = unaff_r8 + 1;
        if ((int)pcVar35 < 0) goto LAB_0c3100dc;
        uVar21 = (int)pcVar11 - (int)pcVar6;
        if (uVar21 < 0x3fffffff) {
          if (((code *)(uVar21 * 2) < pcVar35) ||
             (pcVar35 = (code *)(uVar21 * 2), (code *)(uVar21 * 2) != (code *)0x0))
          goto LAB_0c30ff08;
          iVar7 = 0;
          pcVar35 = (code *)0x0;
        }
        else {
          pcVar35 = (code *)0x7fffffff;
LAB_0c30ff08:
          iVar7 = FUN_0c689664(pcVar35);
          pcVar6 = *(code **)(param_4 + 0x14);
          pcVar15 = *(code **)(param_4 + 0x18);
          pcVar11 = *(code **)(param_4 + 0x1c);
          pcVar35 = pcVar35 + iVar7;
        }
        pcVar12 = unaff_r8 + iVar7;
        if (pcVar12 != (code *)0x0) {
          unaff_r8[iVar7] = cVar4;
        }
        pcVar31 = pcVar12 + 1;
        pcVar22 = pcVar15;
        pcVar32 = pcVar12;
        if (pcVar15 != pcVar6) {
          do {
            pcVar22 = pcVar22 + -1;
            pcVar32[-1] = *pcVar22;
            pcVar32 = pcVar32 + -1;
          } while (pcVar6 != pcVar22);
LAB_0c30f264:
          pcVar12 = pcVar12 + ((int)pcVar6 - (int)pcVar15);
        }
LAB_0c30f268:
        *(code **)(param_4 + 0x14) = pcVar12;
        *(code **)(param_4 + 0x18) = pcVar31;
        *(code **)(param_4 + 0x1c) = pcVar35;
      }
joined_r0x0c30f862:
      if (pcVar6 != (code *)0x0) {
        FUN_0c688864(pcVar6,(int)pcVar11 - (int)pcVar6);
        pcVar22 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
        goto LAB_0c30f0ec;
      }
    }
    else {
      pcVar15 = *(code **)(unaff_r7 + 0x18);
      if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c30f0f2;
      if (*(int *)(unaff_r7 + 0x14) == 1) goto LAB_0c30f1f0;
LAB_0c30f130:
      uVar37 = *(ushort *)pcVar15;
      if (*(char *)(param_4 + 0x55) != '\0') {
        unaff_r8 = (code *)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                     (*(int **)(param_4 + 0xc),(char)uVar37);
        cVar4 = (code)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                (*(int **)(param_4 + 0xc),uVar37 >> 8);
        pcVar35 = *(code **)(param_4 + 0x3c);
        pcVar11 = *(code **)(param_4 + 0x40);
        if (pcVar35 < pcVar11) {
          pcVar12 = pcVar35 + 2;
          if (pcVar35 != (code *)0x0) {
            *pcVar35 = SUB41(unaff_r8,0);
            pcVar35[1] = cVar4;
          }
LAB_0c30f53e:
          bVar1 = *(byte *)(unaff_r7 + 0x10);
          *(code **)(param_4 + 0x3c) = pcVar12;
          pcVar22 = (code *)(bVar1 & 1);
          goto LAB_0c30f0ec;
        }
        pcVar6 = *(code **)(param_4 + 0x38);
        iVar7 = (int)pcVar35 - (int)pcVar6;
        pcVar22 = (code *)((iVar7 >> 1) + 1);
        if ((int)pcVar22 < 0) goto LAB_0c3100dc;
        pcVar12 = pcVar11 + -(int)pcVar6;
        if (pcVar12 < (code *)0x7ffffffd) {
          if (pcVar12 < pcVar22) {
            iVar8 = iVar7 + 2;
            goto LAB_0c30f922;
          }
          if (pcVar12 != (code *)0x0) {
            iVar8 = (int)pcVar12 * 2;
            goto LAB_0c30f922;
          }
          iVar8 = 0;
          iVar10 = 0;
        }
        else {
          iVar8 = -2;
LAB_0c30f922:
          iVar10 = FUN_0c689664(iVar8);
          pcVar6 = *(code **)(param_4 + 0x38);
          pcVar35 = *(code **)(param_4 + 0x3c);
          pcVar11 = *(code **)(param_4 + 0x40);
          iVar8 = iVar10 + iVar8;
        }
        pcVar12 = (code *)(iVar10 + iVar7);
        if (pcVar12 != (code *)0x0) {
          *(code *)(iVar10 + iVar7) = SUB41(unaff_r8,0);
          pcVar12[1] = cVar4;
        }
        pcVar22 = pcVar12 + 2;
        if (pcVar35 != pcVar6) {
          pcVar15 = pcVar35;
          pcVar32 = pcVar12;
          do {
            pcVar32 = pcVar32 + -2;
            *(ushort *)pcVar32 = *(ushort *)(pcVar15 + -2);
            pcVar15 = pcVar15 + -2;
          } while (pcVar6 + ((int)pcVar12 - (int)pcVar35) != pcVar32);
          pcVar12 = pcVar12 + ~((uint)(pcVar35 + (-2 - (int)pcVar6)) & 0xfffffffe ^ 1);
        }
        *(code **)(param_4 + 0x38) = pcVar12;
        *(code **)(param_4 + 0x3c) = pcVar22;
        *(int *)(param_4 + 0x40) = iVar8;
        goto joined_r0x0c30f980;
      }
      unaff_r5 = *(code **)(param_4 + 0x3c);
      pcVar11 = *(code **)(param_4 + 0x40);
      if (*(char *)(param_4 + 0x56) != '\0') {
        if (unaff_r5 < pcVar11) goto LAB_0c30f4f2;
        pcVar6 = *(code **)(param_4 + 0x38);
        iVar7 = (int)unaff_r5 - (int)pcVar6;
        pcVar22 = (code *)(iVar7 >> 1);
        pcVar15 = pcVar22 + 1;
        if ((int)pcVar15 < 0) goto LAB_0c3100dc;
        pcVar12 = pcVar11 + -(int)pcVar6;
        if (pcVar12 < (code *)0x7ffffffd) {
          if (pcVar12 < pcVar15) {
            iVar8 = iVar7 + 2;
            goto LAB_0c30f178;
          }
          if (pcVar12 != (code *)0x0) {
            iVar8 = (int)pcVar12 * 2;
            goto LAB_0c30f178;
          }
          iVar10 = 0;
          iVar8 = 0;
        }
        else {
          iVar8 = -2;
LAB_0c30f178:
          iVar10 = FUN_0c689664(iVar8);
          pcVar6 = *(code **)(param_4 + 0x38);
          unaff_r5 = *(code **)(param_4 + 0x3c);
          pcVar11 = *(code **)(param_4 + 0x40);
          iVar8 = iVar8 + iVar10;
        }
        pcVar12 = (code *)(iVar10 + iVar7);
        if (pcVar12 != (code *)0x0) {
          *(ushort *)(iVar10 + iVar7) = uVar37;
        }
        pcVar22 = pcVar12 + 2;
        if (unaff_r5 != pcVar6) {
          pcVar15 = unaff_r5;
          pcVar35 = pcVar12;
          do {
            pcVar35 = pcVar35 + -2;
            *(ushort *)pcVar35 = *(ushort *)(pcVar15 + -2);
            pcVar15 = pcVar15 + -2;
          } while (pcVar6 + ((int)pcVar12 - (int)unaff_r5) != pcVar35);
          pcVar12 = pcVar12 + ~((uint)(unaff_r5 + (-2 - (int)pcVar6)) & 0xfffffffe ^ 1);
        }
        *(code **)(param_4 + 0x38) = pcVar12;
        *(code **)(param_4 + 0x3c) = pcVar22;
        *(int *)(param_4 + 0x40) = iVar8;
        goto joined_r0x0c30f862;
      }
      if (unaff_r5 < pcVar11) {
LAB_0c30f4f2:
        pcVar12 = unaff_r5 + 2;
        if (unaff_r5 != (code *)0x0) {
          *(ushort *)unaff_r5 = uVar37;
          pcVar22 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
        }
        goto LAB_0c30f500;
      }
      pcVar35 = *(code **)(param_4 + 0x38);
      unaff_r8 = unaff_r5 + -(int)pcVar35;
      pcVar22 = (code *)((int)unaff_r8 >> 1);
      pcVar15 = pcVar22 + 1;
      if ((int)pcVar15 < 0) {
LAB_0c3100dc:
        uVar42 = heapcheck();
        pcVar26 = (code *)((ulonglong)uVar42 >> 0x20);
        iVar7 = (int)uVar42;
        if ((pcVar26 == pcVar15) || (*pcVar26 != (code)0x5b)) {
          return pcVar26;
        }
        pcVar11 = pcVar26 + 1;
        if (pcVar15 == pcVar11) goto LAB_0c31029a;
        if (pcVar26[1] == (code)0x5e) {
          pcVar11 = pcVar26 + 2;
          unaff_r8 = (code *)FUN_0c30d820(iVar7,1,0x5e,pcVar26,pcVar22,param_4,unaff_r5,pcVar12);
          if (pcVar15 == pcVar11) goto LAB_0c31029a;
        }
        else {
          unaff_r8 = (code *)FUN_0c30d820(iVar7,0,pcVar26[1],pcVar26,pcVar22,param_4,unaff_r5,
                                          pcVar12);
        }
        pcVar26 = pcVar11;
        if (((*(ushort *)(iVar7 + 0xc) & 0x1f0) != 0) && (*pcVar11 == (code)0x5d)) {
          if (unaff_r8[0x55] == (code)0x0) {
            puVar36 = *(undefined1 **)(unaff_r8 + 0x18);
            puVar24 = *(undefined1 **)(unaff_r8 + 0x1c);
            if (unaff_r8[0x56] == (code)0x0) {
              if (puVar36 != puVar24) goto LAB_0c3102be;
              iVar8 = *(int *)(unaff_r8 + 0x14);
              uVar25 = (int)puVar36 - iVar8;
              uVar21 = uVar25 + 1;
              if ((int)uVar21 < 0) goto LAB_0c31029a;
              if (uVar25 < 0x3fffffff) {
                if ((uVar25 * 2 < uVar21) || (uVar21 = uVar25 * 2, uVar25 * 2 != 0))
                goto LAB_0c3104ba;
                iVar10 = 0;
                puVar9 = (undefined1 *)0x0;
              }
              else {
                uVar21 = 0x7fffffff;
LAB_0c3104ba:
                iVar10 = FUN_0c689664(uVar21);
                puVar9 = (undefined1 *)(iVar10 + uVar21);
              }
              uVar5 = (undefined1)iVar8;
              puVar24 = (undefined1 *)(iVar10 + uVar25);
              if (puVar24 != (undefined1 *)0x0) {
                uVar5 = 0x5d;
              }
              if (puVar24 != (undefined1 *)0x0) {
                *(undefined1 *)(iVar10 + uVar25) = uVar5;
              }
              puVar20 = *(undefined1 **)(unaff_r8 + 0x14);
              puVar34 = *(undefined1 **)(unaff_r8 + 0x18);
              puVar38 = puVar24 + 1;
              puVar14 = puVar24;
              puVar36 = puVar34;
              if (puVar34 != puVar20) {
                do {
                  puVar36 = puVar36 + -1;
                  puVar14[-1] = *puVar36;
                  puVar14 = puVar14 + -1;
                } while (puVar20 != puVar36);
                goto LAB_0c31027a;
              }
            }
            else {
              if (puVar36 < puVar24) {
LAB_0c3102be:
                if (puVar36 != (undefined1 *)0x0) {
                  *puVar36 = 0x5d;
                }
                *(undefined1 **)(unaff_r8 + 0x18) = puVar36 + 1;
                goto LAB_0c310292;
              }
              iVar8 = *(int *)(unaff_r8 + 0x14);
              puVar9 = puVar36 + (1 - iVar8);
              if ((int)puVar9 < 0) goto LAB_0c31029a;
              puVar20 = (undefined1 *)0x3fffffff;
              uVar21 = (int)puVar24 - iVar8;
              if (uVar21 < 0x3fffffff) {
                puVar20 = (undefined1 *)(uVar21 * 2);
                if (((undefined1 *)(uVar21 * 2) < puVar9) ||
                   (puVar9 = puVar20, puVar20 != (undefined1 *)0x0)) goto LAB_0c31049c;
                iVar10 = 0;
                puVar9 = (undefined1 *)0x0;
              }
              else {
                puVar9 = (undefined1 *)0x7fffffff;
LAB_0c31049c:
                iVar10 = FUN_0c689664(puVar9);
                puVar9 = puVar9 + iVar10;
              }
              uVar5 = SUB41(puVar20,0);
              puVar24 = puVar36 + (iVar10 - iVar8);
              if (puVar24 != (undefined1 *)0x0) {
                uVar5 = 0x5d;
              }
              if (puVar24 != (undefined1 *)0x0) {
                puVar36[iVar10 - iVar8] = uVar5;
              }
              puVar20 = *(undefined1 **)(unaff_r8 + 0x14);
              puVar34 = *(undefined1 **)(unaff_r8 + 0x18);
              puVar38 = puVar24 + 1;
              puVar14 = puVar24;
              puVar36 = puVar34;
              if (puVar34 != puVar20) {
                do {
                  puVar36 = puVar36 + -1;
                  puVar14[-1] = *puVar36;
                  puVar14 = puVar14 + -1;
                } while (puVar36 != puVar20);
LAB_0c31027a:
                puVar24 = puVar24 + ((int)puVar20 - (int)puVar34);
              }
            }
            iVar8 = *(int *)(unaff_r8 + 0x1c);
            *(undefined1 **)(unaff_r8 + 0x14) = puVar24;
            *(undefined1 **)(unaff_r8 + 0x18) = puVar38;
            *(undefined1 **)(unaff_r8 + 0x1c) = puVar9;
joined_r0x0c310468:
            if (puVar20 != (undefined1 *)0x0) {
              FUN_0c688864(puVar20,iVar8 - (int)puVar20);
            }
          }
          else {
            uVar5 = (**(code **)(**(int **)(unaff_r8 + 0xc) + 0x14))();
            puVar24 = *(undefined1 **)(unaff_r8 + 0x18);
            if (*(undefined1 **)(unaff_r8 + 0x1c) <= puVar24) {
              iVar8 = *(int *)(unaff_r8 + 0x14);
              puVar36 = puVar24 + (1 - iVar8);
              if ((int)puVar36 < 0) goto LAB_0c31029a;
              uVar21 = (int)*(undefined1 **)(unaff_r8 + 0x1c) - iVar8;
              if (uVar21 < 0x3fffffff) {
                puVar20 = (undefined1 *)(uVar21 * 2);
                if (((undefined1 *)(uVar21 * 2) < puVar36) ||
                   (puVar36 = puVar20, puVar20 != (undefined1 *)0x0)) goto LAB_0c3104ac;
              }
              else {
                puVar36 = (undefined1 *)0x7fffffff;
LAB_0c3104ac:
                puVar20 = (undefined1 *)FUN_0c689664(puVar36);
                puVar36 = puVar36 + (int)puVar20;
              }
              puVar9 = puVar24 + ((int)puVar20 - iVar8);
              if (puVar9 != (undefined1 *)0x0) {
                puVar24[(int)puVar20 - iVar8] = uVar5;
              }
              puVar20 = *(undefined1 **)(unaff_r8 + 0x14);
              puVar34 = *(undefined1 **)(unaff_r8 + 0x18);
              puVar38 = puVar9 + 1;
              puVar14 = puVar9;
              puVar24 = puVar34;
              if (puVar34 != puVar20) {
                do {
                  puVar24 = puVar24 + -1;
                  puVar14[-1] = *puVar24;
                  puVar14 = puVar14 + -1;
                } while (puVar20 != puVar24);
                puVar9 = puVar9 + ((int)puVar20 - (int)puVar34);
              }
              iVar8 = *(int *)(unaff_r8 + 0x1c);
              *(undefined1 **)(unaff_r8 + 0x14) = puVar9;
              *(undefined1 **)(unaff_r8 + 0x18) = puVar38;
              *(undefined1 **)(unaff_r8 + 0x1c) = puVar36;
              goto joined_r0x0c310468;
            }
            if (puVar24 != (undefined1 *)0x0) {
              *puVar24 = uVar5;
            }
            *(undefined1 **)(unaff_r8 + 0x18) = puVar24 + 1;
          }
LAB_0c310292:
          pcVar11 = pcVar11 + 1;
          pcVar26 = pcVar11;
          if (pcVar15 == pcVar11) goto LAB_0c31029a;
        }
        do {
          pcVar11 = (code *)FUN_0c30f028(iVar7,pcVar26,pcVar15,unaff_r8);
          bVar41 = pcVar26 != pcVar11;
          pcVar26 = pcVar11;
        } while (bVar41);
        if (pcVar15 == pcVar11) goto LAB_0c31029a;
        cVar4 = *pcVar11;
        if (cVar4 != (code)0x2d) goto LAB_0c310142;
        if (unaff_r8[0x55] != (code)0x0) goto LAB_0c31029e;
        puVar36 = *(undefined1 **)(unaff_r8 + 0x18);
        puVar24 = *(undefined1 **)(unaff_r8 + 0x1c);
        if (unaff_r8[0x56] == (code)0x0) {
          if (puVar36 != puVar24) goto LAB_0c3101f0;
          uVar25 = (int)puVar36 - *(int *)(unaff_r8 + 0x14);
          uVar21 = uVar25 + 1;
          if ((int)uVar21 < 0) goto LAB_0c31029a;
          uVar23 = 0x3fffffff;
          if (uVar25 < 0x3fffffff) {
            uVar23 = uVar25 * 2;
            if ((uVar25 * 2 < uVar21) || (uVar21 = uVar23, uVar23 != 0)) goto LAB_0c31048e;
            puVar20 = (undefined1 *)0x0;
            iVar7 = 0;
          }
          else {
            uVar21 = 0x7fffffff;
LAB_0c31048e:
            iVar7 = FUN_0c689664(uVar21);
            puVar20 = (undefined1 *)(uVar21 + iVar7);
          }
          uVar5 = (undefined1)uVar23;
          puVar24 = (undefined1 *)(iVar7 + uVar25);
          if (puVar24 != (undefined1 *)0x0) {
            uVar5 = 0x2d;
          }
          if (puVar24 != (undefined1 *)0x0) {
            *(undefined1 *)(iVar7 + uVar25) = uVar5;
          }
          puVar9 = *(undefined1 **)(unaff_r8 + 0x14);
          puVar34 = *(undefined1 **)(unaff_r8 + 0x18);
          puVar38 = puVar24 + 1;
          puVar14 = puVar24;
          puVar36 = puVar34;
          if (puVar34 == puVar9) goto LAB_0c3101d4;
          do {
            puVar36 = puVar36 + -1;
            puVar14[-1] = *puVar36;
            puVar14 = puVar14 + -1;
          } while (puVar9 != puVar36);
        }
        else {
          if (puVar36 < puVar24) {
LAB_0c3101f0:
            if (puVar36 != (undefined1 *)0x0) {
              *puVar36 = 0x2d;
            }
            *(undefined1 **)(unaff_r8 + 0x18) = puVar36 + 1;
            goto LAB_0c3101fa;
          }
          iVar7 = *(int *)(unaff_r8 + 0x14);
          puVar20 = puVar36 + (1 - iVar7);
          if ((int)puVar20 < 0) goto LAB_0c31029a;
          puVar9 = (undefined1 *)0x3fffffff;
          uVar21 = (int)puVar24 - iVar7;
          if (uVar21 < 0x3fffffff) {
            puVar9 = (undefined1 *)(uVar21 * 2);
            if (((undefined1 *)(uVar21 * 2) < puVar20) ||
               (puVar20 = puVar9, puVar9 != (undefined1 *)0x0)) goto LAB_0c310472;
            puVar20 = (undefined1 *)0x0;
            iVar8 = 0;
          }
          else {
            puVar20 = (undefined1 *)0x7fffffff;
LAB_0c310472:
            iVar8 = FUN_0c689664(puVar20);
            puVar20 = puVar20 + iVar8;
          }
          uVar5 = SUB41(puVar9,0);
          puVar24 = puVar36 + (iVar8 - iVar7);
          if (puVar24 != (undefined1 *)0x0) {
            uVar5 = 0x2d;
          }
          if (puVar24 != (undefined1 *)0x0) {
            puVar36[iVar8 - iVar7] = uVar5;
          }
          puVar9 = *(undefined1 **)(unaff_r8 + 0x14);
          puVar34 = *(undefined1 **)(unaff_r8 + 0x18);
          puVar38 = puVar24 + 1;
          puVar14 = puVar24;
          puVar36 = puVar34;
          if (puVar34 == puVar9) goto LAB_0c3101d4;
          do {
            puVar36 = puVar36 + -1;
            puVar14[-1] = *puVar36;
            puVar14 = puVar14 + -1;
          } while (puVar9 != puVar36);
        }
        puVar24 = puVar24 + ((int)puVar9 - (int)puVar34);
LAB_0c3101d4:
        *(undefined1 **)(unaff_r8 + 0x14) = puVar24;
        *(undefined1 **)(unaff_r8 + 0x18) = puVar38;
        iVar7 = *(int *)(unaff_r8 + 0x1c);
        *(undefined1 **)(unaff_r8 + 0x1c) = puVar20;
        do {
          if (puVar9 != (undefined1 *)0x0) {
            FUN_0c688864(puVar9,iVar7 - (int)puVar9);
          }
LAB_0c3101fa:
          if (pcVar15 != pcVar11 + 1) {
            cVar4 = pcVar11[1];
            pcVar11 = pcVar11 + 1;
LAB_0c310142:
            if (cVar4 == (code)0x5d) {
              return pcVar11 + 1;
            }
          }
LAB_0c31029a:
          do {
            heapcheck();
LAB_0c31029e:
            uVar5 = (**(code **)(**(int **)(unaff_r8 + 0xc) + 0x14))();
            puVar24 = *(undefined1 **)(unaff_r8 + 0x18);
            if (puVar24 < *(undefined1 **)(unaff_r8 + 0x1c)) goto code_r0x0c3102b2;
            iVar7 = *(int *)(unaff_r8 + 0x14);
            puVar36 = puVar24 + (1 - iVar7);
          } while ((int)puVar36 < 0);
          uVar21 = (int)*(undefined1 **)(unaff_r8 + 0x1c) - iVar7;
          if (uVar21 < 0x3fffffff) {
            puVar20 = (undefined1 *)(uVar21 * 2);
            if (((undefined1 *)(uVar21 * 2) < puVar36) ||
               (puVar36 = puVar20, puVar20 != (undefined1 *)0x0)) goto LAB_0c310480;
          }
          else {
            puVar36 = (undefined1 *)0x7fffffff;
LAB_0c310480:
            puVar20 = (undefined1 *)FUN_0c689664(puVar36);
            puVar36 = puVar36 + (int)puVar20;
          }
          puVar14 = puVar24 + ((int)puVar20 - iVar7);
          if (puVar14 != (undefined1 *)0x0) {
            puVar24[(int)puVar20 - iVar7] = uVar5;
          }
          puVar9 = *(undefined1 **)(unaff_r8 + 0x14);
          puVar38 = *(undefined1 **)(unaff_r8 + 0x18);
          puVar34 = puVar14 + 1;
          puVar20 = puVar14;
          puVar24 = puVar38;
          if (puVar38 != puVar9) {
            do {
              puVar24 = puVar24 + -1;
              puVar20[-1] = *puVar24;
              puVar20 = puVar20 + -1;
            } while (puVar9 != puVar24);
            puVar14 = puVar14 + ((int)puVar9 - (int)puVar38);
          }
          *(undefined1 **)(unaff_r8 + 0x14) = puVar14;
          *(undefined1 **)(unaff_r8 + 0x18) = puVar34;
          iVar7 = *(int *)(unaff_r8 + 0x1c);
          *(undefined1 **)(unaff_r8 + 0x1c) = puVar36;
        } while( true );
      }
      pcVar12 = pcVar11 + -(int)pcVar35;
      if (pcVar12 < (code *)0x7ffffffd) {
        if (pcVar12 < pcVar15) {
          pcVar12 = unaff_r8 + 2;
          goto LAB_0c30f3a0;
        }
        if (pcVar12 != (code *)0x0) {
          pcVar12 = (code *)((int)pcVar12 * 2);
          goto LAB_0c30f3a0;
        }
        iVar7 = 0;
        pcVar12 = (code *)0x0;
      }
      else {
        pcVar12 = (code *)0xfffffffe;
LAB_0c30f3a0:
        iVar7 = FUN_0c689664(pcVar12);
        pcVar35 = *(code **)(param_4 + 0x38);
        unaff_r5 = *(code **)(param_4 + 0x3c);
        pcVar11 = *(code **)(param_4 + 0x40);
        pcVar12 = pcVar12 + iVar7;
      }
      pcVar22 = unaff_r8 + iVar7;
      if (pcVar22 != (code *)0x0) {
        *(ushort *)(unaff_r8 + iVar7) = uVar37;
      }
      pcVar32 = pcVar22 + 2;
      pcVar15 = pcVar22;
      pcVar6 = unaff_r5;
      if (unaff_r5 != pcVar35) {
        do {
          pcVar31 = pcVar6;
          *(ushort *)(pcVar15 + -2) = *(ushort *)(pcVar31 + -2);
          pcVar15 = pcVar15 + -2;
          pcVar6 = pcVar31 + -2;
        } while (pcVar35 != pcVar31 + -2);
        pcVar22 = pcVar22 + ~((int)unaff_r5 - (int)pcVar31 & 0xfffffffeU ^ 1);
      }
      *(code **)(param_4 + 0x38) = pcVar22;
      *(code **)(param_4 + 0x3c) = pcVar32;
      *(code **)(param_4 + 0x40) = pcVar12;
      if (pcVar35 != (code *)0x0) {
        FUN_0c688864(pcVar35,(int)pcVar11 - (int)pcVar35);
        goto LAB_0c30f3fe;
      }
    }
LAB_0c30f36a:
    pcVar22 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
  }
  else if (((unaff_r8 == pcVar26 + 1) || (*pcVar26 != (code)0x2d)) || (pcVar26[1] == (code)0x5d)) {
    bVar1 = *(byte *)(unaff_r7 + 0x10);
    pcVar22 = (code *)(bVar1 & 1);
    if ((bVar1 & 1) == 0) {
      if (bVar1 >> 1 == 0) {
        return pcVar26;
      }
      pcVar15 = (code *)(unaff_r7 + 0x11);
      if (bVar1 >> 1 != 1) goto LAB_0c30f2ca;
LAB_0c30f0b4:
      cVar4 = *pcVar15;
      unaff_r8 = (code *)(uint)(byte)cVar4;
      if (*(char *)(param_4 + 0x55) == '\0') {
        pcVar15 = *(code **)(param_4 + 0x18);
        pcVar11 = *(code **)(param_4 + 0x1c);
        if (*(char *)(param_4 + 0x56) != '\0') {
          if (pcVar15 < pcVar11) {
            pcVar12 = pcVar15 + 1;
            if (pcVar15 != (code *)0x0) {
              *pcVar15 = cVar4;
              pcVar22 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
            }
            goto LAB_0c30f0e8;
          }
          pcVar6 = *(code **)(param_4 + 0x14);
          unaff_r5 = pcVar15 + -(int)pcVar6;
          pcVar35 = unaff_r5 + 1;
          if ((int)pcVar35 < 0) goto LAB_0c3100dc;
          uVar21 = (int)pcVar11 - (int)pcVar6;
          if (uVar21 < 0x3fffffff) {
            if (((code *)(uVar21 * 2) < pcVar35) ||
               (pcVar35 = (code *)(uVar21 * 2), (code *)(uVar21 * 2) != (code *)0x0))
            goto LAB_0c310014;
            iVar7 = 0;
            pcVar35 = (code *)0x0;
          }
          else {
            pcVar35 = (code *)0x7fffffff;
LAB_0c310014:
            iVar7 = FUN_0c689664(pcVar35);
            pcVar6 = *(code **)(param_4 + 0x14);
            pcVar15 = *(code **)(param_4 + 0x18);
            pcVar11 = *(code **)(param_4 + 0x1c);
            pcVar35 = pcVar35 + iVar7;
          }
          pcVar12 = unaff_r5 + iVar7;
          if (pcVar12 != (code *)0x0) {
            unaff_r5[iVar7] = cVar4;
          }
          pcVar31 = pcVar12 + 1;
          pcVar22 = pcVar15;
          pcVar32 = pcVar12;
          if (pcVar15 != pcVar6) {
            do {
              pcVar22 = pcVar22 + -1;
              pcVar32[-1] = *pcVar22;
              pcVar32 = pcVar32 + -1;
            } while (pcVar6 != pcVar22);
            goto LAB_0c30f264;
          }
          goto LAB_0c30f268;
        }
        if (pcVar15 != pcVar11) {
          if (pcVar15 != (code *)0x0) {
            *pcVar15 = cVar4;
            pcVar22 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
          }
          *(code **)(param_4 + 0x18) = pcVar15 + 1;
          goto LAB_0c30f0ec;
        }
        pcVar6 = *(code **)(param_4 + 0x14);
        uVar25 = (int)pcVar15 - (int)pcVar6;
        uVar21 = uVar25 + 1;
        unaff_r5 = pcVar15;
        if ((int)uVar21 < 0) goto LAB_0c3100dc;
        if (uVar25 < 0x3fffffff) {
          uVar23 = uVar25 * 2;
          if ((uVar25 * 2 < uVar21) || (uVar21 = uVar23, uVar23 != 0)) goto LAB_0c31007e;
        }
        else {
          uVar21 = 0x7fffffff;
LAB_0c31007e:
          uVar23 = FUN_0c689664(uVar21);
          pcVar15 = *(code **)(param_4 + 0x18);
          pcVar11 = *(code **)(param_4 + 0x1c);
          pcVar6 = *(code **)(param_4 + 0x14);
        }
        pcVar12 = (code *)(uVar23 + uVar25);
        if (pcVar12 != (code *)0x0) {
          *(code *)(uVar23 + uVar25) = cVar4;
        }
        pcVar32 = pcVar12 + 1;
        pcVar35 = pcVar12;
        pcVar22 = pcVar15;
        if (pcVar15 != pcVar6) {
          do {
            pcVar22 = pcVar22 + -1;
            pcVar35[-1] = *pcVar22;
            pcVar35 = pcVar35 + -1;
          } while (pcVar22 != pcVar6);
          pcVar12 = pcVar12 + ((int)pcVar6 - (int)pcVar15);
        }
        *(code **)(param_4 + 0x14) = pcVar12;
        *(code **)(param_4 + 0x18) = pcVar32;
        *(uint *)(param_4 + 0x1c) = uVar23 + uVar21;
      }
      else {
        pcVar22 = *(code **)(**(int **)(param_4 + 0xc) + 0x14);
        unaff_r5 = (code *)(*pcVar22)(*(int **)(param_4 + 0xc),unaff_r8);
        pcVar35 = *(code **)(param_4 + 0x18);
        pcVar11 = *(code **)(param_4 + 0x1c);
        if (pcVar35 < pcVar11) goto LAB_0c30f9b4;
        pcVar6 = *(code **)(param_4 + 0x14);
        unaff_r8 = pcVar35 + -(int)pcVar6;
        pcVar32 = unaff_r8 + 1;
        if ((int)pcVar32 < 0) goto LAB_0c3100dc;
        uVar21 = (int)pcVar11 - (int)pcVar6;
        if (uVar21 < 0x3fffffff) {
          pcVar12 = (code *)(uVar21 * 2);
          if (((code *)(uVar21 * 2) < pcVar32) || (pcVar32 = pcVar12, pcVar12 != (code *)0x0))
          goto LAB_0c31002c;
        }
        else {
          pcVar32 = (code *)0x7fffffff;
LAB_0c31002c:
          pcVar12 = (code *)FUN_0c689664(pcVar32);
          pcVar6 = *(code **)(param_4 + 0x14);
          pcVar35 = *(code **)(param_4 + 0x18);
          pcVar11 = *(code **)(param_4 + 0x1c);
          pcVar32 = pcVar32 + (int)pcVar12;
        }
        pcVar22 = pcVar12 + (int)unaff_r8;
        if (pcVar22 != (code *)0x0) {
          pcVar12[(int)unaff_r8] = SUB41(unaff_r5,0);
        }
        pcVar31 = pcVar22 + 1;
        pcVar15 = pcVar22;
        pcVar12 = pcVar35;
        if (pcVar35 != pcVar6) {
          do {
            pcVar12 = pcVar12 + -1;
            pcVar15[-1] = *pcVar12;
            pcVar15 = pcVar15 + -1;
          } while (pcVar12 != pcVar6);
LAB_0c30f8d2:
          pcVar22 = pcVar22 + ((int)pcVar6 - (int)pcVar35);
        }
LAB_0c30f8d8:
        *(code **)(param_4 + 0x14) = pcVar22;
        *(code **)(param_4 + 0x18) = pcVar31;
        *(code **)(param_4 + 0x1c) = pcVar32;
      }
      if (pcVar6 != (code *)0x0) {
        FUN_0c688864(pcVar6,(int)pcVar11 - (int)pcVar6);
        pcVar22 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
        goto LAB_0c30f0ec;
      }
      goto LAB_0c30f36a;
    }
    pcVar15 = *(code **)(unaff_r7 + 0x18);
    if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c30f0f2;
    if (*(int *)(unaff_r7 + 0x14) == 1) goto LAB_0c30f0b4;
LAB_0c30f2ca:
    uVar37 = *(ushort *)pcVar15;
    unaff_r8 = (code *)(uint)uVar37;
    if (*(char *)(param_4 + 0x55) == '\0') {
      unaff_r5 = *(code **)(param_4 + 0x3c);
      pcVar11 = *(code **)(param_4 + 0x40);
      if (*(char *)(param_4 + 0x56) == '\0') {
        if (unaff_r5 < pcVar11) goto LAB_0c30f568;
        pcVar6 = *(code **)(param_4 + 0x38);
        iVar7 = (int)unaff_r5 - (int)pcVar6;
        pcVar22 = (code *)(iVar7 >> 1);
        pcVar15 = pcVar22 + 1;
        if ((int)pcVar15 < 0) goto LAB_0c3100dc;
        pcVar12 = pcVar11 + -(int)pcVar6;
        if (pcVar12 < (code *)0x7ffffffd) {
          if (pcVar12 < pcVar15) {
            iVar8 = iVar7 + 2;
            goto LAB_0c30f5a4;
          }
          if (pcVar12 != (code *)0x0) {
            iVar8 = (int)pcVar12 * 2;
            goto LAB_0c30f5a4;
          }
          iVar10 = 0;
          iVar8 = 0;
        }
        else {
          iVar8 = -2;
LAB_0c30f5a4:
          iVar10 = FUN_0c689664(iVar8);
          pcVar6 = *(code **)(param_4 + 0x38);
          unaff_r5 = *(code **)(param_4 + 0x3c);
          pcVar11 = *(code **)(param_4 + 0x40);
          iVar8 = iVar8 + iVar10;
        }
        iVar39 = iVar10 + iVar7;
        if (iVar39 != 0) {
          *(ushort *)(iVar10 + iVar7) = uVar37;
        }
        iVar10 = iVar39 + 2;
        iVar7 = iVar39;
        pcVar12 = unaff_r5;
        if (unaff_r5 != pcVar6) {
          do {
            pcVar22 = pcVar12;
            *(ushort *)(iVar7 + -2) = *(ushort *)(pcVar22 + -2);
            iVar7 = iVar7 + -2;
            pcVar12 = pcVar22 + -2;
          } while (pcVar6 != pcVar22 + -2);
          iVar39 = iVar39 + ~((int)unaff_r5 - (int)pcVar22 & 0xfffffffeU ^ 1);
        }
        *(int *)(param_4 + 0x38) = iVar39;
        *(int *)(param_4 + 0x3c) = iVar10;
        *(int *)(param_4 + 0x40) = iVar8;
        goto joined_r0x0c30f862;
      }
      if (pcVar11 <= unaff_r5) {
        pcVar6 = *(code **)(param_4 + 0x38);
        iVar7 = (int)unaff_r5 - (int)pcVar6;
        pcVar22 = (code *)(iVar7 >> 1);
        pcVar15 = pcVar22 + 1;
        if (-1 < (int)pcVar15) {
          pcVar12 = pcVar11 + -(int)pcVar6;
          if (pcVar12 < (code *)0x7ffffffd) {
            if (pcVar12 < pcVar15) {
              iVar8 = iVar7 + 2;
              goto LAB_0c30f312;
            }
            if (pcVar12 != (code *)0x0) {
              iVar8 = (int)pcVar12 * 2;
              goto LAB_0c30f312;
            }
            iVar10 = 0;
            iVar8 = 0;
          }
          else {
            iVar8 = -2;
LAB_0c30f312:
            iVar10 = FUN_0c689664(iVar8);
            pcVar6 = *(code **)(param_4 + 0x38);
            unaff_r5 = *(code **)(param_4 + 0x3c);
            pcVar11 = *(code **)(param_4 + 0x40);
            iVar8 = iVar10 + iVar8;
          }
          puVar33 = (ushort *)(iVar10 + iVar7);
          if (puVar33 != (ushort *)0x0) {
            *(ushort *)(iVar10 + iVar7) = uVar37;
          }
          puVar29 = puVar33 + 1;
          puVar17 = puVar33;
          pcVar12 = unaff_r5;
          if (unaff_r5 != pcVar6) {
            do {
              pcVar22 = pcVar12;
              puVar17[-1] = *(ushort *)(pcVar22 + -2);
              puVar17 = puVar17 + -1;
              pcVar12 = pcVar22 + -2;
            } while (pcVar6 != pcVar22 + -2);
            puVar33 = (ushort *)((int)puVar33 + ~((int)unaff_r5 - (int)pcVar22 & 0xfffffffeU ^ 1));
          }
          *(ushort **)(param_4 + 0x38) = puVar33;
          *(ushort **)(param_4 + 0x3c) = puVar29;
          *(int *)(param_4 + 0x40) = iVar8;
          goto joined_r0x0c30f862;
        }
        goto LAB_0c3100dc;
      }
LAB_0c30f568:
      pcVar12 = unaff_r5 + 2;
      if (unaff_r5 != (code *)0x0) {
        *(ushort *)unaff_r5 = uVar37;
        pcVar22 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
      }
LAB_0c30f500:
      *(code **)(param_4 + 0x3c) = pcVar12;
      goto LAB_0c30f0ec;
    }
    unaff_r8 = (code *)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                 (*(int **)(param_4 + 0xc),(char)uVar37);
    pcVar15 = unaff_r8;
    cVar4 = (code)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                            (*(int **)(param_4 + 0xc),uVar37 >> 8);
    unaff_r5 = *(code **)(param_4 + 0x3c);
    pcVar11 = *(code **)(param_4 + 0x40);
    if (unaff_r5 < pcVar11) {
      pcVar12 = unaff_r5 + 2;
      if (unaff_r5 != (code *)0x0) {
        *unaff_r5 = SUB41(unaff_r8,0);
        unaff_r5[1] = cVar4;
      }
      goto LAB_0c30f53e;
    }
    pcVar6 = *(code **)(param_4 + 0x38);
    iVar7 = (int)unaff_r5 - (int)pcVar6;
    pcVar22 = (code *)((iVar7 >> 1) + 1);
    if ((int)pcVar22 < 0) goto LAB_0c3100dc;
    pcVar12 = pcVar11 + -(int)pcVar6;
    if (pcVar12 < (code *)0x7ffffffd) {
      if (pcVar12 < pcVar22) {
        iVar8 = iVar7 + 2;
        goto LAB_0c30fa9a;
      }
      if (pcVar12 != (code *)0x0) {
        iVar8 = (int)pcVar12 * 2;
        goto LAB_0c30fa9a;
      }
      iVar8 = 0;
      iVar10 = 0;
    }
    else {
      iVar8 = -2;
LAB_0c30fa9a:
      iVar10 = FUN_0c689664(iVar8);
      pcVar6 = *(code **)(param_4 + 0x38);
      unaff_r5 = *(code **)(param_4 + 0x3c);
      pcVar11 = *(code **)(param_4 + 0x40);
      iVar8 = iVar10 + iVar8;
    }
    puVar33 = (ushort *)(iVar10 + iVar7);
    if (puVar33 != (ushort *)0x0) {
      *(code *)(iVar10 + iVar7) = SUB41(unaff_r8,0);
      *(code *)((int)puVar33 + 1) = cVar4;
    }
    puVar29 = puVar33 + 1;
    puVar17 = puVar33;
    pcVar12 = unaff_r5;
    if (unaff_r5 != pcVar6) {
      do {
        pcVar22 = pcVar12;
        puVar17[-1] = *(ushort *)(pcVar22 + -2);
        puVar17 = puVar17 + -1;
        pcVar12 = pcVar22 + -2;
      } while (pcVar6 != pcVar22 + -2);
      puVar33 = (ushort *)((int)puVar33 + ~((int)unaff_r5 - (int)pcVar22 & 0xfffffffeU ^ 1));
    }
    *(ushort **)(param_4 + 0x38) = puVar33;
    *(ushort **)(param_4 + 0x3c) = puVar29;
    *(int *)(param_4 + 0x40) = iVar8;
joined_r0x0c30f980:
    if (pcVar6 == (code *)0x0) goto LAB_0c30f36a;
    FUN_0c688864(pcVar6,(int)pcVar11 - (int)pcVar6);
    pcVar22 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    pcVar12 = pcVar26 + 2;
    cVar4 = pcVar26[1];
    if ((unaff_r8 == pcVar12) || (cVar4 != (code)0x5b)) {
      if (uVar37 == 0) {
        if (cVar4 != (code)0x5c) goto LAB_0c30f436;
        pcVar26 = (code *)FUN_0c30eb28(param_1,pcVar12);
      }
      else if ((uVar37 == 0x40) && (cVar4 == (code)0x5c)) {
        pcVar26 = (code *)FUN_0c30df3c(param_1,pcVar12);
      }
      else {
LAB_0c30f436:
        FUN_0c15cecc(unaff_r7 + 0x1c);
        pcVar26 = pcVar12;
      }
    }
    else {
      if (pcVar26[2] != (code)0x2e) goto LAB_0c30f436;
      pcVar26 = (code *)FUN_0c30eaa8(param_1,pcVar26 + 3);
    }
    uVar13 = unaff_r10[1];
    uVar16 = unaff_r10[2];
    cVar2 = *(char *)(param_4 + 0x56);
    unaff_r8 = (code *)(unaff_r7 + 0x28);
    pcVar12 = (code *)(unaff_r7 + 0x34);
    *(undefined4 *)unaff_r8 = *unaff_r10;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar13;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar16;
    uVar13 = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)pcVar12 = uVar13;
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x24);
    unaff_r10[1] = 0;
    unaff_r10[2] = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    unaff_r5 = pcVar26;
    if (cVar2 == '\0') {
      bVar1 = *(byte *)(unaff_r7 + 0x28);
      pcVar15 = (code *)(bVar1 & 1);
      if ((bVar1 & 1) == 0) {
        pcVar22 = (code *)(uint)(bVar1 >> 1);
      }
      else {
        pcVar22 = *(code **)(unaff_r7 + 0x2c);
      }
      if (pcVar22 == (code *)0x1) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
          pcVar22 = *(code **)(unaff_r7 + 0x38);
        }
        else {
          pcVar22 = (code *)(uint)(*(byte *)(unaff_r7 + 0x34) >> 1);
        }
        if (pcVar22 == (code *)0x1) {
          if (*(char *)(param_4 + 0x55) != '\0') {
            if ((bVar1 & 1) == 0) {
              puVar24 = (undefined1 *)(unaff_r7 + 0x29);
            }
            else {
              puVar24 = *(undefined1 **)(unaff_r7 + 0x30);
            }
            uVar5 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                              (*(int **)(param_4 + 0xc),*puVar24);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
              puVar24 = *(undefined1 **)(unaff_r7 + 0x30);
            }
            else {
              puVar24 = (undefined1 *)(unaff_r7 + 0x29);
            }
            *puVar24 = uVar5;
            if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
              puVar24 = *(undefined1 **)(unaff_r7 + 0x3c);
            }
            else {
              puVar24 = (undefined1 *)(unaff_r7 + 0x35);
            }
            uVar5 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                              (*(int **)(param_4 + 0xc),*puVar24);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
              puVar24 = *(undefined1 **)(unaff_r7 + 0x3c);
            }
            else {
              puVar24 = (undefined1 *)(unaff_r7 + 0x35);
            }
            *puVar24 = uVar5;
          }
          pcVar22 = *(code **)(param_4 + 0x30);
          pcVar11 = *(code **)(param_4 + 0x34);
          puVar19 = (undefined4 *)(unaff_r7 + 0x58);
          puVar40 = (undefined4 *)(unaff_r7 + 100);
          *puVar19 = *(undefined4 *)unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x2c);
          *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x30);
          uVar13 = *(undefined4 *)pcVar12;
          *(undefined4 *)(unaff_r7 + 0x28) = 0;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          *puVar40 = uVar13;
          *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x38);
          *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          *(undefined4 *)(unaff_r7 + 0x38) = 0;
          *(undefined4 *)(unaff_r7 + 0x3c) = 0;
          if (pcVar22 < pcVar11) {
            if (pcVar22 == (code *)0x0) {
              bVar1 = *(byte *)(unaff_r7 + 100);
              bVar3 = *(byte *)(unaff_r7 + 0x58);
              *(undefined4 *)(param_4 + 0x30) = 0x18;
              goto joined_r0x0c30fc1e;
            }
            uVar13 = *(undefined4 *)(unaff_r7 + 0x5c);
            uVar16 = *(undefined4 *)(unaff_r7 + 0x60);
            *(undefined4 *)pcVar22 = *puVar19;
            *(undefined4 *)(pcVar22 + 4) = uVar13;
            *(undefined4 *)(pcVar22 + 8) = uVar16;
            uVar13 = *(undefined4 *)(unaff_r7 + 0x68);
            uVar16 = *(undefined4 *)(unaff_r7 + 0x6c);
            *(undefined4 *)(pcVar22 + 0xc) = *puVar40;
            *(undefined4 *)(pcVar22 + 0x10) = uVar13;
            *(undefined4 *)(pcVar22 + 0x14) = uVar16;
            *(code **)(param_4 + 0x30) = pcVar22 + 0x18;
          }
          else {
            pcVar35 = *(code **)(param_4 + 0x2c);
            pcVar12 = pcVar22 + -(int)pcVar35;
            pcVar15 = (code *)(((int)pcVar12 >> 3) * -0x55555555 + 1);
            if ((code *)0xaaaaaaa < pcVar15) goto LAB_0c3100dc;
            uVar21 = (int)pcVar11 - (int)pcVar35;
            iVar7 = (int)uVar21 >> 3;
            if (uVar21 < 0x7fffffe1) {
              if ((code *)(iVar7 * 0x55555556) < pcVar15) {
                pcVar15 = pcVar12 + 0x18;
                goto LAB_0c30fb36;
              }
              if (iVar7 * 0x55555556 != 0) {
                pcVar15 = (code *)(iVar7 * 0x10);
                goto LAB_0c30fb36;
              }
              *(undefined4 *)(unaff_r7 + 0xc) = 0;
              iVar7 = 0;
            }
            else {
              pcVar15 = (code *)0xfffffff0;
LAB_0c30fb36:
              iVar7 = FUN_0c689664(pcVar15);
              pcVar35 = *(code **)(param_4 + 0x2c);
              pcVar22 = *(code **)(param_4 + 0x30);
              *(code **)(unaff_r7 + 0xc) = pcVar15 + iVar7;
            }
            pcVar12 = pcVar12 + iVar7;
            if (pcVar12 != (code *)0x0) {
              uVar13 = *puVar19;
              uVar16 = *(undefined4 *)(unaff_r7 + 0x5c);
              uVar18 = *(undefined4 *)(unaff_r7 + 0x60);
              *(undefined4 *)(unaff_r7 + 0x58) = 0;
              *(undefined4 *)(unaff_r7 + 0x5c) = 0;
              *(undefined4 *)(unaff_r7 + 0x60) = 0;
              *(undefined4 *)pcVar12 = uVar13;
              *(undefined4 *)(pcVar12 + 4) = uVar16;
              *(undefined4 *)(pcVar12 + 8) = uVar18;
              uVar13 = *(undefined4 *)(unaff_r7 + 0x68);
              uVar16 = *(undefined4 *)(unaff_r7 + 0x6c);
              *(undefined4 *)(pcVar12 + 0xc) = *puVar40;
              *(undefined4 *)(pcVar12 + 0x10) = uVar13;
              *(undefined4 *)(pcVar12 + 0x14) = uVar16;
              *(undefined4 *)(unaff_r7 + 100) = 0;
              *(undefined4 *)(unaff_r7 + 0x68) = 0;
              *(undefined4 *)(unaff_r7 + 0x6c) = 0;
            }
            pcVar15 = pcVar12 + 0x18;
            if (pcVar22 != pcVar35) {
              *(code **)(unaff_r7 + 4) = pcVar22;
              *(code **)(unaff_r7 + 8) = pcVar12;
              do {
                pcVar11 = pcVar22 + -0x18;
                uVar13 = *(undefined4 *)(pcVar22 + -0x14);
                uVar16 = *(undefined4 *)(pcVar22 + -0x10);
                *(undefined4 *)(pcVar12 + -0x18) = *(undefined4 *)pcVar11;
                *(undefined4 *)(pcVar12 + -0x14) = uVar13;
                *(undefined4 *)(pcVar12 + -0x10) = uVar16;
                *(undefined4 *)(pcVar22 + -0x18) = 0;
                *(undefined4 *)(pcVar22 + -0x14) = 0;
                *(undefined4 *)(pcVar22 + -0x10) = 0;
                uVar13 = *(undefined4 *)(pcVar22 + -0xc);
                uVar16 = *(undefined4 *)(pcVar22 + -8);
                *(undefined4 *)(pcVar22 + -0xc) = 0;
                *(undefined4 *)(pcVar12 + -4) = *(undefined4 *)(pcVar22 + -4);
                *(undefined4 *)(pcVar12 + -8) = uVar16;
                *(undefined4 *)(pcVar12 + -0xc) = uVar13;
                *(undefined4 *)(pcVar22 + -8) = 0;
                *(undefined4 *)(pcVar22 + -4) = 0;
                pcVar12 = pcVar12 + -0x18;
                pcVar22 = pcVar11;
              } while (pcVar35 != pcVar11);
              pcVar12 = (code *)(*(int *)(unaff_r7 + 8) +
                                ((((uint)((*(int *)(unaff_r7 + 4) + -0x18) - (int)pcVar35) >> 3) *
                                  0xaaaaaab & 0x1fffffff) + 1) * -0x18);
            }
            puVar30 = *(uint **)(param_4 + 0x2c);
            puVar28 = *(uint **)(param_4 + 0x30);
            uVar13 = *(undefined4 *)(unaff_r7 + 0xc);
            iVar7 = *(int *)(param_4 + 0x34);
            *(code **)(param_4 + 0x2c) = pcVar12;
            *(code **)(param_4 + 0x30) = pcVar15;
            *(undefined4 *)(param_4 + 0x34) = uVar13;
            if (puVar30 == puVar28) {
              if (puVar30 != (uint *)0x0) goto LAB_0c30fc04;
            }
            else {
              do {
                while( true ) {
                  puVar27 = puVar28 + -6;
                  if ((int)((uint)(byte)puVar28[-3] << 0x1f) < 0) {
                    FUN_0c688864(puVar28[-1],puVar28[-3] & 0xfffffffe);
                  }
                  if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) break;
                  puVar28 = puVar27;
                  if (puVar30 == puVar27) goto LAB_0c30fc04;
                }
                FUN_0c688864(puVar28[-4],*puVar27 & 0xfffffffe);
                puVar28 = puVar27;
              } while (puVar30 != puVar27);
LAB_0c30fc04:
              FUN_0c688864(puVar30,iVar7 - (int)puVar30);
            }
            bVar1 = *(byte *)(unaff_r7 + 100);
            bVar3 = *(byte *)(unaff_r7 + 0x58);
joined_r0x0c30fc1e:
            if ((bVar1 & 1) != 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x6c),*(uint *)(unaff_r7 + 100) & 0xfffffffe);
            }
            if ((bVar3 & 1) != 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x60),*(uint *)(unaff_r7 + 0x58) & 0xfffffffe)
              ;
            }
          }
          goto LAB_0c30f71e;
        }
      }
      goto LAB_0c3100dc;
    }
    if (*(char *)(param_4 + 0x55) != '\0') {
      uVar21 = 0;
      do {
        if ((*(byte *)(unaff_r7 + 0x28) & 1) == 0) {
          if (*(byte *)(unaff_r7 + 0x28) >> 1 <= uVar21) goto LAB_0c30fc78;
          iVar7 = unaff_r7 + 0x29;
        }
        else {
          if (*(uint *)(unaff_r7 + 0x2c) <= uVar21) goto LAB_0c30fc78;
          iVar7 = *(int *)(unaff_r7 + 0x30);
        }
        uVar5 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                          (*(int **)(param_4 + 0xc),*(undefined1 *)(iVar7 + uVar21));
        if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
          iVar7 = *(int *)(unaff_r7 + 0x30);
        }
        else {
          iVar7 = unaff_r7 + 0x29;
        }
        *(undefined1 *)(iVar7 + uVar21) = uVar5;
        uVar21 = uVar21 + 1;
      } while( true );
    }
LAB_0c30f748:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
      uVar21 = *(uint *)(unaff_r7 + 0x2c);
      iVar7 = *(int *)(unaff_r7 + 0x30);
    }
    else {
      uVar21 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
      iVar7 = unaff_r7 + 0x29;
    }
    FUN_0c30ef90((undefined4 *)(unaff_r7 + 0x4c),param_4 + 8,iVar7,uVar21 + iVar7);
    FUN_0c30ef90((undefined4 *)(unaff_r7 + 0x40),param_4 + 8);
    pcVar22 = *(code **)(param_4 + 0x30);
    pcVar11 = *(code **)(param_4 + 0x34);
    unaff_r8 = (code *)(unaff_r7 + 0x70);
    pcVar12 = (code *)(unaff_r7 + 0x7c);
    *(undefined4 *)unaff_r8 = *(undefined4 *)(unaff_r7 + 0x4c);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x54);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    *(undefined4 *)pcVar12 = uVar13;
    *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x44);
    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x50) = 0;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    *(undefined4 *)(unaff_r7 + 0x48) = 0;
    if (pcVar22 < pcVar11) {
      if (pcVar22 == (code *)0x0) {
        bVar1 = *(byte *)(unaff_r7 + 0x7c);
        bVar3 = *(byte *)(unaff_r7 + 0x70);
        *(undefined4 *)(param_4 + 0x30) = 0x18;
        goto joined_r0x0c30fdea;
      }
      uVar13 = *(undefined4 *)(unaff_r7 + 0x74);
      uVar16 = *(undefined4 *)(unaff_r7 + 0x78);
      *(undefined4 *)pcVar22 = *(undefined4 *)unaff_r8;
      *(undefined4 *)(pcVar22 + 4) = uVar13;
      *(undefined4 *)(pcVar22 + 8) = uVar16;
      uVar13 = *(undefined4 *)(unaff_r7 + 0x80);
      uVar16 = *(undefined4 *)(unaff_r7 + 0x84);
      *(undefined4 *)(pcVar22 + 0xc) = *(undefined4 *)pcVar12;
      *(undefined4 *)(pcVar22 + 0x10) = uVar13;
      *(undefined4 *)(pcVar22 + 0x14) = uVar16;
      *(code **)(param_4 + 0x30) = pcVar22 + 0x18;
    }
    else {
      pcVar35 = *(code **)(param_4 + 0x2c);
      iVar7 = (int)pcVar22 - (int)pcVar35;
      pcVar15 = (code *)((iVar7 >> 3) * -0x55555555 + 1);
      if ((code *)0xaaaaaaa < pcVar15) goto LAB_0c3100dc;
      uVar21 = (int)pcVar11 - (int)pcVar35;
      iVar8 = (int)uVar21 >> 3;
      if (uVar21 < 0x7fffffe1) {
        if ((code *)(iVar8 * 0x55555556) < pcVar15) {
          iVar8 = iVar7 + 0x18;
          goto LAB_0c30fcfa;
        }
        if (iVar8 * 0x55555556 != 0) {
          iVar8 = iVar8 * 0x10;
          goto LAB_0c30fcfa;
        }
        iVar10 = 0;
        iVar8 = 0;
      }
      else {
        iVar8 = -0x10;
LAB_0c30fcfa:
        iVar10 = FUN_0c689664(iVar8);
        pcVar35 = *(code **)(param_4 + 0x2c);
        pcVar22 = *(code **)(param_4 + 0x30);
        iVar8 = iVar8 + iVar10;
      }
      puVar40 = (undefined4 *)(iVar10 + iVar7);
      if (puVar40 != (undefined4 *)0x0) {
        uVar13 = *(undefined4 *)unaff_r8;
        uVar16 = *(undefined4 *)(unaff_r7 + 0x74);
        uVar18 = *(undefined4 *)(unaff_r7 + 0x78);
        *(undefined4 *)(unaff_r7 + 0x70) = 0;
        *(undefined4 *)(unaff_r7 + 0x74) = 0;
        *(undefined4 *)(unaff_r7 + 0x78) = 0;
        *puVar40 = uVar13;
        puVar40[1] = uVar16;
        puVar40[2] = uVar18;
        uVar13 = *(undefined4 *)(unaff_r7 + 0x80);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x84);
        puVar40[3] = *(undefined4 *)pcVar12;
        puVar40[4] = uVar13;
        puVar40[5] = uVar16;
        *(undefined4 *)(unaff_r7 + 0x7c) = 0;
        *(undefined4 *)(unaff_r7 + 0x80) = 0;
        *(undefined4 *)(unaff_r7 + 0x84) = 0;
      }
      puVar19 = puVar40 + 6;
      if (pcVar22 != pcVar35) {
        *(undefined4 **)(unaff_r7 + 8) = puVar19;
        *(code **)(unaff_r7 + 0xc) = pcVar22;
        *(undefined4 **)(unaff_r7 + 4) = puVar40;
        do {
          pcVar12 = pcVar22 + -0x18;
          uVar13 = *(undefined4 *)(pcVar22 + -0x14);
          uVar16 = *(undefined4 *)(pcVar22 + -0x10);
          puVar40[-6] = *(undefined4 *)pcVar12;
          puVar40[-5] = uVar13;
          puVar40[-4] = uVar16;
          *(undefined4 *)(pcVar22 + -0x18) = 0;
          *(undefined4 *)(pcVar22 + -0x14) = 0;
          *(undefined4 *)(pcVar22 + -0x10) = 0;
          uVar13 = *(undefined4 *)(pcVar22 + -0xc);
          uVar16 = *(undefined4 *)(pcVar22 + -8);
          *(undefined4 *)(pcVar22 + -0xc) = 0;
          puVar40[-1] = *(undefined4 *)(pcVar22 + -4);
          puVar40[-2] = uVar16;
          puVar40[-3] = uVar13;
          *(undefined4 *)(pcVar22 + -8) = 0;
          *(undefined4 *)(pcVar22 + -4) = 0;
          puVar40 = puVar40 + -6;
          pcVar22 = pcVar12;
        } while (pcVar35 != pcVar12);
        puVar19 = *(undefined4 **)(unaff_r7 + 8);
        puVar40 = (undefined4 *)
                  (*(int *)(unaff_r7 + 4) +
                  ((((uint)((*(int *)(unaff_r7 + 0xc) + -0x18) - (int)pcVar35) >> 3) * 0xaaaaaab &
                   0x1fffffff) + 1) * -0x18);
      }
      puVar30 = *(uint **)(param_4 + 0x2c);
      puVar28 = *(uint **)(param_4 + 0x30);
      iVar7 = *(int *)(param_4 + 0x34);
      *(undefined4 **)(param_4 + 0x2c) = puVar40;
      *(undefined4 **)(param_4 + 0x30) = puVar19;
      *(int *)(param_4 + 0x34) = iVar8;
      if (puVar30 == puVar28) {
        if (puVar30 != (uint *)0x0) goto LAB_0c30fdd0;
      }
      else {
        do {
          while( true ) {
            puVar27 = puVar28 + -6;
            if ((int)((uint)(byte)puVar28[-3] << 0x1f) < 0) {
              FUN_0c688864(puVar28[-1],puVar28[-3] & 0xfffffffe);
            }
            if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) break;
            puVar28 = puVar27;
            if (puVar30 == puVar27) goto LAB_0c30fdd0;
          }
          FUN_0c688864(puVar28[-4],*puVar27 & 0xfffffffe);
          puVar28 = puVar27;
        } while (puVar30 != puVar27);
LAB_0c30fdd0:
        FUN_0c688864(puVar30,iVar7 - (int)puVar30);
      }
      bVar1 = *(byte *)(unaff_r7 + 0x7c);
      bVar3 = *(byte *)(unaff_r7 + 0x70);
joined_r0x0c30fdea:
      if ((bVar1 & 1) != 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
      }
      if ((bVar3 & 1) != 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x78),*(uint *)(unaff_r7 + 0x70) & 0xfffffffe);
      }
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x48),*(uint *)(unaff_r7 + 0x40) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x54),*(uint *)(unaff_r7 + 0x4c) & 0xfffffffe);
    }
LAB_0c30f71e:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
LAB_0c30f3fe:
    pcVar22 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
  }
LAB_0c30f0ec:
  if (pcVar22 == (code *)0x0) {
    return pcVar26;
  }
  pcVar15 = *(code **)(unaff_r7 + 0x18);
LAB_0c30f0f2:
  FUN_0c688864(pcVar15,*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  return pcVar26;
LAB_0c30fc78:
  uVar21 = 0;
  do {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
      if (*(uint *)(unaff_r7 + 0x38) <= uVar21) goto LAB_0c30f748;
      iVar7 = *(int *)(unaff_r7 + 0x3c);
    }
    else {
      if (*(byte *)(unaff_r7 + 0x34) >> 1 <= uVar21) goto LAB_0c30f748;
      iVar7 = unaff_r7 + 0x35;
    }
    uVar5 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                      (*(int **)(param_4 + 0xc),*(undefined1 *)(iVar7 + uVar21));
    if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
      iVar7 = *(int *)(unaff_r7 + 0x3c);
    }
    else {
      iVar7 = unaff_r7 + 0x35;
    }
    *(undefined1 *)(iVar7 + uVar21) = uVar5;
    uVar21 = uVar21 + 1;
  } while( true );
code_r0x0c3102b2:
  if (puVar24 != (undefined1 *)0x0) {
    *puVar24 = uVar5;
  }
  *(undefined1 **)(unaff_r8 + 0x18) = puVar24 + 1;
  goto LAB_0c3101fa;
}


