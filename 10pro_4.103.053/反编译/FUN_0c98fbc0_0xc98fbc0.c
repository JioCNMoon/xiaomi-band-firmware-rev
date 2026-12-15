// FUN_0c98fbc0 @ 0xc98fbc0  (thumb)

undefined4 FUN_0c98fbc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  
  if (param_1 == 0) {
    return 0x901;
  }
  uVar8 = (uint)*(byte *)(param_1 + 0x234);
  if (uVar8 == 2) {
    uVar8 = *(uint *)(param_1 + 0x20);
    if (uVar8 == 0) {
      return 0x9ff;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      return 0x9ff;
    }
    if (*(char *)(param_1 + 0x261) == '\x01') {
      *(undefined4 *)(param_1 + 0x250) = 0;
      *(uint *)(param_1 + 0x254) = uVar8;
    }
  }
  else if (uVar8 == 5) {
    uVar8 = *(uint *)(param_1 + 0x28);
    if (uVar8 == 0) {
      return 0x9ff;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      return 0x9ff;
    }
    if (*(char *)(param_1 + 0x260) == '\0') {
      *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x238);
      *(undefined4 *)(param_1 + 0x250) = 0;
      *(uint *)(param_1 + 0x254) = uVar8;
      *(undefined2 *)(param_1 + 0x25e) = 0;
      *(undefined2 *)(param_1 + 0x25a) = 0xf8;
      if (0xfc < (uVar8 + 4 & 0xffff)) {
        uVar8 = 1;
        *(undefined1 *)(param_1 + 0x260) = 1;
      }
    }
  }
  else if (uVar8 == 3) {
    if (*(int *)(param_1 + 0x20) == 0) {
      return 0x9ff;
    }
    uVar8 = *(uint *)(param_1 + 0x1c);
    if (uVar8 == 0) {
      return 0x9ff;
    }
  }
  iVar11 = param_1 + 0x2e;
  FUN_0c9917e4(iVar11,0,0x100,uVar8,param_4);
  bVar2 = *(byte *)(param_1 + 0x234);
  *(undefined2 *)(param_1 + 0x2c) = 0;
  if (bVar2 < 2) {
    uVar8 = 6;
    *(undefined4 *)(param_1 + 0x2c) = 0x4000004;
    *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_1 + 0x232);
  }
  else if (bVar2 == 2) {
    uVar8 = *(uint *)(param_1 + 0x1c);
    if (uVar8 != 0) {
      iVar5 = *(int *)(param_1 + 0x250);
      if (*(char *)(param_1 + 0x260) == '\0') {
        uVar10 = CONCAT11(*(undefined1 *)(uVar8 + iVar5),*(undefined1 *)(uVar8 + iVar5 + 1));
        *(ushort *)(param_1 + 0x25a) = uVar10;
        uVar7 = uVar10;
      }
      else {
        uVar10 = *(ushort *)(param_1 + 0x25a);
        uVar7 = 0;
      }
      if (uVar10 < 0xfd) {
        *(ushort *)(param_1 + 0x25c) = uVar7 + 2;
        *(undefined2 *)(param_1 + 0x25a) = 0;
        func_0x0c595e30(iVar11,iVar5 + uVar8);
      }
      else {
        if (*(char *)(param_1 + 0x262) == '\0') {
          iVar5 = iVar5 + 2;
          *(ushort *)(param_1 + 600) = uVar7;
          *(int *)(param_1 + 0x250) = iVar5;
        }
        else {
          uVar7 = *(ushort *)(param_1 + 600);
        }
        bVar1 = 0xfc < uVar7;
        if (bVar1) {
          uVar7 = 0xfc;
        }
        *(bool *)(param_1 + 0x260) = bVar1;
        *(ushort *)(param_1 + 0x25c) = uVar7;
        func_0x0c595e30(param_1 + 0x30,iVar5 + uVar8,uVar7);
      }
      uVar10 = *(short *)(param_1 + 0x2c) + *(short *)(param_1 + 0x25c);
      uVar8 = (uint)uVar10;
      *(ushort *)(param_1 + 0x2c) = uVar10;
LAB_0c98fc22:
      if (0xfe < uVar8) {
        return 0xff;
      }
      if (*(char *)(param_1 + 0x234) == '\x06') goto LAB_0c98fc7c;
      if (*(char *)(param_1 + 0x234) != '\x02') goto LAB_0c98fd34;
    }
    if (*(short *)(param_1 + 0x25a) != 0) {
      if (*(char *)(param_1 + 0x260) == '\x01') {
        uVar8 = uVar8 | 0x400;
      }
      *(ushort *)(param_1 + 0x2e) = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
      uVar8 = uVar8 & 0xfffffbff;
LAB_0c98fd44:
      uVar8 = uVar8 + 2 & 0xffff;
      if (0xfe < uVar8) {
        return 0xff;
      }
    }
  }
  else {
    if (bVar2 == 5) {
      uVar8 = 8;
      uVar9 = (uint)*(ushort *)(param_1 + 0x25a);
      if (*(uint *)(param_1 + 0x254) <= (uint)*(ushort *)(param_1 + 0x25a)) {
        uVar9 = *(uint *)(param_1 + 0x254);
      }
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x24c);
      *(short *)(param_1 + 0x25c) = (short)uVar9;
      *(short *)(param_1 + 0x32) = (short)uVar9;
      *(undefined2 *)(param_1 + 0x2c) = 8;
LAB_0c98fd34:
      *(ushort *)(param_1 + 0x2e) = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8);
      *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_1 + 0x232);
      goto LAB_0c98fd44;
    }
    if (bVar2 == 3) {
      iVar5 = *(int *)(param_1 + 0x1c);
      if (iVar5 != 0) {
        iVar6 = *(int *)(param_1 + 0x20);
        *(undefined2 *)(param_1 + 0x2c) = 4;
        iVar4 = param_1 + 0x34;
        goto LAB_0c98fd8a;
      }
LAB_0c98fe00:
      *(undefined2 *)(param_1 + 0x2e) = 0;
      *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_1 + 0x232);
    }
    else {
      if (bVar2 != 4) {
        if (bVar2 != 6) goto LAB_0c98fe00;
        iVar6 = *(int *)(param_1 + 0x20);
        if ((iVar6 == 0) || (iVar5 = *(int *)(param_1 + 0x1c), iVar4 = iVar11, iVar5 == 0)) {
          return 0x9ff;
        }
LAB_0c98fd8a:
        func_0x0c595e30(iVar4,iVar5,iVar6);
        uVar9 = *(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x2c);
        uVar8 = uVar9 & 0xffff;
        *(short *)(param_1 + 0x2c) = (short)uVar9;
        goto LAB_0c98fc22;
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        *(undefined2 *)(param_1 + 0x2c) = 4;
        func_0x0c595e30(param_1 + 0x31,*(int *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
        uVar8 = (uint)*(ushort *)(param_1 + 0x2c);
        goto LAB_0c98fc22;
      }
      *(undefined2 *)(param_1 + 0x2e) = 0;
      *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_1 + 0x232);
    }
    uVar8 = 2;
  }
  uVar3 = FUN_0c990afc(iVar11,uVar8);
  iVar11 = param_1 + uVar8;
  uVar8 = uVar8 + 2 & 0xffff;
  *(char *)(iVar11 + 0x2e) = (char)((ushort)uVar3 >> 8);
  *(char *)(iVar11 + 0x2f) = (char)uVar3;
LAB_0c98fc7c:
  *(short *)(param_1 + 0x2c) = (short)uVar8;
  return 0;
}


