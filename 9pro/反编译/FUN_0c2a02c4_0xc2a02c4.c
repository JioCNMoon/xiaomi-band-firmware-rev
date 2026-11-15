//  @ 0xc2a02c4  (thumb)

void FUN_0c2a02c4(int param_1)

{
  char *pcVar1;
  uint *puVar2;
  char cVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 auStack_60 [3];
  uint uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 auStack_40 [7];
  
  if (iRam200cf018 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  iVar11 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
  if (0 < iVar11) {
    return;
  }
  cVar3 = *(char *)(iRam200cf018 + iVar11 * 2 + 0x1d7);
  iVar13 = iVar11 + 0x2d;
  if (cVar3 == '\0') {
    func_0x0c06b0e8(6,0x2c6cdcbe,0x2c6d1b07,0x2c6cf0ac,iVar11);
    iVar11 = iRam200cf018;
    if (iRam200cf018 == 0) goto LAB_0c2a03e6;
    func_0x0c06b470(auStack_40);
    iVar14 = iRam200c91e4;
    uVar7 = iVar13 * 0x15180 + *(int *)(iVar11 + 0x4c);
    func_0x0c06b0e8(6,0x2c6cdce8,0x2c6d1b07,0x2c6cf0ac,*(undefined1 *)(iVar11 + 0x17c + iVar13 * 2))
    ;
    cVar3 = *(char *)(iVar11 + 0x17c + iVar13 * 2);
    if (cVar3 == '\x01') {
      iVar9 = 0x200c91e0;
      for (iVar11 = 0; iVar11 < iVar14; iVar11 = iVar11 + 1) {
        if (((*(char *)(iVar9 + 100) == '\0') || (*(char *)(iVar9 + 0x65) == '\0')) &&
           (uVar12 = *(uint *)(iVar9 + 0x58), uVar7 <= uVar12)) {
          if ((0x69780 < uVar12 - uVar7) <= (uVar12 < uVar7)) {
            iVar10 = iVar11 * 0x14 + 0x200c91e0;
            iVar9 = iVar11 + -1;
            goto LAB_0c2a04ca;
          }
          break;
        }
        iVar9 = iVar9 + 0x14;
      }
    }
    else if (cVar3 == '\x03') {
      iVar11 = 0x200c91e0;
      for (iVar9 = 0; iVar9 < iVar14; iVar9 = iVar9 + 1) {
        if (uVar7 == *(uint *)(iVar11 + 0x58)) {
          iVar9 = iVar9 * 0x14;
          *(undefined2 *)(iVar9 + 0x200c9244) = 0x101;
          goto LAB_0c2a0560;
        }
        puVar2 = (uint *)(iVar11 + 0x5c);
        iVar11 = iVar11 + 0x14;
        if (uVar7 == *puVar2) {
          uVar7 = uVar7 - 0x15180;
          goto LAB_0c2a057c;
        }
      }
    }
    else if (cVar3 == '\x02') {
      iVar10 = 0x200c91e0;
      iVar9 = 0;
      if (*(char *)(iVar11 + iVar13 * 2 + 0x51) == '\x01') {
        for (; iVar9 < iVar14; iVar9 = iVar9 + 1) {
          if ((((*(char *)(iVar10 + 100) == '\0') || (*(char *)(iVar10 + 0x65) == '\0')) &&
              (*(uint *)(iVar10 + 0x58) <= uVar7)) && (uVar7 <= *(uint *)(iVar10 + 0x5c)))
          goto LAB_0c2a057c;
          iVar10 = iVar10 + 0x14;
        }
      }
      else {
        for (iVar11 = 0; iVar11 < iVar14; iVar11 = iVar11 + 1) {
          if ((*(char *)(iVar10 + 100) == '\0') || (*(char *)(iVar10 + 0x65) == '\0')) {
            if (uVar7 <= *(uint *)(iVar10 + 0x5c)) break;
            if (uVar7 - *(uint *)(iVar10 + 0x5c) < 0x69781) {
              iVar10 = iVar11 * 0x14 + 0x200c91e0;
              iVar9 = iVar11 + 1;
              goto LAB_0c2a05fc;
            }
          }
          iVar10 = iVar10 + 0x14;
        }
      }
    }
    goto LAB_0c2a0522;
  }
  func_0x0c06b0e8(6,0x2c6cdc88,0x2c6d1b07,0x2c6cefca);
  iVar14 = iRam200cf018;
  if (iRam200cf018 == 0) goto LAB_0c2a03e6;
  func_0x0c06b470(auStack_60);
  uVar12 = iVar13 * 0x15180 + *(int *)(iVar14 + 0x4c);
  func_0x0c4349c0(&iStack_50,0,0x10);
  uVar7 = (uint)*(byte *)(iVar14 + 0x44);
  if ((*(char *)(iVar14 + 2) == '\0') && ((int)(1U - iVar11) < (int)uVar7)) {
    uVar7 = 1U - iVar11 & 0xff;
  }
  iStack_50 = (uVar7 - 1) * 0x15180 + uVar12;
  uStack_4c = auStack_60[0];
  uStack_54 = uVar12;
  if (iRam200c91e4 == 10) {
    iVar11 = 0x200c91e0;
    iVar14 = 0;
    cVar5 = '\0';
    do {
      cVar6 = cVar5;
      if (*(char *)(iVar11 + 0x65) != '\0') {
        cVar6 = *(char *)(iVar11 + 0x65);
      }
      if (cVar5 != '\0') {
        func_0x0c4349f0(iVar11 + 0x44,iVar11 + 0x58,0x14);
        cVar6 = cVar3;
      }
      iVar14 = iVar14 + 1;
      iVar11 = iVar11 + 0x14;
      cVar5 = cVar6;
    } while (iVar14 < iRam200c91e4);
    func_0x0c4349c0(0x200c92ec,0,0x14);
    iRam200c91e4 = iRam200c91e4 + -1;
  }
  if (iRam200c91e4 < 10) {
    func_0x0c4349c0(auStack_40,0,0x14);
    iVar11 = 0x200c91e0;
    for (iVar14 = 0; iVar14 < iRam200c91e4; iVar14 = iVar14 + 1) {
      if (uVar12 <= *(uint *)(iVar11 + 0x58)) {
        func_0x0c4349f0(auStack_40,iVar11 + 0x58,0x14);
        func_0x0c4349f0(iVar11 + 0x58,&uStack_54);
        func_0x0c4349f0(&uStack_54,auStack_40);
      }
      iVar11 = iVar11 + 0x14;
    }
    func_0x0c4349f0(iRam200c91e4 * 0x14 + 0x200c9238,&uStack_54,0x14);
    iRam200c91e4 = iRam200c91e4 + 1;
    iVar11 = func_0x0c2a94e4(0x200c9238,iRam200c91e4 * 0x14);
    if (-1 < iVar11) goto LAB_0c2a03d6;
    uVar8 = 0x2c6cefca;
    uVar4 = 0x2c6cdca4;
    goto LAB_0c2a03d0;
  }
  goto LAB_0c2a03d6;
LAB_0c2a057c:
  iVar9 = iVar9 * 0x14;
  *(uint *)(iVar9 + 0x200c923c) = uVar7;
LAB_0c2a0560:
  *(undefined4 *)(iVar9 + 0x200c9240) = auStack_40[0];
  goto LAB_0c2a0522;
LAB_0c2a05fc:
  if (iVar14 <= iVar9) goto LAB_0c2a0612;
  if ((*(char *)(iVar10 + 0x78) == '\0') ||
     (pcVar1 = (char *)(iVar10 + 0x79), iVar10 = iVar10 + 0x14, *pcVar1 == '\0')) {
    if ((iVar11 + 1 < iVar14) &&
       (iVar9 = iVar9 * 0x14, iVar10 = *(uint *)(iVar9 + 0x200c9238) - uVar7,
       -((-1 - (uint)(*(uint *)(iVar9 + 0x200c9238) < uVar7)) + (uint)(iVar10 != 0)) <
       (uint)(iVar10 - 1U < 0x69780))) {
      *(undefined4 *)(iVar11 * 0x14 + 0x200c923c) = *(undefined4 *)(iVar9 + 0x200c923c);
      *(undefined4 *)(iVar9 + 0x200c9240) = auStack_40[0];
      *(undefined2 *)(iVar9 + 0x200c9244) = 0x101;
      *(undefined4 *)(iVar11 * 0x14 + 0x200c9240) = auStack_40[0];
      goto LAB_0c2a0522;
    }
    goto LAB_0c2a0612;
  }
  iVar9 = iVar9 + 1;
  goto LAB_0c2a05fc;
LAB_0c2a0612:
  iVar11 = iVar11 * 0x14;
  *(uint *)(iVar11 + 0x200c923c) = uVar7;
  goto LAB_0c2a04e6;
LAB_0c2a04ca:
  if (iVar9 == -1) goto LAB_0c2a04de;
  if ((*(char *)(iVar10 + 0x50) == '\0') ||
     (pcVar1 = (char *)(iVar10 + 0x51), iVar10 = iVar10 + 0x14, *pcVar1 == '\0')) {
    if ((iVar11 != 0) &&
       (iVar9 = iVar9 * 0x14, iVar10 = uVar7 - *(uint *)(iVar9 + 0x200c923c),
       uVar12 = (-1 - (uint)(uVar7 < *(uint *)(iVar9 + 0x200c923c))) + (uint)(iVar10 != 0),
       uVar12 == 0 && (4 < iVar10 - 1U) <= uVar12)) {
      iVar11 = iVar11 * 0x14;
      *(undefined4 *)(iVar9 + 0x200c923c) = *(undefined4 *)(iVar11 + 0x200c923c);
      *(undefined4 *)(iVar9 + 0x200c9240) = auStack_40[0];
      *(undefined4 *)(iVar11 + 0x200c9240) = auStack_40[0];
      *(undefined2 *)(iVar11 + 0x200c9244) = 0x101;
      goto LAB_0c2a0522;
    }
    goto LAB_0c2a04de;
  }
  iVar9 = iVar9 + 1;
  goto LAB_0c2a04ca;
LAB_0c2a04de:
  iVar11 = iVar11 * 0x14;
  *(uint *)(iVar11 + 0x200c9238) = uVar7;
LAB_0c2a04e6:
  *(undefined4 *)(iVar11 + 0x200c9240) = auStack_40[0];
LAB_0c2a0522:
  iVar11 = func_0x0c2a94e4(0x200c9238,iVar14 * 0x14);
  if (iVar11 < 0) {
    uVar8 = 0x2c6cf0ac;
    uVar4 = 0x2c6cdcfb;
LAB_0c2a03d0:
    func_0x0c06b0e8(3,uVar4,0x2c6d1b07,uVar8);
  }
LAB_0c2a03d6:
  FUN_0c29f640();
  func_0x0c436168();
  FUN_0c29fb44(iVar13,1);
LAB_0c2a03e6:
  func_0x0c3b466c(0x1f0001,1);
  return;
}


