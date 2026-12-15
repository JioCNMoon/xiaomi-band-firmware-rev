// FUN_0c6eb1ec @ 0xc6eb1ec  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c6eb1ec(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 *****pppppuVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined1 ******ppppppuVar17;
  longlong lVar18;
  int aiStack_2a8 [2];
  undefined1 ******appppppuStack_2a0 [4];
  char acStack_290 [8];
  undefined1 auStack_288 [28];
  char cStack_26c;
  char acStack_26b [227];
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  undefined4 uStack_17c;
  undefined2 uStack_178;
  
  if (*(int *)(param_1 + 0x118) == 0) {
    aiStack_2a8[0] = 0x2cdd42e0;
    FUN_0ca4ef40(3,0,0x2cc4578c,0x2cc0608c);
    return;
  }
  pcVar10 = *(char **)(param_1 + 0x114);
  if (*pcVar10 != '\a') {
    aiStack_2a8[0] = 0x2cdd42e0;
    FUN_0ca4ef40(3,0,0x2cc44740,0x2cc0608c);
    return;
  }
  switch(pcVar10[1]) {
  case '\0':
    iVar12 = FUN_0c901054();
    if (*(char *)(iVar12 + 0x120) == '\0') {
      if (*(short *)(pcVar10 + 8) == 1) {
        if ((pcVar10[0x28] != '\0') && (pcVar10[0x29] == '\x01')) {
          aiStack_2a8[1] = (int)(byte)pcVar10[0x35];
          aiStack_2a8[0] = 0x2cdd42cc;
          FUN_0ca4ef40(6,0,0x2cc75354,0x2cc0608c);
          FUN_0c6e7edc(pcVar10[0x35]);
        }
        iVar12 = FUN_0c6e8260(pcVar10 + 0xc,0x2cc75378);
        if (iVar12 == 0) {
LAB_0c6eb57e:
          iVar12 = func_0x0c596660(0xc);
          if (iVar12 == 0) {
            aiStack_2a8[0] = 0x2cdd4288;
            FUN_0ca4ef40(3,0,0x2cc753b0,0x2cc0608c);
          }
          else {
            func_0x0c597580(iVar12,0x70);
            if (*(short *)(pcVar10 + 8) == 1) {
              if (((pcVar10[0x3e] == '\0') && (pcVar10[0x60] == '\0')) ||
                 (iVar14 = FUN_0c6eaefc(pcVar10 + 0xc), iVar14 == 0)) {
                iVar14 = func_0x0c596f40(iVar12);
                if (iVar14 == 0) {
LAB_0c6eba3c:
                  aiStack_2a8[0] = 0x2cdd4288;
                  FUN_0ca4ef40(3,0,0x2cc753b0,0x2cc0608c);
                }
                else {
                  func_0x0c595e00(iVar14,0,0x70);
                  FUN_0c6eaa18(iVar14,pcVar10 + 0xc);
                  FUN_0c8a2768(iVar14);
                }
              }
              else {
                aiStack_2a8[0] = 0x2cdd4288;
                FUN_0ca4ef40(6,0,0x2cc753c8,0x2cc0608c);
              }
            }
            else {
              if (*(short *)(pcVar10 + 0xc) != 0) {
                iVar14 = 0;
                iVar15 = 0;
                do {
                  iVar4 = FUN_0c6e8260(*(int *)(pcVar10 + 0x10) + iVar14,0x2cc753f4);
                  if (iVar4 == 0) {
                    iVar4 = *(int *)(pcVar10 + 0x10) + iVar14;
                    if (iVar4 == 0) {
                      aiStack_2a8[0] = 0x2cdd426c;
                      FUN_0ca4ef40(3,0,0x2cc75408,0x2cc0608c);
                    }
                    else if (((*(char *)(iVar4 + 0x32) != '\0') || (*(char *)(iVar4 + 0x54) != '\0')
                             ) && (iVar4 = FUN_0c6eaefc(), iVar4 != 0)) {
                      aiStack_2a8[0] = 0x2cdd4288;
                      FUN_0ca4ef40(6,0,0x2cc75430,0x2cc0608c);
                      goto LAB_0c6eb5c6;
                    }
                    iVar4 = func_0x0c5971d0(iVar12);
                    if (iVar4 == 0) goto LAB_0c6eba3c;
                    func_0x0c595e00(iVar4,0,0x70);
                    FUN_0c6eaa18(iVar4,*(int *)(pcVar10 + 0x10) + iVar14);
                  }
LAB_0c6eb5c6:
                  iVar15 = iVar15 + 1;
                  iVar14 = iVar14 + 0x150;
                } while (iVar15 < (int)(uint)*(ushort *)(pcVar10 + 0xc));
              }
              FUN_0c8a29c0(iVar12);
            }
            for (iVar14 = func_0x0c597308(iVar12); iVar14 != 0;
                iVar14 = func_0x0c597628(iVar12,iVar14)) {
              while( true ) {
                if (*(int *)(iVar14 + 0x20) != 0) {
                  func_0x0c596b38();
                }
                *(undefined4 *)(iVar14 + 0x20) = 0;
                if (*(int *)(iVar14 + 0x24) == 0) break;
                func_0x0c596b38();
                *(undefined4 *)(iVar14 + 0x24) = 0;
                iVar14 = func_0x0c597628(iVar12,iVar14);
                if (iVar14 == 0) goto LAB_0c6eb9c2;
              }
            }
LAB_0c6eb9c2:
            func_0x0c596ba8(iVar12,0);
            func_0x0c596b38(iVar12);
          }
        }
      }
      else if (*(short *)(pcVar10 + 8) == 3) {
        if (*(short *)(pcVar10 + 0xc) != 0) {
          iVar12 = 0;
          iVar14 = 0;
          do {
            iVar15 = *(int *)(pcVar10 + 0x10) + iVar12;
            if ((*(char *)(iVar15 + 0x1c) != '\0') && (*(char *)(iVar15 + 0x1d) == '\x01')) {
              aiStack_2a8[1] = (int)*(byte *)(iVar15 + 0x29);
              aiStack_2a8[0] = 0x2cdd42cc;
              FUN_0ca4ef40(6,0,0x2cc75354,0x2cc0608c);
              FUN_0c6e7edc(*(undefined1 *)(iVar15 + 0x29));
              iVar15 = *(int *)(pcVar10 + 0x10) + iVar12;
            }
            if (*(char *)(iVar15 + 0x11d) != '\0') {
              FUN_0c6ee7cc(5,iVar15);
              break;
            }
            iVar15 = FUN_0c6e8260(iVar15,0x2cc75384);
            if (iVar15 == 0) goto LAB_0c6eb57e;
            iVar14 = iVar14 + 1;
            iVar12 = iVar12 + 0x150;
          } while (iVar14 < (int)(uint)*(ushort *)(pcVar10 + 0xc));
        }
        aiStack_2a8[0] = 0x2cdd42e0;
        FUN_0ca4ef40(6,0,0x2cc75390,0x2cc0608c);
      }
    }
    break;
  case '\x01':
    iVar12 = FUN_0c8fff2c();
    if (*(short *)(pcVar10 + 8) != 2) {
      if (*(short *)(pcVar10 + 8) != 4) {
        return;
      }
      if (iVar12 == 2) {
        iVar12 = FUN_0c8a2e9c();
        piVar9 = aiStack_2a8 + iVar12 * -2;
        appppppuStack_2a0[3] = (undefined1 ******)(appppppuStack_2a0 + iVar12 * -2);
        uVar13 = 0;
        if (0 < iVar12) {
          iVar14 = 0;
          appppppuStack_2a0[2] = (undefined1 ******)aiStack_2a8;
          do {
            puVar6 = (undefined4 *)FUN_0c8a2fb0(iVar14);
            if (puVar6 == (undefined4 *)0x0) {
              aiStack_2a8[iVar12 * -2 + 1] = 0x2ccabcf4;
              *piVar9 = 0x2cdd4030;
              FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
            }
            else {
              uVar16 = (uint)*(ushort *)(pcVar10 + 0xc);
              if (uVar16 != 0) {
                iVar15 = 0;
                do {
                  if (((puVar6[1] << 1 | (uint)(*(byte *)((int)puVar6 + 3) >> 7)) ==
                       *(uint *)(*(int *)(pcVar10 + 0x10) + iVar15 * 0x10)) &&
                     (*(char *)((int)puVar6 + 7) < '\0')) {
                    if (puVar6[0x1a] == 0) {
                      *piVar9 = 0x2cdd4030;
                      FUN_0ca4ef40(3,0,0x2cc75460,0x2cc0608c);
                      uVar16 = (uint)*(ushort *)(pcVar10 + 0xc);
                    }
                    else {
                      *(undefined1 *)(puVar6[0x1a] + 0x14) = 0;
                      if (iVar12 <= (int)uVar13) {
                        *piVar9 = 0x2cdd4030;
                        FUN_0ca4ef40(3,0,0x2cc754d4,0x2cc0608c);
                        break;
                      }
                      pppppuVar7 = (undefined1 *****)puVar6[1];
                      appppppuStack_2a0[3][uVar13 * 2] = (undefined1 *****)*puVar6;
                      (appppppuStack_2a0[3] + uVar13 * 2)[1] = pppppuVar7;
                      uVar13 = uVar13 + 1;
                      uVar16 = (uint)*(ushort *)(pcVar10 + 0xc);
                    }
                  }
                  iVar15 = iVar15 + 1;
                } while (iVar15 < (int)uVar16);
              }
            }
            iVar14 = iVar14 + 1;
          } while (iVar12 != iVar14);
        }
        FUN_0c8a2e24(appppppuStack_2a0[3],uVar13 & 0xff);
        return;
      }
      appppppuStack_2a0[3] = (undefined1 ******)(uint)*(ushort *)(pcVar10 + 0xc);
      ppppppuVar17 = (undefined1 ******)(appppppuStack_2a0 + (int)appppppuStack_2a0[3] * -2);
      if (appppppuStack_2a0[3] == (undefined1 ******)0x0) {
        return;
      }
      uVar16 = 0;
      uVar13 = 0;
      appppppuStack_2a0[1] = (undefined1 ******)aiStack_2a8;
      do {
        iVar14 = uVar13 * 0x10;
        pbVar11 = *(byte **)(*(int *)(pcVar10 + 0x10) + uVar13 * 0x10 + 4);
        iVar12 = 0x1505;
        bVar1 = *pbVar11;
        while (bVar1 != 0) {
          pbVar11 = pbVar11 + 1;
          iVar12 = iVar12 * 0x21 + (uint)bVar1;
          bVar1 = *pbVar11;
        }
        lVar18 = FUN_0c8a24e8(*(undefined4 *)(*(int *)(pcVar10 + 0x10) + iVar14),iVar12,1);
        puVar3 = (undefined1 *)FUN_0c8a2ff8((int)lVar18,(int)((ulonglong)lVar18 >> 0x20),0);
        if (puVar3 == (undefined1 *)0x0) {
          appppppuStack_2a0[2] = (undefined1 ******)puVar3;
          if (*(int *)(*(int *)(pcVar10 + 0x10) + iVar14 + 0xc) != 0) {
            lVar18 = FUN_0c6e81c4();
            if ((lVar18 != 0) &&
               (puVar3 = (undefined1 *)
                         FUN_0c8a2ff8((int)lVar18,(int)((ulonglong)lVar18 >> 0x20),
                                      appppppuStack_2a0[2]), puVar3 != (undefined1 *)0x0))
            goto LAB_0c6eb43e;
          }
        }
        else {
LAB_0c6eb43e:
          if (*(int *)(puVar3 + 0x68) != 0) {
            *(undefined1 *)(*(int *)(puVar3 + 0x68) + 0x14) = 0;
          }
          if (puVar3[0x67] != '\0') {
            uRam200ddd50 = 1;
          }
          if (((*(int *)(puVar3 + 0x2c) == 0) ||
              (*(int *)(*(int *)(pcVar10 + 0x10) + iVar14 + 0xc) == 0)) ||
             (iVar12 = func_0x0c597140(), iVar12 == 0)) {
            ppppppuVar17[uVar16 * 2] = (undefined1 *****)lVar18;
            ppppppuVar17[uVar16 * 2 + 1] = (undefined1 *****)((ulonglong)lVar18 >> 0x20);
            uVar16 = uVar16 + 1;
          }
        }
        uVar13 = uVar13 + 1;
        if (appppppuStack_2a0[3] == (undefined1 ******)uVar13) {
          if ((int)uVar16 < 1) {
            return;
          }
          FUN_0c8a2e24(ppppppuVar17,uVar16 & 0xff);
          return;
        }
      } while( true );
    }
    if (iVar12 == 2) {
      iVar12 = FUN_0c8a2e9c();
      ppppppuVar17 = (undefined1 ******)(appppppuStack_2a0 + iVar12 * -2);
      if (iVar12 == 0) {
        uVar13 = 0;
      }
      else {
        iVar14 = 0;
        uVar13 = 0;
        do {
          puVar6 = (undefined4 *)FUN_0c8a2fb0(iVar14);
          if (((puVar6 != (undefined4 *)0x0) &&
              ((puVar6[1] << 1 | (uint)(*(byte *)((int)puVar6 + 3) >> 7)) ==
               *(uint *)(pcVar10 + 0xc))) && (*(char *)((int)puVar6 + 7) < '\0')) {
            iVar15 = uVar13 * 2;
            if (puVar6[0x1a] == 0) {
              aiStack_2a8[iVar12 * -2] = 0x2cdd4094;
              FUN_0ca4ef40(3,0,0x2cc75460,0x2cc0608c);
            }
            else {
              *(undefined1 *)(puVar6[0x1a] + 0x14) = 0;
              pppppuVar7 = (undefined1 *****)puVar6[1];
              uVar13 = uVar13 + 1;
              ppppppuVar17[iVar15] = (undefined1 *****)*puVar6;
              (ppppppuVar17 + iVar15)[1] = pppppuVar7;
            }
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 != iVar12);
        uVar13 = uVar13 & 0xff;
      }
      FUN_0c8a2e24(ppppppuVar17,uVar13);
      return;
    }
    pbVar11 = *(byte **)(pcVar10 + 0x10);
    if (pbVar11 == (byte *)0x0) {
      aiStack_2a8[0] = 0x2cdd406c;
      FUN_0ca4ef40(3,0,0x2cc75480,0x2cc0608c);
      return;
    }
    iVar12 = 0x1505;
    bVar1 = *pbVar11;
    while (bVar1 != 0) {
      pbVar11 = pbVar11 + 1;
      iVar12 = iVar12 * 0x21 + (uint)bVar1;
      bVar1 = *pbVar11;
    }
    lVar18 = FUN_0c8a24e8(*(undefined4 *)(pcVar10 + 0xc),iVar12,1);
    iVar12 = FUN_0c8a2ff8((int)lVar18,(int)((ulonglong)lVar18 >> 0x20),0);
    if (iVar12 == 0) {
      if (*(int *)(pcVar10 + 0x18) != 0) {
        lVar18 = FUN_0c6e81c4();
        if ((lVar18 != 0) &&
           (iVar12 = FUN_0c8a2ff8((int)lVar18,(int)((ulonglong)lVar18 >> 0x20),0), iVar12 != 0))
        goto LAB_0c6eb6ae;
      }
      aiStack_2a8[0] = 0x2cdd406c;
      FUN_0ca4ef40(3,0,0x2cc754ac,0x2cc0608c);
    }
    else {
LAB_0c6eb6ae:
      if (*(int *)(iVar12 + 0x68) != 0) {
        *(undefined1 *)(*(int *)(iVar12 + 0x68) + 0x14) = 0;
      }
      if (*(char *)(iVar12 + 0x67) != '\0') {
        uRam200ddd50 = 1;
      }
      if (((*(int *)(iVar12 + 0x2c) == 0) || (*(int *)(pcVar10 + 0x18) == 0)) ||
         (iVar12 = func_0x0c597140(), iVar12 == 0)) {
        FUN_0c8a2bdc((int)lVar18,(int)((ulonglong)lVar18 >> 0x20));
      }
    }
    break;
  case '\x06':
    func_0x0c596e18(auStack_188,0,0x160);
    uStack_180 = 7;
    auStack_188[0] = 0x90607;
    uVar2 = FUN_0c6e7e3c();
    uStack_17c = CONCAT31(uStack_17c._1_3_,uVar2);
    iVar12 = FUN_0c8ee6ac(auStack_188,0);
    if (iVar12 < 0) {
      aiStack_2a8[0] = 0x2cdd42e0;
      FUN_0ca4ef40(3,0,0x2cc756d0,0x2cc0608c);
    }
    break;
  case '\a':
    if (pcVar10[0xc] == '\0') {
      FUN_0c6e7ec8();
    }
    else {
      FUN_0c6e7ec8(1);
    }
    func_0x0c596e18(auStack_188,0,0x160);
    auStack_188[0] = 0x90707;
    FUN_0c8ee6ac(auStack_188,0);
    break;
  case '\x0f':
    aiStack_2a8[1] = (int)*(ushort *)(pcVar10 + 8);
    if (aiStack_2a8[1] == 0xe) {
      iVar12 = *(int *)(pcVar10 + 0xc);
      if (iVar12 == 0) {
        aiStack_2a8[0] = 0x2cdd4014;
        FUN_0ca4ef40(3,0,0x2cc75510,0x2cc74620);
      }
      else {
        func_0x0c595e00(auStack_288,0,0x100);
        aiStack_2a8[0] = iVar12;
        FUN_0ca46938(auStack_288,0x100,0x2cbf3b7c,0x2cc74b9c);
        pcVar8 = &cStack_26c;
        do {
          pcVar8 = pcVar8 + 1;
          if (*pcVar8 == '.') {
            *pcVar8 = '_';
          }
        } while (acStack_26b + 0xe2 != pcVar8);
        FUN_0ca4ec80(auStack_288,0x2cc88768,0x100);
        iVar12 = FUN_0ca53f70(auStack_288,0);
        if (iVar12 == 0) {
          FUN_0c280d54(0x201099a8);
          iVar12 = func_0x0c597308(0x200ddd54);
          aiStack_2a8[0] = 0x2cdd4014;
          aiStack_2a8[1] = iVar12;
          FUN_0ca4ef40(6,0,0x2cc75640,0x2cc74620);
          if (iVar12 != 0) {
            func_0x0c597188(0x200ddd54,iVar12);
            func_0x0c596b38(iVar12);
          }
          iVar12 = func_0x0c595b18(0x200ddd54);
          if (iVar12 == 0) {
            aiStack_2a8[0] = 0x2cdd4014;
            FUN_0ca4ef40(6,0,0x2cc756a0,0x2cc74620);
            FUN_0c280a18(0x201099a8);
          }
          else {
            uVar5 = func_0x0c597308(0x200ddd54);
            aiStack_2a8[0] = 0x2cdd4014;
            aiStack_2a8[1] = uVar5;
            FUN_0ca4ef40(6,0,0x2cc7566c,0x2cc74620);
            FUN_0c6e8bcc(uVar5);
          }
        }
        else if (iRam201099a4 == 0) {
          iRam201099a4 = FUN_0ca4e878(*(undefined4 *)(pcVar10 + 0xc));
          if (iRam201099a4 == 0) {
            aiStack_2a8[0] = 0x2cdd4014;
            FUN_0ca4ef40(3,0,0x2cc7559c,0x2cc74620);
          }
          else {
            aiStack_2a8[0] = 0x2cdd4014;
            aiStack_2a8[1] = iRam201099a4;
            FUN_0ca4ef40(6,0,0x2cc755c4,0x2cc74620);
            FUN_0c9005fc(acStack_290,1);
            if (acStack_290[0] == '\x02') {
              func_0x0c596e18(auStack_188,0,0x160);
              auStack_188[0] = 0x90f07;
              uStack_180 = 0xf;
              uStack_17c = 0x1020100;
              uStack_178 = 0xb0;
              iVar12 = FUN_0c8ee6ac(auStack_188,0,0);
              if (iVar12 != 0) {
                aiStack_2a8[0] = 0x2cdd3fcc;
                FUN_0ca4ef40(3,0,0x2cc7561c,0x2cc74620);
              }
            }
            else {
              aiStack_2a8[0] = 0x2cdd3fcc;
              FUN_0ca4ef40(3,0,0x2cc755e8,0x2cc74620);
            }
          }
        }
        else {
          aiStack_2a8[0] = 0x2cdd4014;
          FUN_0ca4ef40(3,0,0x2cc75538,0x2cc74620);
          aiStack_2a8[0] = 0x2cdd3ff0;
          FUN_0ca4ef40(6,0,0x2cc75564,0x2cc0608c);
          FUN_0c9005fc(acStack_290,1);
          if (acStack_290[0] == '\x02') {
            func_0x0c596e18(auStack_188,0,0x160);
            auStack_188[0] = 0x90f07;
            uStack_180 = 0xf;
            uStack_17c = CONCAT31(uStack_17c._1_3_,1);
            FUN_0c8ee6ac(auStack_188,0);
          }
        }
      }
    }
    else {
      aiStack_2a8[0] = 0x2cdd4014;
      FUN_0ca4ef40(3,0,0x2cc754ec,0x2cc74620);
    }
  }
  return;
}


