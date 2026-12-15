// FUN_0c2aabc0 @ 0xc2aabc0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2aabc0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char cVar9;
  int *piVar10;
  undefined4 unaff_r4;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  byte *pbVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  uint uStack_2c;
  undefined8 uStack_28;
  
  if (((-1 < (int)((uint)*(byte *)(param_1 + 0x126) << 0x1b)) &&
      (bVar2 = *(byte *)(param_1 + 0x65f), (bVar2 & 2) == 0)) &&
     (iVar3 = FUN_0c2be474(param_3,0x2cbe7d3c,0xf), iVar3 != 0)) {
    iVar3 = FUN_0c2be6b0(param_3 + 0xf,bVar2 & 2,10,&uStack_28);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x88) = (undefined4)uStack_28;
      *(undefined4 *)(param_1 + 0x8c) = uStack_28._4_4_;
      *(undefined4 *)(param_1 + 0x90) = (undefined4)uStack_28;
      *(undefined4 *)(param_1 + 0x94) = uStack_28._4_4_;
      return 0;
    }
    if (iVar3 != 1) {
      FUN_0c29cd8c(param_1,0x2cbeaaf8);
      return 8;
    }
    if (*(int *)(param_1 + 0x480) != 0 || *(int *)(param_1 + 0x484) != 0) {
      FUN_0c29cd8c(param_1,0x2cbe92cc);
      return 0x3f;
    }
    FUN_0c2991a8(param_2,2);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
      return 0;
    }
    FUN_0c29ce60(param_1,0x2cbeaad8);
    return 0;
  }
  iVar3 = FUN_0c2be474(param_3,0x2cbe6224,0xd);
  if (iVar3 != 0) {
    pcVar7 = (char *)FUN_0c2a7ec0(param_3);
    if (pcVar7 == (char *)0x0) {
      return 0x1b;
    }
    if (*pcVar7 != '\0') {
      (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xd1c));
      *(char **)(param_1 + 0xd1c) = pcVar7;
      return 0;
    }
    (*pcRam200d3014)();
    return 0;
  }
  if (*(char *)(param_2 + 0x311) == '\n') {
    if ((int)((uint)*(byte *)(param_2 + 0x1c0) << 0x1f) < 0) {
      iVar3 = FUN_0c2a8cd8(param_3,0x2cbe7d6c,0x11,0x2cbeab18,10);
      if (iVar3 != 0) {
        FUN_0c2991a8(param_2,0);
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
          return 0;
        }
        FUN_0c29ce60(param_1,0x2cbeab24);
        return 0;
      }
      cVar9 = *(char *)(param_2 + 0x311);
      if (cVar9 == '\v') goto LAB_0c2aad66;
LAB_0c2aadb0:
      if (cVar9 != '\n') goto LAB_0c2aac02;
    }
    iVar3 = FUN_0c2a8cd8(param_3,0x2cbe7d4c,0xb,0x2cbeab18,10);
    if (iVar3 != 0) {
      FUN_0c2991a8(param_2,0);
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
        return 0;
      }
      FUN_0c29ce60(param_1,0x2cbeab74);
      return 0;
    }
  }
  else if (*(char *)(param_2 + 0x311) == '\v') {
LAB_0c2aad66:
    if ((int)((uint)*(byte *)(param_2 + 0x1c0) << 0x1f) < 0) {
      iVar3 = FUN_0c2a8cd8(param_3,0x2cbe7d6c,0x11,0x2cc76404,5);
      if (iVar3 != 0) {
        FUN_0c2991a8(param_2,1);
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
          return 0;
        }
        FUN_0c29ce60(param_1,0x2cbeab50);
        return 0;
      }
      cVar9 = *(char *)(param_2 + 0x311);
      goto LAB_0c2aadb0;
    }
  }
LAB_0c2aac02:
  iVar3 = FUN_0c2a8cd8(param_3,0x2cbe7d4c,0xb,0x2cc76404,5);
  if (iVar3 != 0) {
    FUN_0c2991a8(param_2,2);
    return 0;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x126) << 0x1b)) {
    iVar3 = FUN_0c2be474(param_3,0x2cbe7d58,0x12);
    if (iVar3 != 0) {
      uVar6 = FUN_0c299bb4(param_1,param_3 + 0x12,1);
      if (uVar6 != 0) {
        return uVar6;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x126) << 0x1a) < 0) {
        return 0;
      }
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x65d) << 0x1a)) {
        return 0;
      }
      FUN_0c2991a8(param_2,1);
      *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 0x40;
      return 0;
    }
    bVar2 = *(byte *)(param_1 + 0x126);
    if ((((bVar2 & 0x10) == 0) && (iVar3 = FUN_0c2be474(param_3,0x2cbeab9c,0x11), iVar3 != 0)) &&
       (*(int *)(param_1 + 0x4c8) != 0)) {
      pbVar4 = (byte *)(param_3 + 0x11);
      uStack_28 = CONCAT44(unaff_r4,(undefined4)uStack_28);
      if ((bVar2 & 0x10) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 2;
      }
      bVar1 = *pbVar4;
      do {
        uVar6 = (uint)bVar1;
        if (((uVar6 != 0x20) && (uVar6 != 9)) && (uVar6 != 0x2c)) {
          pbVar14 = pbVar4;
          if (uVar6 == 0) {
            return 0;
          }
          do {
            pbVar11 = (byte *)0x0;
            pbVar4 = pbVar14;
            do {
              if (uVar6 != 0x20) {
                if (uVar6 < 0x21) {
                  if (uVar6 - 9 < 5) goto LAB_0c299c84;
                }
                else if (uVar6 == 0x2c) break;
                pbVar11 = pbVar4 + (1 - (int)pbVar14);
              }
LAB_0c299c84:
              pbVar4 = pbVar4 + 1;
              uVar6 = (uint)*pbVar4;
            } while (uVar6 != 0);
            if ((bVar2 & 0x10) == 0) {
              if (pbVar11 != (byte *)0x0) {
LAB_0c299c08:
                iVar3 = 0x2cbe8b1c;
                puVar12 = (undefined4 *)0x2cd96abc;
                piVar10 = (int *)0x2cd96acc;
                while( true ) {
                  iVar3 = FUN_0c2be474(pbVar14,iVar3,pbVar11);
                  if (((iVar3 != 0) && (pbVar11[*piVar10] == 0)) ||
                     ((piVar10[1] != 0 &&
                      ((iVar3 = FUN_0c2be474(pbVar14,piVar10[1],pbVar11), iVar3 != 0 &&
                       (pbVar11[piVar10[1]] == 0)))))) goto LAB_0c299c40;
                  puVar12 = puVar12 + 1;
                  piVar10 = (int *)*puVar12;
                  if (piVar10 == (int *)0x0) break;
                  iVar3 = *piVar10;
                }
                piVar10 = (int *)0x2cd96aa4;
LAB_0c299c40:
                uVar6 = FUN_0c2b9d00(&uStack_2c,param_1,piVar10,uVar16);
                if (uVar6 != 0) {
                  return uVar6;
                }
                uVar6 = FUN_0c2b9d78(param_1,uStack_2c);
                if (uVar6 != 0) {
                  FUN_0c2b9d54(param_1,uStack_2c);
                  return uVar6;
                }
              }
LAB_0c299c5e:
              bVar1 = *pbVar4;
            }
            else {
              if (pbVar11 != (byte *)0x7) {
                if (pbVar11 == (byte *)0x0) goto LAB_0c299c5e;
LAB_0c299bfe:
                if ((*(byte *)(param_1 + 0x65d) & 0x20) == 0) {
                  return *(byte *)(param_1 + 0x65d) & 0x20;
                }
                goto LAB_0c299c08;
              }
              iVar3 = FUN_0c2be474(pbVar14,0x2cbe7d88,7);
              if (iVar3 == 0) goto LAB_0c299bfe;
              *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 0x20;
              FUN_0c2accc8(param_1);
              bVar1 = *pbVar4;
            }
            uVar6 = (uint)bVar1;
            if (uVar6 == 0) {
              return 0;
            }
          } while (((uVar6 != 0x20) && (uVar6 != 9)) && (pbVar14 = pbVar4, uVar6 != 0x2c));
        }
        bVar1 = pbVar4[1];
        pbVar4 = pbVar4 + 1;
      } while( true );
    }
  }
  iVar3 = FUN_0c2be474(param_3,0x2cbeabb0,0xc);
  if (iVar3 != 0) {
    uStack_28 = 0;
    FUN_0c2be6b0(param_3 + 0xc,0,10,&uStack_28);
    if ((uStack_28 == 0) && (lVar18 = FUN_0c2b73b4(param_3 + 0xc), lVar18 != -1)) {
      lVar19 = FUN_0ca4fa14(0);
      uStack_28 = lVar18 - lVar19;
    }
    *(longlong *)(param_1 + 0xd28) = uStack_28;
    return 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x126) << 0x1b) < 0) {
    if ((*(int *)(param_1 + 0x668) != 0) && ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x1a) < 0)) {
LAB_0c2aac54:
      iVar3 = FUN_0c2be474(param_3,0x2cbe8d68,0xb);
      if (iVar3 != 0) {
        iVar3 = *(int *)(param_1 + 0xcc0);
        if (iVar3 == 0) {
          iVar3 = *(int *)(param_2 + 0x50);
        }
        if (((*(int *)(*(int *)(param_2 + 0x1c4) + 0x44) << 0x1e < 0) ||
            (iVar8 = FUN_0c2be414(0x2cbe8c4c,iVar3), iVar8 != 0)) ||
           (iVar8 = func_0x0c597140(iVar3,0x2cbc8b1c), iVar8 == 0)) {
          uStack_2c = 1;
        }
        else {
          iVar8 = func_0x0c597140(iVar3,0x2cbea7fc);
          uStack_2c = (uint)(iVar8 == 0);
        }
        FUN_0c2bcf0c(param_1,2);
        FUN_0c299fb4(param_1,*(undefined4 *)(param_1 + 0x668),1,0,param_3 + 0xb,iVar3,
                     *(undefined4 *)(param_1 + 0xc2c));
        FUN_0c2bcf34(param_1,2);
        return 0;
      }
      goto LAB_0c2aae26;
    }
  }
  else {
    iVar3 = FUN_0c2be474(param_3,0x2cbeabc0,0xe);
    if (iVar3 != 0) {
      pbVar4 = (byte *)(param_3 + 0xe);
      bVar2 = *(byte *)(param_3 + 0xe);
      while (uVar6 = (uint)bVar2, uVar6 != 0) {
        if (uVar6 - 0x30 < 10) {
          iVar3 = FUN_0c2be6b0(pbVar4,0,10,param_1 + 0xd8);
          if (iVar3 != 0) {
            return 0;
          }
          if (*(int *)(param_1 + 0xbfc) != *(int *)(param_1 + 0xdc) ||
              *(int *)(param_1 + 0xbf8) != *(int *)(param_1 + 0xd8)) {
            return 0;
          }
          *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 2;
          return 0;
        }
        if (uVar6 == 0x2a) break;
        pbVar4 = pbVar4 + 1;
        bVar2 = *pbVar4;
      }
      *(undefined4 *)(param_1 + 0xbf8) = 0;
      *(undefined4 *)(param_1 + 0xbfc) = 0;
      return 0;
    }
    if ((*(int *)(param_1 + 0x668) != 0) && ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x1a) < 0))
    goto LAB_0c2aac54;
LAB_0c2aae26:
    if (((-1 < (int)((uint)*(byte *)(param_1 + 0x126) << 0x1b)) &&
        (iVar3 = FUN_0c2be474(param_3,0x2cbeabd0,0xe), iVar3 != 0)) &&
       ((*(char *)(param_1 + 0x390) != '\0' || ((int)((uint)*(byte *)(param_1 + 0x65b) << 0x19) < 0)
        ))) {
      uVar17 = FUN_0c2b73b4(param_3 + 0xe);
      *(undefined8 *)(param_1 + 0x100) = uVar17;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x65b) << 0x19)) {
        return 0;
      }
      *(undefined8 *)(param_1 + 0xd00) = uVar17;
      return 0;
    }
  }
  iVar3 = FUN_0c2be474(param_3,0x2cbe7d14,0x11);
  if ((iVar3 != 0) && (iVar3 = *(int *)(param_1 + 0xe0), iVar3 == 0x191)) {
LAB_0c2aafde:
    iVar8 = FUN_0c2a7ec0(param_3);
    if (iVar8 == 0) {
      return 0x1b;
    }
    uVar6 = FUN_0c2a88c0(param_1,iVar3 == 0x197,iVar8);
    (*pcRam200d3014)(iVar8);
    return uVar6;
  }
  iVar3 = FUN_0c2be474(param_3,0x2cbe7d28,0x13);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0xe0);
  }
  else {
    iVar3 = *(int *)(param_1 + 0xe0);
    if (iVar3 == 0x197) goto LAB_0c2aafde;
  }
  if (((iVar3 - 300U < 100) && (iVar3 = FUN_0c2be474(param_3,0x2cbeabe0,9), iVar3 != 0)) &&
     (*(int *)(param_1 + 0x10c) == 0)) {
    pcVar7 = (char *)FUN_0c2a7ec0(param_3);
    if (pcVar7 == (char *)0x0) {
      return 0x1b;
    }
    if (*pcVar7 == '\0') {
      (*pcRam200d3014)();
    }
    else {
      *(char **)(param_1 + 0x10c) = pcVar7;
      if ((int)((uint)*(byte *)(param_1 + 0x65d) << 0x1b) < 0) {
        iVar3 = (*pcRam200d300c)();
        *(int *)(param_1 + 0x110) = iVar3;
        if (iVar3 == 0) {
          return 0x1b;
        }
        uVar6 = FUN_0c2a7bb4(param_1,param_2);
        if (uVar6 == 0) {
          *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 2;
          return 0;
        }
        return uVar6;
      }
    }
  }
  else {
    if (((*(int *)(param_1 + 0x66c) == 0) ||
        (iVar3 = FUN_0c2be474(param_3,0x2cbeabec,0x1a), iVar3 == 0)) ||
       (-1 < *(int *)(*(int *)(param_2 + 0x1c4) + 0x4c) << 0x1f)) {
      if (*(int *)(param_1 + 0x670) == 0) {
        iVar3 = *(int *)(param_2 + 0x1c4);
      }
      else {
        iVar8 = FUN_0c2be474(param_3,0x2cbeac24,8);
        iVar3 = *(int *)(param_2 + 0x1c4);
        if ((iVar8 != 0) && (*(int *)(iVar3 + 0x4c) << 0x1f < 0)) {
          if (*(char *)(param_2 + 0x311) == '\x1e') {
            uVar16 = 0x20;
          }
          else if (*(char *)(param_2 + 0x311) == '\x14') {
            uVar16 = 0x10;
          }
          else {
            uVar16 = 8;
          }
          uVar13 = *(undefined4 *)(param_1 + 0x670);
          uVar15 = *(undefined4 *)(param_2 + 0x50);
          uVar5 = FUN_0c2ca5d0(*(undefined4 *)(param_2 + 0x300));
          uVar6 = FUN_0c29152c(param_1,uVar13,param_3 + 8,uVar16,uVar15,uVar5);
          return uVar6;
        }
      }
      return *(ushort *)(iVar3 + 0x46) & 4;
    }
    iVar3 = FUN_0c2a74b0(*(undefined4 *)(param_1 + 0x66c),*(undefined4 *)(param_2 + 0x50),
                         param_3 + 0x1a);
    if ((iVar3 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      FUN_0c29ce60(param_1,0x2cbeac08);
    }
  }
  return 0;
}


