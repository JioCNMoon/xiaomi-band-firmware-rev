// FUN_0c2b15bc @ 0xc2b15bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b15bc(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  undefined1 uVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 uVar19;
  char *pcVar20;
  uint uVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined8 uStack_270;
  uint uStack_268;
  char *pcStack_264;
  int iStack_260;
  undefined4 *puStack_25c;
  int iStack_258;
  uint uStack_254;
  char cStack_249;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 auStack_228 [16];
  char cStack_1e8;
  char acStack_1e7 [61];
  char acStack_1aa [6];
  uint auStack_1a4 [3];
  undefined8 uStack_198;
  
  iVar2 = FUN_0c2b057c(param_2,acStack_1aa + 2,auStack_228,param_3);
  if ((iVar2 == 0) && (cVar9 = *param_2, cVar9 != '\0')) {
    iStack_260 = 0x2cd970c4;
    pcVar18 = (char *)0x0;
    iStack_258 = 0;
    puStack_25c = auStack_228;
    do {
      while( true ) {
        pcVar15 = param_2;
        pcVar17 = pcVar18;
        if (cVar9 != '%') {
          do {
            uStack_248 = CONCAT31(uStack_248._1_3_,*pcVar15);
            iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
            if (iVar2 != 0) goto LAB_0c2b1968;
            pcVar15 = pcVar15 + 1;
            if (*pcVar15 == '\0') {
              return;
            }
          } while (*pcVar15 != '%');
          pcVar17 = pcVar15 + ((int)pcVar18 - (int)param_2);
        }
        bVar1 = pcVar15[1];
        if (bVar1 != 0x25) break;
        uStack_248 = CONCAT31(uStack_248._1_3_,bVar1);
        param_2 = pcVar15 + 2;
        iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
        if (iVar2 != 0) goto LAB_0c2b1968;
        cVar9 = pcVar15[2];
        pcVar18 = pcVar17 + 1;
        if (cVar9 == '\0') {
          return;
        }
      }
      uVar4 = bVar1 - 0x30;
      iVar2 = iStack_258;
      if ((uVar4 & 0xff) < 10) {
        iVar14 = 0;
        do {
          pcVar18 = pcVar15;
          uVar7 = (uint)(byte)pcVar18[2];
          iVar14 = uVar4 + iVar14 * 10;
          uVar4 = uVar7 - 0x30;
          if (9 < (uVar4 & 0xff)) goto LAB_0c2b1698;
          pcVar15 = pcVar18 + 1;
        } while (iVar14 < 0x10);
        pbVar11 = (byte *)(pcVar18 + 3);
        if ((byte)pcVar18[3] - 0x30 < 10) {
          do {
            pbVar11 = pbVar11 + 1;
            uVar7 = (uint)*pbVar11;
          } while (uVar7 - 0x30 < 10);
LAB_0c2b1698:
          if (((iVar14 < 0x11) && (uVar7 == 0x24)) && (iVar14 != 0)) goto LAB_0c2b1794;
        }
        else if ((iVar14 == 0x10) && ((byte)pcVar18[3] == 0x24)) {
LAB_0c2b1794:
          iVar2 = iVar14 + -1;
        }
      }
      uVar7 = auStack_1a4[iVar2 * 6];
      uVar4 = auStack_1a4[iVar2 * 6 + 1];
      if ((int)(uVar7 << 0x11) < 0) {
        iStack_258 = iStack_258 + 2;
        uVar21 = *(uint *)(&uStack_198 + uVar4 * 3);
        if (-1 < (int)uVar21) goto LAB_0c2b16c2;
        uVar21 = -uVar21;
        uStack_254 = uVar7 & 0xfffffeff | 4;
        auStack_1a4[iVar2 * 6] = uStack_254;
        if ((uVar7 & 0x10000) != 0) goto LAB_0c2b16ca;
LAB_0c2b174a:
        if ((int)(uStack_254 << 0x10) < 0) {
          pcStack_264 = (char *)auStack_1a4[iVar2 * 6 + 2];
        }
        else {
          pcStack_264 = (char *)0xffffffff;
        }
      }
      else {
        iStack_258 = iStack_258 + 1;
        uVar21 = uVar4;
LAB_0c2b16c2:
        uStack_254 = uVar7;
        if ((uVar7 & 0x10000) == 0) goto LAB_0c2b174a;
LAB_0c2b16ca:
        iStack_258 = iStack_258 + 1;
        pcStack_264 = (char *)(*(uint *)(&uStack_198 + auStack_1a4[iVar2 * 6 + 2] * 3) |
                              (int)*(uint *)(&uStack_198 + auStack_1a4[iVar2 * 6 + 2] * 3) >> 0x1f);
      }
      pcVar18 = pcVar17;
      switch(acStack_1aa[iVar2 * 0x18 + 2]) {
      case '\x01':
        pcVar18 = *(char **)(&uStack_198 + iVar2 * 3);
        if (pcVar18 == (char *)0x0) {
          if ((pcStack_264 != (char *)0xffffffff) && ((int)pcStack_264 < 5)) {
            pcStack_264 = (char *)0x0;
            pcVar18 = (char *)0x2ccef414;
            goto code_r0x0c2b19b0;
          }
          auStack_1a4[iVar2 * 6] = uStack_254 & 0xfffffff7;
          uVar21 = uVar21 - 5;
          if ((uStack_254 & 4) != 0) {
            uVar4 = 0;
            bVar24 = true;
            pcVar18 = (char *)0x2cd97094;
            pcStack_264 = (char *)0x5;
            goto code_r0x0c2b1a7a;
          }
          pcVar18 = (char *)0x2cd97094;
          pcStack_264 = (char *)0x5;
          uVar4 = 0;
          uVar7 = uVar21;
code_r0x0c2b19d6:
          uVar21 = uVar7 - 1;
          if (0 < (int)uVar7) {
            uVar6 = uVar21;
            do {
              uStack_248 = CONCAT31(uStack_248._1_3_,0x20);
              iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
              uVar21 = uVar6 - 1;
              if (iVar2 != 0) goto LAB_0c2b1968;
              bVar24 = uVar6 != 0;
              uVar6 = uVar21;
            } while (bVar24);
            pcVar17 = pcVar17 + uVar7;
          }
          if (pcStack_264 != (char *)0x0) {
            bVar24 = false;
code_r0x0c2b1a7a:
            pcVar18 = pcVar18 + -1;
            pcStack_264 = pcVar17 + (int)pcStack_264;
            do {
              pcVar18 = pcVar18 + 1;
              if (*pcVar18 == '\0') break;
              uStack_248 = CONCAT31(uStack_248._1_3_,*pcVar18);
              iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
              pcVar17 = pcVar17 + 1;
              if (iVar2 != 0) goto LAB_0c2b1968;
            } while (pcVar17 != pcStack_264);
            if (bVar24) goto code_r0x0c2b1bf4;
          }
        }
        else {
          if (pcStack_264 == (char *)0xffffffff) {
            if (*pcVar18 == '\0') {
              pcStack_264 = (char *)0x0;
              goto code_r0x0c2b19b0;
            }
            pcStack_264 = (char *)func_0x0c5975d8(pcVar18);
          }
          if ((int)pcStack_264 < 0) {
            uVar21 = uVar21 + 0x80000001;
          }
          else {
            uVar21 = uVar21 - (int)pcStack_264;
          }
code_r0x0c2b19b0:
          uVar4 = uStack_254 & 8;
          if (uVar4 != 0) {
            uStack_248 = CONCAT31(uStack_248._1_3_,0x22);
            iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
            if (iVar2 != 0) goto LAB_0c2b1968;
            uVar4 = 8;
            pcVar17 = pcVar17 + 1;
          }
          uVar7 = uVar21;
          if (-1 < (int)(uStack_254 << 0x1d)) goto code_r0x0c2b19d6;
          if (pcStack_264 != (char *)0x0) {
            bVar24 = true;
            goto code_r0x0c2b1a7a;
          }
code_r0x0c2b1bf4:
          if (0 < (int)uVar21) {
            pcVar18 = pcVar17 + uVar21;
            do {
              uStack_248 = CONCAT31(uStack_248._1_3_,0x20);
              iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
              pcVar17 = pcVar17 + 1;
              if (iVar2 != 0) goto LAB_0c2b1968;
            } while (pcVar17 != pcVar18);
          }
        }
        pcVar18 = pcVar17;
        if (uVar4 != 0) {
          uStack_248 = CONCAT31(uStack_248._1_3_,0x22);
          iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
          goto joined_r0x0c2b20ce;
        }
        break;
      case '\x02':
        iVar14 = *(int *)(&uStack_198 + iVar2 * 3);
        if (iVar14 == 0) {
          iVar2 = uVar21 - 5;
          if (((uStack_254 & 4) != 0) && (iVar2 = uVar21 - 6, 0 < (int)(uVar21 - 5))) {
            do {
              uStack_248 = CONCAT31(uStack_248._1_3_,0x20);
              iVar14 = FUN_0c29e350(*param_1,&uStack_248,1);
              iVar5 = iVar2 + -1;
              if (iVar14 != 0) goto LAB_0c2b1968;
              bVar24 = iVar2 != 0;
              iVar2 = iVar5;
            } while (bVar24);
            pcVar17 = pcVar17 + (uVar21 - 5);
          }
          cVar9 = '(';
          iVar14 = 0x2cd9708c;
          do {
            iVar5 = iVar14;
            uStack_248 = CONCAT31(uStack_248._1_3_,cVar9);
            iVar14 = FUN_0c29e350(*param_1,&uStack_248,1);
            if (iVar14 != 0) goto LAB_0c2b1968;
            cVar9 = *(char *)(iVar5 + 1);
            iVar14 = iVar5 + 1;
          } while (cVar9 != '\0');
          pcVar18 = pcVar17 + iVar5 + -0x2cd9708b;
          if (((uStack_254 & 4) == 0) && (0 < iVar2)) {
            pcVar15 = pcVar18 + iVar2;
            do {
              uStack_248 = CONCAT31(uStack_248._1_3_,0x20);
              iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
              pcVar18 = pcVar18 + 1;
              if (iVar2 != 0) goto LAB_0c2b1968;
            } while (pcVar18 != pcVar15);
          }
        }
        else {
          iStack_260 = 0x2cd9709c;
          if ((uStack_254 & 0x1000) == 0) {
            iStack_260 = 0x2cd970c4;
          }
          iVar2 = 0;
          uVar4 = 0x10;
          if (pcStack_264 == (char *)0xffffffff) {
            pcStack_264 = (char *)0x1;
            uVar7 = 0;
            iVar5 = 0x10;
            uStack_268 = 1;
          }
          else {
            uVar7 = 0;
            uStack_268 = 1;
            iVar5 = 0x10;
          }
code_r0x0c2b1c8c:
          uVar25 = CONCAT44(iVar2,iVar14);
          pcVar20 = acStack_1aa;
          do {
            uVar16 = (uint)((ulonglong)uVar25 >> 0x20);
            uVar8 = (uint)uVar25;
            uVar6 = uVar4;
            uVar25 = FUN_0ca9dd58(uVar8,uVar16,uVar4,0);
            pcVar15 = pcVar20 + -1;
            *pcVar20 = *(char *)(iStack_260 + uVar6);
            pcVar20 = pcVar15;
          } while (uVar16 != 0 || uVar16 < (uVar4 <= uVar8));
          iVar2 = (int)acStack_1aa - (int)pcVar15;
          uVar6 = (int)pcStack_264 - iVar2;
          uVar4 = uVar21 - iVar2;
          uVar8 = (uint)pcStack_264;
code_r0x0c2b1cd0:
          pcStack_264 = acStack_1aa;
          if (uStack_268 == 0) {
            if (0 < (int)uVar6) {
code_r0x0c2b1de8:
              uVar4 = uVar21 - uVar8;
              if (&cStack_1e8 <= pcVar15) goto code_r0x0c2b1dfa;
            }
          }
          else if (iVar5 == 8) {
            if (0 < (int)uVar6) goto code_r0x0c2b1de8;
            *pcVar15 = '0';
            uVar4 = uVar4 - 1;
            pcVar15 = pcVar15 + -1;
          }
          else {
            if ((0 < (int)uVar6) && (uVar4 = uVar21 - uVar8, &cStack_1e8 <= pcVar15)) {
code_r0x0c2b1dfa:
              pcVar13 = pcVar15 + ~(uVar6 - 1);
              pcVar20 = pcVar15;
              do {
                pcVar15 = pcVar20 + -1;
                *pcVar20 = '0';
                if (pcVar15 == pcVar13) break;
                pcVar20 = pcVar15;
              } while (&cStack_1e8 <= pcVar15);
              if (uStack_268 == 0) goto code_r0x0c2b1cee;
            }
            if (iVar5 == 0x10) {
              uVar4 = uVar4 - 2;
            }
          }
code_r0x0c2b1cee:
          uVar21 = uStack_254 & 0x104;
          if (uVar7 == 0) {
            if ((uStack_254 & 3) != 0) {
              uVar8 = uVar4 - 1;
              if ((uVar21 == 0) && (uVar6 = uVar4 - 2, uVar8 = uVar6, 0 < (int)(uVar4 - 1)))
              goto code_r0x0c2b2010;
code_r0x0c2b1f4a:
              if ((int)(uStack_254 << 0x1e) < 0) {
                uVar10 = 0x2b;
              }
              else {
                uVar4 = uVar8;
                pcVar18 = pcVar17;
                if (-1 < (int)(uStack_254 << 0x1f)) goto code_r0x0c2b1d06;
                uVar10 = 0x20;
              }
              uStack_248 = CONCAT31(uStack_248._1_3_,uVar10);
              uVar6 = uVar8;
              goto code_r0x0c2b1db0;
            }
            if ((uVar21 == 0) && (uVar6 = uVar4 - 1, bVar24 = 0 < (int)uVar4, uVar4 = uVar6, bVar24)
               ) {
code_r0x0c2b2010:
              uVar4 = uVar6;
              do {
                uStack_248 = CONCAT31(uStack_248._1_3_,0x20);
                iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
                uVar8 = uVar4 - 1;
                if (iVar2 != 0) goto LAB_0c2b1968;
                bVar24 = uVar4 != 0;
                uVar4 = uVar8;
              } while (bVar24);
              pcVar17 = pcVar17 + uVar6 + 1;
              uVar6 = uVar8;
              if (uVar7 != 0) goto code_r0x0c2b1daa;
              goto code_r0x0c2b1f4a;
            }
          }
          else {
            uVar6 = uVar4 - 1;
            if ((uVar21 == 0) && (uVar6 = uVar4 - 2, 0 < (int)(uVar4 - 1))) goto code_r0x0c2b2010;
code_r0x0c2b1daa:
            uStack_248 = CONCAT31(uStack_248._1_3_,0x2d);
code_r0x0c2b1db0:
            iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
            if (iVar2 != 0) goto LAB_0c2b1968;
            uVar4 = uVar6;
            pcVar18 = pcVar17 + 1;
          }
code_r0x0c2b1d06:
          if ((uStack_268 != 0) && (iVar5 == 0x10)) {
            uStack_248._0_1_ = 0x30;
            iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
            if (iVar2 != 0) goto LAB_0c2b1968;
            iVar2 = uStack_254 << 0x13;
            bVar24 = iVar2 < 0;
            if (bVar24) {
              iVar2 = 0x58;
            }
            uVar10 = (undefined1)iVar2;
            if (!bVar24) {
              uVar10 = 0x78;
            }
            uStack_248 = CONCAT31(uStack_248._1_3_,uVar10);
            iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
            if (iVar2 != 0) goto LAB_0c2b1968;
            pcVar18 = pcVar18 + 2;
          }
          uVar7 = uVar4;
          if ((uVar21 == 0x100) && (uVar7 = uVar4 - 1, 0 < (int)uVar4)) {
            uVar21 = uVar7;
            do {
              uStack_248 = CONCAT31(uStack_248._1_3_,0x30);
              iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
              uVar7 = uVar21 - 1;
              if (iVar2 != 0) goto LAB_0c2b1968;
              bVar24 = uVar21 != 0;
              uVar21 = uVar7;
            } while (bVar24);
            pcVar18 = pcVar18 + uVar4;
          }
          if (pcVar15 + 1 <= pcStack_264) {
            pcVar17 = pcVar15;
            do {
              pcVar17 = pcVar17 + 1;
              uStack_248 = CONCAT31(uStack_248._1_3_,*pcVar17);
              iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
              if (iVar2 != 0) goto LAB_0c2b1968;
            } while (pcStack_264 != pcVar17);
            pcVar18 = pcVar18 + ((int)pcStack_264 - (int)pcVar15);
          }
          if (((int)(uStack_254 << 0x1d) < 0) && (0 < (int)uVar7)) {
            pcVar15 = pcVar18 + uVar7;
            do {
              uStack_248 = CONCAT31(uStack_248._1_3_,0x20);
              iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
              pcVar18 = pcVar18 + 1;
              if (iVar2 != 0) goto LAB_0c2b1968;
            } while (pcVar18 != pcVar15);
          }
        }
        break;
      case '\x03':
        iVar14 = *(int *)(&uStack_198 + iVar2 * 3);
        iVar2 = *(int *)((int)&uStack_198 + iVar2 * 0x18 + 4);
        if ((uStack_254 & 0x20000) == 0) {
          uStack_268 = (uStack_254 << 0x1c) >> 0x1f;
          if ((int)(uStack_254 << 0x15) < 0) {
            uVar4 = 8;
            iVar5 = 8;
          }
          else if ((int)(uStack_254 << 0x14) < 0) {
            uVar4 = 0x10;
            if ((int)(uStack_254 << 0x13) < 0) {
              iVar5 = 0x10;
              iStack_260 = 0x2cd9709c;
            }
            else {
              iVar5 = 0x10;
              iStack_260 = 0x2cd970c4;
            }
          }
          else {
            if ((-1 < (int)(uStack_254 << 0x16)) && (iVar2 < 0)) {
              bVar24 = iVar14 != 0;
              iVar14 = -iVar14;
              iVar2 = -iVar2 - (uint)bVar24;
              uVar4 = 10;
              if (pcStack_264 == (char *)0xffffffff) {
                uVar7 = 1;
                iVar5 = 10;
                pcStack_264 = (char *)uVar7;
              }
              else {
                uVar7 = 1;
                iVar5 = 10;
                uVar4 = 10;
              }
              goto code_r0x0c2b1c8c;
            }
            uVar4 = 10;
            iVar5 = 10;
          }
          uVar6 = (uint)pcStack_264;
          if (pcStack_264 == (char *)0xffffffff) {
            uVar6 = 1;
          }
          uVar7 = 0;
          pcStack_264 = (char *)uVar6;
          if (iVar14 != 0 || iVar2 != 0) goto code_r0x0c2b1c8c;
          pcVar15 = acStack_1aa;
          uVar4 = uVar21;
          uVar8 = uVar6;
          goto code_r0x0c2b1cd0;
        }
        uVar3 = *param_1;
        uVar10 = (undefined1)iVar14;
        if ((int)(uStack_254 << 0x1d) < 0) {
          uStack_248 = CONCAT31(uStack_248._1_3_,uVar10);
          iVar2 = FUN_0c29e350(uVar3,&uStack_248,1);
          if (iVar2 != 0) goto LAB_0c2b1968;
          pcVar15 = pcVar17 + 1;
          pcVar18 = pcVar15;
          if (1 < (int)uVar21) {
            pcVar18 = pcVar17 + uVar21;
            do {
              uStack_248 = CONCAT31(uStack_248._1_3_,0x20);
              iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
              pcVar15 = pcVar15 + 1;
              if (iVar2 != 0) goto LAB_0c2b1968;
            } while (pcVar15 != pcVar18);
          }
          break;
        }
        if (1 < (int)uVar21) {
          while( true ) {
            uStack_248 = CONCAT31(uStack_248._1_3_,0x20);
            iVar2 = FUN_0c29e350(uVar3,&uStack_248,1);
            if (iVar2 != 0) goto LAB_0c2b1968;
            if (pcVar18 + 1 == pcVar17 + (uVar21 - 1)) break;
            uVar3 = *param_1;
            pcVar18 = pcVar18 + 1;
          }
          uStack_248 = CONCAT31(uStack_248._1_3_,uVar10);
          iVar2 = FUN_0c29e350(*param_1,&uStack_248,1);
          if (iVar2 != 0) goto LAB_0c2b1968;
          pcVar18 = pcVar18 + 2;
          break;
        }
        uStack_248 = CONCAT31(uStack_248._1_3_,uVar10);
        iVar2 = FUN_0c29e350(uVar3,&uStack_248,1);
joined_r0x0c2b20ce:
        if (iVar2 != 0) {
LAB_0c2b1968:
          *(undefined1 *)(param_1 + 1) = 1;
          return;
        }
        pcVar18 = pcVar17 + 1;
        break;
      case '\x04':
        puVar12 = *(undefined4 **)(&uStack_198 + iVar2 * 3);
        if ((int)(uStack_254 << 0x19) < 0) {
          *puVar12 = pcVar17;
          puVar12[1] = (int)pcVar17 >> 0x1f;
        }
        else if (((int)(uStack_254 << 0x1a) < 0) || (-1 < (int)(uStack_254 << 0x1b))) {
          *puVar12 = pcVar17;
        }
        else {
          *(short *)puVar12 = (short)pcVar17;
        }
        break;
      case '\a':
        uStack_248 = 0x25;
        uStack_244 = 0;
        uStack_240 = 0;
        uStack_23c = 0;
        uStack_238 = 0;
        uStack_234 = 0;
        uStack_230 = 0;
        uStack_22c = 0;
        iVar14 = func_0x0c5975d8(&uStack_248);
        uStack_268 = 0x20 - iVar14;
        if ((uStack_254 & 0x2000) == 0) {
          if ((int)(uStack_254 << 0x11) < 0) {
            uVar4 = *(uint *)(&uStack_198 + uVar4 * 3);
          }
          else {
            uVar4 = 0xffffffff;
          }
        }
        if ((int)(uStack_254 << 0x10) < 0) {
          pcStack_264 = (char *)auStack_1a4[iVar2 * 6 + 2];
        }
        else if ((uVar7 & 0x10000) == 0) {
          pcStack_264 = (char *)0xffffffff;
        }
        else {
          pcStack_264 = *(char **)(&uStack_198 + auStack_1a4[iVar2 * 6 + 2] * 3);
        }
        if ((int)(uStack_254 << 0x1d) < 0) {
          uStack_248._0_2_ = CONCAT11(0x2d,(undefined1)uStack_248);
          puVar23 = (undefined1 *)((int)&uStack_248 + 2);
        }
        else {
          puVar23 = (undefined1 *)((int)&uStack_248 + 1);
        }
        puVar22 = puVar23;
        if ((int)(uStack_254 << 0x1e) < 0) {
          puVar22 = puVar23 + 1;
          *puVar23 = 0x2b;
        }
        puVar23 = puVar22;
        if ((int)(uStack_254 << 0x1f) < 0) {
          puVar23 = puVar22 + 1;
          *puVar22 = 0x20;
        }
        puVar22 = puVar23;
        if ((int)(uStack_254 << 0x1c) < 0) {
          puVar22 = puVar23 + 1;
          *puVar23 = 0x23;
        }
        *puVar22 = 0;
        if ((int)uVar4 < 0) {
          uStack_270 = (&uStack_198)[iVar2 * 3];
          if (-1 < (int)pcStack_264) {
code_r0x0c2b1b70:
            iVar2 = 0x3e;
            uVar19 = (undefined4)((ulonglong)uStack_270 >> 0x20);
            uVar3 = (undefined4)uStack_270;
code_r0x0c2b1b76:
            uVar25 = CONCAT44(uVar19,uVar3);
            iVar14 = FUN_0ca9d918(uVar3,uVar19,0,0x40240000);
            while( true ) {
              if (iVar14 == 0) break;
              uVar25 = norflash_calib_magic_word_valid_4
                                 ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40240000);
              iVar2 = iVar2 + -1;
              iVar14 = FUN_0ca9d918((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40240000);
            }
            if (iVar2 < (int)pcStack_264) {
              pcStack_264 = (char *)(iVar2 - 1);
            }
            iVar2 = FUN_0c2b0b2c(puVar22,uStack_268,_FUN_0c2b1dd0,
                                 (uint)pcStack_264 & ~((int)pcStack_264 >> 0x1f));
            puVar22 = puVar22 + iVar2;
          }
        }
        else {
          uVar7 = uVar4;
          if (0x3e < (int)uVar4) {
            uVar7 = 0x3f;
          }
          iVar14 = FUN_0c2b0b2c(puVar22,uStack_268,0x2ccb3144);
          puVar22 = puVar22 + iVar14;
          uStack_268 = uStack_268 - iVar14;
          if (-1 < (int)pcStack_264) {
            uStack_270 = (&uStack_198)[iVar2 * 3];
            if ((uVar4 == 0) || ((int)uVar7 < (int)pcStack_264)) goto code_r0x0c2b1b70;
            uVar19 = (undefined4)((ulonglong)uStack_270 >> 0x20);
            uVar3 = (undefined4)uStack_270;
            iVar2 = 0x3e - uVar7;
            goto code_r0x0c2b1b76;
          }
          uStack_270 = (&uStack_198)[iVar2 * 3];
        }
        puVar23 = puVar22;
        if ((int)(uStack_254 << 0x1a) < 0) {
          puVar23 = puVar22 + 1;
          *puVar22 = 0x6c;
        }
        if ((int)(uStack_254 << 0xd) < 0) {
          bVar24 = (uStack_254 & 0x1000) == 0;
          if (bVar24) {
            uStack_254 = 0x65;
          }
          uVar10 = (undefined1)uStack_254;
          if (!bVar24) {
            uVar10 = 0x45;
          }
        }
        else if ((int)(uStack_254 << 0xc) < 0) {
          bVar24 = (uStack_254 & 0x1000) == 0;
          if (bVar24) {
            uStack_254 = 0x67;
          }
          uVar10 = (undefined1)uStack_254;
          if (!bVar24) {
            uVar10 = 0x47;
          }
        }
        else {
          uVar10 = 0x66;
        }
        *puVar23 = uVar10;
        puVar23[1] = 0;
        FUN_0ca468b8(&cStack_1e8,&uStack_248,(undefined4)uStack_270,uStack_270._4_4_);
        pcVar15 = &cStack_1e8;
        cVar9 = cStack_1e8;
        if (cStack_1e8 != '\0') {
          do {
            cStack_249 = cVar9;
            pcVar18 = pcVar15;
            iVar2 = FUN_0c29e350(*param_1,&cStack_249,1);
            if (iVar2 != 0) goto LAB_0c2b1968;
            pcVar15 = pcVar18 + 1;
            cVar9 = pcVar18[1];
          } while (pcVar18[1] != '\0');
          pcVar18 = pcVar18 + (int)(pcVar17 + (1 - (int)&cStack_1e8));
        }
      }
      param_2 = (char *)*puStack_25c;
      cVar9 = *param_2;
      puStack_25c = puStack_25c + 1;
    } while (cVar9 != '\0');
  }
  return;
}


