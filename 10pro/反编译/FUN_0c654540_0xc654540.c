// FUN_0c654540 @ 0xc654540  (thumb)

undefined4 FUN_0c654540(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  if (param_1 == 0) {
    return 0x901;
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x234);
  if (uVar6 == 2) {
    uVar6 = *(uint *)(param_1 + 0x20);
    if (uVar6 == 0) {
      return 0x9ff;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      return 0x9ff;
    }
    if (*(char *)(param_1 + 0x261) == '\x01') {
      *(undefined4 *)(param_1 + 0x250) = 0;
      *(uint *)(param_1 + 0x254) = uVar6;
    }
  }
  else if (uVar6 == 5) {
    uVar6 = *(uint *)(param_1 + 0x28);
    if (uVar6 == 0) {
      return 0x9ff;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      return 0x9ff;
    }
    if (*(char *)(param_1 + 0x260) == '\0') {
      *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x238);
      *(undefined4 *)(param_1 + 0x250) = 0;
      *(uint *)(param_1 + 0x254) = uVar6;
      *(undefined2 *)(param_1 + 0x25e) = 0;
      *(undefined2 *)(param_1 + 0x25a) = 0xf8;
      if (0xfc < (uVar6 + 4 & 0xffff)) {
        uVar6 = 1;
        *(undefined1 *)(param_1 + 0x260) = 1;
      }
    }
  }
  else if (uVar6 == 3) {
    if (*(int *)(param_1 + 0x20) == 0) {
      return 0x9ff;
    }
    uVar6 = *(uint *)(param_1 + 0x1c);
    if (uVar6 == 0) {
      return 0x9ff;
    }
  }
  iVar7 = param_1 + 0x2e;
  FUN_0c6560fc(iVar7,0,0x100,uVar6,param_4);
  uVar6 = 0;
  cVar2 = *(char *)(param_1 + 0x234);
  *(undefined2 *)(param_1 + 0x2c) = 0;
  if (cVar2 == '\0') {
    uVar6 = 4;
    *(undefined2 *)(param_1 + 0x2c) = 4;
    goto LAB_0c65457c;
  }
  if (cVar2 == '\x01') {
    uVar8 = 6;
    *(undefined4 *)(param_1 + 0x2c) = 0x4000004;
    *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_1 + 0x232);
  }
  else if (cVar2 == '\x02') {
    uVar8 = *(uint *)(param_1 + 0x1c);
    if (uVar8 != 0) {
      iVar9 = *(int *)(param_1 + 0x250);
      if (*(char *)(param_1 + 0x260) == '\0') {
        uVar3 = CONCAT11(*(undefined1 *)(uVar8 + iVar9),*(undefined1 *)(uVar8 + iVar9 + 1));
        uVar5 = (uint)uVar3;
        *(ushort *)(param_1 + 0x25a) = uVar3;
        uVar6 = uVar5;
      }
      else {
        uVar5 = (uint)*(ushort *)(param_1 + 0x25a);
      }
      if (uVar5 < 0xfd) {
        *(short *)(param_1 + 0x25c) = (short)uVar6 + 2;
        *(undefined2 *)(param_1 + 0x25a) = 0;
        func_0x0c4c8db0(iVar7,iVar9 + uVar8);
      }
      else {
        if (*(char *)(param_1 + 0x262) == '\0') {
          iVar9 = iVar9 + 2;
          *(short *)(param_1 + 600) = (short)uVar6;
          *(int *)(param_1 + 0x250) = iVar9;
        }
        else {
          uVar6 = (uint)*(ushort *)(param_1 + 600);
        }
        bVar1 = 0xfc < uVar6;
        if (bVar1) {
          uVar6 = 0xfc;
        }
        *(bool *)(param_1 + 0x260) = bVar1;
        *(short *)(param_1 + 0x25c) = (short)uVar6;
        func_0x0c4c8db0(param_1 + 0x30,iVar9 + uVar8,uVar6);
      }
      uVar8 = (uint)*(ushort *)(param_1 + 0x25c);
      goto LAB_0c654642;
    }
LAB_0c6546fa:
    if (*(short *)(param_1 + 0x25a) != 0) {
      if (*(char *)(param_1 + 0x260) == '\x01') {
        uVar8 = uVar8 | 0x400;
      }
      *(ushort *)(param_1 + 0x2e) = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
      uVar8 = uVar8 & 0xfffffbff;
LAB_0c654690:
      uVar8 = uVar8 + 2 & 0xffff;
      if (0xfe < uVar8) {
        return 0xff;
      }
    }
  }
  else {
    if (cVar2 == '\x05') {
      uVar8 = 8;
      uVar6 = (uint)*(ushort *)(param_1 + 0x25a);
      if (*(uint *)(param_1 + 0x254) <= (uint)*(ushort *)(param_1 + 0x25a)) {
        uVar6 = *(uint *)(param_1 + 0x254);
      }
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x24c);
      *(short *)(param_1 + 0x25c) = (short)uVar6;
      *(short *)(param_1 + 0x32) = (short)uVar6;
      *(undefined2 *)(param_1 + 0x2c) = 8;
LAB_0c654680:
      *(ushort *)(param_1 + 0x2e) = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8);
      *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_1 + 0x232);
      goto LAB_0c654690;
    }
    if (cVar2 == '\x03') {
      uVar6 = *(uint *)(param_1 + 0x1c);
      if (uVar6 != 0) {
        iVar9 = *(int *)(param_1 + 0x20);
        *(undefined2 *)(param_1 + 0x2c) = 4;
        func_0x0c4c8db0(param_1 + 0x34,uVar6,iVar9);
        uVar8 = iVar9 + 4U & 0xffff;
LAB_0c654642:
        *(short *)(param_1 + 0x2c) = (short)uVar8;
        if (0xfe < uVar8) {
          return 0xff;
        }
        cVar2 = *(char *)(param_1 + 0x234);
        goto LAB_0c6546f0;
      }
    }
    else {
      if (cVar2 == '\x04') {
        if (*(int *)(param_1 + 0x1c) == 0) {
          uVar8 = 2;
          *(undefined2 *)(param_1 + 0x2e) = 0;
          *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_1 + 0x232);
          goto LAB_0c65458a;
        }
        *(undefined2 *)(param_1 + 0x2c) = 4;
        func_0x0c4c8db0(param_1 + 0x31,*(int *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
        cVar2 = *(char *)(param_1 + 0x234);
        uVar8 = 4;
LAB_0c6546f0:
        if (cVar2 == '\x06') goto LAB_0c6545a4;
        if (cVar2 == '\x02') goto LAB_0c6546fa;
        goto LAB_0c654680;
      }
      if (cVar2 == '\x06') {
        uVar8 = *(uint *)(param_1 + 0x20);
        if ((uVar8 == 0) || (*(int *)(param_1 + 0x1c) == 0)) {
          return 0x9ff;
        }
        func_0x0c4c8db0(iVar7,*(int *)(param_1 + 0x1c),uVar8);
        uVar8 = uVar8 & 0xffff;
        goto LAB_0c654642;
      }
    }
LAB_0c65457c:
    *(ushort *)(param_1 + 0x2e) = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff;
    *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_1 + 0x232);
    uVar8 = uVar6 + 2;
  }
LAB_0c65458a:
  uVar4 = FUN_0c65546c(iVar7,uVar8);
  iVar7 = param_1 + uVar8;
  uVar8 = uVar8 + 2 & 0xffff;
  *(char *)(iVar7 + 0x2e) = (char)((ushort)uVar4 >> 8);
  *(char *)(iVar7 + 0x2f) = (char)uVar4;
LAB_0c6545a4:
  *(short *)(param_1 + 0x2c) = (short)uVar8;
  return 0;
}


