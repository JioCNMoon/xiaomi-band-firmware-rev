// FUN_0c2a2558 @ 0xc2a2558  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2a2558(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  char cVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  byte bVar18;
  int iVar19;
  int iVar20;
  char *pcVar21;
  int iVar22;
  int iVar23;
  undefined8 uVar24;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  uint uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined2 uStack_94;
  undefined1 uStack_92;
  undefined1 uStack_91;
  
  iStack_dc = 0;
  iVar19 = param_2 + 0x240;
  if (*(int *)(param_2 + 600) != 0) {
    iVar19 = FUN_0c2b7a0c(param_1,iVar19);
    return iVar19;
  }
  uVar24 = FUN_0c2b77c0(param_1,*(undefined4 *)(param_2 + 0x128),iVar19,&uStack_a8,&iStack_dc);
  uVar6 = (undefined4)((ulonglong)uVar24 >> 0x20);
  *(uint *)(param_1 + 0xcf0) = uStack_a8;
  if (uStack_a8 == 0x1a5) {
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c29ce60(param_1,0x2cbe98a8);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
    return 0x1c;
  }
  if ((int)uVar24 != 0) {
    return (int)uVar24;
  }
  if (uStack_a8 == 0) {
    return 0;
  }
  cVar14 = *(char *)(param_2 + 0x2de);
  iVar20 = 0;
  iVar2 = iVar20;
  switch(cVar14) {
  case '\x01':
    if (uStack_a8 == 0xe6) {
      if ((*(byte *)(param_1 + 0x659) < 2) || ((int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1b) < 0))
      {
        iVar19 = *(int *)(param_1 + 0x18);
        if (-1 < (int)((uint)*(byte *)(iVar19 + 0x1c2) << 0x1b)) {
          iVar19 = FUN_0c2b76e0(param_1,iVar19 + 0x240,0x2cbe8de4,0x2cbf2380);
          if (iVar19 == 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 9;
            return 0;
          }
          return iVar19;
        }
        iVar19 = FUN_0c2b76e0(param_1,iVar19 + 0x240,0x2cbe99fc,0);
        if (iVar19 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 6;
          return 0;
        }
        return iVar19;
      }
    }
    else {
      if (uStack_a8 != 0xdc) {
        FUN_0c29cd8c(param_1,0x2cbe9a04,uStack_a8);
        goto LAB_0c2a324c;
      }
      if ((*(char *)(param_1 + 0x659) == '\0') ||
         ((int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1b) < 0)) {
        iVar20 = *(int *)(param_2 + 0xe0);
        if (iVar20 == 0) {
          iVar20 = 0x2ccef414;
        }
        iVar19 = FUN_0c2b76e0(param_1,iVar19,0x2cbe9a74,iVar20);
        if (iVar19 == 0) {
          *(byte *)(param_2 + 0x2e2) = *(byte *)(param_2 + 0x2e2) & 0xfe;
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 3;
          return 0;
        }
        return iVar19;
      }
    }
    iVar20 = 0;
    *(undefined4 *)(param_2 + 0x2d8) = 0;
    if (*(byte *)(param_1 + 0x489) < 2) {
      uVar6 = 1;
    }
    else {
      if (*(byte *)(param_1 + 0x489) != 2) {
        FUN_0c29cd8c(param_1,0x2cbe9a3c);
        return 0x30;
      }
      iVar20 = 1;
      uVar6 = 0xffffffff;
    }
    *(int *)(param_2 + 0x2d0) = iVar20;
    *(undefined4 *)(param_2 + 0x2d4) = uVar6;
    iVar2 = FUN_0c2b76e0(param_1,iVar19,0x2cbe9a6c,*(undefined4 *)(iVar20 * 4 + 0x2cd96cd0));
    if (iVar2 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 2;
    }
    break;
  case '\x02':
    if (*(int *)(param_2 + 0x244) == 0) {
      if ((uStack_a8 == 0xea) || (uStack_a8 == 0x14e)) {
        iVar20 = FUN_0c2970e4(param_2,0);
        if ((iVar20 != 0) || (iVar20 = FUN_0c2ca208(param_1,param_2,0), iVar20 == 0)) {
          iVar20 = FUN_0c296f94(param_1,0,1,&uStack_a8);
          if (iVar20 != 0) {
            return iVar20;
          }
          iVar20 = *(int *)(param_2 + 0xe0);
          if (iVar20 == 0) {
            iVar20 = 0x2ccef414;
          }
          *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) & 0xe7 | 0x10;
          iVar19 = FUN_0c2b76e0(param_1,iVar19,0x2cbe9a74,iVar20);
          if (iVar19 == 0) {
            *(byte *)(param_2 + 0x2e2) = *(byte *)(param_2 + 0x2e2) & 0xfe;
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 3;
            return 0;
          }
          return iVar19;
        }
      }
      else {
        if (*(int *)(param_2 + 0x2d8) < 1) {
          iVar20 = *(int *)(param_2 + 0x2d0) + *(int *)(param_2 + 0x2d4);
          uVar6 = *(undefined4 *)(iVar20 * 4 + 0x2cd96cd0);
          *(int *)(param_2 + 0x2d8) = *(int *)(param_2 + 0x2d8) + 1;
          *(int *)(param_2 + 0x2d0) = iVar20;
          iVar19 = FUN_0c2b76e0(param_1,iVar19,0x2cbe9a6c,uVar6);
          return iVar19;
        }
        if (*(byte *)(param_1 + 0x659) < 2) {
          iVar20 = *(int *)(param_2 + 0xe0);
          if (iVar20 == 0) {
            iVar20 = 0x2ccef414;
          }
          iVar19 = FUN_0c2b76e0(param_1,iVar19,0x2cbe9a74,iVar20);
          if (iVar19 == 0) {
            *(byte *)(param_2 + 0x2e2) = *(byte *)(param_2 + 0x2e2) & 0xfe;
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 3;
            return 0;
          }
          return iVar19;
        }
      }
      return 0x40;
    }
LAB_0c2a324c:
    iVar2 = 8;
    break;
  case '\x03':
  case '\x04':
    iVar19 = *(int *)(param_1 + 0x18);
    if (uStack_a8 == 0x14b) {
      if (*(char *)(iVar19 + 0x2de) == '\x03') {
        iVar20 = *(int *)(iVar19 + 0xe4);
        if (iVar20 == 0) {
          iVar20 = 0x2ccef414;
        }
        iVar19 = FUN_0c2b76e0(param_1,iVar19 + 0x240,0x2cbe9a7c,iVar20);
        if (iVar19 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 4;
          return 0;
        }
        return iVar19;
      }
LAB_0c2a2c96:
      if ((*(int *)(param_1 + 0x4d0) != 0) && (-1 < (int)((uint)*(byte *)(iVar19 + 0x2e2) << 0x1f)))
      {
        iVar20 = FUN_0c2b76e0(param_1,iVar19 + 0x240,0x2cbe8de4,*(int *)(param_1 + 0x4d0));
        if (iVar20 == 0) {
          *(byte *)(iVar19 + 0x2e2) = *(byte *)(iVar19 + 0x2e2) | 1;
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 3;
          return 0;
        }
        return iVar20;
      }
      FUN_0c29cd8c(param_1,0x2cbe9ab0,uStack_a8);
    }
    else {
      if (uStack_a8 - 200 < 100) {
        if (-1 < (int)((uint)*(byte *)(iVar19 + 0x1c2) << 0x1b)) {
          iVar19 = FUN_0c2b76e0(param_1,iVar19 + 0x240,0x2cbe8de4,0x2cbf2380);
          if (iVar19 == 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 9;
            return 0;
          }
          return iVar19;
        }
        iVar19 = FUN_0c2b76e0(param_1,iVar19 + 0x240,0x2cbe99fc,0);
        if (iVar19 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 6;
          return 0;
        }
        return iVar19;
      }
      if (uStack_a8 != 0x14c) goto LAB_0c2a2c96;
      if (*(int *)(param_1 + 0x4cc) != 0) {
        iVar19 = FUN_0c2b76e0(param_1,iVar19 + 0x240,0x2cbe9a84);
        if (iVar19 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 5;
          return 0;
        }
        return iVar19;
      }
      FUN_0c29cd8c(param_1,0x2cbe9a8c);
    }
    iVar2 = 0x43;
    break;
  case '\x05':
    if (uStack_a8 == 0xe6) {
      iVar19 = *(int *)(param_1 + 0x18);
      if ((int)((uint)*(byte *)(iVar19 + 0x1c2) << 0x1b) < 0) {
        iVar2 = FUN_0c2b76e0(param_1,iVar19 + 0x240,0x2cbe99fc,0);
        if (iVar2 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 6;
        }
      }
      else {
        iVar2 = FUN_0c2b76e0(param_1,iVar19 + 0x240,0x2cbe8de4,0x2cbf2380);
        if (iVar2 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 9;
        }
      }
    }
    else {
      FUN_0c29cd8c(param_1,0x2cbe9ac4,uStack_a8);
      iVar2 = 0xb;
    }
    break;
  case '\x06':
    if (*(char *)(param_1 + 0x659) == '\x02') {
      uVar6 = 0x43;
    }
    else {
      uVar6 = 0x50;
    }
    iVar2 = FUN_0c2b76e0(param_1,iVar19,0x2cbe9ae4,uVar6);
    if (iVar2 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 7;
    }
    break;
  case '\a':
    if (uStack_a8 - 200 < 100) {
      uVar3 = *(byte *)(param_1 + 0x659) - 2;
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) & 0xf7 | (byte)((uVar3 & 1) << 3);
    }
    else if (2 < *(byte *)(param_1 + 0x659)) {
      return 0x40;
    }
    if (*(char *)(param_1 + 0x48a) == '\0') {
      iVar2 = FUN_0c2b76e0(param_1,iVar19,0x2cbe8de4,0x2cbf2380);
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 9;
      }
    }
    else {
      iVar2 = FUN_0c2b76e0(param_1,iVar19,0x2cbe8de4,0x2cbf2e64);
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 8;
      }
    }
    break;
  case '\b':
    if (((int)uStack_a8 < 500) && (iVar2 = FUN_0c2ca490(param_1,0), iVar2 != 0)) {
      FUN_0c29cd8c(param_1,0x2cbe9aec);
    }
    else {
      iVar2 = FUN_0c2b76e0(param_1,iVar19,0x2cbe8de4,0x2cbf2380);
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 9;
      }
    }
    break;
  case '\t':
    if (uStack_a8 == 0x101) {
      pcVar21 = (char *)(*(int *)(param_1 + 0x838) + 4);
      iVar20 = *(int *)(param_1 + 0x468);
      pcVar4 = (char *)(*pcRam200d3018)(iStack_dc + 1);
      if (pcVar4 == (char *)0x0) {
        return 0x1b;
      }
      pcVar9 = (char *)(*(int *)(param_1 + 0x838) + iVar20);
      pcVar11 = pcVar21;
      if (pcVar21 < pcVar9) {
        while( true ) {
          cVar14 = *pcVar21;
          pcVar12 = pcVar21 + 1;
          pcVar11 = pcVar21;
          if ((cVar14 == '\n') || (cVar14 == '\0')) break;
          if ((cVar14 == '\"') || (pcVar21 = pcVar12, pcVar11 = pcVar9, pcVar9 == pcVar12)) break;
        }
      }
      if (*pcVar11 == '\"') {
        cVar14 = pcVar11[1];
        pcVar21 = pcVar4;
        if (cVar14 == '\0') {
          *pcVar4 = '\0';
        }
        else {
          do {
            pcVar9 = pcVar11 + 1;
            if ((cVar14 == '\"') && (pcVar9 = pcVar11 + 2, pcVar11[2] != '\"')) {
              *pcVar21 = '\0';
              if ((*(int *)(param_2 + 0x2b8) == 0) && (*pcVar4 != '/')) {
                iVar19 = FUN_0c2b76e0(param_1,iVar19,0x2cbe8de4,0x2cbe9b18);
                if (iVar19 != 0) {
                  (*pcRam200d3014)(pcVar4);
                  return iVar19;
                }
                (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x298));
                *(char **)(param_2 + 0x298) = pcVar4;
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  FUN_0c29ce60(param_1,0x2cbe9b20,pcVar4);
                }
                *(undefined4 *)(param_1 + 0xbe0) = *(undefined4 *)(param_2 + 0x298);
                *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 10;
                return 0;
              }
              (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x298));
              *(char **)(param_2 + 0x298) = pcVar4;
              if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                FUN_0c29ce60(param_1,0x2cbe9b20,pcVar4);
              }
              *(undefined4 *)(param_1 + 0xbe0) = *(undefined4 *)(param_2 + 0x298);
              goto LAB_0c2a28a8;
            }
            pcVar12 = pcVar21 + 1;
            *pcVar21 = cVar14;
            cVar14 = pcVar9[1];
            pcVar21 = pcVar12;
            pcVar11 = pcVar9;
          } while (cVar14 != '\0');
          *pcVar12 = '\0';
        }
      }
      (*pcRam200d3014)(pcVar4);
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c29ce60(param_1,0x2cbe9b34);
      }
    }
LAB_0c2a28a8:
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
    break;
  case '\n':
    if (uStack_a8 == 0xd7) {
      iVar20 = *(int *)(param_1 + 0x838);
      pcVar4 = (char *)(*pcRam200d3018)(iStack_dc + 1);
      pcVar21 = (char *)(iVar20 + 4);
      if (pcVar4 == (char *)0x0) {
        return 0x1b;
      }
      cVar14 = *(char *)(iVar20 + 4);
      while (cVar14 == ' ') {
        pcVar21 = pcVar21 + 1;
        cVar14 = *pcVar21;
      }
      pcVar11 = pcVar4;
      pcVar9 = pcVar4;
      if (cVar14 != '\0') {
        do {
          pcVar11 = pcVar9 + 1;
          *pcVar9 = cVar14;
          pcVar21 = pcVar21 + 1;
          cVar14 = *pcVar21;
          if (cVar14 == '\0') break;
          pcVar9 = pcVar11;
        } while (cVar14 != ' ');
      }
      *pcVar11 = '\0';
      iVar20 = FUN_0c2be414(pcVar4,0x2cbe9b50);
      if (iVar20 != 0) {
        iVar19 = FUN_0c2b76e0(param_1,iVar19,0x2cbe8de4,0x2cbe9b58);
        if (iVar19 != 0) {
          (*pcRam200d3014)(pcVar4);
          return iVar19;
        }
        (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x2b8));
        *(char **)(param_2 + 0x2b8) = pcVar4;
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0xb;
        return 0;
      }
      (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x2b8));
      *(char **)(param_2 + 0x2b8) = pcVar4;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
    break;
  case '\v':
    if (uStack_a8 == 0xfa) {
      iVar19 = FUN_0c2b76e0(param_1,iVar19,0x2cbe8de4,0x2cbf2380);
      if (iVar19 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 9;
      }
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
    }
    break;
  case '\f':
  case '\r':
  case '\x0e':
  case '\x0f':
    if (((int)uStack_a8 < 400) || (*(int *)(param_2 + 0x2d4) != 0)) {
      iVar2 = FUN_0c2a1c8c(param_1,0,cVar14);
    }
    else {
      FUN_0c29cd8c(param_1,0x2cbe9b68,uStack_a8);
      iVar2 = 0x15;
    }
    break;
  case '\x10':
    if (uStack_a8 - 200 < 100) {
      iVar20 = *(int *)(param_2 + 0x2cc);
      iVar2 = iVar20 + 1;
      *(int *)(param_2 + 0x2cc) = iVar2;
      *(undefined4 *)(param_2 + 0x2d4) = 0;
      if (*(int *)(param_2 + 0x2c8) < iVar2) {
        iVar19 = FUN_0c2a1b64(param_1);
        return iVar19;
      }
      iVar19 = FUN_0c2b76e0(param_1,iVar19,0x2cbe9804,
                            *(undefined4 *)(*(int *)(param_2 + 0x2a0) + iVar20 * 4));
      return iVar19;
    }
    if (((*(char *)(param_1 + 0x49c) != '\0') && (*(int *)(param_2 + 0x2cc) != 0)) &&
       (*(int *)(param_2 + 0x2d4) == 0)) {
      *(undefined4 *)(param_2 + 0x2d4) = 1;
      *(uint *)(param_2 + 0x2d8) = (uint)(*(char *)(param_1 + 0x49c) == '\x02');
      iVar19 = FUN_0c2b76e0(param_1,iVar19,0x2cbe9b88,
                            *(undefined4 *)
                             (*(int *)(param_2 + 0x2a0) +
                             (*(int *)(param_2 + 0x2cc) + 0x3fffffff) * 4));
      if (iVar19 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x11;
        return 0;
      }
      return iVar19;
    }
    FUN_0c29cd8c(param_1,0x2cbe9b90);
    *(byte *)(param_2 + 0x2e2) = *(byte *)(param_2 + 0x2e2) | 0x10;
    goto LAB_0c2a2cea;
  case '\x11':
    if ((uStack_a8 - 200 < 100) ||
       (iVar20 = *(int *)(param_2 + 0x2d8), *(int *)(param_2 + 0x2d8) = iVar20 + -1, iVar20 != 0)) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x10;
      iVar19 = FUN_0c2b76e0(param_1,iVar19,0x2cbe9804,
                            *(undefined4 *)
                             (*(int *)(param_2 + 0x2a0) +
                             (*(int *)(param_2 + 0x2cc) + 0x3fffffff) * 4));
      return iVar19;
    }
    FUN_0c29cd8c(param_1,0x2cbe9bc4,uStack_a8);
LAB_0c2a2cea:
    iVar2 = 9;
    break;
  case '\x12':
    iVar19 = *(int *)(param_1 + 0x11c);
    iVar20 = *(int *)(param_1 + 0x18);
    if (uStack_a8 == 0xd5) {
      iVar2 = *(int *)(param_1 + 0x838);
      uVar3 = func_0x0c5975d8(iVar2 + 4);
      if (((((0xd < uVar3) &&
            (iVar17 = (*(byte *)(iVar2 + 9) - 0x30) + (*(byte *)(iVar2 + 8) - 0x30) * 10,
            iVar17 < 0xd)) &&
           (iVar5 = (*(byte *)(iVar2 + 0xb) - 0x30) + (*(byte *)(iVar2 + 10) - 0x30) * 10,
           iVar5 < 0x20)) &&
          ((iVar15 = (*(byte *)(iVar2 + 0xc) - 0x30) * 10 + (*(byte *)(iVar2 + 0xd) - 0x30),
           iVar15 < 0x18 &&
           (iVar22 = (*(byte *)(iVar2 + 0xe) - 0x30) * 10 + (*(byte *)(iVar2 + 0xf) - 0x30),
           iVar22 < 0x3c)))) &&
         (iVar23 = (*(byte *)(iVar2 + 0x10) - 0x30) * 10 + (*(byte *)(iVar2 + 0x11) - 0x30),
         iVar23 < 0x3d)) {
        FUN_0c2b0b2c(&uStack_a8,0x18,0x2cbe9bdc,
                     ((*(byte *)(iVar2 + 5) - 0x30) + (*(byte *)(iVar2 + 4) - 0x30) * 10) * 100 +
                     (*(byte *)(iVar2 + 7) - 0x30) + (*(byte *)(iVar2 + 6) - 0x30) * 10,iVar17,iVar5
                     ,iVar15,iVar22,iVar23);
        uVar24 = FUN_0c2b73b4(&uStack_a8);
        *(undefined8 *)(param_1 + 0xd00) = uVar24;
      }
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x127) << 0x1d)) {
        cVar14 = *(char *)(param_1 + 0x390);
        if (cVar14 != '\0') goto LAB_0c2a2976;
        iVar19 = *(int *)(param_1 + 0x11c);
        iVar20 = *(int *)(param_1 + 0x18);
        goto LAB_0c2a3058;
      }
      if ((*(int *)(iVar20 + 0x29c) != 0) && ((int)((uint)*(byte *)(param_1 + 0x65b) << 0x19) < 0))
      {
        if (-1 < *(int *)(param_1 + 0xd04)) {
          iVar20 = FUN_0c2b7404(*(undefined4 *)(param_1 + 0xd00),*(int *)(param_1 + 0xd04),
                                &iStack_d8);
          if (iVar20 != 0) {
            return iVar20;
          }
          if (iStack_c0 == 0) {
            iStack_c0 = 6;
          }
          else {
            iStack_c0 = iStack_c0 + -1;
          }
          uVar6 = FUN_0c2b0b2c(&uStack_a8,0x80,0x2cbe9bfc,
                               *(undefined4 *)(iStack_c0 * 4 + 0x2cd97508),uStack_cc,
                               *(undefined4 *)(iStack_c8 * 4 + 0x2cd974d8),iStack_c4 + 0x76c,
                               uStack_d0,iStack_d4,iStack_d8);
          bVar18 = *(byte *)(param_1 + 0x65d);
          *(byte *)(param_1 + 0x65d) = bVar18 | 0x80;
          iVar20 = FUN_0c2b98f0(param_1,4,&uStack_a8,uVar6);
          *(byte *)(param_1 + 0x65d) = *(byte *)(param_1 + 0x65d) & 0x7f | bVar18 & 0x80;
          if (iVar20 != 0) {
            return iVar20;
          }
          goto LAB_0c2a2970;
        }
        if (*(char *)(param_1 + 0x390) == '\0') goto LAB_0c2a2f7e;
        goto LAB_0c2a2c82;
      }
      cVar14 = *(char *)(param_1 + 0x390);
      if (cVar14 != '\0') goto LAB_0c2a2976;
LAB_0c2a2f7e:
      iVar19 = *(int *)(param_1 + 0x11c);
      iVar20 = *(int *)(param_1 + 0x18);
LAB_0c2a29b4:
      if (*(int *)(iVar20 + 0x29c) == 0) {
        cVar14 = *(char *)(iVar19 + 8);
        if (cVar14 != '\x01') {
LAB_0c2a31b6:
          if ((cVar14 != '\0') && (*(int *)(iVar20 + 0x29c) != 0)) {
LAB_0c2a31c2:
            iVar19 = FUN_0c2b76e0(param_1,iVar20 + 0x240,0x2cbe97a4,0);
            if (iVar19 == 0) {
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1a;
              return 0;
            }
            return iVar19;
          }
        }
      }
      else {
        if ((*(byte *)(param_1 + 0xce1) & 0x40) == 0) {
          cVar14 = 'I';
        }
        else {
          cVar14 = 'A';
        }
        if (*(char *)(iVar20 + 0x2ac) != cVar14) {
          *(undefined1 *)(iVar19 + 8) = 1;
          if ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x19) < 0) {
            cVar14 = 'A';
          }
          else {
            cVar14 = 'I';
          }
          if (*(char *)(iVar20 + 0x2ac) == cVar14) {
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x13;
            iVar19 = FUN_0c2a19f4(param_1,*(undefined4 *)(param_1 + 0x18));
            return iVar19;
          }
          iVar19 = FUN_0c2b76e0(param_1,iVar20 + 0x240,0x2cbe97fc);
          if (iVar19 == 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x13;
            *(char *)(iVar20 + 0x2ac) = cVar14;
            return 0;
          }
          return iVar19;
        }
        if (*(char *)(iVar19 + 8) == '\x01') {
LAB_0c2a3066:
          iVar19 = FUN_0c2b76e0(param_1,iVar20 + 0x240,0x2cbe93f4);
          if (iVar19 == 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x17;
            return 0;
          }
          return iVar19;
        }
        if (*(char *)(iVar19 + 8) != '\0') goto LAB_0c2a31c2;
      }
    }
    else {
      if (uStack_a8 == 0x226) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbe9c50);
        }
      }
      else if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c29ce60(param_1,0x2cbe9c30);
      }
LAB_0c2a2970:
      cVar14 = *(char *)(param_1 + 0x390);
      if (cVar14 != '\0') {
LAB_0c2a2976:
        uVar3 = *(uint *)(param_1 + 0xd00);
        iVar20 = *(int *)(param_1 + 0xd04);
        if ((int)(uint)(uVar3 == 0) <= iVar20) {
          uVar10 = *(uint *)(param_1 + 0x388);
          iVar2 = *(int *)(param_1 + 0x38c);
          if ((int)(uint)(uVar10 == 0) <= iVar2) {
            if (cVar14 == '\x02') {
              if ((int)((iVar2 - iVar20) - (uint)(uVar10 < uVar3)) < 0 !=
                  (SBORROW4(iVar2,iVar20) != SBORROW4(iVar2 - iVar20,(uint)(uVar10 < uVar3)))) {
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  FUN_0c29ce60(param_1,0x2cbe9cc0);
                }
                *(undefined1 *)(iVar19 + 8) = 2;
                *(byte *)(param_1 + 0xdb1) = *(byte *)(param_1 + 0xdb1) | 1;
                *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
                return 0;
              }
            }
            else if ((int)((iVar2 - iVar20) - (uint)(uVar10 < uVar3)) < 0 ==
                     (SBORROW4(iVar2,iVar20) != SBORROW4(iVar2 - iVar20,(uint)(uVar10 < uVar3)))) {
              if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                FUN_0c29ce60(param_1,0x2cbe9c94);
              }
              *(undefined1 *)(iVar19 + 8) = 2;
              *(byte *)(param_1 + 0xdb1) = *(byte *)(param_1 + 0xdb1) | 1;
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
              return 0;
            }
            goto LAB_0c2a29a4;
          }
        }
LAB_0c2a2c82:
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbe9cec);
        }
      }
LAB_0c2a29a4:
      iVar19 = *(int *)(param_1 + 0x11c);
      iVar20 = *(int *)(param_1 + 0x18);
      if ((int)((uint)*(byte *)(param_1 + 0x127) << 0x1d) < 0) goto LAB_0c2a29b4;
LAB_0c2a3058:
      cVar14 = *(char *)(iVar19 + 8);
      if (cVar14 != '\x01') goto LAB_0c2a31b6;
      if (*(int *)(iVar20 + 0x29c) != 0) goto LAB_0c2a3066;
    }
    iVar2 = FUN_0c2a1e8c(param_1);
    break;
  case '\x13':
  case '\x14':
  case '\x15':
  case '\x16':
    iVar2 = FUN_0c2a1fa4(param_1,uStack_a8,cVar14);
    break;
  case '\x17':
  case '\x18':
  case '\x19':
    iStack_d8 = -1;
    iStack_d4 = -1;
    if (uStack_a8 == 0xd5) {
      pbVar16 = (byte *)(*(int *)(param_1 + 0x838) + 4);
      pbVar13 = (byte *)FUN_0ca4edf8(pbVar16,0xd);
      pbVar7 = pbVar16;
      if (pbVar13 != (byte *)0x0) {
        do {
          pbVar1 = pbVar13 + -1;
          pbVar7 = pbVar13;
          if (9 < *pbVar1 - 0x30) break;
          pbVar7 = pbVar1;
          pbVar13 = pbVar1;
        } while (pbVar16 < pbVar1);
      }
      FUN_0c2be6b0(pbVar7,0,10,&iStack_d8);
      if (cVar14 == '\x17') {
        uVar6 = extraout_r1;
        if (iStack_d4 != -1 || iStack_d8 != -1) {
          uVar6 = FUN_0c2b0b2c(&uStack_a8,0x80,0x2cbe9210,iStack_d4,iStack_d8,iStack_d4);
          bVar18 = *(byte *)(param_1 + 0x65d);
          *(byte *)(param_1 + 0x65d) = bVar18 | 0x80;
          uVar24 = FUN_0c2b98f0(param_1,4,&uStack_a8,uVar6);
          uVar6 = (undefined4)((ulonglong)uVar24 >> 0x20);
          *(byte *)(param_1 + 0x65d) = *(byte *)(param_1 + 0x65d) & 0x7f | bVar18 & 0x80;
          if ((int)uVar24 != 0) {
            return (int)uVar24;
          }
        }
LAB_0c2a3314:
        FUN_0c2b8324(param_1,uVar6,iStack_d8,iStack_d4);
        if ((*(char *)(*(int *)(param_1 + 0x11c) + 8) != '\0') &&
           (*(int *)(*(int *)(param_1 + 0x18) + 0x29c) != 0)) {
          iVar19 = FUN_0c2b76e0(param_1,*(int *)(param_1 + 0x18) + 0x240,0x2cbe97a4,0);
          if (iVar19 == 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1a;
            return 0;
          }
          return iVar19;
        }
        iVar19 = FUN_0c2a1e8c(param_1);
        return iVar19;
      }
LAB_0c2a266a:
      if (cVar14 == '\x18') {
        FUN_0c2b8324(param_1);
        iVar19 = FUN_0c2a063c(param_1,extraout_r1_00,iStack_d8,iStack_d4);
        return iVar19;
      }
    }
    else {
      if (uStack_a8 != 0x226) {
        if (cVar14 == '\x17') goto LAB_0c2a3314;
        goto LAB_0c2a266a;
      }
      if (cVar14 != '\x19') {
        FUN_0c29cd8c(param_1,0x2cbe9d08);
        return 0x4e;
      }
    }
    *(int *)(param_1 + 0xbf8) = iStack_d8;
    *(int *)(param_1 + 0xbfc) = iStack_d4;
    iVar2 = FUN_0c2a0848(param_1,1);
    break;
  case '\x1a':
  case '\x1b':
    if (cVar14 == '\x1b') {
      if (uStack_a8 == 0x15e) {
        iVar2 = FUN_0c2b76e0(param_1,iVar19,0x2cbe9390,*(undefined4 *)(param_2 + 0x29c));
        if (iVar2 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x20;
        }
      }
      else {
        FUN_0c29cd8c(param_1,0x2cbe9d20);
        iVar2 = 0x1f;
      }
    }
    else {
      if (uStack_a8 == 0x15e) {
        uStack_a8 = uRam2cd96d78;
        iStack_a4 = uRam2cd96d7c;
        uStack_a0 = uRam2cd96d80;
        uStack_9c = uRam2cd96d84;
        uStack_98 = uRam2cd96d88;
        uStack_94 = (undefined2)uRam2cd96d8c;
        uStack_92 = (undefined1)((uint)uRam2cd96d8c >> 0x10);
        uStack_91 = 0;
        uVar6 = func_0x0c5975d8(&uStack_a8);
        bVar18 = *(byte *)(param_1 + 0x65d);
        *(byte *)(param_1 + 0x65d) = bVar18 | 0x80;
        iVar19 = FUN_0c2b98f0(param_1,4,&uStack_a8,uVar6);
        *(byte *)(param_1 + 0x65d) = *(byte *)(param_1 + 0x65d) & 0x7f | bVar18 & 0x80;
        if (iVar19 != 0) {
          return iVar19;
        }
      }
      iVar2 = FUN_0c2a1e8c(param_1);
    }
    break;
  case '\x1c':
    iVar19 = *(int *)(param_1 + 0x18);
    if (uStack_a8 - 200 < 100) {
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c29ce60(param_1,0x2cbe9d80);
        iVar19 = *(int *)(param_1 + 0x18);
      }
      *(undefined1 *)(iVar19 + 0x2de) = 0;
      iVar19 = *(int *)(param_1 + 0x18);
      if (*(char *)(*(int *)(param_1 + 0x11c) + 8) == '\0') {
        *(byte *)(iVar19 + 0x1c1) = *(byte *)(iVar19 + 0x1c1) | 0x20;
      }
      else {
        FUN_0c2c0550(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
      }
      *(byte *)(iVar19 + 0x2e2) = *(byte *)(iVar19 + 0x2e2) | 4;
    }
    else {
      uVar3 = *(uint *)(iVar19 + 0x2d0) & 0xff;
      if (uVar3 == 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbe9d54);
        }
        uVar3 = 1;
        *(byte *)(iVar19 + 0x1c2) = *(byte *)(iVar19 + 0x1c2) & 0xfb;
      }
      else {
        uVar3 = uVar3 + 1 & 0xff;
        if (uVar3 == 2) {
          FUN_0c29cd8c(param_1,0x2cbe9d6c);
          return 0x1e;
        }
      }
      iVar2 = FUN_0c2a09f8(param_1,uVar3);
    }
    break;
  case '\x1d':
    if (uStack_a8 == 200) {
      if ((*(uint *)(param_2 + 0x1c0) & 0x21000) == 0x1000) {
        *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) | 2;
      }
      uVar3 = *(byte *)(param_2 + 0x1c2) ^ 2;
      if ((uVar3 & 2) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = 5;
      }
      iVar2 = FUN_0c2b76e0(param_1,iVar19,0x2cbe8de4,iVar2 + 0x2cd96cb8);
      if (iVar2 == 0) {
        *(uint *)(param_2 + 0x2d0) = (uVar3 << 0x1e) >> 0x1f;
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1e;
        iVar2 = iVar20;
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbe97d4);
        }
      }
    }
    else {
      FUN_0c29cd8c(param_1,0x2cbe9d34,uStack_a8);
      iVar2 = 0x54;
    }
    break;
  case '\x1e':
    iVar2 = FUN_0c2a0f00(param_1,uStack_a8);
    break;
  case '\x1f':
  case ' ':
    iVar19 = *(int *)(param_1 + 0x11c);
    iVar17 = *(int *)(param_1 + 0x18);
    if ((uStack_a8 != 0x96) && (uStack_a8 != 0x7d)) {
      if (cVar14 == '\x1f') {
        if (uStack_a8 == 0x1c2) {
          *(undefined1 *)(iVar19 + 8) = 2;
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
          return 0;
        }
        FUN_0c29cd8c(param_1,0x2cbe9dfc,uStack_a8);
      }
      else {
        FUN_0c29cd8c(param_1,0x2cbe9dfc,uStack_a8);
        if (uStack_a8 == 0x226) {
          return 0x4e;
        }
      }
      return 0x13;
    }
    uStack_a8 = 0xffffffff;
    iStack_a4 = -1;
    uVar3 = *(uint *)(iVar19 + 0x10);
    iVar19 = *(int *)(iVar19 + 0x14);
    if (cVar14 == '\x1f') {
      if (-1 < iVar19) goto LAB_0c2a2b46;
      uVar10 = *(uint *)(param_1 + 0x90);
      iVar2 = *(int *)(param_1 + 0x94);
      uVar8 = (uint)*(byte *)(param_1 + 0x65e);
joined_r0x0c2a3372:
    }
    else {
      bVar18 = *(byte *)(param_1 + 0xce1);
      if (((bVar18 & 0x40) != 0) || ((int)((uint)*(byte *)(param_1 + 0x65f) << 0x1e) < 0)) {
        if (iVar19 < 0) {
          uVar10 = *(uint *)(param_1 + 0x90);
          iVar2 = *(int *)(param_1 + 0x94);
          uVar8 = (uint)*(byte *)(param_1 + 0x65e);
          goto LAB_0c2a311a;
        }
LAB_0c2a2b46:
        uVar10 = *(uint *)(param_1 + 0x90);
        iVar2 = *(int *)(param_1 + 0x94);
        if (((int)((iVar2 - iVar19) - (uint)(uVar10 < uVar3)) < 0 ==
             (SBORROW4(iVar2,iVar19) != SBORROW4(iVar2 - iVar19,(uint)(uVar10 < uVar3)))) ||
           (iVar2 < (int)(uint)(uVar10 == 0))) {
          uVar8 = (uint)*(byte *)(param_1 + 0x65e);
          uStack_a8 = uVar3;
          iStack_a4 = iVar19;
          if (cVar14 != '\x1f') {
            bVar18 = *(byte *)(param_1 + 0xce1);
LAB_0c2a311a:
            if ((bVar18 & 0x40) == 0) goto joined_r0x0c2a34ca;
            uStack_a8 = 0xffffffff;
            iStack_a4 = -1;
          }
        }
        else {
LAB_0c2a2b62:
          uVar8 = (uint)*(byte *)(param_1 + 0x65e);
          *(uint *)(param_1 + 0x88) = uVar10;
          *(int *)(param_1 + 0x8c) = iVar2;
          uStack_a8 = uVar10;
          iStack_a4 = iVar2;
        }
        goto joined_r0x0c2a3372;
      }
      if ((int)(uint)(uVar3 == 0) <= iVar19) goto LAB_0c2a2b46;
      iVar2 = *(int *)(param_1 + 0x838);
      iVar19 = FUN_0ca4ea60(iVar2,0x2cbe9fd8);
      if (iVar19 != 0) {
        pbVar7 = (byte *)(iVar19 + -1);
        iVar2 = (int)pbVar7 - iVar2;
        if (iVar2 != 1) {
          do {
            pbVar13 = pbVar7 + -1;
            if (*pbVar7 == 0x28) break;
            if (9 < *pbVar7 - 0x30) goto LAB_0c2a34b6;
            pbVar7 = pbVar13;
          } while (pbVar13 + (iVar2 - iVar19) != (byte *)0x0);
        }
        FUN_0c2be6b0(pbVar7 + 1,0,10,&uStack_a8);
        uVar10 = *(uint *)(param_1 + 0x90);
        iVar2 = *(int *)(param_1 + 0x94);
        if (((int)((iVar2 - iStack_a4) - (uint)(uVar10 < uStack_a8)) < 0 ==
             (SBORROW4(iVar2,iStack_a4) != SBORROW4(iVar2 - iStack_a4,(uint)(uVar10 < uStack_a8))))
           || (iVar2 < (int)(uint)(uVar10 == 0))) {
          uVar8 = (uint)*(byte *)(param_1 + 0x65e);
          bVar18 = *(byte *)(param_1 + 0xce1);
          goto LAB_0c2a311a;
        }
        goto LAB_0c2a2b62;
      }
LAB_0c2a34b6:
      uVar10 = *(uint *)(param_1 + 0x90);
      iVar2 = *(int *)(param_1 + 0x94);
      uVar8 = (uint)*(byte *)(param_1 + 0x65e);
      if ((int)((iVar2 + 1) - (uint)(uVar10 != 0xffffffff)) < 0 !=
          (SBORROW4(iVar2,-1) != SBORROW4(iVar2 + 1,(uint)(uVar10 != 0xffffffff))))
      goto LAB_0c2a311a;
    }
joined_r0x0c2a34ca:
    if ((((int)(uVar8 << 0x1c) < 0) &&
        (FUN_0c29ce60(param_1,0x2cbe9da0,uVar10,iVar2), cVar14 != '\x1f')) &&
       ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      FUN_0c29ce60(param_1,0x2cbe9db4,uStack_a8,iStack_a4);
    }
    *(char *)(iVar17 + 0x2df) = cVar14;
    *(uint *)(iVar17 + 0x2b0) = uStack_a8;
    *(int *)(iVar17 + 0x2b4) = iStack_a4;
    if ((int)((uint)*(byte *)(param_1 + 0x65c) << 0x1c) < 0) {
      iVar2 = FUN_0c2a2464(param_1,&iStack_d8);
      if ((iVar2 == 0) && (iVar2 = iVar20, (char)iStack_d8 == '\0')) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbe9dd4);
        }
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
        *(byte *)(iVar17 + 0x2e2) = *(byte *)(iVar17 + 0x2e2) | 0x20;
      }
    }
    else {
      iVar2 = FUN_0c2a1368(param_1);
    }
    break;
  case '!':
    iVar19 = *(int *)(param_1 + 0x18);
    if ((int)uStack_a8 < 400) {
      *(undefined1 *)(iVar19 + 0x2df) = 0x21;
      if ((int)((uint)*(byte *)(param_1 + 0x65c) << 0x1c) < 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
        iVar2 = FUN_0c2a2464(param_1,&uStack_a8);
        if ((iVar2 == 0) && ((char)uStack_a8 == '\0')) {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_1,0x2cbe9dd4);
          }
          *(byte *)(iVar19 + 0x2e2) = *(byte *)(iVar19 + 0x2e2) | 0x20;
        }
      }
      else {
        iVar2 = FUN_0c2a1368(param_1);
      }
    }
    else {
      FUN_0c29cd8c(param_1,0x2cbe9e10,uStack_a8);
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
      iVar2 = 0x19;
    }
    break;
  default:
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
  }
  return iVar2;
}


