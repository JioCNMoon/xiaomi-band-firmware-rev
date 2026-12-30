// FUN_0c117904 @ 0xc117904  (thumb)

uint FUN_0c117904(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uStack_7c;
  int iStack_74;
  undefined1 auStack_70 [4];
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  
  uVar13 = 0;
  uVar14 = 0;
  FUN_0c11f814();
  do {
    if (*(int *)(param_1 + 0x150) < 0) {
      if (*(int *)(param_1 + 0x14c) < 1) {
        if ((int)(uRam200c8568 << 1) < 0) {
          FUN_0c130d20(6,0x2cb27ce4);
        }
      }
      else {
        uVar4 = *(uint *)(param_1 + 0xf4);
        uVar5 = *(uint *)(param_1 + 0xf8);
        uVar8 = uVar4;
        if (uVar4 <= uVar5) {
          do {
            uVar9 = *(int *)(param_1 + 0x158) + 1;
            if (((int)uVar9 < (int)uVar4) || ((int)uVar5 < (int)uVar9)) {
              *(uint *)(param_1 + 0x158) = uVar4;
              uVar9 = uVar4;
              if ((int)uVar5 < (int)uVar4) {
                if ((int)(uRam200c8568 << 1) < 0) {
                  FUN_0c130d20(6,0x2cb2766c,uVar4);
                }
                FUN_0c114418(0x2cb276a8,0x1e);
                uVar4 = *(uint *)(param_1 + 0xf4);
              }
            }
            else {
              *(uint *)(param_1 + 0x158) = uVar9;
            }
            iVar10 = *(int *)(param_1 + 0x13c) + (uVar9 - uVar4) * 8;
            uVar8 = uVar8 + 1;
            if ((*(byte *)(iVar10 + 2) & 0xf0) == 0x30) {
              *(byte *)(iVar10 + 2) = *(byte *)(iVar10 + 2) & 0xf | 0x40;
              iVar7 = *(int *)(param_1 + 0xe1c) + 1;
              *(int *)(param_1 + 0xe1c) = iVar7;
              *(int *)(iVar10 + 4) = iVar7;
              iVar10 = *(int *)(param_1 + 0x14c) + -1;
              iVar12 = uRam200c8568 << 0x1d;
              *(int *)(param_1 + 0x14c) = iVar10;
              if (iVar12 < 0) {
                FUN_0c130d20(6,0x2cb27d14,*(undefined4 *)(param_1 + 0x158),iVar7,iVar10);
              }
              uVar6 = *(undefined4 *)(param_1 + 0x158);
              goto LAB_0c117db0;
            }
            uVar5 = *(uint *)(param_1 + 0xf8);
          } while (uVar8 <= uVar5);
        }
        if (0xfffffff < uRam200c8568) {
          FUN_0c130d20(6,0x2cb27d44,*(undefined4 *)(param_1 + 0x14c));
        }
      }
      uVar6 = 0xffffffff;
LAB_0c117db0:
      *(undefined4 *)(param_1 + 0x150) = uVar6;
      *(undefined4 *)(param_1 + 0x154) = 0;
    }
    iVar10 = *(int *)(param_1 + 0x1c);
    if (param_4 == 0) {
      iVar7 = FUN_0c11f784(param_1);
      if (*(int *)(param_1 + 0xc) * (iVar10 + iVar7) + 1 < *(int *)(param_1 + 0xd70)) {
        iVar10 = *(int *)(param_1 + 0x1c);
        goto LAB_0c117934;
      }
LAB_0c117e16:
      uStack_7c = 0xffffffff;
LAB_0c117e1c:
      if (uVar13 == 0) {
        uStack_7c = 0xffffffff;
      }
      goto LAB_0c117c42;
    }
LAB_0c117934:
    if (((*(int *)(param_1 + 0x14c) < iVar10) && (*(int *)(param_1 + 0x154) == 0)) &&
       ((int)(uRam200c8568 << 0x1d) < 0)) {
      FUN_0c130d20(6,0x2cb27d90);
      iVar10 = *(int *)(param_1 + 0x150);
    }
    else {
      iVar10 = *(int *)(param_1 + 0x150);
    }
    if (iVar10 < 0) {
      if ((int)(uRam200c8568 << 1) < 0) {
        FUN_0c130d20(6,0x2cb27dac);
      }
      goto LAB_0c117e16;
    }
    iVar7 = *(int *)(param_1 + 0xf4);
    if ((iVar10 < iVar7) || (iVar12 = iVar10, *(int *)(param_1 + 0xf8) < iVar10)) {
      if ((int)(uRam200c8568 << 1) < 0) {
        FUN_0c130d20(6,0x2cb2766c,iVar10);
      }
      FUN_0c114418(0x2cb276a8,0x1e);
      iVar7 = *(int *)(param_1 + 0xf4);
      iVar12 = *(int *)(param_1 + 0x150);
    }
    iVar3 = *(int *)(param_1 + 0x13c);
    iVar10 = iVar10 - iVar7;
    uVar4 = *(uint *)(iVar3 + iVar10 * 8);
    iVar11 = *(int *)(param_1 + 0x154);
    iVar7 = *(int *)(param_1 + 0xc);
    *(uint *)(iVar3 + iVar10 * 8) =
         uVar4 & 0xfff003ff | (((uVar4 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
    uStack_7c = iVar7 * iVar12 + iVar11;
    iVar3 = iVar3 + iVar10 * 8;
    FUN_0c114850(param_1,*(undefined4 *)(param_1 + 0x150),*(undefined4 *)(param_1 + 0x154));
    *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + -1;
    uVar4 = *(int *)(param_1 + 0x154) + 1;
    *(uint *)(param_1 + 0x154) = uVar4;
    if (*(uint *)(param_1 + 0xc) <= uVar4) {
      *(byte *)(iVar3 + 2) = *(byte *)(iVar3 + 2) & 0xf | 0x50;
      *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
    }
    if ((int)uStack_7c < 0) goto LAB_0c117e1c;
    uVar14 = uVar14 + 1;
    if (*(int *)(param_1 + 0x74) != 0) {
      *(byte *)(iVar3 + 3) = *(byte *)(iVar3 + 3) & 0xfd;
    }
    if ((int)((uint)*(byte *)(iVar3 + 3) << 0x1e) < 0) {
      iStack_74 = 0;
LAB_0c117a52:
      uVar13 = FUN_0c11c970(param_1,uStack_7c,param_2,param_3);
      if (-1 < (int)((uint)*(byte *)(iVar3 + 3) << 0x1e)) {
        iVar10 = *(int *)(param_1 + 0xe10) + 1;
        *(int *)(param_1 + 0xe10) = iVar10;
        if (*(int *)(param_1 + 0xe0c) < iVar10) {
          *(int *)(param_1 + 0xe0c) = iVar10;
        }
        iVar10 = *(int *)(param_1 + 0xde0);
        if (iVar10 == 0) {
LAB_0c117e46:
          iVar7 = param_1 + iVar10 * 8;
          iVar10 = *(int *)(iVar7 + 0xddc);
          *(undefined4 *)(iVar7 + 0xde0) = 1;
        }
        else {
          if (*(int *)(param_1 + 0xde8) == 0) {
            iVar10 = 1;
            goto LAB_0c117e46;
          }
          if (*(int *)(param_1 + 0xdf0) == 0) {
            iVar10 = *(int *)(param_1 + 0xdec);
            *(undefined4 *)(param_1 + 0xdf0) = 1;
          }
          else if (*(int *)(param_1 + 0xdf8) == 0) {
            iVar10 = *(int *)(param_1 + 0xdf4);
            *(undefined4 *)(param_1 + 0xdf8) = 1;
          }
          else if (*(int *)(param_1 + 0xe00) == 0) {
            iVar10 = *(int *)(param_1 + 0xdfc);
            *(undefined4 *)(param_1 + 0xe00) = 1;
          }
          else if (*(int *)(param_1 + 0xe08) == 0) {
            iVar10 = *(int *)(param_1 + 0xe04);
            *(undefined4 *)(param_1 + 0xe08) = 1;
          }
          else {
            if ((int)(uRam200c8568 << 0x15) < 0) {
              FUN_0c130d20(6,0x2cb27964);
            }
            *(int *)(param_1 + 0xe14) = *(int *)(param_1 + 0xe14) + 1;
            iVar10 = get_softbus_features(*(undefined4 *)(param_1 + 0xc0));
          }
        }
        uVar13 = FUN_0c11c8d0(param_1,uStack_7c,iVar10,auStack_70);
        if (uVar13 != 0) {
          iVar7 = FUN_0c130b48(iVar10,param_2,*(undefined4 *)(param_1 + 0xc0));
          if (iVar7 == 0) {
            uVar13 = 0;
            if ((iStack_6c == *(int *)(param_3 + 4)) && (iStack_68 == *(int *)(param_3 + 8))) {
              uVar13 = (uint)(iStack_64 == *(int *)(param_3 + 0xc));
            }
          }
          else {
            uVar13 = 0;
          }
        }
        *(int *)(param_1 + 0xe10) = *(int *)(param_1 + 0xe10) + -1;
        if (iVar10 == *(int *)(param_1 + 0xddc)) {
          iVar10 = 0;
LAB_0c117e58:
          *(undefined4 *)(param_1 + (iVar10 + 0x1bb) * 8 + 8) = 0;
        }
        else if (*(int *)(param_1 + 0xde4) == iVar10) {
          *(undefined4 *)(param_1 + 0xde8) = 0;
        }
        else if (*(int *)(param_1 + 0xdec) == iVar10) {
          *(undefined4 *)(param_1 + 0xdf0) = 0;
        }
        else if (iVar10 == *(int *)(param_1 + 0xdf4)) {
          *(undefined4 *)(param_1 + 0xdf8) = 0;
        }
        else if (*(int *)(param_1 + 0xdfc) == iVar10) {
          *(undefined4 *)(param_1 + 0xe00) = 0;
        }
        else {
          if (iVar10 == *(int *)(param_1 + 0xe04)) {
            iVar10 = 5;
            goto LAB_0c117e58;
          }
          if (iVar10 != 0) {
            if ((int)(uRam200c8568 << 0x15) < 0) {
              FUN_0c130d20(6,0x2cb2799c);
            }
            mock_device_basic_info(iVar10);
            *(int *)(param_1 + 0xe18) = *(int *)(param_1 + 0xe18) + 1;
          }
        }
      }
      if (uVar13 == 1) {
        *(byte *)(iVar3 + 3) = *(byte *)(iVar3 + 3) | 2;
        goto LAB_0c117c42;
      }
      uVar4 = uStack_7c / *(uint *)(param_1 + 0xc);
      iVar10 = *(int *)(param_1 + 0xf4);
      if (((int)uVar4 < iVar10) || (*(int *)(param_1 + 0xf8) < (int)uVar4)) {
        if ((int)(uRam200c8568 << 1) < 0) {
          FUN_0c130d20(6,0x2cb2766c,uVar4);
        }
        FUN_0c114418(0x2cb276a8,0x1e);
        iVar10 = *(int *)(param_1 + 0xf4);
      }
      iVar10 = *(int *)(param_1 + 0x13c) + (uVar4 - iVar10) * 8;
      if (-1 < (int)((uint)*(byte *)(iVar10 + 3) << 0x1d)) {
        *(byte *)(iVar10 + 3) = *(byte *)(iVar10 + 3) | 4;
        *(undefined4 *)(param_1 + 0xd7c) = 1;
        uVar8 = (((uint)*(byte *)(iVar10 + 3) << 0x1a) >> 0x1d) + 1 & 7;
        bVar1 = *(byte *)(iVar10 + 3) & 199;
        bVar2 = (byte)(uVar8 << 3);
        *(byte *)(iVar10 + 3) = bVar1 | bVar2;
        if ((3 < uVar8) && (*(byte *)(iVar10 + 3) = bVar1 | bVar2 | 1, 0xfffffff < uRam200c8568)) {
          FUN_0c130d20(6,0x2cb279c4);
        }
      }
      if ((iStack_74 != 0) &&
         (*(byte *)(iVar10 + 3) = *(byte *)(iVar10 + 3) | 1, (uRam200c8568 & 0x40000010) != 0)) {
        FUN_0c130d20(6,0x2cb27e0c,uVar4);
      }
      if (uStack_7c == 0) goto LAB_0c117a1c;
      FUN_0c117600(param_1,uStack_7c,1,0xf8);
      iVar10 = *(int *)(param_1 + 0x150);
    }
    else {
      iStack_74 = FUN_0c116028(param_1,uStack_7c);
      if (iStack_74 == 1) goto LAB_0c117a52;
      if ((int)(uRam200c8568 << 1) < 0) {
        FUN_0c130d20(6,0x2cb27de0,uStack_7c);
      }
      if (uStack_7c != 0) {
        FUN_0c117600(param_1,uStack_7c,1,0x225);
      }
LAB_0c117a1c:
      iVar10 = *(int *)(param_1 + 0x150);
    }
    if (0 < iVar10) {
      iVar7 = *(int *)(param_1 + 0xf4);
      if ((iVar10 < iVar7) || (*(int *)(param_1 + 0xf8) < iVar10)) {
        if ((int)(uRam200c8568 << 1) < 0) {
          FUN_0c130d20(6,0x2cb2766c,iVar10);
        }
        FUN_0c114418(0x2cb276a8,0x1e);
        iVar7 = *(int *)(param_1 + 0xf4);
      }
      iVar10 = *(int *)(param_1 + 0x13c) + (iVar10 - iVar7) * 8;
      bVar1 = *(byte *)(iVar10 + 2);
      if ((bVar1 & 0xf0) == 0x40) {
        *(byte *)(iVar10 + 2) = bVar1 & 0xf | 0x50;
        *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
      }
    }
  } while ((uRam200f0da8 == 0) || (uVar14 <= uRam200f0da8));
  if (uVar13 == 0) {
    uStack_7c = 0xffffffff;
  }
  else {
LAB_0c117c42:
    if (uVar14 < 2) {
      return uStack_7c;
    }
  }
  if ((int)(uRam200c8568 << 1) < 0) {
    FUN_0c130d20(6,0x2cb27e34,uVar14);
  }
  *(uint *)(param_1 + 0xe6c) = *(int *)(param_1 + 0xe6c) + -1 + uVar14;
  return uStack_7c;
}


