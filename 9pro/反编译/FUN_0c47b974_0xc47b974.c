// FUN_0c47b974 @ 0xc47b974  (thumb)

void FUN_0c47b974(int param_1,int param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  short sVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  short sVar18;
  int iVar19;
  short sVar20;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  int iStack_40;
  uint uStack_38;
  
  if ((*(uint *)(param_1 + 0x880) & 0xfffeffff) == 2) {
    sVar20 = 100;
  }
  else {
    sVar20 = 0x49;
  }
  bVar1 = *(byte *)(param_1 + 0x88e);
  uVar16 = bVar1 & 4;
  bVar22 = (bVar1 & 4) != 0;
  if (bVar22) {
    uVar16 = -(int)*(short *)(param_1 + 0x5a);
  }
  sVar14 = ((*(short *)(param_1 + 0x56) + *(short *)(param_1 + 0x58) +
            (short)*(undefined4 *)(param_1 + 0x60)) - *(short *)(param_1 + 0x5a)) * sVar20;
  if (bVar22) {
    uVar16 = (int)(short)uVar16 * (int)sVar20;
  }
  sVar18 = sVar20 + sVar14;
  if (bVar22) {
    uVar16 = (uint)(short)uVar16;
  }
  iVar9 = -uVar16;
  iVar5 = *(short *)(param_1 + 0x88a) + param_2;
  if (((bVar1 & 0xc) == 0) &&
     ((iVar5 != iVar9 && (int)(iVar5 + uVar16) < 0 == SBORROW4(iVar5,iVar9) ||
      (iVar5 + sVar14 < 0 != SBORROW4(iVar5,-(int)sVar14))))) {
    if (param_2 < 0) {
      param_2 = param_2 + -1;
    }
    else if (param_2 != 0) {
      param_2 = param_2 + 1;
    }
    sVar7 = *(short *)(param_1 + 0x88a) + (short)(param_2 / 2);
  }
  else {
    sVar7 = (short)iVar5;
  }
  iVar5 = (int)sVar7;
  uVar8 = *(uint *)(param_1 + 0x880) >> 0x10;
  *(short *)(param_1 + 0x88a) = sVar7;
  if (iVar5 == iVar9 || (int)(iVar5 + uVar16) < 0 != SBORROW4(iVar5,iVar9)) {
    if (uVar8 == 0) {
      FUN_0c1bbaba(param_1,0x300);
    }
  }
  else {
    if (uVar8 == 0) {
      FUN_0c1bba44(param_1,0x300);
    }
    *(short *)(param_1 + 0x88a) = -(short)uVar16;
  }
  iVar9 = (int)*(short *)(param_1 + 0x88a);
  bVar23 = SBORROW4(iVar9,-(int)sVar18);
  bVar22 = iVar9 + sVar18 < 0;
  if (bVar22 == bVar23) {
    sVar20 = 0;
  }
  else {
    sVar18 = -sVar18;
  }
  if (bVar22 != bVar23) {
    *(short *)(param_1 + 0x88a) = sVar18;
  }
  if ((((*(byte *)(param_1 + 0x88e) & 0xc) == 0) && (param_3 != 0)) && (sVar20 != 0)) {
    *(short *)(param_1 + 0x890) = sVar20;
    *(short *)(param_1 + 0x892) = sVar14;
    *(short *)(param_1 + 0x894) = (short)uVar16;
    FUN_0c1e0c7c(&UNK_0c29f61b);
    reduce_brightness(&UNK_0c29f61b,param_1);
  }
  sVar20 = *(short *)(param_1 + 0x88a);
  sVar14 = -sVar20;
  uVar16 = interconnect_state_clear(param_1);
  iVar9 = (int)sVar14;
  if (uVar16 == 0) {
    FUN_0c06b0e8(6,0x2c79c14c,0x2c69c996,0x2c79ea45);
  }
  else {
    if ((*(uint *)(param_1 + 0x880) & 0xfffeffff) == 2) {
      iVar5 = 100;
    }
    else {
      iVar5 = 0x49;
    }
    sVar18 = (short)iVar5;
    iVar10 = (int)*(short *)(param_1 + 0x56) * (int)sVar18;
    iVar11 = iVar10;
    if (iVar10 <= iVar9) {
      iVar11 = (iVar9 - iVar10) / iVar5;
    }
    if (iVar9 < iVar10) {
      sVar7 = 0;
    }
    else {
      sVar7 = (short)iVar11 + 1;
    }
    *(short *)(param_1 + 0x54) = sVar7;
    uRam200a1cc5 = 0;
    FUN_0c220d40(param_1);
    iVar9 = *(int *)(param_1 + 0x4c);
    if (iVar9 != 0) {
      if ((((*(uint *)(param_1 + 0x880) & 0xffff0000) == 0) &&
          (-1 < (int)((uint)*(byte *)(param_1 + 0x88e) << 0x1d))) && (param_3 == 0)) {
        uVar8 = *(uint *)(iVar9 + 0x1c) & 0xfffffffe;
      }
      else {
        uVar8 = *(uint *)(iVar9 + 0x1c) | 1;
      }
      *(uint *)(iVar9 + 0x1c) = uVar8;
      sVar7 = FUN_0c1d8286((int)-*(short *)(param_1 + 0x88a),0,0xffffffb7,0xffffffb2,8);
      iVar9 = (int)sVar7;
      FUN_0c44f1ac(*(undefined4 *)(param_1 + 0x4c),iVar9);
      if (((iVar9 + 0x49 < 0 == SCARRY4(iVar9,0x49)) && (*(code **)(param_1 + 0x50) != (code *)0x0))
         && ((-1 < (int)((uint)*(byte *)(param_1 + 0x88e) << 0x1d) &&
             ((param_3 == 0 && ((*(uint *)(param_1 + 0x880) & 0xffff0000) == 0)))))) {
        (**(code **)(param_1 + 0x50))();
        *(byte *)(param_1 + 0x88e) = *(byte *)(param_1 + 0x88e) | 4;
        return;
      }
    }
    sVar14 = sVar14 % 100;
    uVar8 = (int)sVar14 & ~((int)sVar14 >> 0x20);
    if (sVar14 >> 7 != 0) {
      uVar8 = (int)(short)(sVar14 + 100);
    }
    uStack_38 = 0;
    do {
      uVar17 = (uint)*(short *)(param_1 + 0x5c);
      if (uVar16 == 1) {
        sVar14 = 1;
      }
      else {
        sVar14 = (short)uStack_38 - *(short *)(param_1 + 0x5c) * (short)(uStack_38 / uVar17);
      }
      iVar9 = FUN_0c1c073c(param_1,uStack_38);
      if (iVar9 == 0) break;
      if ((*(uint *)(iVar9 + 0x1c) & 0x60000) == 0) {
        uVar21 = uStack_38 / uVar17;
        if ((uVar21 < (uint)(int)*(short *)(param_1 + 0x54)) ||
           ((uint)((int)*(short *)(param_1 + 0x54) + (int)*(short *)(param_1 + 0x5a)) < uVar21)) {
          *(uint *)(iVar9 + 0x1c) = *(uint *)(iVar9 + 0x1c) | 1;
        }
        else {
          iVar11 = *(short *)(param_1 + 0x5a) + -1;
          iVar10 = (int)(short)(((short)uVar21 + *(short *)(param_1 + 0x56)) * sVar18 + sVar20);
          if (iVar11 * iVar5 < iVar10) {
            iVar10 = (int)(short)((short)iVar11 * sVar18);
          }
          iVar11 = (int)(short)(sVar14 * sVar18);
          if ((int)((uVar17 - 1) * iVar5) < iVar11) {
            iVar11 = (int)(short)((short)(uVar17 - 1) * sVar18);
          }
          iVar19 = iVar10 / iVar5;
          iVar11 = iVar11 / iVar5;
          iVar12 = *(int *)(param_1 + 0x880);
          if (iVar12 == 1) {
            iVar11 = iVar19 * 3 + iVar11 + 0xc;
LAB_0c47bc72:
            iVar11 = iVar11 * 8;
            iVar15 = iVar11 + 0xac;
            iVar12 = iVar11 + 0x154;
LAB_0c47bcb4:
            iVar6 = iVar11 + 4 + param_1;
            iVar15 = iVar15 + param_1;
            iVar11 = param_1 + iVar12;
          }
          else {
            if (iVar12 == 2) {
              iVar11 = iVar19 * 3 + iVar11 + 0x8a;
LAB_0c47bca6:
              iVar11 = iVar11 * 8;
              iVar15 = iVar11 + 0x7c;
              iVar12 = iVar11 + 0xf4;
              goto LAB_0c47bcb4;
            }
            if (iVar12 == 0x10001) {
              iVar11 = iVar19 * 3 + iVar11 + 0x4b;
              goto LAB_0c47bc72;
            }
            if (iVar12 == 0x10002) {
              iVar11 = iVar19 * 3 + iVar11 + 0xb7;
              goto LAB_0c47bca6;
            }
            if (iVar12 == 3) {
              iVar11 = iVar11 + iVar19 + 0xe4;
LAB_0c47be84:
              iVar11 = iVar11 * 8;
              iVar6 = iVar11 + 4 + param_1;
              iVar15 = iVar11 + 0x3c + param_1;
              iVar11 = iVar11 + 0x74 + param_1;
            }
            else {
              if (iVar12 == 0x10003) {
                iVar11 = iVar11 + iVar19 + 0xf9;
                goto LAB_0c47be84;
              }
              iVar6 = 0;
              iVar15 = iVar6;
              iVar11 = iVar6;
            }
          }
          fVar24 = (float)FUN_0c221f68(iVar6,iVar10);
          fVar25 = (float)FUN_0c221f68(iVar15,iVar10);
          sVar14 = (short)(int)fVar25;
          fVar25 = (float)FUN_0c221f68(iVar11,(int)sVar14);
          uVar17 = (uint)(short)(int)fVar25;
          if ((iVar9 == *(int *)(param_1 + 0x874)) && (uVar17 == 0)) {
            uVar17 = (uint)(*(int *)(param_1 + 0x880) == 0x10003) * 0x100;
          }
          if (*(short *)(iVar9 + 0x2c) != 0) {
            uVar17 = (uint)(short)((int)(uVar17 * 0x60) / (int)*(short *)(iVar9 + 0x2c));
          }
          uVar21 = uVar17;
          if (299 < (int)uVar17) {
            uVar21 = 300;
          }
          uVar21 = uVar21 & ~((int)uVar21 >> 0x1f);
          sVar7 = (short)uVar21;
          FUN_0c1def2c(iVar9,uVar21 & 0xffff);
          iVar10 = (int)*(short *)(iVar9 + 0x2c) * (int)sVar7;
          iStack_40 = iVar10 * 0x100 >> 0x10;
          iVar11 = (int)*(short *)(iVar9 + 0x2e) * (int)sVar7;
          sVar2 = (short)((uint)iVar10 >> 8);
          sVar7 = (short)(int)fVar24 - (sVar2 >> 1);
          iVar10 = iVar11 * 0x100 >> 0x10;
          sVar3 = (short)((uint)iVar11 >> 8);
          if ((*(int *)(param_1 + 0x880) == 0x10001) && (1 < *(uint *)(param_1 + 0x60))) {
            sVar14 = sVar14 + 0x1e;
          }
          else {
            sVar14 = sVar14 - (sVar3 >> 1);
          }
          if (cRam200a4040 != '\0') {
            sVar14 = sVar14 + 0x1e0;
          }
          FUN_0c1baf42(iVar9,(int)sVar7,(int)sVar14);
          if (uVar17 != 0x100) {
            iStack_40 = (int)(short)(sVar2 + 4);
            iVar10 = (int)(short)(sVar3 + 4);
          }
          FUN_0c1baf58(iVar9,iStack_40,iVar10);
          iVar11 = FUN_0c1c073c(iVar9,0);
          if (iVar11 != 0) {
            if (*(short *)(param_1 + 0x880) == 3) {
              *(uint *)(iVar11 + 0x1c) = *(uint *)(iVar11 + 0x1c) & 0xfffffffe;
              FUN_0c1c304a(iVar11,0xff,0);
            }
            else {
              *(uint *)(iVar11 + 0x1c) = *(uint *)(iVar11 + 0x1c) | 1;
            }
          }
          iVar11 = FUN_0c1c073c(iVar9,1);
          if (iVar11 != 0) {
            if (*(short *)(param_1 + 0x880) == 2) {
              uVar17 = *(uint *)(iVar11 + 0x1c) & 0xfffffffe;
              *(uint *)(iVar11 + 0x1c) = uVar17;
              if (iVar19 == 0) {
                uVar13 = 0xff;
                uVar26 = 0;
LAB_0c47bed0:
                uVar4 = FUN_0c1d8286(uVar8,0,100,uVar13,uVar26);
              }
              else {
                uVar4 = 0xff;
                if (iVar19 == 3) {
                  uVar4 = 0xff;
                  if (uVar8 != 0) {
                    uVar13 = 0;
                    uVar26 = 0xff;
                    goto LAB_0c47bed0;
                  }
                }
                else {
                  bVar22 = (short)iVar19 == 4;
                  if (bVar22) {
                    uVar17 = uVar17 | 1;
                  }
                  if (bVar22) {
                    *(uint *)(iVar11 + 0x1c) = uVar17;
                  }
                }
              }
              FUN_0c1c2fca(iVar11,uVar4,0);
            }
            else {
              *(uint *)(iVar11 + 0x1c) = *(uint *)(iVar11 + 0x1c) | 1;
            }
          }
          iVar11 = FUN_0c1c073c(iVar9,2);
          if (iVar11 != 0) {
            if ((*(uint *)(param_1 + 0x880) & 0xffff0000) == 0) {
              uVar17 = *(uint *)(iVar11 + 0x1c) | 1;
            }
            else {
              uVar17 = *(uint *)(iVar11 + 0x1c) & 0xfffffffe;
            }
            *(uint *)(iVar11 + 0x1c) = uVar17;
          }
          if (((((short)(sVar7 + (short)iStack_40) < *(short *)(param_1 + 0x14)) ||
               ((int)*(short *)(param_1 + 0x18) < (int)sVar7)) ||
              ((short)(sVar14 + (short)iVar10) < *(short *)(param_1 + 0x16))) ||
             ((int)*(short *)(param_1 + 0x1a) < (int)sVar14)) {
LAB_0c47bf10:
            uVar17 = *(uint *)(iVar9 + 0x1c) | 1;
          }
          else {
            if (iVar10 <= iStack_40) {
              iStack_40 = iVar10;
            }
            if ((short)iStack_40 < 3) goto LAB_0c47bf10;
            uVar17 = *(uint *)(iVar9 + 0x1c) & 0xfffffffe;
          }
          *(uint *)(iVar9 + 0x1c) = uVar17;
        }
      }
      uStack_38 = uStack_38 + 1;
    } while (uVar16 != uStack_38);
    uRam200a1cc5 = 1;
    FUN_0c2200e4(param_1,0);
    FUN_0c1bc594(*(undefined4 *)(param_1 + 0x48));
    FUN_0c1bc594(*(undefined4 *)(param_1 + 0x4c));
    FUN_0c1bb38a(param_1);
  }
  return;
}


