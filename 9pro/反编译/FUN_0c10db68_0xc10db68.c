// FUN_0c10db68 @ 0xc10db68  (thumb)

undefined4 FUN_0c10db68(int param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  undefined2 uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int extraout_r1;
  short sVar10;
  int iVar11;
  int iVar12;
  
  if (param_1 == 0) {
    return 0x901;
  }
  cVar2 = *(char *)(param_1 + 0x234);
  if (cVar2 == '\x02') {
    if (*(int *)(param_1 + 0x20) == 0) {
      return 0x9ff;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      return 0x9ff;
    }
    if (*(char *)(param_1 + 0x261) == '\x01') {
      *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x250) = 0;
    }
  }
  else if (cVar2 == '\x05') {
    iVar12 = *(int *)(param_1 + 0x28);
    if (iVar12 == 0) {
      return 0x9ff;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      return 0x9ff;
    }
    if (*(char *)(param_1 + 0x260) == '\0') {
      *(int *)(param_1 + 0x254) = iVar12;
      *(undefined2 *)(param_1 + 0x25a) = 0xf8;
      *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x238);
      *(undefined4 *)(param_1 + 0x250) = 0;
      *(undefined2 *)(param_1 + 0x25e) = 0;
      if (0xfc < (iVar12 + 4U & 0xffff)) {
        *(undefined1 *)(param_1 + 0x260) = 1;
      }
    }
  }
  else if (cVar2 == '\x03') {
    if (*(int *)(param_1 + 0x20) == 0) {
      return 0x9ff;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      return 0x9ff;
    }
  }
  iVar12 = param_1 + 0x2e;
  func_0x0c4349c0(iVar12,0,0x100);
  sVar10 = 0;
  bVar3 = *(byte *)(param_1 + 0x234);
  *(undefined2 *)(param_1 + 0x2c) = 0;
  if (bVar3 < 2) {
    sVar10 = 4;
LAB_0c10dbbc:
    *(short *)(param_1 + 0x2c) = sVar10;
  }
  else {
    if (bVar3 == 2) {
      iVar7 = *(int *)(param_1 + 0x1c);
      if (iVar7 == 0) goto LAB_0c10dcf0;
      iVar11 = *(int *)(param_1 + 0x250);
      if (*(char *)(param_1 + 0x260) == '\0') {
        sVar10 = CONCAT11(*(undefined1 *)(iVar7 + iVar11),*(undefined1 *)(iVar7 + iVar11 + 1));
        *(short *)(param_1 + 0x25a) = sVar10;
      }
      if (*(ushort *)(param_1 + 0x25a) < 0xfd) {
        *(undefined2 *)(param_1 + 0x25a) = 0;
        *(short *)(param_1 + 0x25c) = sVar10 + 2;
        iVar8 = iVar12;
      }
      else {
        if (*(char *)(param_1 + 0x262) == '\0') {
          iVar11 = iVar11 + 2;
          *(short *)(param_1 + 600) = sVar10;
          *(int *)(param_1 + 0x250) = iVar11;
        }
        uVar6 = *(ushort *)(param_1 + 600);
        bVar1 = 0xfc < uVar6;
        if (bVar1) {
          uVar6 = 0xfc;
        }
        *(bool *)(param_1 + 0x260) = bVar1;
        *(ushort *)(param_1 + 0x25c) = uVar6;
        iVar8 = param_1 + 0x30;
      }
      func_0x0c4349f0(iVar8,iVar7 + iVar11);
      sVar10 = *(short *)(param_1 + 0x2c);
      sVar4 = *(short *)(param_1 + 0x25c);
LAB_0c10dc70:
      sVar10 = sVar10 + sVar4;
      goto LAB_0c10dbbc;
    }
    if (bVar3 == 5) {
      uVar9 = (uint)*(ushort *)(param_1 + 0x25a);
      if (*(uint *)(param_1 + 0x254) <= (uint)*(ushort *)(param_1 + 0x25a)) {
        uVar9 = *(uint *)(param_1 + 0x254);
      }
      *(short *)(param_1 + 0x25c) = (short)uVar9;
      func_0x0c4349f0(param_1 + 0x32,param_1 + 0x25c,2);
      func_0x0c4349f0(param_1 + 0x34,param_1 + 0x24c,4);
      sVar10 = *(short *)(param_1 + 0x2c) + 8;
      goto LAB_0c10dbbc;
    }
    if (bVar3 == 3) {
      iVar8 = *(int *)(param_1 + 0x1c);
      if (iVar8 != 0) {
        iVar7 = *(int *)(param_1 + 0x20);
        *(undefined2 *)(param_1 + 0x2c) = 4;
        iVar11 = param_1 + 0x34;
LAB_0c10dcd2:
        func_0x0c4349f0(iVar11,iVar8,iVar7);
        sVar10 = (short)*(undefined4 *)(param_1 + 0x20);
        sVar4 = *(short *)(param_1 + 0x2c);
        goto LAB_0c10dc70;
      }
    }
    else if (bVar3 == 4) {
      if (*(int *)(param_1 + 0x1c) != 0) {
        *(undefined2 *)(param_1 + 0x2c) = 4;
        func_0x0c4349f0(param_1 + 0x31,*(int *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
      }
    }
    else if (bVar3 == 6) {
      iVar7 = *(int *)(param_1 + 0x20);
      if ((iVar7 == 0) || (iVar8 = *(int *)(param_1 + 0x1c), iVar11 = iVar12, iVar8 == 0)) {
        return 0x9ff;
      }
      goto LAB_0c10dcd2;
    }
  }
LAB_0c10dcf0:
  uVar6 = *(ushort *)(param_1 + 0x2c);
  uVar9 = (uint)uVar6;
  if (0xfe < uVar9) {
    return 0xff;
  }
  if (*(char *)(param_1 + 0x234) == '\x06') goto LAB_0c10dd52;
  if (*(char *)(param_1 + 0x234) == '\x02') {
    if (*(short *)(param_1 + 0x25a) != 0) {
      if (*(char *)(param_1 + 0x260) == '\x01') {
        uVar9 = uVar9 | 0x400;
      }
      *(ushort *)(param_1 + 0x2e) = (ushort)((uVar9 & 0xff) << 8) | (ushort)(uVar9 >> 8);
      uVar9 = uVar9 & 0xfffffbff;
      goto LAB_0c10dd32;
    }
  }
  else {
    *(char *)(param_1 + 0x2e) = (char)(uVar6 >> 8);
    *(char *)(param_1 + 0x2f) = (char)uVar6;
    *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_1 + 0x232);
LAB_0c10dd32:
    if (0xfe < (uVar9 + 2 & 0xffff)) {
      return 0xff;
    }
  }
  uVar5 = FUN_0c10cd74(iVar12);
  uVar6 = (short)extraout_r1 + 2;
  *(char *)(param_1 + extraout_r1 + 0x2e) = (char)((ushort)uVar5 >> 8);
  *(char *)(param_1 + extraout_r1 + 0x2f) = (char)uVar5;
LAB_0c10dd52:
  *(ushort *)(param_1 + 0x2c) = uVar6;
  return 0;
}


