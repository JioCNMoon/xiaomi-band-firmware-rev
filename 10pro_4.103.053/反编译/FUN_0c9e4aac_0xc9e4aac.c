// FUN_0c9e4aac @ 0xc9e4aac  (thumb)

uint FUN_0c9e4aac(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *unaff_r4;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  
  if (((param_1 != 0) && (param_2 != 0xff)) && (unaff_r4 = param_3, param_3 != (undefined1 *)0x0)) {
    uVar1 = FUN_0c9e4d38(*(undefined4 *)(param_1 + param_2 * 0x10 + 4));
    *param_3 = uVar1;
    return 0;
  }
  puVar5 = (undefined1 *)0x0;
  uVar11 = FUN_0ca3dfe4(0x2ccf61d8,0x188);
  iVar7 = (int)((ulonglong)uVar11 >> 0x20);
  iVar2 = (int)uVar11;
  *(int *)(param_4 + 0x1c) = iVar2;
  if (((iVar2 != 0) && (iVar7 != 0xff)) && (unaff_r4 = puVar5, puVar5 != (undefined1 *)0x0)) {
    uVar1 = FUN_0c9e4d28(*(undefined4 *)(iVar2 + iVar7 * 0x10 + 4));
    *puVar5 = uVar1;
    return 0;
  }
  uVar6 = 0;
  uVar11 = FUN_0ca3dfe4(0x2ccf61d8,0x164,0);
  iVar7 = (int)((ulonglong)uVar11 >> 0x20);
  iVar2 = (int)uVar11;
  *(int *)(param_4 + 0x1c) = iVar2;
  if ((iVar2 != 0) && (param_4 = iVar7, iVar7 != 0xff)) {
    FUN_0c9e4d0c(*(undefined4 *)(iVar2 + iVar7 * 0x10 + 4),uVar6);
    return 0;
  }
  iVar7 = 0;
  uVar11 = FUN_0ca3dfe4(0x2ccf61d8,0x144);
  uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar2 = (int)uVar11;
  *(int *)(param_4 + 0x1c) = iVar2;
  if ((iVar2 == 0) || (uVar3 == 0xff)) {
    FUN_0ca3dfe4(0x2ccf61d8,0xec,0);
  }
  else {
    if (iVar7 == 1) {
      return 0;
    }
    if (iVar7 == 2) {
      iVar7 = iVar2 + uVar3 * 0x10;
      *(undefined1 *)(iVar7 + 0xd) = 1;
      iVar9 = uVar3 * 0x10;
      uVar8 = *(uint *)(iVar7 + 4) & 0xfffff8ff;
      *(uint *)(iVar7 + 4) = uVar8;
      switch(param_4) {
      case 0:
        uVar4 = 0;
        *(undefined1 *)(iVar9 + iVar2 + 0xd) = 0;
        uVar8 = *(uint *)(iVar7 + 4);
        uVar10 = uVar4;
        break;
      default:
        uVar4 = (uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar10 = 0xffffffea;
        break;
      case 5:
        uVar4 = (uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar8 = uVar8 | 0x300;
        uVar10 = 0;
        break;
      case 6:
        uVar4 = (uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar8 = uVar8 | 0x100;
        uVar10 = 0;
        break;
      case 9:
        uVar4 = (uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar8 = uVar8 | 0x200;
        uVar10 = 0;
        break;
      case 10:
        uVar4 = (uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar10 = 0;
        break;
      case 0xe:
        uVar4 = (uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar8 = uVar8 | 0x400;
        uVar10 = 0;
      }
      uVar8 = uVar8 & 0xff00ff00 | uVar3 | 0x10000;
      *(uint *)(iVar2 + (short)((ulonglong)uVar11 >> 0x20) * 0x10 + 4) = uVar8;
      FUN_0c9cbab0(uVar3,uVar4,uVar8,0xc9e4961,unaff_r4);
      return uVar10;
    }
    if (iVar7 != 0xf) {
      return 0;
    }
  }
  FUN_0c9e4cd0(param_4);
  return 0;
}


