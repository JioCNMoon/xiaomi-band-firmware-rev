// FUN_0c4e6018 @ 0xc4e6018  (thumb)

int FUN_0c4e6018(void)

{
  char cVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *unaff_r5;
  int iVar8;
  int unaff_r7;
  int iVar9;
  int unaff_r9;
  int iVar10;
  int iVar11;
  
  func_0x0c4c80a0();
  func_0x0c4c93c0();
  func_0x0c4c8900();
  func_0x0c4c83f8();
  FUN_0c98a9fc();
  FUN_0c98ad0c();
  func_0x0c4c8f10();
  func_0x0c4c8530();
  func_0x0c4c82d0();
  iVar10 = *(int *)(unaff_r5 + 0x1c);
  iVar11 = *(int *)(unaff_r5 + 0x20);
  *(uint *)(unaff_r7 + 0x24) = (uint)*(ushort *)(unaff_r5 + 0x4c);
  *(uint *)(unaff_r7 + 8) = (uint)(iVar11 < iVar10);
  if (iVar11 < iVar10) {
    uVar6 = -*(int *)(unaff_r5 + 0x18);
    iVar8 = -*(int *)(unaff_r5 + 0x34);
    iVar9 = -*(int *)(unaff_r5 + 0x30);
    *(int *)(unaff_r7 + 0xc) = -iVar10;
    *(int *)(unaff_r7 + 0x10) = -iVar11;
  }
  else {
    iVar9 = *(int *)(unaff_r5 + 0x30);
    iVar8 = *(int *)(unaff_r5 + 0x34);
    *(int *)(unaff_r7 + 0xc) = iVar10;
    *(int *)(unaff_r7 + 0x10) = iVar11;
    uVar6 = *(uint *)(unaff_r5 + 0x18);
  }
  FUN_0c98abcc();
  FUN_0c98abcc();
  if (*(int *)(unaff_r7 + 0x10) == 0) {
    if (*(int *)(unaff_r5 + 0x18) == 0) {
      FUN_0c130d20(6,0x2cbbb870,0x2cb7aa24,0x2cd2ad90);
LAB_0c4e6332:
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      goto LAB_0c4e621a;
    }
    if (*(short *)(unaff_r5 + 0x68) == 7) {
      if (unaff_r5[0x24] != '\0') {
        FUN_0c130d20(4,0x2cbbb888,0x2cb7aa24,0x2cd2ad90);
        goto LAB_0c4e6332;
      }
      FUN_0c130d20(4,0x2cbbba2c,0x2cb7aa24,0x2cd2ad90);
    }
    else if (*(short *)(unaff_r5 + 0x68) == 0x15) {
      FUN_0c130d20(4,0x2cbbb8c0,0x2cb7aa24,0x2cd2ad90);
    }
  }
  else if (*(short *)(unaff_r5 + 0x68) == 7) {
    FUN_0c130d20(4,0x2cbbba2c,0x2cb7aa24,0x2cd2ad90);
    uVar7 = *(uint *)(unaff_r7 + 0xc);
    if (((int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) <
         (int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f))) &&
       (uVar5 = *(uint *)(unaff_r7 + 0x10), uVar7 != uVar5)) {
LAB_0c4e62d4:
      FUN_0c4e52e0(*(undefined4 *)(unaff_r7 + 0x14),uVar5,uVar7,uVar6);
    }
  }
  else if (*(short *)(unaff_r5 + 0x68) == 0x15) {
    FUN_0c130d20(4,0x2cbbb8c0,0x2cb7aa24,0x2cd2ad90);
    uVar7 = *(uint *)(unaff_r7 + 0xc);
    if (((int)uVar7 < (int)uVar6) && (uVar5 = *(uint *)(unaff_r7 + 0x10), uVar7 != uVar5))
    goto LAB_0c4e62d4;
  }
  FUN_0c98aad8();
  FUN_0c98af34();
  cVar1 = *unaff_r5;
  *(char *)(unaff_r7 + 0x2e) = unaff_r5[0x16];
  *(undefined2 *)(unaff_r7 + 0x2c) = *(undefined2 *)(unaff_r5 + 0x14);
  switch(cVar1) {
  case '\x04':
  case '\x05':
    *(undefined2 *)(unaff_r7 + 0x2c) = 0x2750;
    *(undefined1 *)(unaff_r7 + 0x2e) = 0xff;
    break;
  case '\x06':
  case '\f':
  case '\r':
    *(undefined2 *)(unaff_r7 + 0x2c) = 0xd174;
    *(undefined1 *)(unaff_r7 + 0x2e) = 3;
    break;
  case '\x0e':
    *(undefined2 *)(unaff_r7 + 0x2c) = 0x9f1d;
    *(undefined1 *)(unaff_r7 + 0x2e) = 0xff;
    break;
  case '\x0f':
    *(undefined2 *)(unaff_r7 + 0x2c) = 0xbefa;
    *(undefined1 *)(unaff_r7 + 0x2e) = 0;
  }
  uVar4 = FUN_0c98e00c();
  uVar6 = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
  FUN_0c98afcc();
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    *(char **)(unaff_r7 + 0x1c) = unaff_r5 + 0x4c;
    *(int *)(unaff_r7 + 0x18) = unaff_r9;
    *(char **)(unaff_r7 + 4) = unaff_r5;
    if (iVar11 < iVar10) {
      do {
        iVar11 = FUN_0c4e5eec(*(undefined4 *)(unaff_r7 + 0x1c),uVar6 & 0xff);
        iVar10 = -iVar11;
        FUN_0c98e370(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x20),
                     uVar6 & 0xffff,iVar10);
        if (iVar8 + iVar11 < 0 != SBORROW4(iVar8,iVar10)) {
          iVar8 = iVar10;
        }
        uVar6 = uVar6 + 1;
        if (iVar10 < iVar9) {
          iVar9 = iVar10;
        }
      } while (*(uint *)(unaff_r7 + 0x24) != uVar6);
    }
    else {
      do {
        iVar10 = FUN_0c4e5eec(*(undefined4 *)(unaff_r7 + 0x1c),uVar6 & 0xff);
        FUN_0c98e370(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x20),
                     uVar6 & 0xffff,iVar10);
        if (iVar8 < iVar10) {
          iVar8 = iVar10;
        }
        uVar6 = uVar6 + 1;
        if (iVar10 < iVar9) {
          iVar9 = iVar10;
        }
      } while (*(uint *)(unaff_r7 + 0x24) != uVar6);
    }
    unaff_r9 = *(int *)(unaff_r7 + 0x18);
    unaff_r5 = *(char **)(unaff_r7 + 4);
  }
  FUN_0c98abcc(unaff_r9,0,iVar9 + -2,iVar8 + 2);
  FUN_0c130d20(6,0x2cbbb8f8,0x2cb7aa24,0x2cd2ad90);
LAB_0c4e621a:
  func_0x0c4c9188(unaff_r9,2,0,0xf1);
  iVar10 = *(int *)(unaff_r5 + 0x5c);
  if ((*unaff_r5 == '\x05') && (iVar10 != 0)) {
    iVar10 = *(int *)(unaff_r5 + 0x40);
  }
  *(int *)(unaff_r5 + 0x40) = iVar10;
  unaff_r5[0x44] = '\0';
  unaff_r5[0x45] = '\0';
  unaff_r5[0x46] = '\0';
  unaff_r5[0x47] = '\0';
  unaff_r5[0x38] = '\0';
  unaff_r5[0x39] = '\0';
  unaff_r5[0x3a] = '\0';
  unaff_r5[0x3b] = '\0';
  unaff_r5[0x3c] = '\0';
  unaff_r5[0x3d] = '\0';
  unaff_r5[0x3e] = '\0';
  unaff_r5[0x3f] = '\0';
  FUN_0c4e5b84(*(undefined4 *)(unaff_r7 + 0x14),unaff_r5);
  if (*unaff_r5 == '\x05') {
    uVar2 = *(undefined2 *)(unaff_r5 + 0x68);
    if ((((*(int *)(unaff_r7 + 0x14) == 0) || (unaff_r9 == 0)) || (*(int *)(unaff_r7 + 0x20) == 0))
       || (*(int *)(unaff_r7 + 0x24) == 0)) {
      FUN_0c130d20(3,0x2cbbb968,0x2cb7aa24,0x2cd2ad78);
      return unaff_r9;
    }
    iVar10 = *(int *)(unaff_r5 + 4);
    FUN_0c130d20(6,0x2cbbb980,0x2cb7aa24,0x2cd2ad78);
    if (((char)uVar2 == 'I') && (*(int *)(*(int *)(iVar10 + 0x50) + 8) == 0x32b)) {
      iVar11 = *(int *)(unaff_r5 + 0x5c);
      *(undefined1 *)(unaff_r7 + 0x2b) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      FUN_0c5fd4d4(iVar11,unaff_r7 + 0x2b,unaff_r7 + 0x34);
      if (*(uint *)(unaff_r7 + 0x24) == (uint)*(byte *)(unaff_r7 + 0x2b)) {
        func_0x0c4c8090(unaff_r9);
        if (iVar11 == 0) {
          iVar11 = 0;
          do {
            sVar3 = *(short *)(iVar10 + (iVar11 + 0x11c) * 2 + 0x54);
            if (sVar3 != 0) {
              FUN_0c4e148c((int)sVar3);
              FUN_0c130d20(3,0x2cbbb968,0x2cb7aa24,0x2cd2ad60);
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 != 5);
        }
        else {
          iVar8 = 0;
          do {
            sVar3 = *(short *)(iVar10 + (iVar8 + 0x11c) * 2 + 0x54);
            if (sVar3 != 0) {
              iVar9 = FUN_0c4e148c((int)sVar3);
              if (iVar9 == 0) {
                *(undefined4 *)(unaff_r7 + 0x1c) = 0xffffffff;
              }
              else {
                *(int *)(unaff_r7 + 0x1c) = (int)*(short *)(iVar9 + 2);
              }
              uVar6 = (uint)*(byte *)(unaff_r7 + 0x2b);
              *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(iVar10 + (iVar8 + 0x90) * 4 + 0x56)
              ;
              if ((uVar6 == 0) || (*(uint *)(unaff_r7 + 0x34) == 0)) {
                FUN_0c130d20(3,0x2cbbb968,0x2cb7aa24,0x2cd2ad60);
              }
              else {
                if (iVar11 == 1) {
                  uVar7 = 0;
                }
                else if ((*(int *)(unaff_r7 + 0x24) == iVar11 + -1) ||
                        (uVar7 = *(uint *)(unaff_r7 + 0x24) / *(uint *)(unaff_r7 + 0x34),
                        (int)uVar6 <= (int)uVar7)) {
                  uVar7 = uVar6 - 1;
                }
                func_0x0c4c8090(unaff_r9);
                *(undefined4 *)(unaff_r7 + 0x38) = 0;
                *(undefined4 *)(unaff_r7 + 0x3c) = 0;
                FUN_0c98b0e4(unaff_r9,*(undefined4 *)(unaff_r7 + 0x20),uVar7 & 0xffff,
                             unaff_r7 + 0x38);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
                FUN_0c130d20(6,0x2cbbb9a4,0x2cb7aa24,0x2cd2ad60);
                uVar4 = FUN_0c4e57a8(*(undefined4 *)(unaff_r7 + 0x14),uVar4,0xc,3);
                func_0x0c4c8ef0(uVar4,unaff_r9,1,*(int *)(unaff_r7 + 0x38) + -6);
                func_0x0c4c8960(uVar4,0x40000);
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 != 5);
        }
      }
      else {
        FUN_0c130d20(4,0x2cbbb9f0,0x2cb7aa24,0x2cd2ad78);
      }
    }
  }
  return unaff_r9;
}


