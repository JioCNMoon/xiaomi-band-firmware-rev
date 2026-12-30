// FUN_0c20c5dc @ 0xc20c5dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c20c5dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined8 in_d7;
  
  *(undefined8 *)(unaff_r7 + 0x12) = in_d7;
  unaff_r7[0xf] = unaff_r10;
  unaff_r7[0x14] = *(undefined4 *)(param_4 + 0xbc);
  unaff_r7[0x15] = param_3;
  FUN_0c1b3f50();
  uVar4 = (uint)(unaff_r5 == -0x2d);
  if (unaff_r5 == -0x35) {
    uVar4 = 1;
  }
  unaff_r7[2] = uVar4;
  if (unaff_r5 == 0) {
    while (uVar4 = unaff_r4[4], uVar4 != 0x5d) {
      if (uVar4 == 0xffffffa5) {
        iVar2 = FUN_0c20305c();
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        uVar4 = unaff_r4[4];
        if ((uVar4 == 0x2c) || (uVar4 == 0x5d)) goto LAB_0c20ca56;
        bVar1 = true;
LAB_0c20c85c:
        if ((uVar4 & 0xffffffdf) == 0x5b) {
          iVar2 = FUN_0c203e7c();
          if (iVar2 == 0x2c) {
LAB_0c20c910:
            if (!bVar1) goto LAB_0c20cc1c;
            FUN_0c1d1aa4();
          }
          else {
            if (iVar2 != 0x3d) {
              if (iVar2 != 0x5d) goto LAB_0c20c864;
              goto LAB_0c20c910;
            }
            if (bVar1) goto LAB_0c20ccc2;
LAB_0c20cc1c:
            FUN_0c1b3f50();
            FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
            FUN_0c1b3f50();
          }
          iVar2 = FUN_0c20bf70();
          if (iVar2 < 0) {
            return 0xffffffff;
          }
        }
        else {
LAB_0c20c864:
          unaff_r7[9] = 0;
          unaff_r7[0xd] = 0;
          iVar2 = FUN_0c208a38();
          if (iVar2 != 0) {
            return 0xffffffff;
          }
          iVar2 = FUN_0c20418c();
          if (iVar2 != 0) {
            return 0xffffffff;
          }
          if (bVar1) {
            FUN_0c1d1aa4();
          }
          else {
            FUN_0c1b3f50();
            FUN_0c21a21c(unaff_r4[0x10] + 0x100,*(undefined1 *)(unaff_r7 + 0xd));
            FUN_0c1b3f50();
            if (unaff_r4[4] == 0x3d) {
              FUN_0c1b3f50();
              FUN_0c1b3f50();
              FUN_0c1b3f50();
              uVar3 = FUN_0c1d0f88();
              unaff_r7[1] = uVar3;
              iVar2 = FUN_0c20305c();
              if (iVar2 != 0) goto LAB_0c20cddc;
              FUN_0c1b3f50();
              iVar2 = FUN_0c20ae9c();
              if (iVar2 != 0) goto LAB_0c20cddc;
              if ((unaff_r7[10] == 0xb6) || (unaff_r7[10] == 0x3c)) {
                FUN_0c1b7140();
              }
              FUN_0c1b58cc();
            }
          }
          FUN_0c1b724c();
        }
        iVar2 = unaff_r4[4];
        if (iVar2 == 0x5d) break;
        if (bVar1) goto LAB_0c20cd5a;
      }
      else {
        if (uVar4 != 0x2c) {
          bVar1 = false;
          goto LAB_0c20c85c;
        }
        FUN_0c1b3f50();
        FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
        FUN_0c1b3f50();
        FUN_0c1b3f50();
        iVar2 = unaff_r4[4];
        if (iVar2 == 0x5d) break;
      }
      if (iVar2 == 0x2c) {
        iVar2 = FUN_0c20305c();
        if (iVar2 != 0) {
          return 0xffffffff;
        }
      }
      else {
        iVar2 = FUN_0c202220();
        if (iVar2 != 0) {
          return 0xffffffff;
        }
      }
    }
  }
  else {
    unaff_r7[1] = unaff_r6;
    while (uVar4 = unaff_r4[4], uVar4 != 0x5d) {
      if (uVar4 == 0xffffffa5) {
        iVar2 = FUN_0c20305c();
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        uVar4 = unaff_r4[4];
        if ((uVar4 == 0x2c) || (uVar4 == 0x5d)) {
LAB_0c20ca56:
          uVar3 = FUN_0c202220();
          return uVar3;
        }
        bVar1 = true;
LAB_0c20c628:
        if ((uVar4 & 0xffffffdf) == 0x5b) {
          iVar2 = FUN_0c203e7c();
          if (iVar2 == 0x2c) {
LAB_0c20c714:
            if (!bVar1) goto LAB_0c20cc3a;
            FUN_0c1d1aa4();
          }
          else {
            if (iVar2 != 0x3d) {
              if (iVar2 != 0x5d) goto LAB_0c20c630;
              goto LAB_0c20c714;
            }
            if (bVar1) {
LAB_0c20ccc2:
              uVar3 = FUN_0c202220();
              return uVar3;
            }
LAB_0c20cc3a:
            FUN_0c1b3f50();
            FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
            FUN_0c1b3f50();
          }
          iVar2 = FUN_0c20bf70();
          if (iVar2 < 0) {
            return 0xffffffff;
          }
        }
        else {
LAB_0c20c630:
          unaff_r7[9] = unaff_r10;
          unaff_r7[0xd] = unaff_r10;
          iVar2 = FUN_0c205508();
          unaff_r7[9] = iVar2;
          if (iVar2 == 0) goto LAB_0c20cc6a;
          iVar2 = FUN_0c204b6c();
          if (iVar2 != 0) goto LAB_0c20cddc;
          unaff_r7[10] = 0xb6;
          unaff_r7[0xb] = *(undefined4 *)(unaff_r4[0x10] + 0xbc);
          if (bVar1) {
            FUN_0c1d1aa4();
          }
          else {
            FUN_0c1b3f50();
            FUN_0c21a21c(unaff_r4[0x10] + 0x100,*(undefined1 *)(unaff_r7 + 0xd));
            FUN_0c1b3f50();
            if (unaff_r4[4] == 0x3d) {
              FUN_0c1b3f50();
              FUN_0c1b3f50();
              FUN_0c1b3f50();
              uVar3 = FUN_0c1d0f88();
              *unaff_r7 = uVar3;
              iVar2 = FUN_0c20305c();
              if (iVar2 != 0) {
LAB_0c20cddc:
                iVar2 = unaff_r7[9];
LAB_0c20cc6a:
                if (0xd3 < iVar2) {
                  FUN_0c1b64b4(*(undefined4 *)(*unaff_r4 + 0x10),iVar2);
                  return 0xffffffff;
                }
                return 0xffffffff;
              }
              FUN_0c1b3f50();
              iVar2 = FUN_0c20ae9c();
              if (iVar2 != 0) goto LAB_0c20cddc;
              if ((unaff_r7[10] == 0xb6) || (unaff_r7[10] == 0x3c)) {
                FUN_0c1b7140();
              }
              FUN_0c1b58cc();
            }
          }
          FUN_0c1b724c();
        }
        iVar2 = unaff_r4[4];
        if (iVar2 == 0x5d) break;
        if (bVar1) {
LAB_0c20cd5a:
          uVar3 = FUN_0c202220();
          return uVar3;
        }
      }
      else {
        if (uVar4 != 0x2c) {
          bVar1 = false;
          goto LAB_0c20c628;
        }
        FUN_0c1b3f50();
        FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
        FUN_0c1b3f50();
        FUN_0c1b3f50();
        iVar2 = unaff_r4[4];
        if (iVar2 == 0x5d) break;
      }
      if (iVar2 == 0x2c) {
        iVar2 = FUN_0c20305c();
        if (iVar2 != 0) {
          return 0xffffffff;
        }
      }
      else {
        iVar2 = FUN_0c202220();
        if (iVar2 != 0) {
          return 0xffffffff;
        }
      }
    }
    unaff_r6 = unaff_r7[1];
  }
  FUN_0c1b3f50();
  *(undefined4 *)(unaff_r4[0x10] + 0x130) = **(undefined4 **)(unaff_r4[0x10] + 0x130);
  iVar2 = FUN_0c20305c();
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  if ((unaff_r4[4] != 0x3d) || (unaff_r7[0x21] == 0)) {
    if (unaff_r7[4] == 0) {
      FUN_0c202220();
      return 0xffffffff;
    }
    func_0x0c4c8980(*(int *)(unaff_r4[0x10] + 0x100) + unaff_r6,0xb1,unaff_r7[3] - unaff_r6);
    *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + unaff_r11) =
         *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + unaff_r11) + -1;
    return 0;
  }
  FUN_0c1d0f88();
  iVar2 = FUN_0c20305c();
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  FUN_0c1b58cc();
  if (unaff_r7[4] != 0) {
    FUN_0c1b3f50();
  }
  iVar2 = FUN_0c20ae9c();
  if (iVar2 == 0) {
    FUN_0c1d12ac();
    FUN_0c1b58cc();
    return unaff_r7[0x21];
  }
  return 0xffffffff;
}


