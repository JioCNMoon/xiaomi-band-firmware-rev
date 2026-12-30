// FUN_0c5c1be0 @ 0xc5c1be0  (thumb)

void FUN_0c5c1be0(void)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r9;
  undefined4 uVar8;
  bool bVar9;
  
  uVar8 = *(undefined4 *)(unaff_r7 + 0xac);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0xa8);
  FUN_0c5c0478();
  iVar6 = *(int *)(unaff_r7 + 0xb0);
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0xac);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0xa8);
  uVar3 = FUN_0c3fb858();
  uVar7 = (uint)*(ushort *)(unaff_r4 + 0x4a);
  if (in_r3 == uVar7) {
    *(char *)(unaff_r7 + 0x23) = (char)*(undefined4 *)(unaff_r7 + 0x14);
    *(char *)(unaff_r7 + 0x22) = (char)uVar8 + '\x01';
    if (*(short *)(unaff_r7 + 0x22) != *(short *)(unaff_r4 + 0x4c)) goto LAB_0c5c1c14;
    uVar8 = 0x2cbf09f8;
LAB_0c5c1c74:
    uVar8 = FUN_0c125c38(uVar8);
    FUN_0c12a8bc(unaff_r7 + 0x50,0x20,0x2cb417c4,uVar8);
    if (((uVar3 == 0) || (uVar3 == 0x25)) || (uVar3 == 0x1e)) {
      iVar6 = 0x91;
      goto LAB_0c5c1d24;
    }
  }
  else {
LAB_0c5c1c14:
    if ((iVar6 + 0x76cU & 0xffff) == uVar7) {
      *(char *)(unaff_r7 + 0x27) = (char)*(undefined4 *)(unaff_r7 + 0xc);
      *(char *)(unaff_r7 + 0x26) = (char)*(undefined4 *)(unaff_r7 + 0x10) + '\x01';
      if (*(short *)(unaff_r7 + 0x26) == *(short *)(unaff_r4 + 0x4c)) {
        uVar8 = 0x2cbf0a08;
        goto LAB_0c5c1c74;
      }
    }
    if (unaff_r9 == uVar7) {
      sVar2 = *(short *)(unaff_r4 + 0x4c);
      *(char *)(unaff_r7 + 0x1f) = (char)*(undefined4 *)(unaff_r7 + 4);
      *(char *)(unaff_r7 + 0x1e) = (char)*(undefined4 *)(unaff_r7 + 8) + '\x01';
      if (sVar2 == *(short *)(unaff_r7 + 0x1e)) {
        uVar8 = 0x2cbf0a28;
        goto LAB_0c5c1c74;
      }
      if ((uVar3 < 2) ||
         ((uVar3 = uVar3 - 9 & 0xff, uVar3 < 0x1d && ((int)((0x10388101U >> uVar3) << 0x1f) < 0))))
      {
        uVar8 = FUN_0c125c38(0x2cbf0a18);
        FUN_0c12a8bc(unaff_r7 + 0x50,0x20,uVar8,*(undefined1 *)(unaff_r4 + 0x4c));
      }
      else {
        uVar8 = FUN_0c125c38(0x2cbf0a18);
        FUN_0c12a8bc(unaff_r7 + 0x50,0x20,uVar8,*(undefined1 *)(unaff_r4 + 0x4d));
      }
    }
    else if (uVar3 == 1) {
      uVar8 = FUN_0c125c38(0x2cbf0a34);
      FUN_0c12a8bc(unaff_r7 + 0x50,0x20,uVar8,*(undefined1 *)(unaff_r4 + 0x4c));
    }
    else if ((uVar3 < 2) ||
            ((uVar3 = uVar3 - 9 & 0xff, uVar3 < 0x1d && ((int)((0x10388101U >> uVar3) << 0x1f) < 0))
            )) {
      uVar8 = FUN_0c125c38(0x2cbf0a34);
      FUN_0c12a8bc(unaff_r7 + 0x50,0x20,uVar8,*(undefined2 *)(unaff_r4 + 0x4a));
    }
    else {
      uVar8 = FUN_0c125c38(0x2cbf0a34);
      FUN_0c12a8bc(unaff_r7 + 0x50,0x20,uVar8,*(undefined1 *)(unaff_r4 + 0x4d));
    }
  }
  iVar6 = 200;
LAB_0c5c1d24:
  FUN_0c130768(unaff_r7 + 200,unaff_r7 + 0x50,0x20);
  iVar4 = func_0x0c4c85b0(unaff_r7 + 200);
  *(undefined2 *)(unaff_r7 + 200 + iVar4) = uRam2cc124d0;
  readjust_scroll(unaff_r7 + 0x30,10);
  cVar1 = *(char *)(unaff_r7 + 0x30);
  iVar5 = FUN_0c3ff4a4();
  if ((iVar5 == 0) && (cVar1 == '\x01')) {
    if (*(byte *)(unaff_r4 + 0x4e) < 0xc) {
      uVar8 = 0x2cbf0a68;
    }
    else {
      uVar8 = 0x2cbf0a50;
    }
    uVar8 = FUN_0c125c38(uVar8);
    FUN_0c12a8bc(unaff_r7 + 0x38,0x18,0x2cb417c4,uVar8);
    iVar6 = 200;
  }
  else {
    iVar5 = FUN_0c3fb834();
    if (iVar5 == 0) {
      FUN_0c12a8bc(unaff_r7 + 0x38,0x18,0x2cbe5ea4,*(undefined1 *)(unaff_r4 + 0x4e));
    }
    else {
      FUN_0c12a8bc(unaff_r7 + 0x38,0x18,0x2cbe5ea4,*(undefined1 *)(unaff_r4 + 0x4f));
    }
  }
  FUN_0c130768(unaff_r7 + 200,unaff_r7 + 0x38,0x3e - iVar4);
  if (iRam20120320 == 0) {
    FUN_0c131664(unaff_r7 + 0x28);
    FUN_0c134990(unaff_r7 + 0x28);
    iVar4 = *(int *)(unaff_r4 + 0x44);
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    bVar9 = *(uint *)(unaff_r4 + 0x40) < *(uint *)(unaff_r7 + 0x28);
    bVar9 = (int)((iVar4 - iVar5) - (uint)bVar9) < 0 !=
            (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)bVar9));
    if (bVar9) {
      iVar6 = func_0x0c4c85b0(unaff_r7 + 200);
      *(undefined2 *)(unaff_r7 + 200 + iVar6) = uRam2cc124d0;
      uVar8 = FUN_0c125c38(0x2cbf0ad0);
      FUN_0c130768(unaff_r7 + 200,uVar8,0x3f - iVar6);
      iVar6 = 200;
    }
    if ((iRam20120320 == 0) && (*(int *)(unaff_r5 + 0x54) != 0)) {
      if ((bool)*(char *)(unaff_r5 + 0x58) != bVar9) {
        FUN_0c130d20(6,0x2cbf0c1c,0x2cb92d88,0x2cd406bc);
        if ((*(int *)(unaff_r5 + 0x54) != 0) && (*(int *)(unaff_r5 + 0x3c) != 0)) {
          FUN_0c130d20(6,0x2cbf0c3c,0x2cb92d88,0x2cd406d0);
          if (bVar9) {
            func_0x0c4c7fa0(*(undefined4 *)(unaff_r5 + 0x54),0x2cbf0c5c);
          }
          else {
            func_0x0c4c7fa0(*(undefined4 *)(unaff_r5 + 0x54),0x2cbf0c80);
          }
        }
        *(bool *)(unaff_r5 + 0x58) = bVar9;
      }
      if (*(int *)(unaff_r5 + 0x5c) != iVar6) {
        FUN_0c130d20(6,0x2cbf0ca4,0x2cb92d88,0x2cd406bc);
        *(int *)(unaff_r5 + 0x5c) = iVar6;
        func_0x0c4c8420(*(undefined4 *)(unaff_r5 + 0x3c),iVar6);
        FUN_0c5c1a68();
      }
    }
  }
  iVar6 = FUN_0c3ff4a4();
  if (iVar6 == 0) {
    if (cVar1 == '\x01') {
      uVar3 = (uint)*(byte *)(unaff_r4 + 0x4e);
      if (uVar3 < 0xd) {
        if (uVar3 == 0) {
          uVar3 = 0xc;
        }
      }
      else {
        uVar3 = uVar3 - 0xc;
      }
      func_0x0c4c8d60(*(undefined4 *)(unaff_r5 + 0x3c),unaff_r7 + 200,uVar3,
                      *(undefined1 *)(unaff_r4 + 0x4f));
    }
    else {
      func_0x0c4c9490(*(undefined4 *)(unaff_r5 + 0x3c),unaff_r7 + 200);
    }
  }
  else {
    func_0x0c4c9490(*(undefined4 *)(unaff_r5 + 0x3c),unaff_r7 + 200);
  }
  FUN_0c9a66d8(*(undefined4 *)(unaff_r5 + 0x3c));
  return;
}


