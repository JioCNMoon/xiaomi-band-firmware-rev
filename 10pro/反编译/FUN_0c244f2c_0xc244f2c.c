// FUN_0c244f2c @ 0xc244f2c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c244f2c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  byte *pbVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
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
  iVar18 = param_2 + 0x240;
  if (*(int *)(param_2 + 600) != 0) {
    iVar18 = FUN_0c25a7ec(param_1,iVar18);
    return iVar18;
  }
  uVar23 = FUN_0c25a5a0(param_1,*(undefined4 *)(param_2 + 0x128),iVar18,&uStack_a8,&iStack_dc);
  uVar5 = (undefined4)((ulonglong)uVar23 >> 0x20);
  *(uint *)(param_1 + 0xcf0) = uStack_a8;
  if (uStack_a8 == 0x1a5) {
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(param_1,0x2cb42268);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
    return 0x1c;
  }
  if ((int)uVar23 != 0) {
    return (int)uVar23;
  }
  if (uStack_a8 == 0) {
    return 0;
  }
  cVar14 = *(char *)(param_2 + 0x2de);
  iVar19 = 0;
  iVar1 = iVar19;
  switch(cVar14) {
  case '\x01':
    if (uStack_a8 == 0xe6) {
      if ((*(byte *)(param_1 + 0x659) < 2) || ((int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1b) < 0))
      {
        iVar18 = *(int *)(param_1 + 0x18);
        if (-1 < (int)((uint)*(byte *)(iVar18 + 0x1c2) << 0x1b)) {
          iVar18 = FUN_0c25a4c0(param_1,iVar18 + 0x240,0x2cb417c4,0x2cb4ac94);
          if (iVar18 == 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 9;
            return 0;
          }
          return iVar18;
        }
        iVar18 = FUN_0c25a4c0(param_1,iVar18 + 0x240,0x2cb423bc,0);
        if (iVar18 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 6;
          return 0;
        }
        return iVar18;
      }
    }
    else {
      if (uStack_a8 != 0xdc) {
        FUN_0c23f74c(param_1,0x2cb423c4,uStack_a8);
        goto LAB_0c245d00;
      }
      if ((*(char *)(param_1 + 0x659) == '\0') ||
         ((int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1b) < 0)) {
        iVar19 = *(int *)(param_2 + 0xe0);
        if (iVar19 == 0) {
          iVar19 = 0x2cb31d9c;
        }
        iVar18 = FUN_0c25a4c0(param_1,iVar18,0x2cb42434,iVar19);
        if (iVar18 == 0) {
          *(byte *)(param_2 + 0x2e2) = *(byte *)(param_2 + 0x2e2) & 0xfe;
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 3;
          return 0;
        }
        return iVar18;
      }
    }
    iVar19 = 0;
    *(undefined4 *)(param_2 + 0x2d8) = 0;
    if (*(byte *)(param_1 + 0x489) < 2) {
      uVar5 = 1;
    }
    else {
      if (*(byte *)(param_1 + 0x489) != 2) {
        FUN_0c23f74c(param_1,0x2cb423fc);
        return 0x30;
      }
      iVar19 = 1;
      uVar5 = 0xffffffff;
    }
    *(int *)(param_2 + 0x2d0) = iVar19;
    *(undefined4 *)(param_2 + 0x2d4) = uVar5;
    iVar1 = FUN_0c25a4c0(param_1,iVar18,0x2cb4242c,*(undefined4 *)(iVar19 * 4 + 0x2ccf5cf0));
    if (iVar1 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 2;
    }
    break;
  case '\x02':
    if (*(int *)(param_2 + 0x244) == 0) {
      if ((uStack_a8 == 0xea) || (uStack_a8 == 0x14e)) {
        iVar19 = FUN_0c239a9c(param_2,0);
        if ((iVar19 != 0) || (iVar19 = FUN_0c26cf34(param_1,param_2,0), iVar19 == 0)) {
          iVar19 = FUN_0c23994c(param_1,0,1,&uStack_a8);
          if (iVar19 != 0) {
            return iVar19;
          }
          iVar19 = *(int *)(param_2 + 0xe0);
          if (iVar19 == 0) {
            iVar19 = 0x2cb31d9c;
          }
          *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) & 0xe7 | 0x10;
          iVar18 = FUN_0c25a4c0(param_1,iVar18,0x2cb42434,iVar19);
          if (iVar18 == 0) {
            *(byte *)(param_2 + 0x2e2) = *(byte *)(param_2 + 0x2e2) & 0xfe;
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 3;
            return 0;
          }
          return iVar18;
        }
      }
      else {
        if (*(int *)(param_2 + 0x2d8) < 1) {
          iVar19 = *(int *)(param_2 + 0x2d0) + *(int *)(param_2 + 0x2d4);
          uVar5 = *(undefined4 *)(iVar19 * 4 + 0x2ccf5cf0);
          *(int *)(param_2 + 0x2d8) = *(int *)(param_2 + 0x2d8) + 1;
          *(int *)(param_2 + 0x2d0) = iVar19;
          iVar18 = FUN_0c25a4c0(param_1,iVar18,0x2cb4242c,uVar5);
          return iVar18;
        }
        if (*(byte *)(param_1 + 0x659) < 2) {
          iVar19 = *(int *)(param_2 + 0xe0);
          if (iVar19 == 0) {
            iVar19 = 0x2cb31d9c;
          }
          iVar18 = FUN_0c25a4c0(param_1,iVar18,0x2cb42434,iVar19);
          if (iVar18 == 0) {
            *(byte *)(param_2 + 0x2e2) = *(byte *)(param_2 + 0x2e2) & 0xfe;
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 3;
            return 0;
          }
          return iVar18;
        }
      }
      return 0x40;
    }
LAB_0c245d00:
    iVar1 = 8;
    break;
  case '\x03':
  case '\x04':
    iVar18 = *(int *)(param_1 + 0x18);
    if (uStack_a8 == 0x14b) {
      if (*(char *)(iVar18 + 0x2de) == '\x03') {
        iVar19 = *(int *)(iVar18 + 0xe4);
        if (iVar19 == 0) {
          iVar19 = 0x2cb31d9c;
        }
        iVar18 = FUN_0c25a4c0(param_1,iVar18 + 0x240,0x2cb4243c,iVar19);
        if (iVar18 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 4;
          return 0;
        }
        return iVar18;
      }
LAB_0c24566a:
      if ((*(int *)(param_1 + 0x4d0) != 0) && (-1 < (int)((uint)*(byte *)(iVar18 + 0x2e2) << 0x1f)))
      {
        iVar19 = FUN_0c25a4c0(param_1,iVar18 + 0x240,0x2cb417c4,*(int *)(param_1 + 0x4d0));
        if (iVar19 == 0) {
          *(byte *)(iVar18 + 0x2e2) = *(byte *)(iVar18 + 0x2e2) | 1;
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 3;
          return 0;
        }
        return iVar19;
      }
      FUN_0c23f74c(param_1,0x2cb42470,uStack_a8);
    }
    else {
      if (uStack_a8 - 200 < 100) {
        if (-1 < (int)((uint)*(byte *)(iVar18 + 0x1c2) << 0x1b)) {
          iVar18 = FUN_0c25a4c0(param_1,iVar18 + 0x240,0x2cb417c4,0x2cb4ac94);
          if (iVar18 == 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 9;
            return 0;
          }
          return iVar18;
        }
        iVar18 = FUN_0c25a4c0(param_1,iVar18 + 0x240,0x2cb423bc,0);
        if (iVar18 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 6;
          return 0;
        }
        return iVar18;
      }
      if (uStack_a8 != 0x14c) goto LAB_0c24566a;
      if (*(int *)(param_1 + 0x4cc) != 0) {
        iVar18 = FUN_0c25a4c0(param_1,iVar18 + 0x240,0x2cb42444);
        if (iVar18 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 5;
          return 0;
        }
        return iVar18;
      }
      FUN_0c23f74c(param_1,0x2cb4244c);
    }
    iVar1 = 0x43;
    break;
  case '\x05':
    if (uStack_a8 == 0xe6) {
      iVar18 = *(int *)(param_1 + 0x18);
      if ((int)((uint)*(byte *)(iVar18 + 0x1c2) << 0x1b) < 0) {
        iVar1 = FUN_0c25a4c0(param_1,iVar18 + 0x240,0x2cb423bc,0);
        if (iVar1 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 6;
        }
      }
      else {
        iVar1 = FUN_0c25a4c0(param_1,iVar18 + 0x240,0x2cb417c4,0x2cb4ac94);
        if (iVar1 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 9;
        }
      }
    }
    else {
      FUN_0c23f74c(param_1,0x2cb42484,uStack_a8);
      iVar1 = 0xb;
    }
    break;
  case '\x06':
    if (*(char *)(param_1 + 0x659) == '\x02') {
      uVar5 = 0x43;
    }
    else {
      uVar5 = 0x50;
    }
    iVar1 = FUN_0c25a4c0(param_1,iVar18,0x2cb424a4,uVar5);
    if (iVar1 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 7;
    }
    break;
  case '\a':
    if (uStack_a8 - 200 < 100) {
      uVar2 = *(byte *)(param_1 + 0x659) - 2;
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) & 0xf7 | (byte)((uVar2 & 1) << 3);
    }
    else if (2 < *(byte *)(param_1 + 0x659)) {
      return 0x40;
    }
    if (*(char *)(param_1 + 0x48a) == '\0') {
      iVar1 = FUN_0c25a4c0(param_1,iVar18,0x2cb417c4,0x2cb4ac94);
      if (iVar1 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 9;
      }
    }
    else {
      iVar1 = FUN_0c25a4c0(param_1,iVar18,0x2cb417c4,0x2cb4b778);
      if (iVar1 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 8;
      }
    }
    break;
  case '\b':
    if (((int)uStack_a8 < 500) && (iVar1 = FUN_0c26d1bc(param_1,0), iVar1 != 0)) {
      FUN_0c23f74c(param_1,0x2cb424ac);
    }
    else {
      iVar1 = FUN_0c25a4c0(param_1,iVar18,0x2cb417c4,0x2cb4ac94);
      if (iVar1 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 9;
      }
    }
    break;
  case '\t':
    if (uStack_a8 == 0x101) {
      pcVar20 = (char *)(*(int *)(param_1 + 0x838) + 4);
      iVar19 = *(int *)(param_1 + 0x468);
      pcVar3 = (char *)(*pcRam200c9af0)(iStack_dc + 1);
      if (pcVar3 == (char *)0x0) {
        return 0x1b;
      }
      pcVar8 = (char *)(*(int *)(param_1 + 0x838) + iVar19);
      pcVar10 = pcVar20;
      if (pcVar20 < pcVar8) {
        while( true ) {
          cVar14 = *pcVar20;
          pcVar11 = pcVar20 + 1;
          pcVar10 = pcVar20;
          if ((cVar14 == '\n') || (cVar14 == '\0')) break;
          if ((cVar14 == '\"') || (pcVar20 = pcVar11, pcVar10 = pcVar8, pcVar8 == pcVar11)) break;
        }
      }
      if (*pcVar10 == '\"') {
        cVar14 = pcVar10[1];
        pcVar20 = pcVar3;
        if (cVar14 == '\0') {
          *pcVar3 = '\0';
        }
        else {
          do {
            pcVar8 = pcVar10 + 1;
            if ((cVar14 == '\"') && (pcVar8 = pcVar10 + 2, pcVar10[2] != '\"')) {
              *pcVar20 = '\0';
              if ((*(int *)(param_2 + 0x2b8) == 0) && (*pcVar3 != '/')) {
                iVar18 = FUN_0c25a4c0(param_1,iVar18,0x2cb417c4,0x2cb424d8);
                if (iVar18 != 0) {
                  (*pcRam200c9aec)(pcVar3);
                  return iVar18;
                }
                (*pcRam200c9aec)(*(undefined4 *)(param_2 + 0x298));
                *(char **)(param_2 + 0x298) = pcVar3;
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  FUN_0c23f820(param_1,0x2cb424e0,pcVar3);
                }
                *(undefined4 *)(param_1 + 0xbe0) = *(undefined4 *)(param_2 + 0x298);
                *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 10;
                return 0;
              }
              (*pcRam200c9aec)(*(undefined4 *)(param_2 + 0x298));
              *(char **)(param_2 + 0x298) = pcVar3;
              if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                FUN_0c23f820(param_1,0x2cb424e0,pcVar3);
              }
              *(undefined4 *)(param_1 + 0xbe0) = *(undefined4 *)(param_2 + 0x298);
              goto LAB_0c24527c;
            }
            pcVar11 = pcVar20 + 1;
            *pcVar20 = cVar14;
            cVar14 = pcVar8[1];
            pcVar20 = pcVar11;
            pcVar10 = pcVar8;
          } while (cVar14 != '\0');
          *pcVar11 = '\0';
        }
      }
      (*pcRam200c9aec)(pcVar3);
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb424f4);
      }
    }
LAB_0c24527c:
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
    break;
  case '\n':
    if (uStack_a8 == 0xd7) {
      iVar19 = *(int *)(param_1 + 0x838);
      pcVar3 = (char *)(*pcRam200c9af0)(iStack_dc + 1);
      pcVar20 = (char *)(iVar19 + 4);
      if (pcVar3 == (char *)0x0) {
        return 0x1b;
      }
      cVar14 = *(char *)(iVar19 + 4);
      while (cVar14 == ' ') {
        pcVar20 = pcVar20 + 1;
        cVar14 = *pcVar20;
      }
      pcVar10 = pcVar3;
      pcVar8 = pcVar3;
      if (cVar14 != '\0') {
        do {
          pcVar10 = pcVar8 + 1;
          *pcVar8 = cVar14;
          pcVar20 = pcVar20 + 1;
          cVar14 = *pcVar20;
          if (cVar14 == '\0') break;
          pcVar8 = pcVar10;
        } while (cVar14 != ' ');
      }
      *pcVar10 = '\0';
      iVar19 = FUN_0c2611c0(pcVar3,0x2cb42510);
      if (iVar19 != 0) {
        iVar18 = FUN_0c25a4c0(param_1,iVar18,0x2cb417c4,0x2cb42518);
        if (iVar18 != 0) {
          (*pcRam200c9aec)(pcVar3);
          return iVar18;
        }
        (*pcRam200c9aec)(*(undefined4 *)(param_2 + 0x2b8));
        *(char **)(param_2 + 0x2b8) = pcVar3;
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0xb;
        return 0;
      }
      (*pcRam200c9aec)(*(undefined4 *)(param_2 + 0x2b8));
      *(char **)(param_2 + 0x2b8) = pcVar3;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
    break;
  case '\v':
    if (uStack_a8 == 0xfa) {
      iVar18 = FUN_0c25a4c0(param_1,iVar18,0x2cb417c4,0x2cb4ac94);
      if (iVar18 == 0) {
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
      iVar1 = FUN_0c244658(param_1,0,cVar14);
    }
    else {
      FUN_0c23f74c(param_1,0x2cb42528,uStack_a8);
      iVar1 = 0x15;
    }
    break;
  case '\x10':
    if (uStack_a8 - 200 < 100) {
      iVar19 = *(int *)(param_2 + 0x2cc);
      iVar1 = iVar19 + 1;
      *(int *)(param_2 + 0x2cc) = iVar1;
      *(undefined4 *)(param_2 + 0x2d4) = 0;
      if (*(int *)(param_2 + 0x2c8) < iVar1) {
        iVar18 = FUN_0c244538(param_1);
        return iVar18;
      }
      iVar18 = FUN_0c25a4c0(param_1,iVar18,0x2cb421c4,
                            *(undefined4 *)(*(int *)(param_2 + 0x2a0) + iVar19 * 4));
      return iVar18;
    }
    if (((*(char *)(param_1 + 0x49c) != '\0') && (*(int *)(param_2 + 0x2cc) != 0)) &&
       (*(int *)(param_2 + 0x2d4) == 0)) {
      *(undefined4 *)(param_2 + 0x2d4) = 1;
      *(uint *)(param_2 + 0x2d8) = (uint)(*(char *)(param_1 + 0x49c) == '\x02');
      iVar18 = FUN_0c25a4c0(param_1,iVar18,0x2cb42548,
                            *(undefined4 *)
                             (*(int *)(param_2 + 0x2a0) +
                             (*(int *)(param_2 + 0x2cc) + 0x3fffffff) * 4));
      if (iVar18 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x11;
        return 0;
      }
      return iVar18;
    }
    FUN_0c23f74c(param_1,0x2cb42550);
    *(byte *)(param_2 + 0x2e2) = *(byte *)(param_2 + 0x2e2) | 0x10;
    goto LAB_0c2456be;
  case '\x11':
    if ((uStack_a8 - 200 < 100) ||
       (iVar19 = *(int *)(param_2 + 0x2d8), *(int *)(param_2 + 0x2d8) = iVar19 + -1, iVar19 != 0)) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x10;
      iVar18 = FUN_0c25a4c0(param_1,iVar18,0x2cb421c4,
                            *(undefined4 *)
                             (*(int *)(param_2 + 0x2a0) +
                             (*(int *)(param_2 + 0x2cc) + 0x3fffffff) * 4));
      return iVar18;
    }
    FUN_0c23f74c(param_1,0x2cb42584,uStack_a8);
LAB_0c2456be:
    iVar1 = 9;
    break;
  case '\x12':
    iVar18 = *(int *)(param_1 + 0x11c);
    iVar19 = *(int *)(param_1 + 0x18);
    if (uStack_a8 == 0xd5) {
      iVar1 = *(int *)(param_1 + 0x838);
      uVar2 = func_0x0c4c85b0(iVar1 + 4);
      if (((((0xd < uVar2) &&
            (iVar16 = (*(byte *)(iVar1 + 9) - 0x30) + (*(byte *)(iVar1 + 8) - 0x30) * 10,
            iVar16 < 0xd)) &&
           (iVar4 = (*(byte *)(iVar1 + 0xb) - 0x30) + (*(byte *)(iVar1 + 10) - 0x30) * 10,
           iVar4 < 0x20)) &&
          ((iVar15 = (*(byte *)(iVar1 + 0xc) - 0x30) * 10 + (*(byte *)(iVar1 + 0xd) - 0x30),
           iVar15 < 0x18 &&
           (iVar21 = (*(byte *)(iVar1 + 0xe) - 0x30) * 10 + (*(byte *)(iVar1 + 0xf) - 0x30),
           iVar21 < 0x3c)))) &&
         (iVar22 = (*(byte *)(iVar1 + 0x10) - 0x30) * 10 + (*(byte *)(iVar1 + 0x11) - 0x30),
         iVar22 < 0x3d)) {
        wakeup_next_send(&uStack_a8,0x18,0x2cb4259c,
                         ((*(byte *)(iVar1 + 5) - 0x30) + (*(byte *)(iVar1 + 4) - 0x30) * 10) * 100
                         + (*(byte *)(iVar1 + 7) - 0x30) + (*(byte *)(iVar1 + 6) - 0x30) * 10,iVar16
                         ,iVar4,iVar15,iVar21,iVar22);
        uVar23 = FUN_0c25a198(&uStack_a8);
        *(undefined8 *)(param_1 + 0xd00) = uVar23;
      }
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x127) << 0x1d)) {
        cVar14 = *(char *)(param_1 + 0x390);
        if (cVar14 != '\0') goto LAB_0c24534a;
        iVar18 = *(int *)(param_1 + 0x11c);
        iVar19 = *(int *)(param_1 + 0x18);
        goto LAB_0c245b2c;
      }
      if ((*(int *)(iVar19 + 0x29c) != 0) && ((int)((uint)*(byte *)(param_1 + 0x65b) << 0x19) < 0))
      {
        if (-1 < *(int *)(param_1 + 0xd04)) {
          iVar19 = FUN_0c25a1e8(*(undefined4 *)(param_1 + 0xd00),*(int *)(param_1 + 0xd04),
                                &iStack_d8);
          if (iVar19 != 0) {
            return iVar19;
          }
          if (iStack_c0 == 0) {
            iStack_c0 = 6;
          }
          else {
            iStack_c0 = iStack_c0 + -1;
          }
          uVar5 = wakeup_next_send(&uStack_a8,0x80,0x2cb425bc,
                                   *(undefined4 *)(iStack_c0 * 4 + 0x2ccf6528),uStack_cc,
                                   *(undefined4 *)(iStack_c8 * 4 + 0x2ccf64f8),iStack_c4 + 0x76c,
                                   uStack_d0,iStack_d4,iStack_d8);
          bVar17 = *(byte *)(param_1 + 0x65d);
          *(byte *)(param_1 + 0x65d) = bVar17 | 0x80;
          iVar19 = FUN_0c25c6d4(param_1,4,&uStack_a8,uVar5);
          *(byte *)(param_1 + 0x65d) = *(byte *)(param_1 + 0x65d) & 0x7f | bVar17 & 0x80;
          if (iVar19 != 0) {
            return iVar19;
          }
          goto LAB_0c245344;
        }
        if (*(char *)(param_1 + 0x390) == '\0') goto LAB_0c245954;
        goto LAB_0c245656;
      }
      cVar14 = *(char *)(param_1 + 0x390);
      if (cVar14 != '\0') goto LAB_0c24534a;
LAB_0c245954:
      iVar18 = *(int *)(param_1 + 0x11c);
      iVar19 = *(int *)(param_1 + 0x18);
LAB_0c245388:
      if (*(int *)(iVar19 + 0x29c) == 0) {
        cVar14 = *(char *)(iVar18 + 8);
        if (cVar14 != '\x01') {
LAB_0c245c42:
          if ((cVar14 != '\0') && (*(int *)(iVar19 + 0x29c) != 0)) {
LAB_0c245c4e:
            iVar18 = FUN_0c25a4c0(param_1,iVar19 + 0x240,0x2cb42164,0);
            if (iVar18 == 0) {
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1a;
              return 0;
            }
            return iVar18;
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
        if (*(char *)(iVar19 + 0x2ac) != cVar14) {
          *(undefined1 *)(iVar18 + 8) = 1;
          if ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x19) < 0) {
            cVar14 = 'A';
          }
          else {
            cVar14 = 'I';
          }
          if (*(char *)(iVar19 + 0x2ac) == cVar14) {
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x13;
            iVar18 = FUN_0c2443c4(param_1,*(undefined4 *)(param_1 + 0x18));
            return iVar18;
          }
          iVar18 = FUN_0c25a4c0(param_1,iVar19 + 0x240,0x2cb421bc);
          if (iVar18 == 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x13;
            *(char *)(iVar19 + 0x2ac) = cVar14;
            return 0;
          }
          return iVar18;
        }
        if (*(char *)(iVar18 + 8) == '\x01') {
LAB_0c245b3a:
          iVar18 = FUN_0c25a4c0(param_1,iVar19 + 0x240,0x2cb41dc8);
          if (iVar18 == 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x17;
            return 0;
          }
          return iVar18;
        }
        if (*(char *)(iVar18 + 8) != '\0') goto LAB_0c245c4e;
      }
    }
    else {
      if (uStack_a8 == 0x226) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb42610);
        }
      }
      else if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb425f0);
      }
LAB_0c245344:
      cVar14 = *(char *)(param_1 + 0x390);
      if (cVar14 != '\0') {
LAB_0c24534a:
        uVar2 = *(uint *)(param_1 + 0xd00);
        iVar19 = *(int *)(param_1 + 0xd04);
        if ((int)(uint)(uVar2 == 0) <= iVar19) {
          uVar9 = *(uint *)(param_1 + 0x388);
          iVar1 = *(int *)(param_1 + 0x38c);
          if ((int)(uint)(uVar9 == 0) <= iVar1) {
            if (cVar14 == '\x02') {
              if ((int)((iVar1 - iVar19) - (uint)(uVar9 < uVar2)) < 0 !=
                  (SBORROW4(iVar1,iVar19) != SBORROW4(iVar1 - iVar19,(uint)(uVar9 < uVar2)))) {
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  FUN_0c23f820(param_1,0x2cb42680);
                }
                *(undefined1 *)(iVar18 + 8) = 2;
                *(byte *)(param_1 + 0xdb1) = *(byte *)(param_1 + 0xdb1) | 1;
                *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
                return 0;
              }
            }
            else if ((int)((iVar1 - iVar19) - (uint)(uVar9 < uVar2)) < 0 ==
                     (SBORROW4(iVar1,iVar19) != SBORROW4(iVar1 - iVar19,(uint)(uVar9 < uVar2)))) {
              if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                FUN_0c23f820(param_1,0x2cb42654);
              }
              *(undefined1 *)(iVar18 + 8) = 2;
              *(byte *)(param_1 + 0xdb1) = *(byte *)(param_1 + 0xdb1) | 1;
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
              return 0;
            }
            goto LAB_0c245378;
          }
        }
LAB_0c245656:
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb426ac);
        }
      }
LAB_0c245378:
      iVar18 = *(int *)(param_1 + 0x11c);
      iVar19 = *(int *)(param_1 + 0x18);
      if ((int)((uint)*(byte *)(param_1 + 0x127) << 0x1d) < 0) goto LAB_0c245388;
LAB_0c245b2c:
      cVar14 = *(char *)(iVar18 + 8);
      if (cVar14 != '\x01') goto LAB_0c245c42;
      if (*(int *)(iVar19 + 0x29c) != 0) goto LAB_0c245b3a;
    }
    iVar1 = FUN_0c24484c(param_1);
    break;
  case '\x13':
  case '\x14':
  case '\x15':
  case '\x16':
    iVar1 = FUN_0c244968(param_1,uStack_a8,cVar14);
    break;
  case '\x17':
  case '\x18':
  case '\x19':
    iStack_d8 = -1;
    iStack_d4 = -1;
    if (uStack_a8 == 0xd5) {
      uVar7 = *(int *)(param_1 + 0x838) + 4;
      uVar9 = FUN_0c130bb0(uVar7,0xd);
      uVar2 = uVar7;
      if (uVar9 != 0) {
        do {
          uVar12 = uVar9 - 1;
          uVar2 = uVar9;
          if (9 < *(byte *)(uVar9 - 1) - 0x30) break;
          uVar2 = uVar12;
          uVar9 = uVar12;
        } while (uVar7 < uVar12);
      }
      FUN_0c26145c(uVar2,0,10,&iStack_d8);
      if (cVar14 == '\x17') {
        uVar5 = extraout_r1;
        if (iStack_d4 != -1 || iStack_d8 != -1) {
          uVar5 = wakeup_next_send(&uStack_a8,0x80,0x2cb41bc8,iStack_d4,iStack_d8,iStack_d4);
          bVar17 = *(byte *)(param_1 + 0x65d);
          *(byte *)(param_1 + 0x65d) = bVar17 | 0x80;
          uVar23 = FUN_0c25c6d4(param_1,4,&uStack_a8,uVar5);
          uVar5 = (undefined4)((ulonglong)uVar23 >> 0x20);
          *(byte *)(param_1 + 0x65d) = *(byte *)(param_1 + 0x65d) & 0x7f | bVar17 & 0x80;
          if ((int)uVar23 != 0) {
            return (int)uVar23;
          }
        }
LAB_0c245ab6:
        FUN_0c25b10c(param_1,uVar5,iStack_d8,iStack_d4);
        if ((*(char *)(*(int *)(param_1 + 0x11c) + 8) != '\0') &&
           (*(int *)(*(int *)(param_1 + 0x18) + 0x29c) != 0)) {
          iVar18 = FUN_0c25a4c0(param_1,*(int *)(param_1 + 0x18) + 0x240,0x2cb42164,0);
          if (iVar18 == 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1a;
            return 0;
          }
          return iVar18;
        }
        iVar18 = FUN_0c24484c(param_1);
        return iVar18;
      }
LAB_0c24503e:
      if (cVar14 == '\x18') {
        FUN_0c25b10c(param_1);
        iVar18 = FUN_0c243038(param_1,extraout_r1_00,iStack_d8,iStack_d4);
        return iVar18;
      }
    }
    else {
      if (uStack_a8 != 0x226) {
        if (cVar14 == '\x17') goto LAB_0c245ab6;
        goto LAB_0c24503e;
      }
      if (cVar14 != '\x19') {
        FUN_0c23f74c(param_1,0x2cb426c8);
        return 0x4e;
      }
    }
    *(int *)(param_1 + 0xbf8) = iStack_d8;
    *(int *)(param_1 + 0xbfc) = iStack_d4;
    iVar1 = FUN_0c243244(param_1,1);
    break;
  case '\x1a':
  case '\x1b':
    if (cVar14 == '\x1b') {
      if (uStack_a8 == 0x15e) {
        iVar1 = FUN_0c25a4c0(param_1,iVar18,0x2cb41d64,*(undefined4 *)(param_2 + 0x29c));
        if (iVar1 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x20;
        }
      }
      else {
        FUN_0c23f74c(param_1,0x2cb426e0);
        iVar1 = 0x1f;
      }
    }
    else {
      if (uStack_a8 == 0x15e) {
        bVar17 = *(byte *)(param_1 + 0x65d);
        *(byte *)(param_1 + 0x65d) = bVar17 | 0x80;
        uStack_a8 = uRam2ccf5d98;
        iStack_a4 = uRam2ccf5d9c;
        uStack_a0 = uRam2ccf5da0;
        uStack_9c = uRam2ccf5da4;
        uStack_98 = uRam2ccf5da8;
        uStack_94 = (undefined2)uRam2ccf5dac;
        uStack_92 = (undefined1)((uint)uRam2ccf5dac >> 0x10);
        uStack_91 = 0;
        iVar18 = FUN_0c25c6d4(param_1,4,&uStack_a8,0x16);
        *(byte *)(param_1 + 0x65d) = *(byte *)(param_1 + 0x65d) & 0x7f | bVar17 & 0x80;
        if (iVar18 != 0) {
          return iVar18;
        }
      }
      iVar1 = FUN_0c24484c(param_1);
    }
    break;
  case '\x1c':
    iVar18 = *(int *)(param_1 + 0x18);
    if (uStack_a8 - 200 < 100) {
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb42740);
        iVar18 = *(int *)(param_1 + 0x18);
      }
      *(undefined1 *)(iVar18 + 0x2de) = 0;
      iVar18 = *(int *)(param_1 + 0x18);
      if (*(char *)(*(int *)(param_1 + 0x11c) + 8) == '\0') {
        *(byte *)(iVar18 + 0x1c1) = *(byte *)(iVar18 + 0x1c1) | 0x20;
      }
      else {
        FUN_0c263344(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
      }
      *(byte *)(iVar18 + 0x2e2) = *(byte *)(iVar18 + 0x2e2) | 4;
    }
    else {
      uVar2 = *(uint *)(iVar18 + 0x2d0) & 0xff;
      if (uVar2 == 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb42714);
        }
        uVar2 = 1;
        *(byte *)(iVar18 + 0x1c2) = *(byte *)(iVar18 + 0x1c2) & 0xfb;
      }
      else {
        uVar2 = uVar2 + 1 & 0xff;
        if (uVar2 == 2) {
          FUN_0c23f74c(param_1,0x2cb4272c);
          return 0x1e;
        }
      }
      iVar1 = FUN_0c2433f4(param_1,uVar2);
    }
    break;
  case '\x1d':
    if (uStack_a8 == 200) {
      if ((*(uint *)(param_2 + 0x1c0) & 0x21000) == 0x1000) {
        *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) | 2;
      }
      uVar2 = *(byte *)(param_2 + 0x1c2) ^ 2;
      if ((uVar2 & 2) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = 5;
      }
      iVar1 = FUN_0c25a4c0(param_1,iVar18,0x2cb417c4,iVar1 + 0x2ccf5cd8);
      if (iVar1 == 0) {
        *(uint *)(param_2 + 0x2d0) = (uVar2 << 0x1e) >> 0x1f;
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1e;
        iVar1 = iVar19;
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb42194);
        }
      }
    }
    else {
      FUN_0c23f74c(param_1,0x2cb426f4,uStack_a8);
      iVar1 = 0x54;
    }
    break;
  case '\x1e':
    iVar1 = FUN_0c2438d8(param_1,uStack_a8);
    break;
  case '\x1f':
  case ' ':
    iVar18 = *(int *)(param_1 + 0x11c);
    iVar16 = *(int *)(param_1 + 0x18);
    if ((uStack_a8 != 0x96) && (uStack_a8 != 0x7d)) {
      if (cVar14 == '\x1f') {
        if (uStack_a8 == 0x1c2) {
          *(undefined1 *)(iVar18 + 8) = 2;
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
          return 0;
        }
        FUN_0c23f74c(param_1,0x2cb427bc,uStack_a8);
      }
      else {
        FUN_0c23f74c(param_1,0x2cb427bc,uStack_a8);
        if (uStack_a8 == 0x226) {
          return 0x4e;
        }
      }
      return 0x13;
    }
    uStack_a8 = 0xffffffff;
    iStack_a4 = -1;
    uVar2 = *(uint *)(iVar18 + 0x10);
    iVar18 = *(int *)(iVar18 + 0x14);
    if (cVar14 == '\x1f') {
      if (-1 < iVar18) goto LAB_0c24551a;
      uVar9 = *(uint *)(param_1 + 0x90);
      iVar1 = *(int *)(param_1 + 0x94);
      uVar7 = (uint)*(byte *)(param_1 + 0x65e);
joined_r0x0c245d3e:
    }
    else {
      bVar17 = *(byte *)(param_1 + 0xce1);
      if (((bVar17 & 0x40) != 0) || ((int)((uint)*(byte *)(param_1 + 0x65f) << 0x1e) < 0)) {
        if (iVar18 < 0) {
          uVar9 = *(uint *)(param_1 + 0x90);
          iVar1 = *(int *)(param_1 + 0x94);
          uVar7 = (uint)*(byte *)(param_1 + 0x65e);
          goto LAB_0c245ba6;
        }
LAB_0c24551a:
        uVar9 = *(uint *)(param_1 + 0x90);
        iVar1 = *(int *)(param_1 + 0x94);
        if (((int)((iVar1 - iVar18) - (uint)(uVar9 < uVar2)) < 0 ==
             (SBORROW4(iVar1,iVar18) != SBORROW4(iVar1 - iVar18,(uint)(uVar9 < uVar2)))) ||
           (iVar1 < (int)(uint)(uVar9 == 0))) {
          uVar7 = (uint)*(byte *)(param_1 + 0x65e);
          uStack_a8 = uVar2;
          iStack_a4 = iVar18;
          if (cVar14 != '\x1f') {
            bVar17 = *(byte *)(param_1 + 0xce1);
LAB_0c245ba6:
            if ((bVar17 & 0x40) == 0) goto joined_r0x0c245e8e;
            uStack_a8 = 0xffffffff;
            iStack_a4 = -1;
          }
        }
        else {
LAB_0c245536:
          uVar7 = (uint)*(byte *)(param_1 + 0x65e);
          *(uint *)(param_1 + 0x88) = uVar9;
          *(int *)(param_1 + 0x8c) = iVar1;
          uStack_a8 = uVar9;
          iStack_a4 = iVar1;
        }
        goto joined_r0x0c245d3e;
      }
      if ((int)(uint)(uVar2 == 0) <= iVar18) goto LAB_0c24551a;
      iVar1 = *(int *)(param_1 + 0x838);
      iVar18 = FUN_0c13083c(iVar1,0x2cb42998);
      if (iVar18 != 0) {
        pbVar6 = (byte *)(iVar18 + -1);
        iVar1 = (int)pbVar6 - iVar1;
        if (iVar1 != 1) {
          do {
            pbVar13 = pbVar6 + -1;
            if (*pbVar6 == 0x28) break;
            if (9 < *pbVar6 - 0x30) goto LAB_0c245e7a;
            pbVar6 = pbVar13;
          } while (pbVar13 + (iVar1 - iVar18) != (byte *)0x0);
        }
        FUN_0c26145c(pbVar6 + 1,0,10,&uStack_a8);
        uVar9 = *(uint *)(param_1 + 0x90);
        iVar1 = *(int *)(param_1 + 0x94);
        if (((int)((iVar1 - iStack_a4) - (uint)(uVar9 < uStack_a8)) < 0 ==
             (SBORROW4(iVar1,iStack_a4) != SBORROW4(iVar1 - iStack_a4,(uint)(uVar9 < uStack_a8))))
           || (iVar1 < (int)(uint)(uVar9 == 0))) {
          uVar7 = (uint)*(byte *)(param_1 + 0x65e);
          bVar17 = *(byte *)(param_1 + 0xce1);
          goto LAB_0c245ba6;
        }
        goto LAB_0c245536;
      }
LAB_0c245e7a:
      uVar9 = *(uint *)(param_1 + 0x90);
      iVar1 = *(int *)(param_1 + 0x94);
      uVar7 = (uint)*(byte *)(param_1 + 0x65e);
      if ((int)((iVar1 + 1) - (uint)(uVar9 != 0xffffffff)) < 0 !=
          (SBORROW4(iVar1,-1) != SBORROW4(iVar1 + 1,(uint)(uVar9 != 0xffffffff))))
      goto LAB_0c245ba6;
    }
joined_r0x0c245e8e:
    if ((((int)(uVar7 << 0x1c) < 0) &&
        (FUN_0c23f820(param_1,0x2cb42760,uVar9,iVar1), cVar14 != '\x1f')) &&
       ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      FUN_0c23f820(param_1,0x2cb42774,uStack_a8,iStack_a4);
    }
    *(char *)(iVar16 + 0x2df) = cVar14;
    *(uint *)(iVar16 + 0x2b0) = uStack_a8;
    *(int *)(iVar16 + 0x2b4) = iStack_a4;
    if ((int)((uint)*(byte *)(param_1 + 0x65c) << 0x1c) < 0) {
      iVar1 = FUN_0c244e3c(param_1,&iStack_d8);
      if ((iVar1 == 0) && (iVar1 = iVar19, (char)iStack_d8 == '\0')) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb42794);
        }
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
        *(byte *)(iVar16 + 0x2e2) = *(byte *)(iVar16 + 0x2e2) | 0x20;
      }
    }
    else {
      iVar1 = FUN_0c243d44(param_1);
    }
    break;
  case '!':
    iVar18 = *(int *)(param_1 + 0x18);
    if ((int)uStack_a8 < 400) {
      *(undefined1 *)(iVar18 + 0x2df) = 0x21;
      if ((int)((uint)*(byte *)(param_1 + 0x65c) << 0x1c) < 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
        iVar1 = FUN_0c244e3c(param_1,&uStack_a8);
        if ((iVar1 == 0) && ((char)uStack_a8 == '\0')) {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_1,0x2cb42794);
          }
          *(byte *)(iVar18 + 0x2e2) = *(byte *)(iVar18 + 0x2e2) | 0x20;
        }
      }
      else {
        iVar1 = FUN_0c243d44(param_1);
      }
    }
    else {
      FUN_0c23f74c(param_1,0x2cb427d0,uStack_a8);
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
      iVar1 = 0x19;
    }
    break;
  default:
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
  }
  return iVar1;
}


