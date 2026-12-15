// FUN_0ca33c74 @ 0xca33c74  (thumb)

void FUN_0ca33c74(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_7c;
  undefined1 auStack_70 [4];
  int iStack_6c;
  uint uStack_68;
  int iStack_58;
  
  iVar8 = *(int *)(param_1 + 8);
  uVar6 = *(uint *)(iVar8 + 0xe0);
  uVar7 = 0x20 - uVar6;
  uStack_8c = param_3 >> (uVar6 & 0xff) | param_4 << (uVar7 & 0xff);
  if (-1 < (int)(uVar6 - 0x20)) {
    uStack_8c = uStack_8c | param_4 >> (uVar6 - 0x20 & 0xff);
  }
  uVar2 = *(uint *)(iVar8 + 200);
  uVar9 = *(uint *)(iVar8 + 0xe4);
  iVar12 = param_4 + (uint)CARRY4(uVar2,param_3) + -1 + (uint)(uVar2 + param_3 != 0);
  uStack_7c = (uVar2 + param_3) - 1 >> (uVar6 & 0xff) | iVar12 << (uVar7 & 0xff);
  if (-1 < (int)(uVar6 - 0x20)) {
    uStack_7c = uStack_7c | iVar12 >> (uVar6 - 0x20 & 0xff);
  }
  iVar12 = *(int *)(param_1 + 0x80);
  iVar13 = *(int *)(param_1 + 0x84);
  if (uVar9 == 1) {
    uStack_88 = param_3 & *(uint *)(iVar8 + 0xe8);
    if (iVar13 < (int)(uint)(iVar12 == 0)) {
      uVar7 = 1;
    }
    else {
      iVar13 = iVar13 + -1 + (uint)(iVar12 != 0);
      uVar7 = iVar12 - 1U >> (uVar6 & 0xff) | iVar13 << (uVar7 & 0xff);
      if (-1 < (int)(uVar6 - 0x20)) {
        uVar7 = uVar7 | iVar13 >> (uVar6 - 0x20 & 0xff);
      }
      uVar7 = uVar7 + 1;
    }
  }
  else {
    uStack_8c = uStack_8c / uVar9;
    uStack_88 = param_3 - uStack_8c * uVar2;
    if (iVar13 < (int)(uint)(iVar12 == 0)) {
      uVar7 = 1;
    }
    else {
      iVar13 = iVar13 + -1 + (uint)(iVar12 != 0);
      uVar7 = iVar12 - 1U >> (uVar6 & 0xff) | iVar13 << (uVar7 & 0xff);
      if (-1 < (int)(uVar6 - 0x20)) {
        uVar7 = uVar7 | iVar13 >> (uVar6 - 0x20 & 0xff);
      }
      uVar7 = uVar7 / uVar9 + 1;
    }
    uStack_7c = uStack_7c / uVar9;
  }
  if ((int)uStack_7c < (int)uVar7) {
    uVar6 = *(uint *)(param_1 + 0x98);
    iVar12 = *(int *)(param_1 + 0x9c);
    iVar13 = iVar8;
    do {
      while( true ) {
        if (8 < uVar6) {
          uVar7 = uVar7 - 1;
          if (uStack_7c != uVar7) {
            do {
              uVar7 = uVar7 - 1;
            } while ((int)uStack_7c < (int)uVar7);
          }
          goto joined_r0x0ca33f5a;
        }
        if (0xfffffff < uVar7) break;
        uVar2 = uVar7 >> 4;
        if (uVar2 == 0) {
          if (uVar6 != 0) goto LAB_0ca33d5e;
          goto LAB_0ca33e1e;
        }
        iVar4 = 0;
        uVar9 = uVar2;
        do {
          uVar9 = uVar9 >> 3;
          iVar4 = iVar4 + 1;
        } while (uVar9 != 0);
        if (iVar4 <= (int)uVar6) {
LAB_0ca33d5e:
          if (iVar12 != 0) {
            iVar4 = (uVar6 - 1) * 3;
            iVar12 = *(int *)(iVar12 + (uVar7 >> (iVar4 + 4U & 0xff) & 7) * 4);
            if (uVar6 - 1 != 0) {
              if (iVar12 == 0) goto LAB_0ca33f2a;
              iVar12 = *(int *)(iVar12 + (uVar7 >> (iVar4 + 1U & 0xff) & 7) * 4);
              if (uVar6 != 2) {
                if (iVar12 == 0) goto LAB_0ca33f2a;
                iVar12 = *(int *)(iVar12 + (uVar7 >> (iVar4 - 2U & 0xff) & 7) * 4);
                if (uVar6 != 3) {
                  if (iVar12 == 0) goto LAB_0ca33f2a;
                  iVar12 = *(int *)(iVar12 + (uVar7 >> (iVar4 - 5U & 0xff) & 7) * 4);
                  if (uVar6 != 4) {
                    if (iVar12 == 0) goto LAB_0ca33f2a;
                    iVar12 = *(int *)(iVar12 + (uVar7 >> (iVar4 - 8U & 0xff) & 7) * 4);
                    if (uVar6 != 5) {
                      if (iVar12 == 0) goto LAB_0ca33f2a;
                      iVar12 = *(int *)(iVar12 + (uVar7 >> (iVar4 - 0xbU & 0xff) & 7) * 4);
                      if (uVar6 != 6) {
                        if (iVar12 == 0) goto LAB_0ca33f2a;
                        iVar12 = *(int *)(iVar12 + (uVar7 >> (iVar4 - 0xeU & 0xff) & 7) * 4);
                        if (uVar6 != 7) {
                          if (iVar12 == 0) goto LAB_0ca33f2a;
                          iVar12 = *(int *)(iVar12 + (uVar2 & 7) * 4);
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0ca33e1e:
            if (iVar12 != 0) {
              uVar2 = *(uint *)(iVar13 + 0xd4) * (uVar7 & 0xf);
              uVar6 = uVar2 >> 5;
              uVar2 = uVar2 & 0x1f;
              uVar9 = *(uint *)(iVar12 + uVar6 * 4) >> uVar2;
              uVar2 = 0x20 - uVar2;
              if (uVar2 < *(uint *)(iVar13 + 0xd4)) {
                uVar9 = uVar9 | *(int *)(uVar6 * 4 + iVar12 + 4) << (uVar2 & 0xff);
              }
              iVar4 = *(int *)(param_1 + 0x30);
              uVar6 = (uVar9 & *(uint *)(iVar13 + 0xd8)) << (*(ushort *)(iVar13 + 0xcc) & 0xff);
              if (uVar6 != 0) {
                iVar10 = 0;
                while (iVar10 < (int)(uint)*(ushort *)(iVar13 + 0xce)) {
                  uVar2 = uVar6 / *(uint *)(iVar13 + 0xc);
                  iVar1 = FUN_0ca2e058(iVar13,uVar2,uVar6 - *(uint *)(iVar13 + 0xc) * uVar2);
                  if ((iVar1 != 0) &&
                     ((*(short *)(iVar13 + 0xce) == 1 ||
                      (((FUN_0ca35f84(iVar13,uVar6,0,auStack_70), uStack_68 == uVar7 &&
                        (iVar4 == iStack_6c)) && (iStack_58 == 0)))))) {
                    if (uVar6 != 0xffffffff) {
                      uVar9 = *(int *)(iVar13 + 0xd4) * (uVar7 & 0xf);
                      uVar2 = uVar9 >> 5;
                      uVar9 = uVar9 & 0x1f;
                      *(uint *)(iVar12 + uVar2 * 4) =
                           *(uint *)(iVar12 + uVar2 * 4) & ~(*(int *)(iVar13 + 0xd8) << uVar9);
                      uVar9 = 0x20 - uVar9;
                      if (uVar9 < *(uint *)(iVar13 + 0xd4)) {
                        iVar4 = uVar2 * 4 + 4;
                        *(uint *)(iVar12 + iVar4) =
                             *(uint *)(iVar12 + iVar4) &
                             ~(*(uint *)(iVar13 + 0xd8) >> (uVar9 & 0xff));
                      }
                      if (0 < (int)uVar6) {
                        iVar12 = *(int *)(iVar8 + 0xc);
                        uVar2 = iVar12 * *(int *)(iVar8 + 0xfc);
                        if ((uVar2 < uVar6 || uVar2 - uVar6 == 0) &&
                           (uVar6 < (uint)(*(int *)(iVar8 + 0x100) * iVar12 + iVar12))) {
                          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
                          FUN_0ca30e50(iVar8,uVar6,1,0xdd3);
                        }
                        else if (0xfffffff < uRam200ee68c) {
                          FUN_0ca4ef40(6,0,0x2ccfb0c4,uVar6,uVar7);
                        }
                      }
                    }
                    break;
                  }
                  uVar6 = uVar6 + 1;
                  iVar10 = iVar10 + 1;
                  if (uVar6 == 0) break;
                }
              }
            }
          }
        }
LAB_0ca33f2a:
        uVar7 = uVar7 - 1;
        if (uVar7 == uStack_7c) goto joined_r0x0ca33f5a;
        uVar6 = *(uint *)(param_1 + 0x98);
        iVar12 = *(int *)(param_1 + 0x9c);
        iVar13 = *(int *)(param_1 + 8);
      }
      uVar7 = uVar7 - 1;
    } while (uStack_7c != uVar7);
  }
joined_r0x0ca33f5a:
  if (uStack_88 == 0) goto LAB_0ca33f5c;
  iVar12 = *(int *)(iVar8 + 0xe1c) + 1;
  *(int *)(iVar8 + 0xe1c) = iVar12;
  if (*(int *)(iVar8 + 0xe18) < iVar12) {
    *(int *)(iVar8 + 0xe18) = iVar12;
  }
  iVar12 = *(int *)(iVar8 + 0xdec);
  if (iVar12 == 0) {
LAB_0ca341fe:
    iVar13 = iVar8 + iVar12 * 8;
    iVar12 = *(int *)(iVar13 + 0xde8);
    *(undefined4 *)(iVar13 + 0xdec) = 1;
  }
  else {
    if (*(int *)(iVar8 + 0xdf4) == 0) {
      iVar12 = 1;
      goto LAB_0ca341fe;
    }
    if (*(int *)(iVar8 + 0xdfc) == 0) {
      iVar12 = 2;
      goto LAB_0ca341fe;
    }
    if (*(int *)(iVar8 + 0xe04) == 0) {
      iVar12 = 3;
      goto LAB_0ca341fe;
    }
    if (*(int *)(iVar8 + 0xe0c) == 0) {
      iVar12 = 4;
      goto LAB_0ca341fe;
    }
    if (*(int *)(iVar8 + 0xe14) == 0) {
      iVar12 = 5;
      goto LAB_0ca341fe;
    }
    if ((int)(uRam200ee68c << 0x15) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa7b4);
    }
    *(int *)(iVar8 + 0xe20) = *(int *)(iVar8 + 0xe20) + 1;
    iVar12 = FUN_0ca2d01c(*(undefined4 *)(iVar8 + 200));
  }
  iVar13 = FUN_0ca3028c(param_1,uStack_8c + 1,0);
  if (iVar13 < 0) {
    if ((int)(uRam200ee68c << 0x14) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfacb4);
    }
    func_0x0cbbb510(iVar12,0,*(undefined4 *)(*(int *)(param_1 + 8) + 200));
  }
  else {
    FUN_0ca35f84(*(undefined4 *)(param_1 + 8),iVar13,iVar12,0);
  }
  iVar13 = 1;
  func_0x0cbbb510(iVar12 + uStack_88,0,*(int *)(iVar8 + 200) - uStack_88);
  FUN_0ca33138(param_1,uStack_8c + 1,iVar12,uStack_88,1);
  *(int *)(iVar8 + 0xe1c) = *(int *)(iVar8 + 0xe1c) + -1;
  if (iVar12 == *(int *)(iVar8 + 0xde8)) {
    iVar13 = 0;
  }
  else if (iVar12 != *(int *)(iVar8 + 0xdf0)) {
    if (iVar12 == *(int *)(iVar8 + 0xdf8)) {
      iVar13 = 2;
    }
    else if (iVar12 == *(int *)(iVar8 + 0xe00)) {
      iVar13 = 3;
    }
    else if (iVar12 == *(int *)(iVar8 + 0xe08)) {
      iVar13 = 4;
    }
    else {
      if (iVar12 != *(int *)(iVar8 + 0xe10)) {
        if (iVar12 != 0) {
          if ((int)(uRam200ee68c << 0x15) < 0) {
            FUN_0ca4ef40(6,0,0x2ccfa7ec);
          }
          FUN_0ca2d02c(iVar12);
          *(int *)(iVar8 + 0xe24) = *(int *)(iVar8 + 0xe24) + 1;
        }
        goto LAB_0ca33f5c;
      }
      iVar13 = 5;
    }
  }
  *(undefined4 *)(iVar8 + (iVar13 + 0x1bd) * 8 + 4) = 0;
LAB_0ca33f5c:
  iVar12 = *(int *)(param_1 + 0x98);
  *(int *)(param_1 + 0x84) = param_4;
  *(uint *)(param_1 + 0x88) = param_3;
  *(uint *)(param_1 + 0x80) = param_3;
  *(int *)(param_1 + 0x8c) = param_4;
  if (0 < iVar12) {
    iVar13 = *(int *)(param_1 + 0x9c);
    if (iVar13 != 0) {
      iVar4 = 0;
      piVar11 = (int *)(iVar13 + -4);
      do {
        piVar11 = piVar11 + 1;
        if (*piVar11 != 0) {
          iVar10 = iVar4;
          if (iVar4 != 0) {
            iVar10 = 1;
          }
          iVar10 = FUN_0ca2f4c8(iVar8,*piVar11,iVar12 + -1,iVar10);
          *piVar11 = iVar10;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 8);
      iVar12 = *(int *)(param_1 + 0x98);
    }
    *(int *)(param_1 + 0x9c) = iVar13;
    while (iVar12 != 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x9c);
      iVar13 = puVar3[1];
      if (iVar13 != 0) {
        iVar13 = 1;
      }
      if (puVar3[2] != 0) {
        iVar13 = iVar13 + 1;
      }
      if (puVar3[3] != 0) {
        iVar13 = iVar13 + 1;
      }
      if (puVar3[4] != 0) {
        iVar13 = iVar13 + 1;
      }
      if (puVar3[5] != 0) {
        return;
      }
      if (puVar3[6] != 0) {
        return;
      }
      if (puVar3[7] != 0) {
        return;
      }
      if (iVar13 != 0) {
        return;
      }
      uVar5 = *puVar3;
      *(int *)(param_1 + 0x98) = iVar12 + -1;
      *(undefined4 *)(param_1 + 0x9c) = uVar5;
      FUN_0ca2dc30(iVar8);
      *(undefined4 *)(iVar8 + 0x140) = 0;
      *(int *)(iVar8 + 0x16c) = *(int *)(iVar8 + 0x16c) + -1;
      iVar12 = *(int *)(param_1 + 0x98);
    }
  }
  return;
}


