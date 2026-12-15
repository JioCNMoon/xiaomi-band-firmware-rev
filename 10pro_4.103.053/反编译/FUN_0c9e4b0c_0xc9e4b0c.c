// FUN_0c9e4b0c @ 0xc9e4b0c  (thumb)

uint FUN_0c9e4b0c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  
  if ((param_1 != 0) && (param_4 = param_2, param_2 != 0xff)) {
    FUN_0c9e4d0c(*(undefined4 *)(param_1 + param_2 * 0x10 + 4),param_3);
    return 0;
  }
  iVar4 = 0;
  uVar8 = FUN_0ca3dfe4(0x2ccf61d8,0x144);
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  *(int *)(param_4 + 0x1c) = iVar1;
  if ((iVar1 == 0) || (uVar2 == 0xff)) {
    FUN_0ca3dfe4(0x2ccf61d8,0xec,0);
  }
  else {
    if (iVar4 == 1) {
      return 0;
    }
    if (iVar4 == 2) {
      iVar4 = iVar1 + uVar2 * 0x10;
      *(undefined1 *)(iVar4 + 0xd) = 1;
      iVar6 = uVar2 * 0x10;
      uVar5 = *(uint *)(iVar4 + 4) & 0xfffff8ff;
      *(uint *)(iVar4 + 4) = uVar5;
      switch(param_4) {
      case 0:
        uVar3 = 0;
        *(undefined1 *)(iVar6 + iVar1 + 0xd) = 0;
        uVar5 = *(uint *)(iVar4 + 4);
        uVar7 = uVar3;
        break;
      default:
        uVar3 = (uint)*(byte *)(iVar1 + iVar6 + 0xd);
        uVar7 = 0xffffffea;
        break;
      case 5:
        uVar3 = (uint)*(byte *)(iVar1 + iVar6 + 0xd);
        uVar5 = uVar5 | 0x300;
        uVar7 = 0;
        break;
      case 6:
        uVar3 = (uint)*(byte *)(iVar1 + iVar6 + 0xd);
        uVar5 = uVar5 | 0x100;
        uVar7 = 0;
        break;
      case 9:
        uVar3 = (uint)*(byte *)(iVar1 + iVar6 + 0xd);
        uVar5 = uVar5 | 0x200;
        uVar7 = 0;
        break;
      case 10:
        uVar3 = (uint)*(byte *)(iVar1 + iVar6 + 0xd);
        uVar7 = 0;
        break;
      case 0xe:
        uVar3 = (uint)*(byte *)(iVar1 + iVar6 + 0xd);
        uVar5 = uVar5 | 0x400;
        uVar7 = 0;
      }
      uVar5 = uVar5 & 0xff00ff00 | uVar2 | 0x10000;
      *(uint *)(iVar1 + (short)((ulonglong)uVar8 >> 0x20) * 0x10 + 4) = uVar5;
      FUN_0c9cbab0(uVar2,uVar3,uVar5,0xc9e4961);
      return uVar7;
    }
    if (iVar4 != 0xf) {
      return 0;
    }
  }
  FUN_0c9e4cd0(param_4);
  return 0;
}


