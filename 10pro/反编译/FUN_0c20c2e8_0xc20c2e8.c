// FUN_0c20c2e8 @ 0xc20c2e8  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c20c2e8(undefined4 param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar6;
  int iVar7;
  int unaff_r11;
  
  unaff_r7[0xe] = param_2;
  FUN_0c21a158();
  iVar3 = unaff_r7[3];
  *(int *)(iVar3 + 0x11c) = unaff_r4[1];
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c21a21c();
  iVar3 = unaff_r4[0x10];
  iVar6 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != unaff_r4[1]) {
    unaff_r7[3] = iVar3;
    FUN_0c21a21c(iVar6,0xc0);
    unaff_r7[0xe] = unaff_r4[1];
    FUN_0c21a158(iVar6,unaff_r7 + 0xe,4);
    iVar3 = unaff_r7[3];
    *(int *)(iVar3 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c21a21c(iVar6,6);
  iVar3 = unaff_r4[0x10];
  iVar6 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != unaff_r4[1]) {
    unaff_r7[3] = iVar3;
    FUN_0c21a21c(iVar6,0xc0);
    unaff_r7[0xe] = unaff_r4[1];
    FUN_0c21a158(iVar6,unaff_r7 + 0xe,4);
    iVar3 = unaff_r7[3];
    *(int *)(iVar3 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c21a21c(iVar6,0xab);
  FUN_0c1d12ac();
  FUN_0c1b58cc();
  unaff_r7[3] = *(int *)(unaff_r4[0x10] + 0x104);
  if (unaff_r4[4] != 0x7b) {
    if (unaff_r4[4] != 0x5b) {
      iVar3 = FUN_0c202220();
      return iVar3;
    }
    iVar3 = FUN_0c20305c();
    if (iVar3 != 0) {
      return -1;
    }
    iVar3 = unaff_r4[0x10];
    unaff_r7[0xe] = *(int *)(iVar3 + 0x130);
    *(int **)(iVar3 + 0x130) = unaff_r7 + 0xe;
    unaff_r7[0x10] = -1;
    unaff_r7[0x11] = -1;
    unaff_r7[0x12] = 2;
    unaff_r7[0x13] = -1;
    unaff_r7[0xf] = 0;
    unaff_r7[0x14] = *(int *)(iVar3 + 0xbc);
    unaff_r7[0x15] = 1;
    FUN_0c1b3f50();
    uVar5 = (uint)(unaff_r5 == -0x2d);
    if (unaff_r5 == -0x35) {
      uVar5 = 1;
    }
    unaff_r7[2] = uVar5;
    if (unaff_r5 == 0) {
      while (uVar5 = unaff_r4[4], uVar5 != 0x5d) {
        if (uVar5 == 0xffffffa5) {
          iVar3 = FUN_0c20305c();
          if (iVar3 != 0) {
            return -1;
          }
          uVar5 = unaff_r4[4];
          if ((uVar5 == 0x2c) || (uVar5 == 0x5d)) {
LAB_0c20ca56:
            iVar3 = FUN_0c202220();
            return iVar3;
          }
          bVar1 = true;
LAB_0c20c85c:
          if ((uVar5 & 0xffffffdf) == 0x5b) {
            iVar3 = FUN_0c203e7c();
            if (iVar3 == 0x2c) {
LAB_0c20c910:
              if (!bVar1) goto LAB_0c20cc1c;
              FUN_0c1d1aa4();
            }
            else {
              if (iVar3 != 0x3d) {
                if (iVar3 != 0x5d) goto LAB_0c20c864;
                goto LAB_0c20c910;
              }
              if (bVar1) {
LAB_0c20ccc2:
                iVar3 = FUN_0c202220();
                return iVar3;
              }
LAB_0c20cc1c:
              FUN_0c1b3f50();
              FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
              FUN_0c1b3f50();
            }
            iVar3 = FUN_0c20bf70();
            if (iVar3 < 0) {
              return -1;
            }
          }
          else {
LAB_0c20c864:
            unaff_r7[9] = 0;
            unaff_r7[0xd] = 0;
            iVar3 = FUN_0c208a38();
            if (iVar3 != 0) {
              return -1;
            }
            iVar3 = FUN_0c20418c();
            if (iVar3 != 0) {
              return -1;
            }
            if (bVar1) {
              FUN_0c1d1aa4();
            }
            else {
              FUN_0c1b3f50();
              FUN_0c21a21c(unaff_r4[0x10] + 0x100,(char)unaff_r7[0xd]);
              FUN_0c1b3f50();
              if (unaff_r4[4] == 0x3d) {
                FUN_0c1b3f50();
                FUN_0c1b3f50();
                FUN_0c1b3f50();
                iVar3 = FUN_0c1d0f88();
                unaff_r7[1] = iVar3;
                iVar3 = FUN_0c20305c();
                if (iVar3 != 0) {
LAB_0c20cddc:
                  iVar3 = unaff_r7[9];
LAB_0c20cdde:
                  iVar6 = *unaff_r4;
LAB_0c20cc6a:
                  if (0xd3 < iVar3) {
                    FUN_0c1b64b4(*(undefined4 *)(iVar6 + 0x10),iVar3);
                    return -1;
                  }
                  return -1;
                }
                FUN_0c1b3f50();
                iVar3 = FUN_0c20ae9c();
                if (iVar3 != 0) goto LAB_0c20cddc;
                if ((unaff_r7[10] == 0xb6) || (unaff_r7[10] == 0x3c)) {
                  FUN_0c1b7140();
                }
                FUN_0c1b58cc();
              }
            }
            FUN_0c1b724c();
          }
          iVar3 = unaff_r4[4];
          if (iVar3 == 0x5d) break;
          if (bVar1) {
LAB_0c20cd5a:
            iVar3 = FUN_0c202220();
            return iVar3;
          }
        }
        else {
          if (uVar5 != 0x2c) {
            bVar1 = false;
            goto LAB_0c20c85c;
          }
          FUN_0c1b3f50();
          FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          iVar3 = unaff_r4[4];
          if (iVar3 == 0x5d) break;
        }
        if (iVar3 == 0x2c) {
          iVar3 = FUN_0c20305c();
          if (iVar3 != 0) {
            return -1;
          }
        }
        else {
          iVar3 = FUN_0c202220();
          if (iVar3 != 0) {
            return -1;
          }
        }
      }
    }
    else {
      unaff_r7[1] = unaff_r6;
      while (uVar5 = unaff_r4[4], uVar5 != 0x5d) {
        if (uVar5 == 0xffffffa5) {
          iVar3 = FUN_0c20305c();
          if (iVar3 != 0) {
            return -1;
          }
          uVar5 = unaff_r4[4];
          if ((uVar5 == 0x2c) || (uVar5 == 0x5d)) goto LAB_0c20ca56;
          bVar1 = true;
LAB_0c20c628:
          if ((uVar5 & 0xffffffdf) == 0x5b) {
            iVar3 = FUN_0c203e7c();
            if (iVar3 == 0x2c) {
LAB_0c20c714:
              if (!bVar1) goto LAB_0c20cc3a;
              FUN_0c1d1aa4();
            }
            else {
              if (iVar3 != 0x3d) {
                if (iVar3 != 0x5d) goto LAB_0c20c630;
                goto LAB_0c20c714;
              }
              if (bVar1) goto LAB_0c20ccc2;
LAB_0c20cc3a:
              FUN_0c1b3f50();
              FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
              FUN_0c1b3f50();
            }
            iVar3 = FUN_0c20bf70();
            if (iVar3 < 0) {
              return -1;
            }
          }
          else {
LAB_0c20c630:
            unaff_r7[9] = 0;
            unaff_r7[0xd] = 0;
            iVar3 = FUN_0c205508();
            unaff_r7[9] = iVar3;
            if (iVar3 == 0) goto LAB_0c20cdde;
            iVar3 = FUN_0c204b6c();
            if (iVar3 != 0) goto LAB_0c20cddc;
            unaff_r7[10] = 0xb6;
            unaff_r7[0xb] = *(int *)(unaff_r4[0x10] + 0xbc);
            if (bVar1) {
              FUN_0c1d1aa4();
            }
            else {
              FUN_0c1b3f50();
              FUN_0c21a21c(unaff_r4[0x10] + 0x100,(char)unaff_r7[0xd]);
              FUN_0c1b3f50();
              if (unaff_r4[4] == 0x3d) {
                FUN_0c1b3f50();
                FUN_0c1b3f50();
                FUN_0c1b3f50();
                iVar3 = FUN_0c1d0f88();
                *unaff_r7 = iVar3;
                iVar3 = FUN_0c20305c();
                if (iVar3 != 0) goto LAB_0c20cddc;
                FUN_0c1b3f50();
                iVar3 = FUN_0c20ae9c();
                if (iVar3 != 0) goto LAB_0c20cddc;
                if ((unaff_r7[10] == 0xb6) || (unaff_r7[10] == 0x3c)) {
                  FUN_0c1b7140();
                }
                FUN_0c1b58cc();
              }
            }
            FUN_0c1b724c();
          }
          iVar3 = unaff_r4[4];
          if (iVar3 == 0x5d) break;
          if (bVar1) goto LAB_0c20cd5a;
        }
        else {
          if (uVar5 != 0x2c) {
            bVar1 = false;
            goto LAB_0c20c628;
          }
          FUN_0c1b3f50();
          FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          iVar3 = unaff_r4[4];
          if (iVar3 == 0x5d) break;
        }
        if (iVar3 == 0x2c) {
          iVar3 = FUN_0c20305c();
          if (iVar3 != 0) {
            return -1;
          }
        }
        else {
          iVar3 = FUN_0c202220();
          if (iVar3 != 0) {
            return -1;
          }
        }
      }
      unaff_r6 = unaff_r7[1];
    }
    FUN_0c1b3f50();
    *(undefined4 *)(unaff_r4[0x10] + 0x130) = **(undefined4 **)(unaff_r4[0x10] + 0x130);
    iVar3 = FUN_0c20305c();
    if (iVar3 != 0) {
      return -1;
    }
    goto LAB_0c20c25c;
  }
  iVar3 = FUN_0c20305c();
  if (iVar3 != 0) {
    return -1;
  }
  FUN_0c1b3f50();
  if (unaff_r7[0x20] == 0) {
    iVar3 = unaff_r4[4];
    if (iVar3 != 0x7d) {
LAB_0c20c130:
      unaff_r7[1] = unaff_r8;
      unaff_r7[2] = unaff_r6;
      iVar6 = unaff_r7[0x20];
      *unaff_r7 = unaff_r11;
LAB_0c20c140:
      if (iVar3 == -0x5b) {
        if (iVar6 == 0) {
          FUN_0c1cfd50(*unaff_r4,0x2cb3ca14);
          return -1;
        }
        iVar3 = FUN_0c20305c();
        if (iVar3 != 0) {
          return -1;
        }
        if (unaff_r5 == 0) {
          iVar3 = FUN_0c208a38();
          if (iVar3 != 0) {
            return -1;
          }
          iVar3 = FUN_0c20418c();
          if (iVar3 != 0) {
            return -1;
          }
        }
        else {
          iVar3 = FUN_0c205508();
          unaff_r7[9] = iVar3;
          if (iVar3 == 0) {
            return -1;
          }
          unaff_r7[10] = 0xb6;
          unaff_r7[7] = -1;
          iVar3 = unaff_r4[0x10];
          unaff_r7[8] = 0;
          unaff_r7[0xb] = *(int *)(iVar3 + 0xbc);
        }
        if (unaff_r4[4] == 0x7d) {
          iVar3 = unaff_r4[0x10];
          iVar7 = iVar3 + 0x100;
          if (*(int *)(iVar3 + 0x11c) != unaff_r4[1]) {
            FUN_0c21a21c(iVar7,0xc0);
            unaff_r7[0xe] = unaff_r4[1];
            FUN_0c21a158(iVar7,unaff_r7 + 0xe,4);
            *(int *)(iVar3 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
          FUN_0c21a21c(iVar7,0xb);
          iVar3 = unaff_r4[0x10];
          iVar7 = iVar3 + 0x100;
          if (*(int *)(iVar3 + 0x11c) != unaff_r4[1]) {
            FUN_0c21a21c(iVar7,0xc0);
            unaff_r7[0xe] = unaff_r4[1];
            FUN_0c21a158(iVar7,unaff_r7 + 0xe,4);
            *(int *)(iVar3 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
          FUN_0c21a21c(iVar7,0x53);
          FUN_0c21a21c(unaff_r4[0x10] + 0x100,((unaff_r7[8] + 2) * 0x20 | (unaff_r7[8] + 1) * 4) & 0xfc);
          goto LAB_0c20c1e8;
        }
        FUN_0c202220();
        iVar6 = *unaff_r4;
        iVar3 = unaff_r7[9];
        goto LAB_0c20cc6a;
      }
      iVar3 = FUN_0c20b810();
      if (iVar3 < 0) {
        return -1;
      }
      unaff_r7[10] = 0xb6;
      iVar7 = unaff_r4[0x10];
      unaff_r7[7] = -1;
      iVar4 = *(int *)(iVar7 + 0xbc);
      unaff_r7[8] = 0;
      unaff_r7[9] = 0;
      unaff_r7[0xb] = iVar4;
      if (iVar3 != 0) {
        if (unaff_r9 != 0) {
          if (0 < *(int *)(iVar7 + 0x88)) {
            iVar3 = 0;
            do {
              iVar4 = iVar3 * 0x10;
              iVar3 = iVar3 + 1;
              if (unaff_r7[0xd] == *(int *)(*(int *)(iVar7 + 0x80) + iVar4)) goto LAB_0c20c6e8;
            } while (*(int *)(iVar7 + 0x88) != iVar3);
          }
          if (0 < *(int *)(iVar7 + 0x7c)) {
            iVar3 = 0;
            do {
              iVar4 = iVar3 * 0x10;
              iVar3 = iVar3 + 1;
              if (unaff_r7[0xd] == *(int *)(*(int *)(iVar7 + 0x74) + iVar4)) goto LAB_0c20c6e8;
            } while (*(int *)(iVar7 + 0x7c) != iVar3);
          }
        }
        goto LAB_0c20c36c;
      }
      iVar3 = FUN_0c20305c();
      if (iVar3 != 0) goto LAB_0c20cc60;
      if (((unaff_r4[4] & 0xffffffdfU) != 0x5b) ||
         ((uVar5 = FUN_0c203e7c(), uVar5 != 0x2c && ((uVar5 & 0xffffffbf) != 0x3d)))) {
        if (unaff_r7[0xd] == 0) {
          FUN_0c1b3f50();
          if (iVar6 != 0) {
            FUN_0c1b3f50();
            FUN_0c1b3f50();
            FUN_0c1b3f50();
            FUN_0c1b3f50();
          }
          FUN_0c1b3f50();
        }
        else {
          if (iVar6 != 0) {
            FUN_0c1b3f50();
            FUN_0c1b3f50();
            FUN_0c1b3f50();
            FUN_0c1b5770();
            FUN_0c1b3f50();
          }
          FUN_0c1b3f50();
        }
        if (unaff_r5 == 0) {
          iVar3 = FUN_0c208a38();
          if (iVar3 != 0) goto LAB_0c20cc60;
          goto LAB_0c20c548;
        }
        iVar3 = FUN_0c205508();
        unaff_r7[9] = iVar3;
        if (iVar3 == 0) goto LAB_0c20cc60;
        if (unaff_r7[0xd] != 0) goto LAB_0c20c5a0;
        FUN_0c1b3f50();
        goto LAB_0c20c3ca;
      }
      if (unaff_r7[0xd] == 0) {
        if (iVar6 != 0) {
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          FUN_0c1b3f50();
        }
        FUN_0c1b3f50();
      }
      else {
        if (iVar6 != 0) {
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          FUN_0c1b5770();
          FUN_0c1b3f50();
        }
        FUN_0c1b3f50();
        iVar3 = unaff_r4[0x10];
        unaff_r7[0xe] = unaff_r7[0xd];
        FUN_0c21a158(iVar3 + 0x100,unaff_r7 + 0xe,4);
      }
      iVar3 = FUN_0c20bf70();
      if (iVar3 < 0) {
        return -1;
      }
      if (unaff_r4[4] != 0x7d) {
        iVar3 = FUN_0c2051a0();
        if (iVar3 != 0) {
          return -1;
        }
        goto LAB_0c20c230;
      }
      goto LAB_0c20c236;
    }
  }
  else {
    FUN_0c1b3f50();
    FUN_0c1b3f50();
    iVar3 = unaff_r4[4];
    if (iVar3 != 0x7d) goto LAB_0c20c130;
    FUN_0c1b3f50();
  }
LAB_0c20cb56:
  FUN_0c1b3f50();
LAB_0c20c250:
  iVar3 = FUN_0c20305c();
  if (iVar3 != 0) {
    return -1;
  }
LAB_0c20c25c:
  if ((unaff_r4[4] == 0x3d) && (unaff_r7[0x21] != 0)) {
    FUN_0c1d0f88();
    iVar3 = FUN_0c20305c();
    if (iVar3 == 0) {
      FUN_0c1b58cc();
      if (unaff_r7[4] != 0) {
        FUN_0c1b3f50();
      }
      iVar3 = FUN_0c20ae9c();
      if (iVar3 == 0) {
        FUN_0c1d12ac();
        FUN_0c1b58cc();
        return unaff_r7[0x21];
      }
    }
  }
  else {
    if (unaff_r7[4] != 0) {
      func_0x0c4c8980(*(int *)(unaff_r4[0x10] + 0x100) + unaff_r6,0xb1,unaff_r7[3] - unaff_r6);
      *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + unaff_r11) =
           *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + unaff_r11) + -1;
      return 0;
    }
    FUN_0c202220();
  }
  return -1;
LAB_0c20c6e8:
  iVar3 = FUN_0c202220();
  if (iVar3 == 0) {
    iVar7 = unaff_r4[0x10];
LAB_0c20c36c:
    if (((int)((uint)*(byte *)(iVar7 + 0x6e) << 0x1f) < 0) &&
       ((unaff_r7[0xd] == 0x3c || (unaff_r7[0xd] == 0x4f)))) {
      FUN_0c202220();
      goto LAB_0c20cc60;
    }
    if (iVar6 != 0) {
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1b5770();
      FUN_0c1b3f50();
    }
    if ((unaff_r5 == 0) || (unaff_r5 == -0x4f)) {
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1b5770();
      iVar3 = unaff_r4[0x10];
      *(short *)(unaff_r7 + 0xe) = (short)*(undefined4 *)(iVar3 + 0xbc);
      FUN_0c21a158(iVar3 + 0x100,unaff_r7 + 0xe,2);
LAB_0c20c548:
      iVar3 = FUN_0c20418c();
      if (iVar3 != 0) goto LAB_0c20cc60;
      iVar3 = unaff_r7[8];
      if (unaff_r7[0xd] == 0) {
        if (iVar3 == 2) {
          FUN_0c1b3f50();
          iVar3 = unaff_r7[0xd];
        }
        else {
          if (iVar3 == 3) {
            FUN_0c1b3f50();
            FUN_0c1b3f50();
            iVar3 = unaff_r7[0xd];
            goto joined_r0x0c20c75c;
          }
          if (iVar3 != 1) goto LAB_0c20c6b8;
          FUN_0c1b3f50();
          iVar3 = unaff_r7[0xd];
        }
joined_r0x0c20cd06:
        if (iVar3 != 0) goto LAB_0c20c5a0;
LAB_0c20c6b8:
        FUN_0c1b3f50();
      }
      else {
        if (iVar3 == 2) {
          FUN_0c1b3f50();
          iVar3 = unaff_r7[0xd];
joined_r0x0c20c75c:
          if (iVar3 == 0) goto LAB_0c20c6b8;
        }
        else {
          if (iVar3 == 3) {
            FUN_0c1b3f50();
            iVar3 = unaff_r7[0xd];
            goto joined_r0x0c20cd06;
          }
          if (iVar3 == 1) {
            FUN_0c1b3f50();
            iVar3 = unaff_r7[0xd];
            goto joined_r0x0c20c75c;
          }
        }
LAB_0c20c5a0:
        FUN_0c1b3f50();
        iVar3 = unaff_r4[0x10];
        unaff_r7[0xe] = unaff_r7[0xd];
        FUN_0c21a158(iVar3 + 0x100,unaff_r7 + 0xe,4);
      }
LAB_0c20c1e8:
      if (unaff_r5 != 0) goto LAB_0c20c3ca;
      iVar3 = unaff_r4[4];
joined_r0x0c20c1f2:
      if (iVar3 != 0x3d) {
LAB_0c20c208:
        FUN_0c1b724c();
        if (unaff_r4[4] == 0x7d) goto LAB_0c20c236;
        if (unaff_r4[4] == 0x2c) {
          iVar3 = FUN_0c20305c();
        }
        else {
          iVar3 = FUN_0c202220();
        }
        if (iVar3 != 0) {
          return -1;
        }
LAB_0c20c230:
        iVar3 = unaff_r4[4];
        if (iVar3 == 0x7d) goto LAB_0c20c236;
        goto LAB_0c20c140;
      }
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1d0f88();
      iVar3 = FUN_0c20305c();
      if (iVar3 == 0) {
        FUN_0c1b3f50();
        iVar3 = FUN_0c20ae9c();
        if (iVar3 == 0) {
          if ((unaff_r7[10] == 0xb6) || (unaff_r7[10] == 0x3c)) {
            FUN_0c1b7140();
          }
          FUN_0c1b58cc();
          goto LAB_0c20c208;
        }
      }
    }
    else {
      iVar3 = unaff_r7[0xd];
      if (0xd3 < iVar3) {
        piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar3 * 4);
        *piVar2 = *piVar2 + 1;
      }
      unaff_r7[9] = iVar3;
      FUN_0c1b3f50();
      iVar3 = unaff_r4[0x10];
      unaff_r7[0xe] = unaff_r7[0xd];
      FUN_0c21a158(iVar3 + 0x100,unaff_r7 + 0xe,4);
LAB_0c20c3ca:
      iVar3 = FUN_0c204b6c();
      if (iVar3 == 0) {
        iVar3 = unaff_r4[4];
        unaff_r7[0xb] = *(int *)(unaff_r4[0x10] + 0xbc);
        goto joined_r0x0c20c1f2;
      }
    }
  }
  else {
LAB_0c20cc60:
    iVar6 = *unaff_r4;
    if (unaff_r7[0xd] < 0xd4) goto FUN_0c20cc68;
    FUN_0c1b64b4(*(undefined4 *)(iVar6 + 0x10));
  }
  iVar6 = *unaff_r4;
FUN_0c20cc68:
  iVar3 = unaff_r7[9];
  goto LAB_0c20cc6a;
LAB_0c20c236:
  unaff_r6 = unaff_r7[2];
  unaff_r11 = *unaff_r7;
  FUN_0c1b3f50();
  if (unaff_r7[0x20] != 0) goto LAB_0c20cb56;
  goto LAB_0c20c250;
}


