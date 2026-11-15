/* onPageNotFound @ 0xc26b3dc */

int onPageNotFound(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r1;
  code *pcVar7;
  int unaff_r5;
  int iVar8;
  uint uVar9;
  int unaff_r7;
  int iVar10;
  int unaff_r9;
  int iVar11;
  int unaff_r11;
  bool bVar12;
  longlong lVar13;
  
  func_0x0c23f874();
  func_0x0c26c61c();
  func_0x0c1a6030();
  if ((*(int *)(*(int *)(unaff_r7 + 0x24) + 0x4c) != 0) ||
     (*(int *)(*(int *)(unaff_r7 + 0x24) + 0x50) != 0)) {
    func_0x0c1a5fdc();
  }
  iVar6 = func_0x0c26cbac();
  if ((iVar6 == 0) || (iVar6 = func_0x0c1a60ec(*(undefined4 *)(unaff_r7 + 0x20),iVar6), iVar6 != 0))
  {
    func_0x0c23f7a0();
    return 0x23;
  }
  if ((*(code **)(unaff_r5 + 0x3d4) != (code *)0x0) &&
     (iVar6 = (**(code **)(unaff_r5 + 0x3d4))(), iVar6 != 0)) {
    func_0x0c23f7a0();
    return iVar6;
  }
  *(undefined1 *)(*(int *)(unaff_r7 + 0x18) + 1) = 1;
  uVar9 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + 1);
  if (2 < uVar9 - 1) goto code_r0x0c26a87e;
  if (unaff_r9 == 0) {
    iVar6 = *(int *)(unaff_r7 + 0x34);
    do {
      func_0x0c23b878();
      if (extraout_r1 < 0) goto code_r0x0c26ac76;
      uVar9 = (uint)*(byte *)(iVar6 + 1);
      if (uVar9 - 2 < 2) {
        uVar2 = *(undefined4 *)(unaff_r7 + 0x30);
        if (uVar9 == 3) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = uVar2;
          uVar2 = 0xffffffff;
        }
        iVar3 = func_0x0c25c20c(uVar5,0xffffffff,uVar2);
        if (iVar3 < 0) goto code_r0x0c26aec4;
        if (iVar3 == 0) goto code_r0x0c26ac76;
      }
      iVar8 = *(int *)(unaff_r11 + 8);
      iVar10 = *(int *)(iVar8 + 0x10);
      iVar3 = func_0x0c26d2a8();
      iVar4 = func_0x0c26d26c();
      if (iVar4 == 0) {
        iVar11 = *(int *)(unaff_r5 + 0x51c);
        iVar4 = func_0x0c1a6398(iVar10 + 0x3b8);
        if (iVar4 != -0x6900) goto code_r0x0c26a9a4;
code_r0x0c26abe4:
        *(undefined1 *)(iVar8 + 1) = 2;
      }
      else {
        iVar11 = *(int *)(unaff_r5 + 0x520);
        iVar4 = func_0x0c1a6398(iVar10 + 0x3b8);
        if (iVar4 == -0x6900) goto code_r0x0c26abe4;
code_r0x0c26a9a4:
        iVar10 = iVar10 + 0x3b8;
        if (iVar4 == -0x6880) {
          *(undefined1 *)(iVar8 + 1) = 3;
        }
        else {
          if (iVar4 != 0) goto code_r0x0c26a8ee;
          if ((unaff_r5 != 0) && ((int)((uint)*(byte *)(unaff_r5 + 0x65e) << 0x1c) < 0)) {
            func_0x0c1a61f0(iVar10);
            func_0x0c23f874();
          }
          uVar9 = func_0x0c1a61cc(iVar10);
          if (-1 < (int)((uint)*(byte *)(iVar3 + 0x39) << 0x1e)) {
            uVar9 = uVar9 & 0xfffffffb;
          }
          if ((uVar9 != 0) && ((int)((uint)*(byte *)(iVar3 + 0x39) << 0x1f) < 0))
          goto code_r0x0c26a8c4;
          iVar3 = func_0x0c1a6348(iVar10);
          if (iVar3 == 0) {
            if (iVar11 != 0) goto code_r0x0c26a8ae;
            *(undefined1 *)(iVar8 + 1) = 4;
            if (unaff_r5 == 0) goto code_r0x0c26aad0;
          }
          else {
            if ((int)((uint)*(byte *)(unaff_r5 + 0x65e) << 0x1c) < 0) {
              iVar4 = (*(code *)*puRam0c26acec)(0x4000);
              if (iVar4 == 0) {
                return 0x1b;
              }
              iVar10 = func_0x0c1acf98(iVar4,0x4000,uRam0c26acf0,iVar3);
              if (iVar10 < 1) {
                if ((int)((uint)*(byte *)(unaff_r5 + 0x65e) << 0x1c) < 0) {
                  func_0x0c23f874();
                }
              }
              else if ((int)((uint)*(byte *)(unaff_r5 + 0x65e) << 0x1c) < 0) {
                func_0x0c23f874();
              }
              (*(code *)*puRam0c26acf4)(iVar4);
            }
            if (iVar11 != 0) {
              if ((*(int *)(iVar3 + 0xc) == 0) || (*(int *)(iVar3 + 8) == 0)) goto code_r0x0c26a8ae;
              iVar4 = (*(code *)*puRam0c26acf8)(1,0x154);
              *(int *)(unaff_r7 + 0x2c) = iVar4;
              if (iVar4 == 0) {
                return 0x1b;
              }
              iVar4 = (*(code *)*puRam0c26acec)(0x826);
              if (iVar4 == 0) {
                iVar6 = 0x1b;
                iVar3 = *(int *)(unaff_r7 + 0x2c);
                goto code_r0x0c26ac4c;
              }
              func_0x0c1adaac(*(undefined4 *)(unaff_r7 + 0x2c));
              iVar3 = func_0x0c1ae664(*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(iVar3 + 0xc),
                                      *(undefined4 *)(iVar3 + 8));
              if (iVar3 != 0) {
                iVar3 = *(int *)(unaff_r7 + 0x2c);
                goto code_r0x0c26ac40;
              }
              iVar3 = func_0x0c199608(*(int *)(unaff_r7 + 0x2c) + 0xcc,iVar4,0x826);
              if (iVar3 < 1) {
                iVar3 = *(int *)(unaff_r7 + 0x2c);
                goto code_r0x0c26ad42;
              }
              iVar3 = func_0x0c26cc00();
              puVar1 = puRam0c26acf4;
              func_0x0c1adabc(*(undefined4 *)(unaff_r7 + 0x2c));
              (*(code *)*puVar1)(*(undefined4 *)(unaff_r7 + 0x2c));
              (*(code *)*puVar1)(iVar4);
              if (iVar3 != 0) {
                return iVar3;
              }
            }
            *(undefined1 *)(iVar8 + 1) = 4;
          }
          if ((int)((uint)*(byte *)(unaff_r5 + 0x65e) << 0x1c) < 0) {
            func_0x0c23f874();
          }
        }
      }
code_r0x0c26aad0:
      uVar9 = (uint)*(byte *)(iVar6 + 1);
    } while (uVar9 - 1 < 3);
    goto code_r0x0c26a87e;
  }
  lVar13 = func_0x0c23b878();
  uVar2 = (undefined4)lVar13;
  if (lVar13 < 0) {
code_r0x0c26ac76:
    func_0x0c23f7a0();
    return 0x1c;
  }
  uVar9 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + 1);
  if (uVar9 - 2 < 2) {
    bVar12 = uVar9 != 3;
    if (bVar12) {
      uVar9 = 0xffffffff;
      uVar2 = *(undefined4 *)(unaff_r7 + 0x30);
    }
    if (bVar12) {
      *(uint *)(unaff_r7 + 0x30) = uVar9;
    }
    else {
      uVar2 = 0xffffffff;
    }
    iVar6 = func_0x0c25c20c(uVar2,0xffffffff,*(undefined4 *)(unaff_r7 + 0x30));
    if (iVar6 < 0) {
code_r0x0c26aec4:
      func_0x0c124610();
      func_0x0c23f7a0();
      return 0x23;
    }
    if (iVar6 == 0) {
      **(undefined1 **)(unaff_r7 + 0x28) = 0;
      return 0;
    }
  }
  iVar10 = *(int *)(unaff_r11 + 8);
  iVar8 = *(int *)(iVar10 + 0x10);
  iVar6 = func_0x0c26d2a8();
  iVar3 = func_0x0c26d26c();
  if (iVar3 == 0) {
    iVar3 = *(int *)(unaff_r5 + 0x51c);
  }
  else {
    iVar3 = *(int *)(unaff_r5 + 0x520);
  }
  iVar8 = iVar8 + 0x3b8;
  iVar4 = func_0x0c1a6398(iVar8);
  if (iVar4 == -0x6900) {
    *(undefined1 *)(iVar10 + 1) = 2;
  }
  else if (iVar4 == -0x6880) {
    *(undefined1 *)(iVar10 + 1) = 3;
  }
  else {
    if (iVar4 != 0) {
code_r0x0c26a8ee:
      func_0x0c1933c0(iVar4,unaff_r7 + 0x40,0x80);
      func_0x0c23f7a0();
      return 0x23;
    }
    if ((unaff_r5 != 0) && ((int)((uint)*(byte *)(unaff_r5 + 0x65e) << 0x1c) < 0)) {
      func_0x0c1a61f0(iVar8);
      func_0x0c23f874();
    }
    uVar9 = func_0x0c1a61cc(iVar8);
    if (-1 < (int)((uint)*(byte *)(iVar6 + 0x39) << 0x1e)) {
      uVar9 = uVar9 & 0xfffffffb;
    }
    if ((uVar9 != 0) && ((int)((uint)*(byte *)(iVar6 + 0x39) << 0x1f) < 0)) {
code_r0x0c26a8c4:
      if ((int)(uVar9 << 0x1f) < 0) {
        func_0x0c23f7a0();
      }
      else if ((int)(uVar9 << 0x1e) < 0) {
        func_0x0c23f7a0();
      }
      else if ((int)(uVar9 << 0x1d) < 0) {
        func_0x0c23f7a0();
      }
      else if ((int)(uVar9 << 0x1c) < 0) {
        func_0x0c23f7a0();
      }
      else if ((int)(uVar9 << 0x16) < 0) {
        func_0x0c23f7a0();
      }
      return 0x3c;
    }
    iVar6 = func_0x0c1a6348(iVar8);
    if (iVar6 == 0) {
      if (iVar3 != 0) goto code_r0x0c26a8ae;
      *(undefined1 *)(iVar10 + 1) = 4;
      if (unaff_r5 == 0) goto code_r0x0c26a872;
    }
    else {
      if ((int)((uint)*(byte *)(unaff_r5 + 0x65e) << 0x1c) < 0) {
        iVar4 = (*(code *)*puRam0c26a910)(0x4000);
        if (iVar4 == 0) {
          return 0x1b;
        }
        iVar8 = func_0x0c1acf98(iVar4,0x4000,uRam0c26a914,iVar6);
        if (iVar8 < 1) {
          if ((int)((uint)*(byte *)(unaff_r5 + 0x65e) << 0x1c) < 0) {
            func_0x0c23f874();
          }
        }
        else if ((int)((uint)*(byte *)(unaff_r5 + 0x65e) << 0x1c) < 0) {
          func_0x0c23f874();
        }
        (*(code *)*puRam0c26a918)(iVar4);
        if (iVar3 != 0) {
          iVar3 = *(int *)(iVar6 + 0xc);
joined_r0x0c26a8ac:
          if ((iVar3 == 0) || (*(int *)(iVar6 + 8) == 0)) {
code_r0x0c26a8ae:
            func_0x0c23f7a0();
            return 0x5a;
          }
          iVar3 = (*(code *)*puRam0c26a91c)(1,0x154);
          if (iVar3 == 0) {
            return 0x1b;
          }
          iVar4 = (*(code *)*puRam0c26a910)(0x826);
          if (iVar4 == 0) {
            iVar6 = 0x1b;
code_r0x0c26ac4c:
            puVar1 = puRam0c26acf4;
            func_0x0c1adabc(iVar3);
            (*(code *)*puVar1)(iVar3);
            (*(code *)*puVar1)(iVar4);
            return iVar6;
          }
          func_0x0c1adaac(iVar3);
          iVar6 = func_0x0c1ae664(iVar3,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 8));
          if (iVar6 != 0) {
code_r0x0c26ac40:
            func_0x0c23f7a0();
            iVar6 = 0x5a;
            goto code_r0x0c26ac4c;
          }
          iVar6 = func_0x0c199608(iVar3 + 0xcc,iVar4,0x826);
          if (iVar6 < 1) {
code_r0x0c26ad42:
            func_0x0c23f7a0();
            iVar6 = 0x5a;
            goto code_r0x0c26ac4c;
          }
          iVar6 = func_0x0c26cc00();
          puVar1 = puRam0c26a918;
          func_0x0c1adabc(iVar3);
          (*(code *)*puVar1)(iVar3);
          (*(code *)*puVar1)(iVar4);
          if (iVar6 != 0) {
            return iVar6;
          }
        }
      }
      else if (iVar3 != 0) {
        iVar3 = *(int *)(iVar6 + 0xc);
        goto joined_r0x0c26a8ac;
      }
      *(undefined1 *)(iVar10 + 1) = 4;
    }
    if ((int)((uint)*(byte *)(unaff_r5 + 0x65e) << 0x1c) < 0) {
      func_0x0c23f874();
    }
  }
code_r0x0c26a872:
  uVar9 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + 1);
  if (uVar9 - 1 < 3) {
    return 0;
  }
code_r0x0c26a87e:
  if (uVar9 == 4) {
    iVar3 = *(int *)(unaff_r11 + 8);
    iVar4 = *(int *)(iVar3 + 0x10);
    iVar6 = func_0x0c26d288();
    if ((int)((uint)*(byte *)(iVar6 + 0x39) << 0x1c) < 0) {
      pcVar7 = (code *)*puRam0c26b000;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      *(undefined1 *)(unaff_r7 + 0x3c) = 0;
      iVar6 = (*pcVar7)(0x80);
      if (iVar6 == 0) {
        return 0x1b;
      }
      func_0x0c1a5e90();
      iVar4 = func_0x0c1a635c(iVar4 + 0x3b8,iVar6);
      if (iVar4 != 0) {
        if (iVar4 != -0x7f00) {
          func_0x0c1a6b00(iVar6);
        }
        (*(code *)*puRam0c26b004)(iVar6);
        func_0x0c23f7a0();
        return 0x23;
      }
      func_0x0c26c600();
      iVar4 = func_0x0c26c638();
      if (iVar4 == 0) {
        func_0x0c26c7b0();
      }
      iVar4 = func_0x0c26c808();
      func_0x0c26c61c();
      if (*(char *)(unaff_r7 + 0x3c) == '\0') {
        func_0x0c1a6b00(iVar6);
        (*(code *)*puRam0c26b398)(iVar6);
      }
      if (iVar4 != 0) {
        func_0x0c23f7a0();
        return iVar4;
      }
    }
    *(undefined1 *)(iVar3 + 1) = 5;
    uVar9 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x34) + 1);
  }
  if (uVar9 == 5) {
    **(undefined1 **)(unaff_r7 + 0x34) = 2;
  }
  *(bool *)*(undefined4 *)(unaff_r7 + 0x28) = uVar9 == 5;
  *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + 1) = 0;
  return 0;
}

