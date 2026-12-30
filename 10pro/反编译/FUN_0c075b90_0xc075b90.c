// FUN_0c075b90 @ 0xc075b90  (thumb)

void FUN_0c075b90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_38 [16];
  uint auStack_28 [4];
  
  uVar2 = func_0x0c0c8048(param_2);
  iVar3 = func_0x0c0c7db8(param_2);
  switch(uVar2) {
  case 1:
    uVar7 = (uint)*(ushort *)(iVar3 + 0x30);
    uVar4 = uVar7 | 0x20;
    if (uVar7 == uVar4) {
      return;
    }
    goto LAB_0c075c18;
  case 3:
    if ((int)((uint)*(ushort *)(iVar3 + 0x30) << 0x1a) < 0) {
      FUN_0c075734(iVar3,*(ushort *)(iVar3 + 0x30) & 0xffffffdf);
    }
    break;
  case 8:
    if ((int)((uint)*(ushort *)(iVar3 + 0x30) << 0x1a) < 0) {
      FUN_0c075734(iVar3,*(ushort *)(iVar3 + 0x30) & 0xffffffdf);
    }
    func_0x0c0c7ff0(param_2);
    iVar6 = FUN_0c09e0e4();
    if (iVar6 != 0) {
      return;
    }
    if (-1 < *(int *)(iVar3 + 0x2c) << 0x1c) {
      return;
    }
    uVar7 = (uint)*(ushort *)(iVar3 + 0x30);
    bVar9 = (*(ushort *)(iVar3 + 0x30) & 1) != 0;
    if (bVar9) {
LAB_0c075ebe:
      FUN_0c075734(iVar3,uVar7 & 0xfffffffe);
    }
    else {
      uVar4 = uVar7 | 1;
      if (!bVar9) {
        if ((int)(uVar7 << 0x18) < 0) {
          FUN_0c09dc8c(0,iVar3);
        }
LAB_0c075d64:
        FUN_0c075734(iVar3,uVar4);
      }
    }
    goto LAB_0c075d6c;
  case 9:
    uVar7 = (uint)*(ushort *)(iVar3 + 0x30);
    uVar4 = uVar7 | 0x40;
    if (uVar7 == uVar4) {
      return;
    }
LAB_0c075c18:
    if ((int)(uVar7 << 0x18) < 0) {
      FUN_0c09dc8c(0,iVar3);
    }
    FUN_0c075734(iVar3,uVar4);
    break;
  case 0xb:
    if ((int)((uint)*(ushort *)(iVar3 + 0x30) << 0x19) < 0) {
      FUN_0c075734(iVar3,*(ushort *)(iVar3 + 0x30) & 0xffffffbf);
    }
    iVar6 = FUN_0c07a09c(iVar3);
    if (iVar6 == 2) {
      FUN_0c07ba8c(iVar3,auStack_38,auStack_28);
      FUN_0c0786f0(iVar3,auStack_38);
      FUN_0c0786f0(iVar3,auStack_28);
    }
    break;
  case 0xe:
    if (-1 < (int)(*(uint *)(iVar3 + 0x2c) << 0x1c)) {
      if ((*(uint *)(iVar3 + 0x2c) & 0x810) != 0x810) {
        return;
      }
      iVar6 = FUN_0c07660c();
      if (iVar6 != 0) {
        return;
      }
      iVar6 = FUN_0c07aa8c(iVar3);
      iVar8 = FUN_0c07aac0(iVar3);
      uVar2 = func_0x0c0c7928(param_2);
      switch(uVar2) {
      case 0x12:
        goto LAB_0c075ee6;
      case 0x13:
        uVar7 = FUN_0c07a0c0(iVar3);
        if (((uVar7 & 3) != 0) && ((0 < iVar6 || (0 < iVar8)))) {
          iVar6 = FUN_0c07a128(iVar3);
          iVar8 = FUN_0c077b80(iVar3);
          if (iVar8 < 0) {
            iVar8 = iVar8 + 3;
          }
          FUN_0c07b42c(iVar3,iVar6 + (iVar8 >> 2),0);
          return;
        }
LAB_0c075ee6:
        iVar6 = FUN_0c07a13c(iVar3);
        iVar8 = FUN_0c077b94(iVar3);
        if (iVar8 < 0) {
          iVar8 = iVar8 + 3;
        }
        FUN_0c07b5e0(iVar3,iVar6 + (iVar8 >> 2),0);
        return;
      case 0x14:
        uVar7 = FUN_0c07a0c0(iVar3);
        if (((uVar7 & 3) != 0) && ((0 < iVar6 || (0 < iVar8)))) {
          iVar6 = FUN_0c07a128(iVar3);
          iVar8 = FUN_0c077b80(iVar3);
          if (iVar8 < 0) {
            iVar8 = iVar8 + 3;
          }
          FUN_0c07b42c(iVar3,iVar6 - (iVar8 >> 2),0);
          return;
        }
      case 0x11:
        iVar6 = FUN_0c07a13c(iVar3);
        iVar8 = FUN_0c077b94(iVar3);
        if (iVar8 < 0) {
          iVar8 = iVar8 + 3;
        }
        FUN_0c07b5e0(iVar3,iVar6 - (iVar8 >> 2),0);
        return;
      default:
        return;
      }
    }
    iVar6 = func_0x0c0c7928(param_2);
    switch(iVar6) {
    case 0x11:
    case 0x13:
      uVar7 = (uint)*(ushort *)(iVar3 + 0x30);
      uVar4 = uVar7 | 1;
      if (-1 < (int)(uVar7 << 0x1f)) {
        if ((int)(uVar7 << 0x18) < 0) {
          FUN_0c09dc8c(0,iVar3);
        }
        goto LAB_0c075d64;
      }
      break;
    case 0x12:
    case 0x14:
      uVar7 = (uint)*(ushort *)(iVar3 + 0x30);
      if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c075ebe;
      break;
    default:
      if (iVar6 == 10) {
        return;
      }
    }
LAB_0c075d6c:
    func_0x0c0c7dd0(iVar3,0x1e,0);
    break;
  case 0x10:
    if (*(int *)(iVar3 + 0x2c) << 0x15 < 0) {
      FUN_0c07b808(iVar3,1);
    }
    iVar6 = *(int *)(iVar3 + 8);
    if (iVar6 != 0) {
      iVar6 = *(int *)(iVar6 + 4);
    }
    iVar6 = FUN_0c075188(iVar6);
    iVar8 = FUN_0c09db9c();
    if (iVar8 == 0) {
      func_0x0c0c7ed0(param_2);
    }
    iVar8 = FUN_0c09dc10();
    if (iVar8 == 2) {
      uVar7 = 6;
    }
    else if (iVar8 == 4) {
      uVar7 = 6;
    }
    else {
      uVar7 = 2;
    }
    uVar4 = (uint)*(ushort *)(iVar3 + 0x30);
    uVar7 = uVar7 | uVar4;
    if (iVar6 == 0) {
      if (uVar4 != uVar7) {
        if ((int)(uVar7 << 0x18) < 0) {
          FUN_0c09dc8c(0,iVar3);
        }
        FUN_0c075734(iVar3,uVar7);
        uVar7 = (uint)*(ushort *)(iVar3 + 0x30);
      }
      if ((int)(uVar7 << 0x1c) < 0) {
        FUN_0c075734(iVar3,uVar7 & 0xfff7);
      }
    }
    else if ((uVar7 | 8) != uVar4) {
      if ((int)(uVar7 << 0x18) < 0) {
        FUN_0c09dc8c(0,iVar3);
      }
      FUN_0c075734(iVar3,uVar7 | 8);
    }
    break;
  case 0x11:
    if ((*(ushort *)(iVar3 + 0x30) & 0xe) != 0) {
      FUN_0c075734(iVar3,*(ushort *)(iVar3 + 0x30) & 0xfff1);
    }
    break;
  case 0x14:
    uVar7 = (uint)*(ushort *)(iVar3 + 0x30);
    if ((int)(uVar7 << 0x1a) < 0) {
      FUN_0c075734(iVar3,uVar7 & 0xffffffdf);
      uVar7 = (uint)*(ushort *)(iVar3 + 0x30);
    }
    if ((int)(uVar7 << 0x19) < 0) {
      FUN_0c075734(iVar3,uVar7 & 0xffffffbf);
    }
    break;
  case 0x15:
  case 0x18:
  case 0x1b:
    FUN_0c0751bc(param_2);
    break;
  case 0x16:
    uVar2 = FUN_0c077214(iVar3,0);
    func_0x0c0c7b20(param_2,uVar2);
    break;
  case 0x25:
    uVar7 = func_0x0c0c7f18(iVar3,0,1);
    auStack_28[0] = uVar7;
    uVar4 = func_0x0c0c7f18(iVar3,0,2);
    auStack_28[0] = uVar4;
    uVar5 = func_0x0c0c7f18(iVar3,0,10);
    auStack_28[0] = uVar5;
    auStack_28[0] = func_0x0c0c7f18(iVar3,0,0x16);
    if (((((auStack_28[0] & 0xffff) != 0) || ((uVar5 & 0xff) != 0)) || (uVar7 == 0x200007d1)) ||
       (uVar4 == 0x200007d1)) {
      __type_getter(iVar3);
    }
    break;
  case 0x27:
    *(byte *)(iVar3 + 0x32) = *(byte *)(iVar3 + 0x32) | 2;
    __type_getter();
    break;
  case 0x2c:
    uVar7 = func_0x0c0c7f18(iVar3,0,10);
    auStack_28[0] = uVar7;
    auStack_28[0] = func_0x0c0c7f18(iVar3,0,0x16);
    if (((auStack_28[0] & 0xffff) != 0) || ((uVar7 & 0xff) != 0)) {
      __type_getter(iVar3);
    }
    iVar6 = FUN_0c07c5e0(iVar3);
    if (iVar6 != 0) {
      iVar8 = 0;
      do {
        iVar1 = iVar8 * 4;
        iVar8 = iVar8 + 1;
        __type_getter(*(undefined4 *)(**(int **)(iVar3 + 8) + iVar1));
      } while (iVar6 != iVar8);
    }
    break;
  case 0x2d:
    iVar6 = FUN_0c07c5e0();
    if (iVar6 != 0) {
      iVar8 = 0;
      do {
        iVar1 = iVar8 * 4;
        iVar8 = iVar8 + 1;
        __type_getter(*(undefined4 *)(**(int **)(iVar3 + 8) + iVar1));
      } while (iVar6 != iVar8);
    }
  }
  return;
}


