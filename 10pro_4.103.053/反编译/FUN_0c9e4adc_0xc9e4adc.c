// FUN_0c9e4adc @ 0xc9e4adc  (thumb)

uint FUN_0c9e4adc(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *unaff_r4;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  
  if (((param_1 != 0) && (param_2 != 0xff)) && (unaff_r4 = param_3, param_3 != (undefined1 *)0x0)) {
    uVar1 = FUN_0c9e4d28(*(undefined4 *)(param_1 + param_2 * 0x10 + 4));
    *param_3 = uVar1;
    return 0;
  }
  uVar5 = 0;
  uVar10 = FUN_0ca3dfe4(0x2ccf61d8,0x164,0);
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  *(int *)(param_4 + 0x1c) = iVar2;
  if ((iVar2 != 0) && (param_4 = iVar6, iVar6 != 0xff)) {
    FUN_0c9e4d0c(*(undefined4 *)(iVar2 + iVar6 * 0x10 + 4),uVar5);
    return 0;
  }
  iVar6 = 0;
  uVar10 = FUN_0ca3dfe4(0x2ccf61d8,0x144);
  uVar3 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  *(int *)(param_4 + 0x1c) = iVar2;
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
      iVar8 = uVar3 * 0x10;
      uVar7 = *(uint *)(iVar6 + 4) & 0xfffff8ff;
      *(uint *)(iVar6 + 4) = uVar7;
      switch(param_4) {
      case 0:
        uVar4 = 0;
        *(undefined1 *)(iVar8 + iVar2 + 0xd) = 0;
        uVar7 = *(uint *)(iVar6 + 4);
        uVar9 = uVar4;
        break;
      default:
        uVar4 = (uint)*(byte *)(iVar2 + iVar8 + 0xd);
        uVar9 = 0xffffffea;
        break;
      case 5:
        uVar4 = (uint)*(byte *)(iVar2 + iVar8 + 0xd);
        uVar7 = uVar7 | 0x300;
        uVar9 = 0;
        break;
      case 6:
        uVar4 = (uint)*(byte *)(iVar2 + iVar8 + 0xd);
        uVar7 = uVar7 | 0x100;
        uVar9 = 0;
        break;
      case 9:
        uVar4 = (uint)*(byte *)(iVar2 + iVar8 + 0xd);
        uVar7 = uVar7 | 0x200;
        uVar9 = 0;
        break;
      case 10:
        uVar4 = (uint)*(byte *)(iVar2 + iVar8 + 0xd);
        uVar9 = 0;
        break;
      case 0xe:
        uVar4 = (uint)*(byte *)(iVar2 + iVar8 + 0xd);
        uVar7 = uVar7 | 0x400;
        uVar9 = 0;
      }
      uVar7 = uVar7 & 0xff00ff00 | uVar3 | 0x10000;
      *(uint *)(iVar2 + (short)((ulonglong)uVar10 >> 0x20) * 0x10 + 4) = uVar7;
      FUN_0c9cbab0(uVar3,uVar4,uVar7,0xc9e4961,unaff_r4);
      return uVar9;
    }
    if (iVar6 != 0xf) {
      return 0;
    }
  }
  FUN_0c9e4cd0(param_4);
  return 0;
}


