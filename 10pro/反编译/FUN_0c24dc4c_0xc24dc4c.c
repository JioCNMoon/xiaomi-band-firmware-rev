// FUN_0c24dc4c @ 0xc24dc4c  (thumb)

int FUN_0c24dc4c(int param_1,int param_2,int *param_3,char *param_4)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  char *pcVar12;
  byte bVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  
  iVar18 = *param_3;
  pcVar12 = *(char **)(param_1 + 0xd4);
  iVar17 = param_1 + 0x828;
  iVar5 = iVar18;
  pcVar10 = pcVar12;
  while (iVar4 = func_0x0c4c8538(pcVar10,10,iVar5), iVar4 != 0) {
    *param_3 = iVar5 - ((iVar4 - (int)pcVar10) + 1);
    *(int *)(param_1 + 0xd4) = iVar4 + 1;
    iVar5 = FUN_0c240ccc(iVar17,pcVar10,(iVar4 + 1) - (int)pcVar10);
    if (iVar5 != 0) {
      return iVar5;
    }
    if (*(int *)(param_1 + 0xd0) == 0) {
      uVar6 = FUN_0c240e68(iVar17);
      uVar7 = FUN_0c240e88(iVar17);
      puVar14 = *(undefined4 **)(param_1 + 0x474);
      if (puVar14 == (undefined4 *)0x0) {
        if (4 < uVar7) {
          uVar7 = 5;
        }
        iVar5 = FUN_0c261220(0x2cb43660,uVar6,uVar7);
        if (iVar5 == 0) goto LAB_0c24e4ba;
      }
      else {
        do {
          uVar16 = *puVar14;
          uVar8 = func_0x0c4c85b0(uVar16);
          if (uVar7 <= uVar8) {
            uVar8 = uVar7;
          }
          iVar5 = FUN_0c261220(uVar16,uVar6,uVar8);
          if (iVar5 != 0) {
            bVar3 = false;
            if (4 < uVar7) goto LAB_0c24dd04;
            goto LAB_0c24e146;
          }
          puVar14 = (undefined4 *)puVar14[1];
        } while (puVar14 != (undefined4 *)0x0);
        bVar3 = true;
LAB_0c24e146:
        if (4 < uVar7) {
          uVar7 = 5;
        }
        iVar5 = FUN_0c261220(0x2cb43660,uVar6,uVar7);
        if ((iVar5 == 0) && (bVar3)) {
LAB_0c24e4ba:
          FUN_0c23bb1c(param_2,2);
          if ((*(byte *)(param_1 + 0x661) & 0x10) != 0) {
            *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0xfe;
            if (*param_3 != 0) {
              *(undefined1 *)(param_1 + 0xcc) = 1;
              return 0;
            }
            *(undefined1 *)(param_1 + 0xcc) = 2;
            *param_3 = iVar18;
            *(char **)(param_1 + 0xd4) = pcVar12;
            return 0;
          }
          goto LAB_0c24e598;
        }
      }
    }
LAB_0c24dd04:
    pcVar9 = (char *)FUN_0c240e68(iVar17);
    if ((*pcVar9 == '\n') || (*pcVar9 == '\r')) {
      iVar5 = *(int *)(param_1 + 0xe0);
      if (iVar5 - 100U < 100) {
        if (iVar5 == 100) {
          *(undefined4 *)(param_1 + 0xd0) = 0;
          *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 1;
          if (*(char *)(param_1 + 0xf8) == '\0') goto LAB_0c24e2d2;
          *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 2;
          *(undefined1 *)(param_1 + 0xf8) = 0;
          FUN_0c2575cc(param_1);
          uVar7 = (uint)*(byte *)(param_1 + 0x126);
          goto LAB_0c24defa;
        }
        if (iVar5 != 0x65) {
          *(undefined4 *)(param_1 + 0xd0) = 0;
          uVar7 = *(byte *)(param_1 + 0x126) | 1;
          *(char *)(param_1 + 0x126) = (char)uVar7;
          goto LAB_0c24defa;
        }
        if (*(char *)(param_1 + 0xf9) == '\x02') {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_1,0x2cb4368c);
          }
          *(undefined1 *)(param_1 + 0xf9) = 3;
          *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 1;
          *(undefined4 *)(param_1 + 0xd0) = 0;
          return 1;
        }
        bVar13 = *(byte *)(param_1 + 0x126) & 0xfe;
        *(byte *)(param_1 + 0x126) = bVar13;
        uVar7 = (uint)bVar13;
LAB_0c24df56:
        if ((uVar7 & 0x60) == 0) {
          uVar7 = *(uint *)(param_1 + 0x88);
          iVar5 = *(int *)(param_1 + 0x8c);
          if (iVar5 != -1 || uVar7 != 0xffffffff) {
            uVar8 = *(uint *)(param_1 + 0x480);
            iVar4 = *(int *)(param_1 + 0x484);
            if ((uVar8 != 0 || iVar4 != 0) &&
               ((int)((iVar4 - iVar5) - (uint)(uVar8 < uVar7)) < 0 !=
                (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar8 < uVar7))))) {
              FUN_0c23f74c(param_1,0x2cb41ca0);
              return 0x3f;
            }
            FUN_0c25b10c(param_1);
            *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x88);
            *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x8c);
          }
LAB_0c24defe:
          uVar7 = (uint)*(byte *)(param_2 + 0x1c0);
          goto LAB_0c24df04;
        }
LAB_0c24df5e:
        *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x8c) = 0xffffffff;
        iVar5 = *(int *)(param_1 + 0xe0);
        if ((int)((uint)*(byte *)(param_2 + 0x1c0) << 0x19) < 0) goto LAB_0c24df0c;
LAB_0c24df7c:
        if (99 < iVar5 - 100U) goto LAB_0c24df2a;
        uVar6 = 0x24;
      }
      else {
        if (*(char *)(param_1 + 0xf9) == '\x02') {
          FUN_0c256964(*(undefined4 *)(param_1 + 0x78));
        }
        *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0xfe;
        uVar7 = (uint)*(byte *)(param_1 + 0x126);
        if ((*(int *)(param_1 + 0x8c) != -1 || *(int *)(param_1 + 0x88) != -1) ||
           ((int)(uVar7 << 0x1a) < 0)) {
LAB_0c24defa:
          if (-1 < (int)(uVar7 << 0x1f)) goto LAB_0c24df56;
          goto LAB_0c24defe;
        }
        uVar7 = (uint)*(byte *)(param_2 + 0x1c0);
        if ((-1 < (int)(uVar7 << 0x19)) &&
           (((*(char *)(param_2 + 0x311) == '\v' &&
             (-1 < *(int *)(*(int *)(param_2 + 0x1c4) + 0x44) << 0xd)) &&
            (*(char *)(param_1 + 0xcde) != '\x05')))) {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_1,0x2cb436b0);
          }
          FUN_0c23bb1c(param_2,2);
LAB_0c24e2d2:
          uVar7 = (uint)*(byte *)(param_1 + 0x126);
          goto LAB_0c24defa;
        }
        if ((*(byte *)(param_1 + 0x126) & 0x60) != 0) goto LAB_0c24df5e;
LAB_0c24df04:
        iVar5 = *(int *)(param_1 + 0xe0);
        if (-1 < (int)(uVar7 << 0x19)) goto LAB_0c24df7c;
LAB_0c24df0c:
        if (iVar5 == 0x191) {
          cVar1 = *(char *)(param_2 + 0x200);
        }
        else {
          if (iVar5 != 0x197) goto LAB_0c24df7c;
          cVar1 = *(char *)(param_2 + 0x201);
        }
        if (cVar1 == '\x02') {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_1,0x2cb436e8);
            *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 0x20;
            iVar5 = *(int *)(param_1 + 0xe0);
            goto LAB_0c24df7c;
          }
          *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 0x20;
        }
LAB_0c24df2a:
        uVar6 = 4;
      }
      uVar7 = FUN_0c240e88(iVar17);
      uVar16 = FUN_0c240e68(iVar17);
      iVar5 = FUN_0c25c6d4(param_1,uVar6,uVar16,uVar7);
      if (iVar5 != 0) {
        return iVar5;
      }
      uVar8 = *(int *)(param_1 + 0xc4) + uVar7;
      if (uVar7 < 0x4b000) {
        uVar15 = *(int *)(param_1 + 0xd30) + uVar7;
        *(uint *)(param_1 + 0xc4) = uVar8;
        *(uint *)(param_1 + 0xd30) = uVar15;
        *(uint *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + uVar7;
        if (0x4b000 < uVar8) goto LAB_0c24dfd0;
        if (0x5dc000 < uVar15) {
          uVar6 = 0x5dc000;
          goto LAB_0c24deae;
        }
      }
      else if (uVar8 != 0) {
LAB_0c24dfd0:
        uVar6 = 0x4b000;
        uVar15 = uVar8;
LAB_0c24deae:
        FUN_0c23f74c(param_1,0x2cb43638,uVar15,uVar6);
        return 0x38;
      }
      iVar5 = *(int *)(param_1 + 0xe0);
      if (((int)((uint)*(byte *)(param_1 + 0x65d) << 0x1d) < 0) && (399 < iVar5)) {
        if (((*(int *)(param_1 + 0xbf8) == 0 && *(int *)(param_1 + 0xbfc) == 0) ||
            (*(char *)(param_1 + 0xcde) != '\0')) || (uVar8 = 0, iVar5 != 0x1a0)) {
          if (iVar5 == 0x191) {
            if (*(int *)(param_1 + 0xccc) == 0) goto LAB_0c24e01a;
          }
          else if ((iVar5 != 0x197) ||
                  (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x18) + 0x1c0) << 0x1d)))
          goto LAB_0c24e01a;
          uVar8 = ((uint)*(byte *)(param_1 + 0xce0) << 0x1a) >> 0x1f;
          if ((int)((uint)*(byte *)(param_1 + 0xce0) << 0x1a) < 0) {
LAB_0c24e01a:
            FUN_0c23f74c(param_1,0x2cb42e48);
            return 0x16;
          }
        }
      }
      else if (iVar5 - 100U < 100) {
        uVar8 = *(uint *)(param_1 + 0xc0);
      }
      else {
        uVar8 = 0;
      }
      *(uint *)(param_1 + 200) = uVar8;
      iVar5 = FUN_0c24a82c(param_1);
      if (iVar5 != 0) {
        return iVar5;
      }
      if (*(int *)(param_1 + 0xe0) < 300) {
LAB_0c24e080:
        bVar13 = *(byte *)(param_1 + 0x126);
      }
      else {
        uVar8 = (uint)*(byte *)(param_1 + 0xce2);
        if ((*(uint *)(param_2 + 0x1c0) & 0x10040) != 0) goto LAB_0c24e100;
        if ((*(byte *)(param_1 + 0xce2) & 8) == 0) {
          if (3 < *(byte *)(param_1 + 0xcde) - 1) goto LAB_0c24e080;
          FUN_0c2575cc(param_1);
          if ((int)((uint)*(byte *)(param_1 + 0x126) << 0x1d) < 0) {
LAB_0c24e0fc:
            uVar8 = (uint)*(byte *)(param_1 + 0xce2);
          }
          else {
            bVar13 = *(byte *)(param_1 + 0x65e);
            if ((*(int *)(param_1 + 0xe0) != 0x1a1) || (-1 < *(char *)(param_1 + 0xce0))) {
              if ((int)((uint)*(byte *)(param_1 + 0x65d) << 0x1c) < 0) {
                if ((bVar13 & 8) != 0) {
                  FUN_0c23f820(param_1,0x2cb43778);
                }
                if (*(char *)(param_1 + 0xf8) != '\0') {
                  *(undefined1 *)(param_1 + 0xf8) = 0;
                  uVar8 = (uint)*(byte *)(param_1 + 0xce2);
                  *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 2;
                  goto LAB_0c24e100;
                }
              }
              else {
                if ((bVar13 & 8) != 0) {
                  FUN_0c23f820(param_1,0x2cb437a4);
                }
                FUN_0c23bb1c(param_2,2);
                iVar5 = FUN_0c261c1c(param_1,param_1 + 0x88);
                if (iVar5 != 0) {
                  return iVar5;
                }
                *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 4;
                if (*(char *)(param_1 + 0xce0) < '\0') {
                  *(undefined1 *)(param_1 + 0xf8) = 3;
                }
              }
              goto LAB_0c24e0fc;
            }
            if ((*(int *)(param_1 + 0xa0) == 0 && *(int *)(param_1 + 0xa4) == 0) &&
               (*(char *)(param_1 + 0xf8) == '\x01')) {
              if ((bVar13 & 8) != 0) {
                FUN_0c23f820(param_1,0x2cb43720);
              }
            }
            else {
              if ((bVar13 & 8) != 0) {
                FUN_0c23f820(param_1,0x2cb43750);
              }
              FUN_0c23bb1c(param_2,2);
              iVar5 = FUN_0c24a50c(param_1,param_2);
              if (iVar5 != 0) {
                return iVar5;
              }
            }
            *(byte *)(param_1 + 0xce1) = *(byte *)(param_1 + 0xce1) | 1;
            uVar6 = (*pcRam200c9ae4)(*(undefined4 *)(param_1 + 0xc34));
            *(undefined4 *)(param_1 + 0x110) = uVar6;
            FUN_0c261c1c(param_1,param_1 + 0x88);
            uVar8 = (uint)*(byte *)(param_1 + 0xce2);
          }
LAB_0c24e100:
          if (-1 < (int)(uVar8 << 0x1c)) goto LAB_0c24e080;
        }
        if (*(int *)(param_2 + 0x1e4) == -1) goto LAB_0c24e080;
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb437d0);
        }
        *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 2;
        bVar13 = *(byte *)(param_1 + 0x126);
      }
      if (-1 < (int)((uint)bVar13 << 0x1f)) {
        if ((int)((uint)*(byte *)(param_1 + 0x127) << 0x1d) < 0) {
          *param_4 = '\x01';
          if (*(int *)(param_1 + 0x90) == 0 && *(int *)(param_1 + 0x94) == 0) {
LAB_0c24e0a2:
            *param_4 = '\x01';
          }
        }
        else {
          if (*(int *)(param_1 + 0x90) == 0 && *(int *)(param_1 + 0x94) == 0) goto LAB_0c24e0a2;
          if (*param_4 == '\0') goto LAB_0c24e0b4;
        }
        *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) & 0xfffffffe;
LAB_0c24e0b4:
        FUN_0c23f6cc(param_1,1,pcVar10,uVar7);
        return 0;
      }
    }
    else {
      iVar5 = *(int *)(param_1 + 0xd0);
      *(int *)(param_1 + 0xd0) = iVar5 + 1;
      if (iVar5 == 0) {
        uVar7 = *(uint *)(*(int *)(param_2 + 0x1c4) + 0x44);
        if ((uVar7 & 3) == 0) {
          if (-1 < (int)(uVar7 << 0xd)) goto LAB_0c24e35c;
          cVar1 = *pcVar9;
          pcVar10 = pcVar9;
          while ((cVar1 != '\0' && ((cVar1 == ' ' || (cVar1 == '\t'))))) {
            pcVar10 = pcVar10 + 1;
            cVar1 = *pcVar10;
          }
          iVar5 = FUN_0c130c48(pcVar10,0x2cb438cc,5);
          if (iVar5 != 0) goto LAB_0c24e35c;
          if (9 < (byte)pcVar10[5] - 0x30) {
            return 8;
          }
          if (pcVar10[6] != '.') {
            return 8;
          }
          if (9 < (byte)pcVar10[7] - 0x30) {
            return 8;
          }
          if ((pcVar10[8] != ' ') && (pcVar10[8] != '\t')) {
            return 8;
          }
          if (9 < ((byte)pcVar10[9] - 0x30 & 0xff)) {
            return 8;
          }
          if (9 < ((byte)pcVar10[10] - 0x30 & 0xff)) {
            return 8;
          }
          if (9 < ((byte)pcVar10[0xb] - 0x30 & 0xff)) {
            return 8;
          }
          *(uint *)(param_1 + 0xe0) =
               ((byte)pcVar10[9] - 0x30) * 100 + ((byte)pcVar10[10] - 0x30) * 10 +
               ((byte)pcVar10[0xb] - 0x30);
          if (((byte)pcVar10[0xc] != 0x20) && (4 < (byte)pcVar10[0xc] - 9)) {
            return 8;
          }
          *(undefined1 *)(param_2 + 0x311) = 0xb;
        }
        else {
          cVar1 = *pcVar9;
          pcVar10 = pcVar9;
          while ((cVar1 != '\0' && ((cVar1 == ' ' || (cVar1 == '\t'))))) {
            pcVar10 = pcVar10 + 1;
            cVar1 = *pcVar10;
          }
          iVar5 = FUN_0c130c48(pcVar10,0x2cb43660,5);
          if (iVar5 == 0) {
            uVar7 = (uint)(byte)pcVar10[5];
            if (uVar7 == 0x31) {
              if ((((pcVar10[6] != '.') || (bVar13 = pcVar10[7], 1 < bVar13 - 0x30)) ||
                  ((pcVar10[8] != ' ' && (pcVar10[8] != '\t')))) ||
                 (((9 < ((byte)pcVar10[9] - 0x30 & 0xff) || (9 < ((byte)pcVar10[10] - 0x30 & 0xff)))
                  || (9 < ((byte)pcVar10[0xb] - 0x30 & 0xff))))) {
LAB_0c24e3b4:
                FUN_0c23f74c(param_1,0x2cb437f8);
                return 1;
              }
              iVar5 = ((byte)pcVar10[9] - 0x30) * 100 + ((byte)pcVar10[10] - 0x30) * 10 +
                      ((byte)pcVar10[0xb] - 0x30);
              *(int *)(param_1 + 0xe0) = iVar5;
              bVar2 = pcVar10[0xc];
              if (bVar2 < 0xe) {
                if (bVar2 < 9) goto LAB_0c24e3b4;
              }
              else if (bVar2 != 0x20) goto LAB_0c24e3b4;
              if (iVar5 < 100) goto LAB_0c24e758;
              *(byte *)(param_2 + 0x311) = bVar13 - 0x26;
              if (((*(char *)(param_1 + 0xf9) != '\x03') ||
                  (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c))) ||
                 (FUN_0c23f820(param_1,0x2cb438a8), *(byte *)(param_2 + 0x311) < 0x14)) {
                **(undefined4 **)(param_2 + 0x2e8) = 0xffffffff;
              }
              goto LAB_0c24ddce;
            }
            if (1 < uVar7 - 0x32) {
              FUN_0c23f74c(param_1,0x2cb43824);
              return 1;
            }
            if (((pcVar10[6] == ' ') || (pcVar10[6] == '\t')) &&
               ((((byte)pcVar10[7] - 0x30 & 0xff) < 10 &&
                ((((byte)pcVar10[8] - 0x30 & 0xff) < 10 && (((byte)pcVar10[9] - 0x30 & 0xff) < 10)))
                ))) {
              iVar5 = ((byte)pcVar10[7] - 0x30) * 100 + ((byte)pcVar10[8] - 0x30) * 10 +
                      ((byte)pcVar10[9] - 0x30);
              *(int *)(param_1 + 0xe0) = iVar5;
              bVar13 = pcVar10[10];
              if (bVar13 < 0xe) {
                if (8 < bVar13) {
LAB_0c24e47c:
                  if (99 < iVar5) {
                    FUN_0c23f74c(param_1,0x2cb4384c,uVar7 - 0x30,0);
                    return 1;
                  }
LAB_0c24e758:
                  FUN_0c23f74c(param_1,0x2cb4387c);
                  return 1;
                }
              }
              else if (bVar13 == 0x20) goto LAB_0c24e47c;
            }
          }
          uVar6 = FUN_0c240e68(iVar17);
          uVar7 = FUN_0c240e88(iVar17);
          for (puVar14 = *(undefined4 **)(param_1 + 0x474); puVar14 != (undefined4 *)0x0;
              puVar14 = (undefined4 *)puVar14[1]) {
            uVar16 = *puVar14;
            uVar8 = func_0x0c4c85b0(uVar16);
            if (uVar7 <= uVar8) {
              uVar8 = uVar7;
            }
            iVar5 = FUN_0c261220(uVar16,uVar6,uVar8);
            if (iVar5 != 0) {
              if (4 < uVar7) goto LAB_0c24ddc0;
              break;
            }
          }
          uVar8 = uVar7;
          if (4 < uVar7) {
            uVar8 = 5;
          }
          iVar5 = FUN_0c261220(0x2cb43660,uVar6,uVar8);
          if ((iVar5 == 0) || (uVar7 < 5)) {
LAB_0c24e35c:
            *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0xfe;
            return 0;
          }
LAB_0c24ddc0:
          *(undefined4 *)(param_1 + 0xe0) = 200;
          *(undefined1 *)(param_2 + 0x311) = 10;
        }
LAB_0c24ddce:
        iVar5 = FUN_0c24daf8(param_1,param_2);
        if (iVar5 != 0) {
          return iVar5;
        }
        uVar6 = 0x2c;
        uVar16 = 0xc;
      }
      else {
        uVar6 = 0x24;
        uVar16 = 4;
      }
      pcVar10 = (char *)FUN_0c240e68(iVar17);
      uVar11 = FUN_0c240e88(iVar17);
      iVar5 = func_0x0c4c8538(pcVar10,0);
      if (iVar5 != 0) {
        FUN_0c23f74c(param_1,0x2cb438d4,uVar11);
        return 8;
      }
      if ((1 < *(int *)(param_1 + 0xd0)) &&
         ((((*pcVar10 != ' ' && (*pcVar10 != '\t')) || (*(int *)(param_1 + 0xd0) == 2)) &&
          (iVar5 = func_0x0c4c8538(pcVar10,0x3a), iVar5 == 0)))) {
        FUN_0c23f74c(param_1,0x2cb438e8);
        return 8;
      }
      iVar5 = FUN_0c24d4b0(param_1,param_2,pcVar9);
      if (iVar5 != 0) {
        return iVar5;
      }
      if (99 < *(int *)(param_1 + 0xe0) - 100U) {
        uVar6 = uVar16;
      }
      uVar16 = FUN_0c240e88(iVar17);
      FUN_0c23f6cc(param_1,1,pcVar9,uVar16);
      uVar16 = FUN_0c240e88(iVar17);
      iVar5 = FUN_0c25c6d4(param_1,uVar6,pcVar9,uVar16);
      if (iVar5 != 0) {
        return iVar5;
      }
      uVar7 = FUN_0c240e88(iVar17);
      if (uVar7 < 0x4b000) {
        uVar8 = *(int *)(param_1 + 0xc4) + uVar7;
        uVar15 = *(int *)(param_1 + 0xd30) + uVar7;
        *(uint *)(param_1 + 0xd30) = uVar15;
        *(uint *)(param_1 + 0xc4) = uVar8;
        *(uint *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + uVar7;
        if (0x4b000 < uVar8) goto LAB_0c24deaa;
        uVar6 = 0x5dc000;
        if (0x5dc000 < uVar15) goto LAB_0c24deae;
      }
      else {
        uVar8 = uVar7 + *(int *)(param_1 + 0xc4);
        if (uVar8 != 0) {
LAB_0c24deaa:
          uVar6 = 0x4b000;
          uVar15 = uVar8;
          goto LAB_0c24deae;
        }
      }
    }
    FUN_0c240c70(iVar17);
    pcVar10 = *(char **)(param_1 + 0xd4);
    if (*pcVar10 == '\0') {
      return 0;
    }
    iVar5 = *param_3;
  }
  iVar5 = FUN_0c240ccc(iVar17,pcVar10,iVar5);
  if (iVar5 != 0) {
    return iVar5;
  }
  if (*(int *)(param_1 + 0xd0) == 0) {
    uVar6 = FUN_0c240e68(iVar17);
    uVar7 = FUN_0c240e88(iVar17);
    puVar14 = *(undefined4 **)(param_1 + 0x474);
    if (puVar14 == (undefined4 *)0x0) {
      if (4 < uVar7) {
        uVar7 = 5;
      }
      iVar5 = FUN_0c261220(0x2cb43660,uVar6,uVar7);
      if (iVar5 != 0) {
        return 0;
      }
    }
    else {
      do {
        uVar16 = *puVar14;
        uVar8 = func_0x0c4c85b0(uVar16);
        if (uVar7 <= uVar8) {
          uVar8 = uVar7;
        }
        iVar5 = FUN_0c261220(uVar16,uVar6,uVar8);
        if (iVar5 != 0) {
          bVar3 = false;
          if (4 < uVar7) {
            return 0;
          }
          goto LAB_0c24e55a;
        }
        puVar14 = (undefined4 *)puVar14[1];
      } while (puVar14 != (undefined4 *)0x0);
      bVar3 = true;
LAB_0c24e55a:
      if (4 < uVar7) {
        uVar7 = 5;
      }
      iVar5 = FUN_0c261220(0x2cb43660,uVar6,uVar7);
      if (iVar5 != 0) {
        return 0;
      }
      if (!bVar3) {
        return 0;
      }
    }
    *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0xfe;
    *(undefined1 *)(param_1 + 0xcc) = 2;
    FUN_0c23bb1c(param_2);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x661) << 0x1b)) {
LAB_0c24e598:
      FUN_0c23f74c(param_1,0x2cb43668);
      return 1;
    }
  }
  return 0;
}


