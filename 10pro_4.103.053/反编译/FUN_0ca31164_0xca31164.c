// FUN_0ca31164 @ 0xca31164  (thumb)

uint FUN_0ca31164(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uStack_74;
  undefined1 auStack_70 [4];
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  
  FUN_0ca39020();
  uVar11 = 0;
  uStack_74 = 0;
  do {
    if (*(int *)(param_1 + 0x158) < 0) {
      if (*(int *)(param_1 + 0x154) < 1) {
        if ((int)(uRam200ee68c << 1) < 0) {
          FUN_0ca4ef40(6,0,0x2ccfab34);
        }
      }
      else {
        uVar9 = *(uint *)(param_1 + 0xfc);
        uVar4 = *(uint *)(param_1 + 0x100);
        uVar3 = uVar9;
        if (uVar9 <= uVar4) {
          do {
            uVar6 = *(int *)(param_1 + 0x160) + 1;
            if (((int)uVar6 < (int)uVar9) || ((int)uVar4 < (int)uVar6)) {
              *(uint *)(param_1 + 0x160) = uVar9;
              uVar6 = uVar9;
              if ((int)uVar4 < (int)uVar9) {
                if ((int)(uRam200ee68c << 1) < 0) {
                  FUN_0ca4ef40(6,0,0x2ccfa4bc,uVar9);
                }
                FUN_0ca2d04c(0x2ccfa4f8,0x1e);
                uVar9 = *(uint *)(param_1 + 0xfc);
              }
            }
            else {
              *(uint *)(param_1 + 0x160) = uVar6;
            }
            iVar8 = *(int *)(param_1 + 0x144) + (uVar6 - uVar9) * 8;
            uVar3 = uVar3 + 1;
            if ((*(byte *)(iVar8 + 2) & 0xf0) == 0x30) {
              *(byte *)(iVar8 + 2) = *(byte *)(iVar8 + 2) & 0xf | 0x40;
              uVar9 = uRam200ee68c;
              iVar5 = *(int *)(param_1 + 0xe28) + 1;
              *(int *)(param_1 + 0xe28) = iVar5;
              *(int *)(iVar8 + 4) = iVar5;
              iVar8 = *(int *)(param_1 + 0x154) + -1;
              *(int *)(param_1 + 0x154) = iVar8;
              if ((int)(uVar9 << 0x1d) < 0) {
                FUN_0ca4ef40(6,0,0x2ccfab64,*(undefined4 *)(param_1 + 0x160),iVar5,iVar8);
              }
              uVar7 = *(undefined4 *)(param_1 + 0x160);
              goto LAB_0ca31624;
            }
            uVar4 = *(uint *)(param_1 + 0x100);
          } while (uVar3 <= uVar4);
        }
        if (0xfffffff < uRam200ee68c) {
          FUN_0ca4ef40(6,0,0x2ccfab94,*(undefined4 *)(param_1 + 0x154));
        }
      }
      uVar7 = 0xffffffff;
LAB_0ca31624:
      *(undefined4 *)(param_1 + 0x158) = uVar7;
      *(undefined4 *)(param_1 + 0x15c) = 0;
    }
    iVar8 = *(int *)(param_1 + 0x1c);
    if (param_4 == 0) {
      if (((*(int *)(param_1 + 0xd7c) < 1) ||
          (((*(int *)(param_1 + 0x100) - *(int *)(param_1 + 0xfc)) * *(int *)(param_1 + 0xc) +
           *(int *)(param_1 + 0xc)) - *(int *)(param_1 + 0xd78) < *(int *)(param_1 + 0xd7c))) &&
         (iVar5 = FUN_0ca38f90(param_1),
         *(int *)(param_1 + 0xc) * (iVar8 + iVar5) + 1 < *(int *)(param_1 + 0xd78))) {
        iVar8 = *(int *)(param_1 + 0x1c);
        goto LAB_0ca31192;
      }
LAB_0ca316c8:
      uVar9 = 0xffffffff;
LAB_0ca316cc:
      if (uStack_74 == 0) {
        uVar9 = 0xffffffff;
      }
      goto LAB_0ca3138a;
    }
LAB_0ca31192:
    if (((*(int *)(param_1 + 0x154) < iVar8) && (*(int *)(param_1 + 0x15c) == 0)) &&
       ((int)(uRam200ee68c << 0x1d) < 0)) {
      FUN_0ca4ef40(6,0,0x2ccfabe0);
    }
    iVar8 = *(int *)(param_1 + 0x158);
    if (iVar8 < 0) {
      if ((int)(uRam200ee68c << 1) < 0) {
        FUN_0ca4ef40(6,0,0x2ccfabfc);
      }
      goto LAB_0ca316c8;
    }
    iVar5 = *(int *)(param_1 + 0xfc);
    if ((iVar8 < iVar5) || (iVar2 = iVar8, *(int *)(param_1 + 0x100) < iVar8)) {
      if ((int)(uRam200ee68c << 1) < 0) {
        FUN_0ca4ef40(6,0,0x2ccfa4bc,iVar8);
      }
      FUN_0ca2d04c(0x2ccfa4f8,0x1e);
      iVar5 = *(int *)(param_1 + 0xfc);
      iVar2 = *(int *)(param_1 + 0x158);
    }
    iVar10 = *(int *)(param_1 + 0x144);
    iVar8 = iVar8 - iVar5;
    uVar3 = *(uint *)(iVar10 + iVar8 * 8);
    uVar9 = *(int *)(param_1 + 0xc) * iVar2 + *(int *)(param_1 + 0x15c);
    *(uint *)(iVar10 + iVar8 * 8) =
         uVar3 & 0xfff003ff | (((uVar3 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
    iVar10 = iVar10 + iVar8 * 8;
    FUN_0ca2df7c(param_1,*(undefined4 *)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x15c));
    *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + -1;
    uVar3 = *(int *)(param_1 + 0x15c) + 1;
    *(uint *)(param_1 + 0x15c) = uVar3;
    if (*(uint *)(param_1 + 0xc) <= uVar3) {
      *(byte *)(iVar10 + 2) = *(byte *)(iVar10 + 2) & 0xf | 0x50;
      *(undefined4 *)(param_1 + 0x158) = 0xffffffff;
    }
    if ((int)uVar9 < 0) goto LAB_0ca316cc;
    uVar11 = uVar11 + 1;
    if (*(int *)(param_1 + 0x7c) != 0) {
      *(byte *)(iVar10 + 3) = *(byte *)(iVar10 + 3) & 0xfd;
    }
    if ((int)((uint)*(byte *)(iVar10 + 3) << 0x1e) < 0) {
      iVar8 = 0;
LAB_0ca31268:
      uStack_74 = FUN_0ca36024(param_1,uVar9,param_2,param_3);
      if ((-1 < (int)((uint)*(byte *)(iVar10 + 3) << 0x1e)) &&
         ((*(int *)(param_1 + 0x7c) != 0 ||
          (uVar9 == *(uint *)(param_1 + 0xc) * (uVar9 / *(uint *)(param_1 + 0xc)))))) {
        iVar5 = *(int *)(param_1 + 0xe1c) + 1;
        *(int *)(param_1 + 0xe1c) = iVar5;
        if (*(int *)(param_1 + 0xe18) < iVar5) {
          *(int *)(param_1 + 0xe18) = iVar5;
        }
        iVar5 = *(int *)(param_1 + 0xdec);
        if (iVar5 == 0) {
LAB_0ca31732:
          iVar2 = param_1 + iVar5 * 8;
          iVar5 = *(int *)(iVar2 + 0xde8);
          *(undefined4 *)(iVar2 + 0xdec) = 1;
        }
        else {
          if (*(int *)(param_1 + 0xdf4) == 0) {
            iVar5 = 1;
            goto LAB_0ca31732;
          }
          if (*(int *)(param_1 + 0xdfc) == 0) {
            iVar5 = 2;
            goto LAB_0ca31732;
          }
          if (*(int *)(param_1 + 0xe04) == 0) {
            iVar5 = 3;
            goto LAB_0ca31732;
          }
          if (*(int *)(param_1 + 0xe0c) == 0) {
            iVar5 = 4;
            goto LAB_0ca31732;
          }
          if (*(int *)(param_1 + 0xe14) == 0) {
            iVar5 = 5;
            goto LAB_0ca31732;
          }
          if ((int)(uRam200ee68c << 0x15) < 0) {
            FUN_0ca4ef40(6,0,0x2ccfa7b4);
          }
          *(int *)(param_1 + 0xe20) = *(int *)(param_1 + 0xe20) + 1;
          iVar5 = FUN_0ca2d01c(*(undefined4 *)(param_1 + 200));
        }
        iVar2 = FUN_0ca35f84(param_1,uVar9,iVar5,auStack_70);
        if ((((iVar2 == 0) ||
             (iVar2 = FUN_0ca4ed90(iVar5,param_2,*(undefined4 *)(param_1 + 200)), iVar2 != 0)) ||
            (iStack_6c != *(int *)(param_3 + 4))) || (iStack_68 != *(int *)(param_3 + 8))) {
          uStack_74 = 0;
        }
        else {
          uStack_74 = (uint)(iStack_64 == *(int *)(param_3 + 0xc));
        }
        *(int *)(param_1 + 0xe1c) = *(int *)(param_1 + 0xe1c) + -1;
        if (iVar5 == *(int *)(param_1 + 0xde8)) {
          iVar5 = 0;
        }
        else if (*(int *)(param_1 + 0xdf0) == iVar5) {
          iVar5 = 1;
        }
        else if (*(int *)(param_1 + 0xdf8) == iVar5) {
          iVar5 = 2;
        }
        else if (iVar5 == *(int *)(param_1 + 0xe00)) {
          iVar5 = 3;
        }
        else if (*(int *)(param_1 + 0xe08) == iVar5) {
          iVar5 = 4;
        }
        else {
          if (iVar5 != *(int *)(param_1 + 0xe10)) {
            if (iVar5 != 0) {
              if ((int)(uRam200ee68c << 0x15) < 0) {
                FUN_0ca4ef40(6,0,0x2ccfa7ec);
              }
              FUN_0ca2d02c(iVar5);
              *(int *)(param_1 + 0xe24) = *(int *)(param_1 + 0xe24) + 1;
            }
            goto LAB_0ca31382;
          }
          iVar5 = 5;
        }
        *(undefined4 *)(param_1 + (iVar5 + 0x1bd) * 8 + 4) = 0;
      }
LAB_0ca31382:
      if (uStack_74 == 1) goto LAB_0ca3138a;
      iVar5 = *(int *)(param_1 + 0xfc);
      uVar3 = uVar9 / *(uint *)(param_1 + 0xc);
      if (((int)uVar3 < iVar5) || (*(int *)(param_1 + 0x100) < (int)uVar3)) {
        if ((int)(uRam200ee68c << 1) < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa4bc);
        }
        FUN_0ca2d04c(0x2ccfa4f8,0x1e);
        iVar5 = *(int *)(param_1 + 0xfc);
      }
      iVar5 = *(int *)(param_1 + 0x144) + (uVar3 - iVar5) * 8;
      if (-1 < (int)((uint)*(byte *)(iVar5 + 3) << 0x1d)) {
        *(byte *)(iVar5 + 3) = *(byte *)(iVar5 + 3) | 4;
        *(undefined4 *)(param_1 + 0xd88) = 1;
        uVar4 = (((uint)*(byte *)(iVar5 + 3) << 0x1a) >> 0x1d) + 1 & 7;
        bVar1 = *(byte *)(iVar5 + 3) & 199 | (byte)(uVar4 << 3);
        *(byte *)(iVar5 + 3) = bVar1;
        if ((3 < uVar4) && (*(byte *)(iVar5 + 3) = bVar1 | 1, 0xfffffff < uRam200ee68c)) {
          FUN_0ca4ef40(6,0,0x2ccfa814);
        }
      }
      if ((iVar8 != 0) &&
         (*(byte *)(iVar5 + 3) = *(byte *)(iVar5 + 3) | 1, (uRam200ee68c & 0x40000010) != 0)) {
        FUN_0ca4ef40(6,0,0x2ccfac5c,uVar3);
      }
      if (uVar9 != 0) {
        FUN_0ca30e50(param_1,uVar9,1,0xf8);
      }
      iVar8 = *(int *)(param_1 + 0x158);
      if (0 < iVar8) {
        iVar5 = *(int *)(param_1 + 0xfc);
        if ((iVar8 < iVar5) || (*(int *)(param_1 + 0x100) < iVar8)) {
LAB_0ca315ae:
          if ((int)(uRam200ee68c << 1) < 0) {
            FUN_0ca4ef40(6,0,0x2ccfa4bc,iVar8);
          }
          FUN_0ca2d04c(0x2ccfa4f8,0x1e);
          iVar5 = *(int *)(param_1 + 0xfc);
        }
LAB_0ca315c2:
        iVar8 = *(int *)(param_1 + 0x144) + (iVar8 - iVar5) * 8;
        bVar1 = *(byte *)(iVar8 + 2);
        if ((bVar1 & 0xf0) == 0x40) {
          *(byte *)(iVar8 + 2) = bVar1 & 0xf | 0x50;
          *(undefined4 *)(param_1 + 0x158) = 0xffffffff;
        }
      }
    }
    else {
      iVar8 = FUN_0ca2f7ec(param_1,uVar9);
      if (iVar8 == 1) goto LAB_0ca31268;
      if ((int)(uRam200ee68c << 1) < 0) {
        FUN_0ca4ef40(6,0,0x2ccfac30,uVar9);
      }
      if (uVar9 != 0) {
        FUN_0ca30e50(param_1,uVar9,1,0x231);
      }
      iVar8 = *(int *)(param_1 + 0x158);
      if (0 < iVar8) {
        iVar5 = *(int *)(param_1 + 0xfc);
        if ((iVar8 < iVar5) || (*(int *)(param_1 + 0x100) < iVar8)) goto LAB_0ca315ae;
        goto LAB_0ca315c2;
      }
    }
  } while ((uRam2012ff60 == 0) || (uVar11 <= uRam2012ff60));
  if (uStack_74 == 0) {
    uVar9 = 0xffffffff;
  }
  else {
LAB_0ca3138a:
    if (uVar11 < 2) {
      return uVar9;
    }
  }
  if ((int)(uRam200ee68c << 1) < 0) {
    FUN_0ca4ef40(6,0,0x2ccfac84,uVar11);
  }
  *(uint *)(param_1 + 0xe78) = *(int *)(param_1 + 0xe78) + -1 + uVar11;
  return uVar9;
}


