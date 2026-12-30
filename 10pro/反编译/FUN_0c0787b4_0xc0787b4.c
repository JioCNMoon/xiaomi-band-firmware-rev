// FUN_0c0787b4 @ 0xc0787b4  (thumb)

undefined4 FUN_0c0787b4(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  
  if ((*(byte *)(param_1 + 0x33) & 0xc) == 0xc) {
    return 0;
  }
  iVar2 = FUN_0c07c538();
  if (iVar2 == 0) {
    return 0;
  }
  bVar12 = *(byte *)(param_1 + 0x33);
  if ((bVar12 & 8) == 0) {
    uVar3 = func_0x0c0c7f18(param_1,bVar12 & 8,1);
    uStack_38 = uVar3;
    if (((uVar3 & 0x60000000) == 0x20000000) && (uVar4 = uVar3 & 0x9fffffff, (int)uVar4 < 0x7d1)) {
      iVar5 = FUN_0c077ba8(iVar2);
      if (uVar3 == 0x200007d1) {
LAB_0c078cb2:
        iVar6 = FUN_0c07a128(param_1);
        if (*(int *)(param_1 + 8) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 0;
        }
        uStack_54 = func_0x0c0c7f18(param_1,0,0x13);
        uStack_38 = uStack_54;
        uVar3 = func_0x0c0c7f18(param_1,0,0x30);
        uStack_38 = uVar3;
        uStack_38 = func_0x0c0c7f18(param_1,0,0x34);
        if ((int)(uStack_38 << 0x1c) < 0) {
          uStack_54 = uStack_54 + uVar3;
        }
        uStack_58 = func_0x0c0c7f18(param_1,0,0x12);
        uStack_38 = uStack_58;
        uVar3 = func_0x0c0c7f18(param_1,0,0x30);
        uStack_38 = uVar3;
        iVar13 = func_0x0c0c7f18(param_1,0,0x34);
        if (iVar13 << 0x1d < 0) {
          uStack_58 = uStack_58 + uVar3;
        }
        iVar15 = 0;
        iVar7 = -0x1fffffff;
        iStack_34 = -0x1fffffff;
        uStack_38 = 0;
        func_0x0c0c7dd0(param_1,0x2f,&uStack_38);
        uVar3 = uStack_38 + uStack_58 + uStack_54;
        iVar13 = FUN_0c07c5e0(param_1);
        uStack_38 = func_0x0c0c7f18(param_1,0,0x27);
        if ((uStack_38 & 0xff) == 1) {
          if (iVar13 != 0) {
            do {
              iVar9 = *(int *)(**(int **)(param_1 + 8) + iVar15 * 4);
              iVar11 = FUN_0c0761ec(iVar9,0x40001);
              if (iVar11 == 0) {
                iVar11 = FUN_0c0761ec(iVar9,0x60001);
                if (((iVar11 == 0) && (iVar11 = FUN_0c07c538(iVar9), iVar11 != 0)) &&
                   (uStack_38 = func_0x0c0c7f18(iVar11,0,0x16), (uStack_38 & 0xffff) != 0)) {
                  iVar11 = (*(int *)(param_1 + 0x24) - *(int *)(iVar9 + 0x1c)) + 1;
                }
                else {
                  uStack_38 = func_0x0c0c7f18(iVar9,0,10);
                  if (((uStack_38 & 0xff) < 9) &&
                     ((int)((0x149U >> (uStack_38 & 0xff)) << 0x1f) < 0)) {
                    iVar11 = (*(int *)(param_1 + 0x24) - *(int *)(iVar9 + 0x1c)) + 1;
                  }
                  else {
                    uStack_38 = func_0x0c0c7f18(iVar9,0,8);
                    if (uStack_38 == 0) {
                      iVar10 = *(int *)(iVar9 + 0x24);
                      iVar11 = *(int *)(iVar9 + 0x1c);
                      uStack_38 = func_0x0c0c7f18(iVar9,0,0x1a);
                      iVar11 = (iVar10 - iVar11) + 1 + uStack_54 + uStack_38;
                    }
                    else {
                      iVar11 = -0x1fffffff;
                    }
                  }
                }
                uStack_38 = func_0x0c0c7f18(iVar9,0,0x1a);
                if (iVar7 <= (int)(uStack_38 + iVar11)) {
                  uStack_38 = func_0x0c0c7f18(iVar9,0,0x1a);
                  iVar7 = iVar11 + uStack_38;
                }
              }
              iVar15 = iVar15 + 1;
            } while (iVar13 != iVar15);
            if (iVar7 != -0x1fffffff) {
              uStack_54 = iVar7 + uStack_58;
              goto LAB_0c078f38;
            }
          }
        }
        else if (iVar13 != 0) {
          do {
            iVar9 = *(int *)(**(int **)(param_1 + 8) + iVar15 * 4);
            iVar11 = FUN_0c0761ec(iVar9,0x40001);
            if (iVar11 == 0) {
              iVar11 = FUN_0c0761ec(iVar9,0x60001);
              if (((iVar11 == 0) && (iVar11 = FUN_0c07c538(iVar9), iVar11 != 0)) &&
                 (uStack_38 = func_0x0c0c7f18(iVar11,0,0x16), (uStack_38 & 0xffff) != 0)) {
LAB_0c078dd8:
                iVar11 = (*(int *)(iVar9 + 0x24) - *(int *)(param_1 + 0x1c)) + 1;
              }
              else {
                uStack_38 = func_0x0c0c7f18(iVar9,0,10);
                if (((uStack_38 & 0xff) < 8) && ((int)((0x93U >> (uStack_38 & 0xff)) << 0x1f) < 0))
                goto LAB_0c078dd8;
                uStack_38 = func_0x0c0c7f18(iVar9,0,9);
                if (uStack_38 == 0) {
                  iVar10 = *(int *)(iVar9 + 0x24);
                  iVar11 = *(int *)(iVar9 + 0x1c);
                  uStack_38 = func_0x0c0c7f18(iVar9,0,0x1b);
                  iVar11 = (iVar10 - iVar11) + 1 + uStack_58 + uStack_38;
                }
                else {
                  iVar11 = -0x1fffffff;
                }
              }
              uStack_38 = func_0x0c0c7f18(iVar9,0,0x1b);
              if (iVar7 <= (int)(uStack_38 + iVar11)) {
                uStack_38 = func_0x0c0c7f18(iVar9,0,0x1b);
                iVar7 = iVar11 + uStack_38;
              }
            }
            iVar15 = iVar15 + 1;
          } while (iVar13 != iVar15);
          if (iVar7 != -0x1fffffff) {
            uStack_54 = iVar7 + uStack_54;
LAB_0c078f38:
            if (*(int *)(param_1 + 8) != 0) {
              *(int *)(*(int *)(param_1 + 8) + 0x20) = -iVar6;
            }
            if ((uStack_54 != 0xe0000001) && ((int)uVar3 < (int)uStack_54)) {
              uVar3 = uStack_54;
            }
            goto LAB_0c0788bc;
          }
        }
        if (*(int *)(param_1 + 8) != 0) {
          *(int *)(*(int *)(param_1 + 8) + 0x20) = -iVar6;
        }
      }
      else {
        bVar12 = *(byte *)(iVar2 + 0x33) & 8;
        if (((*(byte *)(iVar2 + 0x33) & 8) == 0) &&
           (uStack_38 = func_0x0c0c7f18(iVar2,bVar12,1), uStack_38 == 0x200007d1)) {
          uVar3 = func_0x0c0c7f18(param_1,bVar12,0x12);
          uStack_38 = uVar3;
          uVar4 = func_0x0c0c7f18(param_1,bVar12,0x30);
          uStack_38 = uVar4;
          uStack_38 = func_0x0c0c7f18(param_1,bVar12,0x34);
          if ((int)(uStack_38 << 0x1d) < 0) {
            uVar3 = uVar3 + uVar4;
          }
          uVar4 = func_0x0c0c7f18(param_1,0,0x13);
          uStack_38 = uVar4;
          uVar14 = func_0x0c0c7f18(param_1,0,0x30);
          uStack_38 = uVar14;
          uStack_38 = func_0x0c0c7f18(param_1,0,0x34);
          if ((int)(uStack_38 << 0x1c) < 0) {
            uVar4 = uVar4 + uVar14;
          }
          uVar3 = uVar4 + uVar3;
        }
        else {
          if (1000 < (int)uVar4) {
            uVar4 = 1000 - uVar4;
          }
          uVar3 = func_0x0c0c7f18(param_1,0,0x1a);
          uStack_38 = uVar3;
          uStack_38 = func_0x0c0c7f18(param_1,0,0x1b);
          uVar3 = (int)(iVar5 * uVar4) / 100 - (uVar3 + uStack_38);
        }
      }
    }
    else {
      iVar5 = FUN_0c077ba8(iVar2);
      if (uVar3 == 0x200007d1) goto LAB_0c078cb2;
    }
LAB_0c0788bc:
    uVar4 = func_0x0c0c7f18(param_1,0,4);
    uStack_38 = uVar4;
    uStack_38 = func_0x0c0c7f18(param_1,0,5);
    if (((uVar4 & 0x60000000) == 0x20000000) && (uVar14 = uVar4 & 0x9fffffff, (int)uVar14 < 0x7d1))
    {
      if (1000 < (int)uVar14) {
        uVar14 = 1000 - uVar14;
      }
      uVar4 = (int)(iVar5 * uVar14) / 100;
    }
    uVar14 = uStack_38;
    if (((uStack_38 & 0x60000000) == 0x20000000) &&
       (uVar8 = uStack_38 & 0x9fffffff, (int)uVar8 < 0x7d1)) {
      if (1000 < (int)uVar8) {
        uVar8 = 1000 - uVar8;
      }
      uVar14 = (int)(iVar5 * uVar8) / 100;
    }
    if ((int)uVar14 <= (int)uVar3) {
      uVar3 = uVar14;
    }
    uStack_54 = uVar3;
    if ((int)uVar3 < (int)uVar4) {
      uStack_54 = uVar4;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x33) << 0x1d) < 0) {
      uVar3 = (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1;
      if (uStack_54 == (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1U) {
        return 0;
      }
      goto LAB_0c07892e;
    }
  }
  else {
    uStack_54 = (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1;
    if ((int)((uint)bVar12 << 0x1d) < 0) {
      return 0;
    }
  }
  uVar3 = func_0x0c0c7f18(param_1,0,2);
  uStack_38 = uVar3;
  if (((uVar3 & 0x60000000) == 0x20000000) && (uVar4 = uVar3 & 0x9fffffff, (int)uVar4 < 0x7d1)) {
    uStack_58 = FUN_0c077c28(iVar2);
    if (uVar3 == 0x200007d1) {
LAB_0c078b7c:
      iVar5 = FUN_0c07a13c(param_1);
      if (*(int *)(param_1 + 8) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x24) = 0;
      }
      uStack_60 = func_0x0c0c7f18(param_1,0,0x10);
      uStack_38 = uStack_60;
      uVar3 = func_0x0c0c7f18(param_1,0,0x30);
      uStack_38 = uVar3;
      uStack_38 = func_0x0c0c7f18(param_1,0,0x34);
      if ((int)(uStack_38 << 0x1e) < 0) {
        uStack_60 = uStack_60 + uVar3;
      }
      uStack_5c = func_0x0c0c7f18(param_1,0,0x11);
      uStack_38 = uStack_5c;
      uVar3 = func_0x0c0c7f18(param_1,0,0x30);
      uStack_38 = uVar3;
      iVar6 = func_0x0c0c7f18(param_1,0,0x34);
      if (iVar6 << 0x1f < 0) {
        uStack_5c = uStack_5c + uVar3;
      }
      iVar13 = 0;
      uStack_38 = 0xe0000001;
      iStack_34 = 0;
      func_0x0c0c7dd0(param_1,0x2f,&uStack_38);
      uVar3 = iStack_34 + uStack_60 + uStack_5c;
      iVar6 = FUN_0c07c5e0(param_1);
      if (iVar6 == 0) {
        if (*(int *)(param_1 + 8) != 0) {
          *(int *)(*(int *)(param_1 + 8) + 0x24) = -iVar5;
        }
      }
      else {
        iVar15 = -0x1fffffff;
        do {
          iVar11 = *(int *)(**(int **)(param_1 + 8) + iVar13 * 4);
          iVar7 = FUN_0c0761ec(iVar11,0x40001);
          if (iVar7 == 0) {
            iVar7 = FUN_0c0761ec(iVar11,0x60001);
            if ((((iVar7 == 0) && (iVar7 = FUN_0c07c538(iVar11), iVar7 != 0)) &&
                (uStack_38 = func_0x0c0c7f18(iVar7,0,0x16), (uStack_38 & 0xffff) != 0)) ||
               (uStack_38 = func_0x0c0c7f18(iVar11,0,10), (uStack_38 & 0xfc) == 0)) {
              iVar7 = (*(int *)(iVar11 + 0x28) - *(int *)(param_1 + 0x20)) + 1;
            }
            else {
              uStack_38 = func_0x0c0c7f18(iVar11,0,9);
              if (uStack_38 == 0) {
                iVar9 = *(int *)(iVar11 + 0x28);
                iVar7 = *(int *)(iVar11 + 0x20);
                uStack_38 = func_0x0c0c7f18(iVar11,0,0x18);
                iVar7 = (iVar9 - iVar7) + 1 + uStack_60 + uStack_38;
              }
              else {
                iVar7 = -0x1fffffff;
              }
            }
            uStack_38 = func_0x0c0c7f18(iVar11,0,0x19);
            if (iVar15 <= (int)(uStack_38 + iVar7)) {
              uStack_38 = func_0x0c0c7f18(iVar11,0,0x19);
              iVar15 = iVar7 + uStack_38;
            }
          }
          iVar13 = iVar13 + 1;
        } while (iVar6 != iVar13);
        if (*(int *)(param_1 + 8) != 0) {
          *(int *)(*(int *)(param_1 + 8) + 0x24) = -iVar5;
        }
        if ((iVar15 != -0x1fffffff) && ((int)uVar3 < (int)(uStack_5c + iVar15))) {
          uVar3 = uStack_5c + iVar15;
        }
      }
    }
    else {
      bVar12 = *(byte *)(iVar2 + 0x33) & 4;
      if (((*(byte *)(iVar2 + 0x33) & 4) == 0) &&
         (uStack_38 = func_0x0c0c7f18(iVar2,bVar12,2), uStack_38 == 0x200007d1)) {
        uVar3 = func_0x0c0c7f18(param_1,bVar12,0x10);
        uStack_38 = uVar3;
        uVar4 = func_0x0c0c7f18(param_1,bVar12,0x30);
        uStack_38 = uVar4;
        uStack_38 = func_0x0c0c7f18(param_1,bVar12,0x34);
        if ((int)(uStack_38 << 0x1e) < 0) {
          uVar3 = uVar3 + uVar4;
        }
        uVar4 = func_0x0c0c7f18(param_1,0,0x11);
        uStack_38 = uVar4;
        uVar14 = func_0x0c0c7f18(param_1,0,0x30);
        uStack_38 = uVar14;
        uStack_38 = func_0x0c0c7f18(param_1,0,0x34);
        if ((int)(uStack_38 << 0x1f) < 0) {
          uVar4 = uVar4 + uVar14;
        }
        uVar3 = uVar4 + uVar3;
      }
      else {
        if (1000 < (int)uVar4) {
          uVar4 = 1000 - uVar4;
        }
        uVar3 = func_0x0c0c7f18(param_1,0,0x18);
        uStack_38 = uVar3;
        uStack_38 = func_0x0c0c7f18(param_1,0,0x19);
        uVar3 = (int)(uStack_58 * uVar4) / 100 - (uVar3 + uStack_38);
      }
    }
  }
  else {
    uStack_58 = FUN_0c077c28(iVar2);
    if (uVar3 == 0x200007d1) goto LAB_0c078b7c;
  }
  uVar4 = func_0x0c0c7f18(param_1,0,6);
  uStack_38 = uVar4;
  uStack_38 = func_0x0c0c7f18(param_1,0,7);
  if (((uVar4 & 0x60000000) == 0x20000000) && (uVar14 = uVar4 & 0x9fffffff, (int)uVar14 < 0x7d1)) {
    if (1000 < (int)uVar14) {
      uVar14 = 1000 - uVar14;
    }
    uVar4 = (int)(uStack_58 * uVar14) / 100;
  }
  uVar14 = uStack_38;
  if (((uStack_38 & 0x60000000) == 0x20000000) &&
     (uVar8 = uStack_38 & 0x9fffffff, (int)uVar8 < 0x7d1)) {
    if (1000 < (int)uVar8) {
      uVar8 = 1000 - uVar8;
    }
    uVar14 = (int)(uStack_58 * uVar8) / 100;
  }
  if ((int)uVar14 <= (int)uVar3) {
    uVar3 = uVar14;
  }
  if ((int)uVar3 < (int)uVar4) {
    uVar3 = uVar4;
  }
  if (((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1U == uStack_54) &&
     ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1U == uVar3)) {
    return 0;
  }
LAB_0c07892e:
  FUN_0c078744(param_1);
  uStack_44 = *(undefined4 *)(param_1 + 0x20);
  uStack_48 = *(undefined4 *)(param_1 + 0x1c);
  uStack_40 = *(undefined4 *)(param_1 + 0x24);
  uStack_3c = *(undefined4 *)(param_1 + 0x28);
  FUN_0c077ca8(iVar2,&uStack_38);
  iVar5 = FUN_0c0a7bb4(&uStack_48,&uStack_38,0);
  if (iVar5 == 0) {
    FUN_0c07bad4(iVar2);
  }
  *(uint *)(param_1 + 0x28) = uVar3 + *(int *)(param_1 + 0x20) + -1;
  cVar1 = func_0x0c0c7f18(param_1,0,0x27);
  if (cVar1 == '\x01') {
    *(uint *)(param_1 + 0x1c) = (*(int *)(param_1 + 0x24) - uStack_54) + 1;
  }
  else {
    *(uint *)(param_1 + 0x24) = uStack_54 + *(int *)(param_1 + 0x1c) + -1;
  }
  func_0x0c0c7dd0(param_1,0x2c,&uStack_48);
  func_0x0c0c7dd0(iVar2,0x25,param_1);
  FUN_0c078744(param_1);
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 2;
  iVar6 = FUN_0c0a7bb4(param_1 + 0x1c,&uStack_38,0);
  if ((iVar5 != 0) || (iVar6 != 0)) {
    FUN_0c07bad4(iVar2);
  }
  FUN_0c0772fc(param_1);
  return 1;
}


