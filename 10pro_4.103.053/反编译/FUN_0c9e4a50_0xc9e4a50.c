// FUN_0c9e4a50 @ 0xc9e4a50  (thumb)

uint FUN_0c9e4a50(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  int *piStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined1 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = param_2;
  FUN_0ca4ef40(0xb04,0,0x2ccf621c,0x2ce24b30);
  if ((param_1 == (undefined1 *)0x0) || (param_2 == (undefined1 *)0x0)) {
    FUN_0ca3dfe4(0x2ccf61d8,0x207,0);
  }
  else if ((param_1 + 4 <= param_2) && (param_1 = param_1 + 0xfe4, param_2 <= param_1)) {
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    param_2[9] = 0;
    return 0;
  }
  puVar5 = (undefined1 *)0x0;
  uVar11 = 0xc9e4aa1;
  uVar13 = FUN_0ca3dfe4(0x2ccf61d8,0x208);
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  iRamf4220120 = (int)uVar13;
  iVar8 = -0xbddfefc;
  uStack_28 = 0xf4220104;
  puRamf4220124 = param_2;
  puStack_24 = param_2;
  puStack_20 = &stack0xfffffff0;
  uStack_1c = uVar11;
  if (((iRamf4220120 != 0) && (iVar2 != 0xff)) && (param_2 = puVar5, puVar5 != (undefined1 *)0x0)) {
    uVar1 = FUN_0c9e4d38(*(undefined4 *)(iRamf4220120 + iVar2 * 0x10 + 4));
    *puVar5 = uVar1;
    return 0;
  }
  puVar5 = (undefined1 *)0x0;
  uVar11 = 0xc9e4ad9;
  uVar13 = FUN_0ca3dfe4(0x2ccf61d8,0x188);
  iVar6 = (int)((ulonglong)uVar13 >> 0x20);
  iVar2 = (int)uVar13;
  *(int *)(iVar8 + 0x1c) = iVar2;
  iStack_38 = iVar8;
  puStack_34 = param_2;
  puStack_30 = &uStack_28;
  uStack_2c = uVar11;
  if (((iVar2 != 0) && (iVar6 != 0xff)) && (param_2 = puVar5, puVar5 != (undefined1 *)0x0)) {
    uVar1 = FUN_0c9e4d28(*(undefined4 *)(iVar2 + iVar6 * 0x10 + 4));
    *puVar5 = uVar1;
    return 0;
  }
  uVar11 = 0;
  uVar12 = 0xc9e4b09;
  uVar13 = FUN_0ca3dfe4(0x2ccf61d8,0x164,0);
  iVar6 = (int)((ulonglong)uVar13 >> 0x20);
  iVar2 = (int)uVar13;
  *(int *)(iVar8 + 0x1c) = iVar2;
  piStack_40 = &iStack_38;
  uStack_3c = uVar12;
  if ((iVar2 != 0) && (iVar8 = iVar6, iVar6 != 0xff)) {
    FUN_0c9e4d0c(*(undefined4 *)(iVar2 + iVar6 * 0x10 + 4),uVar11);
    return 0;
  }
  iVar6 = 0;
  uVar11 = 0xc9e4b35;
  uVar13 = FUN_0ca3dfe4(0x2ccf61d8,0x144);
  uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar2 = (int)uVar13;
  *(int *)(iVar8 + 0x1c) = iVar2;
  if ((iVar2 == 0) || (uVar3 == 0xff)) {
    FUN_0ca3dfe4(0x2ccf61d8,0xec,0);
  }
  else {
    if (iVar6 == 1) {
      return 0;
    }
    if (iVar6 == 2) {
      iVar6 = iVar2 + uVar3 * 0x10;
      *(undefined1 *)(iVar6 + 0xd) = 1;
      iVar9 = uVar3 * 0x10;
      uVar7 = *(uint *)(iVar6 + 4) & 0xfffff8ff;
      *(uint *)(iVar6 + 4) = uVar7;
      switch(iVar8) {
      case 0:
        uVar4 = 0;
        *(undefined1 *)(iVar9 + iVar2 + 0xd) = 0;
        uVar7 = *(uint *)(iVar6 + 4);
        uVar10 = uVar4;
        break;
      default:
        uVar4 = (uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar10 = 0xffffffea;
        break;
      case 5:
        uVar4 = (uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar7 = uVar7 | 0x300;
        uVar10 = 0;
        break;
      case 6:
        uVar4 = (uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar7 = uVar7 | 0x100;
        uVar10 = 0;
        break;
      case 9:
        uVar4 = (uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar7 = uVar7 | 0x200;
        uVar10 = 0;
        break;
      case 10:
        uVar4 = (uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar10 = 0;
        break;
      case 0xe:
        uVar4 = (uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar7 = uVar7 | 0x400;
        uVar10 = 0;
      }
      uVar7 = uVar7 & 0xff00ff00 | uVar3 | 0x10000;
      *(uint *)(iVar2 + (short)((ulonglong)uVar13 >> 0x20) * 0x10 + 4) = uVar7;
      FUN_0c9cbab0(uVar3,uVar4,uVar7,0xc9e4961,param_2,param_1,&piStack_40,uVar11);
      return uVar10;
    }
    if (iVar6 != 0xf) {
      return 0;
    }
  }
  FUN_0c9e4cd0(iVar8);
  return 0;
}


