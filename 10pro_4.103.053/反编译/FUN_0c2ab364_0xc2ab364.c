// FUN_0c2ab364 @ 0xc2ab364  (thumb)

int FUN_0c2ab364(int param_1,int param_2,int *param_3,char *param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;
  undefined4 uStack_34;
  
  pcVar15 = *(char **)(param_1 + 0xd4);
  iVar12 = *param_3;
  iVar14 = param_1 + 0x828;
  iVar3 = iVar12;
  pcVar7 = pcVar15;
  do {
    iVar3 = func_0x0c596668(pcVar7,10,iVar3);
    if (iVar3 == 0) {
      iVar3 = FUN_0c29e350(iVar14,pcVar7,*param_3);
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 0xd0) == 0) {
          uVar4 = FUN_0c29e4d4(iVar14);
          uVar5 = FUN_0c29e4f4(iVar14);
          iVar3 = FUN_0c2a7dec(*(undefined4 *)(param_1 + 0x474),uVar4,uVar5);
          if (iVar3 == 2) {
            *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0xfe;
            *(undefined1 *)(param_1 + 0xcc) = 2;
            FUN_0c2991a8(param_2);
            if (-1 < (int)((uint)*(byte *)(param_1 + 0x661) << 0x1b)) {
LAB_0c2abbb2:
              FUN_0c29cd8c(param_1,0x2cbeac7c);
              return 1;
            }
          }
        }
LAB_0c2ab770:
        iVar3 = 0;
      }
      return iVar3;
    }
    *param_3 = *param_3 - ((iVar3 - *(int *)(param_1 + 0xd4)) + 1);
    *(int *)(param_1 + 0xd4) = iVar3 + 1;
    iVar3 = FUN_0c29e350(iVar14,pcVar7,(iVar3 + 1) - (int)pcVar7);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)(param_1 + 0xd0) == 0) {
      uVar4 = FUN_0c29e4d4(iVar14);
      uVar5 = FUN_0c29e4f4(iVar14);
      iVar3 = FUN_0c2a7dec(*(undefined4 *)(param_1 + 0x474),uVar4,uVar5);
      if (iVar3 == 2) {
        FUN_0c2991a8(param_2);
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x661) << 0x1b)) goto LAB_0c2abbb2;
        *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0xfe;
        if (*param_3 == 0) {
          *(undefined1 *)(param_1 + 0xcc) = 2;
          *param_3 = iVar12;
          *(char **)(param_1 + 0xd4) = pcVar15;
        }
        else {
          *(undefined1 *)(param_1 + 0xcc) = 1;
        }
        goto LAB_0c2ab770;
      }
    }
    pcVar6 = (char *)FUN_0c29e4d4(iVar14);
    if ((*pcVar6 == '\n') || (*pcVar6 == '\r')) {
      iVar3 = *(int *)(param_1 + 0xe0);
      if (iVar3 - 100U < 100) {
        if (iVar3 == 100) {
          *(undefined4 *)(param_1 + 0xd0) = 0;
          *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 1;
          if (*(char *)(param_1 + 0xf8) == '\0') goto LAB_0c2ab9b6;
          *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 2;
          *(undefined1 *)(param_1 + 0xf8) = 0;
          FUN_0c2b490c(param_1);
          uVar13 = (uint)*(byte *)(param_1 + 0x126);
          goto LAB_0c2ab5b8;
        }
        if (iVar3 != 0x65) {
          *(undefined4 *)(param_1 + 0xd0) = 0;
          uVar13 = *(byte *)(param_1 + 0x126) | 1;
          *(char *)(param_1 + 0x126) = (char)uVar13;
          goto LAB_0c2ab5b8;
        }
        if (*(char *)(param_1 + 0xf9) == '\x02') {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_1,0x2cbeaca0);
          }
          *(undefined1 *)(param_1 + 0xf9) = 3;
          *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 1;
          *(undefined4 *)(param_1 + 0xd0) = 0;
          return 1;
        }
        bVar11 = *(byte *)(param_1 + 0x126) & 0xfe;
        *(byte *)(param_1 + 0x126) = bVar11;
        uVar13 = (uint)bVar11;
LAB_0c2ab610:
        if ((uVar13 & 0x60) == 0) {
          uVar13 = *(uint *)(param_1 + 0x88);
          iVar3 = *(int *)(param_1 + 0x8c);
          if (iVar3 != -1 || uVar13 != 0xffffffff) {
            uVar10 = *(uint *)(param_1 + 0x480);
            iVar9 = *(int *)(param_1 + 0x484);
            if ((uVar10 != 0 || iVar9 != 0) &&
               ((int)((iVar9 - iVar3) - (uint)(uVar10 < uVar13)) < 0 !=
                (SBORROW4(iVar9,iVar3) != SBORROW4(iVar9 - iVar3,(uint)(uVar10 < uVar13))))) {
              FUN_0c29cd8c(param_1,0x2cbe92cc);
              return 0x3f;
            }
            FUN_0c2b8324(param_1);
            *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x88);
            *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x8c);
          }
LAB_0c2ab5bc:
          uVar13 = (uint)*(byte *)(param_2 + 0x1c0);
          goto LAB_0c2ab5c0;
        }
LAB_0c2ab618:
        *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x8c) = 0xffffffff;
        iVar3 = *(int *)(param_1 + 0xe0);
        if ((int)((uint)*(byte *)(param_2 + 0x1c0) << 0x19) < 0) goto LAB_0c2ab5c8;
LAB_0c2ab634:
        if (99 < iVar3 - 100U) goto LAB_0c2ab5e4;
        uVar4 = 0x24;
      }
      else {
        if (*(char *)(param_1 + 0xf9) == '\x02') {
          FUN_0c2b3ca8(*(undefined4 *)(param_1 + 0x78));
        }
        *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0xfe;
        uVar13 = (uint)*(byte *)(param_1 + 0x126);
        if ((*(int *)(param_1 + 0x8c) != -1 || *(int *)(param_1 + 0x88) != -1) ||
           ((int)(uVar13 << 0x1a) < 0)) {
LAB_0c2ab5b8:
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c2ab610;
          goto LAB_0c2ab5bc;
        }
        uVar13 = (uint)*(byte *)(param_2 + 0x1c0);
        if ((-1 < (int)(uVar13 << 0x19)) &&
           (((*(char *)(param_2 + 0x311) == '\v' &&
             (-1 < *(int *)(*(int *)(param_2 + 0x1c4) + 0x44) << 0xd)) &&
            (*(char *)(param_1 + 0xcde) != '\x05')))) {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_1,0x2cbeacc4);
          }
          FUN_0c2991a8(param_2,2);
LAB_0c2ab9b6:
          uVar13 = (uint)*(byte *)(param_1 + 0x126);
          goto LAB_0c2ab5b8;
        }
        if ((*(byte *)(param_1 + 0x126) & 0x60) != 0) goto LAB_0c2ab618;
LAB_0c2ab5c0:
        iVar3 = *(int *)(param_1 + 0xe0);
        if (-1 < (int)(uVar13 << 0x19)) goto LAB_0c2ab634;
LAB_0c2ab5c8:
        if (iVar3 == 0x191) {
          cVar1 = *(char *)(param_2 + 0x200);
        }
        else {
          if (iVar3 != 0x197) goto LAB_0c2ab634;
          cVar1 = *(char *)(param_2 + 0x201);
        }
        if (cVar1 == '\x02') {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_1,0x2cbeacfc);
            *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 0x20;
            iVar3 = *(int *)(param_1 + 0xe0);
            goto LAB_0c2ab634;
          }
          *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 0x20;
        }
LAB_0c2ab5e4:
        uVar4 = 4;
      }
      uVar13 = FUN_0c29e4f4(iVar14);
      uVar5 = FUN_0c29e4d4(iVar14);
      iVar3 = FUN_0c2b98f0(param_1,uVar4,uVar5,uVar13);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar10 = *(int *)(param_1 + 0xc4) + uVar13;
      if (uVar13 < 0x4b000) {
        uVar8 = *(int *)(param_1 + 0xd30) + uVar13;
        *(uint *)(param_1 + 0xc4) = uVar10;
        *(uint *)(param_1 + 0xd30) = uVar8;
        *(uint *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + uVar13;
        if (0x4b000 < uVar10) goto LAB_0c2ab686;
        uVar4 = 0x5dc000;
        if (0x5dc000 < uVar8) goto LAB_0c2ab56e;
      }
      else if (uVar10 != 0) {
LAB_0c2ab686:
        uVar4 = 0x4b000;
        uVar8 = uVar10;
LAB_0c2ab56e:
        FUN_0c29cd8c(param_1,0x2cbeac54,uVar8,uVar4);
        return 0x38;
      }
      iVar3 = *(int *)(param_1 + 0xe0);
      if (((int)((uint)*(byte *)(param_1 + 0x65d) << 0x1d) < 0) && (399 < iVar3)) {
        if (((*(int *)(param_1 + 0xbf8) == 0 && *(int *)(param_1 + 0xbfc) == 0) ||
            (*(char *)(param_1 + 0xcde) != '\0')) || (uVar10 = 0, iVar3 != 0x1a0)) {
          if (iVar3 == 0x191) {
            if (*(int *)(param_1 + 0xccc) == 0) goto LAB_0c2ab6d0;
          }
          else if ((iVar3 != 0x197) ||
                  (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x18) + 0x1c0) << 0x1d)))
          goto LAB_0c2ab6d0;
          uVar10 = ((uint)*(byte *)(param_1 + 0xce0) << 0x1a) >> 0x1f;
          if ((int)((uint)*(byte *)(param_1 + 0xce0) << 0x1a) < 0) {
LAB_0c2ab6d0:
            FUN_0c29cd8c(param_1,0x2cbea478);
            return 0x16;
          }
        }
      }
      else if (iVar3 - 100U < 100) {
        uVar10 = *(uint *)(param_1 + 0xc0);
      }
      else {
        uVar10 = 0;
      }
      *(uint *)(param_1 + 200) = uVar10;
      iVar3 = FUN_0c2a7f6c(param_1);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (*(int *)(param_1 + 0xe0) < 300) {
LAB_0c2ab730:
        bVar11 = *(byte *)(param_1 + 0x126);
      }
      else {
        uVar10 = (uint)*(byte *)(param_1 + 0xce2);
        if ((*(uint *)(param_2 + 0x1c0) & 0x10040) != 0) goto LAB_0c2ab7ae;
        if ((*(byte *)(param_1 + 0xce2) & 8) == 0) {
          if (3 < *(byte *)(param_1 + 0xcde) - 1) goto LAB_0c2ab730;
          FUN_0c2b490c(param_1);
          if ((int)((uint)*(byte *)(param_1 + 0x126) << 0x1d) < 0) {
LAB_0c2ab7aa:
            uVar10 = (uint)*(byte *)(param_1 + 0xce2);
          }
          else {
            bVar11 = *(byte *)(param_1 + 0x65e);
            if ((*(int *)(param_1 + 0xe0) != 0x1a1) || (-1 < *(char *)(param_1 + 0xce0))) {
              if ((int)((uint)*(byte *)(param_1 + 0x65d) << 0x1c) < 0) {
                if ((bVar11 & 8) != 0) {
                  FUN_0c29ce60(param_1,0x2cbead8c);
                }
                if (*(char *)(param_1 + 0xf8) != '\0') {
                  *(undefined1 *)(param_1 + 0xf8) = 0;
                  uVar10 = (uint)*(byte *)(param_1 + 0xce2);
                  *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 2;
                  goto LAB_0c2ab7ae;
                }
              }
              else {
                if ((bVar11 & 8) != 0) {
                  FUN_0c29ce60(param_1,0x2cbeadb8);
                }
                FUN_0c2991a8(param_2,2);
                iVar3 = FUN_0c2bee20(param_1,param_1 + 0x88);
                if (iVar3 != 0) {
                  return iVar3;
                }
                *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 4;
                if (*(char *)(param_1 + 0xce0) < '\0') {
                  *(undefined1 *)(param_1 + 0xf8) = 3;
                }
              }
              goto LAB_0c2ab7aa;
            }
            if ((*(int *)(param_1 + 0xa0) == 0 && *(int *)(param_1 + 0xa4) == 0) &&
               (*(char *)(param_1 + 0xf8) == '\x01')) {
              if ((bVar11 & 8) != 0) {
                FUN_0c29ce60(param_1,0x2cbead34);
              }
            }
            else {
              if ((bVar11 & 8) != 0) {
                FUN_0c29ce60(param_1,0x2cbead64);
              }
              FUN_0c2991a8(param_2,2);
              iVar3 = FUN_0c2a7bb4(param_1,param_2);
              if (iVar3 != 0) {
                return iVar3;
              }
            }
            *(byte *)(param_1 + 0xce1) = *(byte *)(param_1 + 0xce1) | 1;
            uVar4 = (*pcRam200d300c)(*(undefined4 *)(param_1 + 0xc34));
            *(undefined4 *)(param_1 + 0x110) = uVar4;
            FUN_0c2bee20(param_1,param_1 + 0x88);
            uVar10 = (uint)*(byte *)(param_1 + 0xce2);
          }
LAB_0c2ab7ae:
          if (-1 < (int)(uVar10 << 0x1c)) goto LAB_0c2ab730;
        }
        if (*(int *)(param_2 + 0x1e4) == -1) goto LAB_0c2ab730;
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbeade4);
        }
        *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 2;
        bVar11 = *(byte *)(param_1 + 0x126);
      }
      if (-1 < (int)((uint)bVar11 << 0x1f)) {
        if ((int)((uint)*(byte *)(param_1 + 0x127) << 0x1d) < 0) {
          *param_4 = '\x01';
          if (*(int *)(param_1 + 0x90) == 0 && *(int *)(param_1 + 0x94) == 0) {
LAB_0c2ab752:
            *param_4 = '\x01';
          }
LAB_0c2ab758:
          *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) & 0xfffffffe;
        }
        else {
          if (*(int *)(param_1 + 0x90) == 0 && *(int *)(param_1 + 0x94) == 0) goto LAB_0c2ab752;
          if (*param_4 != '\0') goto LAB_0c2ab758;
        }
        FUN_0c29ccfc(param_1,1,pcVar7,uVar13);
        goto LAB_0c2ab770;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0xd0);
      *(int *)(param_1 + 0xd0) = iVar3 + 1;
      if (iVar3 == 0) {
        uVar13 = *(uint *)(*(int *)(param_2 + 0x1c4) + 0x44);
        if ((uVar13 & 3) == 0) {
          if ((int)(uVar13 << 0xd) < 0) {
            cVar1 = *pcVar6;
            pcVar7 = pcVar6;
            while ((cVar1 != '\0' && ((cVar1 == ' ' || (cVar1 == '\t'))))) {
              pcVar7 = pcVar7 + 1;
              cVar1 = *pcVar7;
            }
            iVar3 = FUN_0ca4eea8(pcVar7,0x2cbeaee0,5);
            if (iVar3 == 0) {
              if (9 < (byte)pcVar7[5] - 0x30) {
                return 8;
              }
              if (pcVar7[6] != '.') {
                return 8;
              }
              if (9 < (byte)pcVar7[7] - 0x30) {
                return 8;
              }
              if ((pcVar7[8] != ' ') && (pcVar7[8] != '\t')) {
                return 8;
              }
              if (9 < ((byte)pcVar7[9] - 0x30 & 0xff)) {
                return 8;
              }
              if (9 < ((byte)pcVar7[10] - 0x30 & 0xff)) {
                return 8;
              }
              if (9 < ((byte)pcVar7[0xb] - 0x30 & 0xff)) {
                return 8;
              }
              *(uint *)(param_1 + 0xe0) =
                   ((byte)pcVar7[9] - 0x30) * 100 + ((byte)pcVar7[10] - 0x30) * 10 +
                   ((byte)pcVar7[0xb] - 0x30);
              if (((byte)pcVar7[0xc] != 0x20) && (4 < (byte)pcVar7[0xc] - 9)) {
                return 8;
              }
              *(undefined1 *)(param_2 + 0x311) = 0xb;
              goto LAB_0c2ab490;
            }
          }
LAB_0c2aba4c:
          *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0xfe;
          goto LAB_0c2ab770;
        }
        cVar1 = *pcVar6;
        pcVar7 = pcVar6;
        while ((cVar1 != '\0' && ((cVar1 == ' ' || (cVar1 == '\t'))))) {
          pcVar7 = pcVar7 + 1;
          cVar1 = *pcVar7;
        }
        iVar3 = FUN_0ca4eea8(pcVar7,0x2cbea454,5);
        if (iVar3 == 0) {
          uVar13 = (uint)(byte)pcVar7[5];
          if (uVar13 != 0x31) {
            if (1 < uVar13 - 0x32) {
              FUN_0c29cd8c(param_1,0x2cbeae38);
              return 1;
            }
            if (((pcVar7[6] == ' ') || (pcVar7[6] == '\t')) &&
               ((((byte)pcVar7[7] - 0x30 & 0xff) < 10 &&
                ((((byte)pcVar7[8] - 0x30 & 0xff) < 10 && (((byte)pcVar7[9] - 0x30 & 0xff) < 10)))))
               ) {
              iVar3 = ((byte)pcVar7[7] - 0x30) * 100 + ((byte)pcVar7[8] - 0x30) * 10 +
                      ((byte)pcVar7[9] - 0x30);
              *(int *)(param_1 + 0xe0) = iVar3;
              bVar11 = pcVar7[10];
              if (bVar11 < 0xe) {
                if (8 < bVar11) {
LAB_0c2abb2a:
                  if (99 < iVar3) {
                    FUN_0c29cd8c(param_1,0x2cbeae60,uVar13 - 0x30,0);
                    return 1;
                  }
LAB_0c2abd4c:
                  FUN_0c29cd8c(param_1,0x2cbeae90);
                  return 1;
                }
              }
              else if (bVar11 == 0x20) goto LAB_0c2abb2a;
            }
            goto LAB_0c2ab464;
          }
          if ((((pcVar7[6] != '.') || (bVar11 = pcVar7[7], 1 < bVar11 - 0x30)) ||
              ((pcVar7[8] != ' ' && (pcVar7[8] != '\t')))) ||
             (((9 < ((byte)pcVar7[9] - 0x30 & 0xff) || (9 < ((byte)pcVar7[10] - 0x30 & 0xff))) ||
              (9 < ((byte)pcVar7[0xb] - 0x30 & 0xff))))) {
LAB_0c2aba42:
            FUN_0c29cd8c(param_1,0x2cbeae0c);
            return 1;
          }
          iVar3 = ((byte)pcVar7[9] - 0x30) * 100 + ((byte)pcVar7[10] - 0x30) * 10 +
                  ((byte)pcVar7[0xb] - 0x30);
          *(int *)(param_1 + 0xe0) = iVar3;
          bVar2 = pcVar7[0xc];
          if (bVar2 < 0xe) {
            if (bVar2 < 9) goto LAB_0c2aba42;
          }
          else if (bVar2 != 0x20) goto LAB_0c2aba42;
          if (iVar3 < 100) goto LAB_0c2abd4c;
          *(byte *)(param_2 + 0x311) = bVar11 - 0x26;
          if (((*(char *)(param_1 + 0xf9) != '\x03') ||
              (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c))) ||
             (FUN_0c29ce60(param_1,0x2cbeaebc), *(byte *)(param_2 + 0x311) < 0x14)) {
            **(undefined4 **)(param_2 + 0x2e8) = 0xffffffff;
          }
        }
        else {
LAB_0c2ab464:
          uVar4 = FUN_0c29e4d4(iVar14);
          uVar5 = FUN_0c29e4f4(iVar14);
          iVar3 = FUN_0c2a7dec(*(undefined4 *)(param_1 + 0x474),uVar4,uVar5);
          if (iVar3 != 1) goto LAB_0c2aba4c;
          *(undefined4 *)(param_1 + 0xe0) = 200;
          *(undefined1 *)(param_2 + 0x311) = 10;
        }
LAB_0c2ab490:
        iVar3 = FUN_0c2ab210(param_1,param_2);
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar4 = 0x2c;
        uStack_34 = 0xc;
      }
      else {
        uVar4 = 0x24;
        uStack_34 = 4;
      }
      pcVar7 = (char *)FUN_0c29e4d4(iVar14);
      uVar5 = FUN_0c29e4f4(iVar14);
      iVar3 = func_0x0c596668(pcVar7,0);
      if (iVar3 != 0) {
        FUN_0c29cd8c(param_1,0x2cbeaee8,uVar5);
        return 8;
      }
      if ((1 < *(int *)(param_1 + 0xd0)) &&
         ((((*pcVar7 != ' ' && (*pcVar7 != '\t')) || (*(int *)(param_1 + 0xd0) == 2)) &&
          (iVar3 = func_0x0c596668(pcVar7,0x3a), iVar3 == 0)))) {
        FUN_0c29cd8c(param_1,0x2cbeaefc);
        return 8;
      }
      iVar3 = FUN_0c2aabc0(param_1,param_2,pcVar6);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (99 < *(int *)(param_1 + 0xe0) - 100U) {
        uVar4 = uStack_34;
      }
      uVar5 = FUN_0c29e4f4(iVar14);
      FUN_0c29ccfc(param_1,1,pcVar6,uVar5);
      uVar5 = FUN_0c29e4f4(iVar14);
      iVar3 = FUN_0c2b98f0(param_1,uVar4,pcVar6,uVar5);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar13 = FUN_0c29e4f4(iVar14);
      if (uVar13 < 0x4b000) {
        uVar10 = *(int *)(param_1 + 0xc4) + uVar13;
        uVar8 = *(int *)(param_1 + 0xd30) + uVar13;
        *(uint *)(param_1 + 0xd30) = uVar8;
        *(uint *)(param_1 + 0xc4) = uVar10;
        *(uint *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + uVar13;
        if (0x4b000 < uVar10) goto LAB_0c2ab56a;
        uVar4 = 0x5dc000;
        if (0x5dc000 < uVar8) goto LAB_0c2ab56e;
      }
      else {
        uVar10 = uVar13 + *(int *)(param_1 + 0xc4);
        if (uVar10 != 0) {
LAB_0c2ab56a:
          uVar4 = 0x4b000;
          uVar8 = uVar10;
          goto LAB_0c2ab56e;
        }
      }
    }
    FUN_0c29e2f4(iVar14);
    pcVar7 = *(char **)(param_1 + 0xd4);
    if (*pcVar7 == '\0') goto LAB_0c2ab770;
    iVar3 = *param_3;
  } while( true );
}


