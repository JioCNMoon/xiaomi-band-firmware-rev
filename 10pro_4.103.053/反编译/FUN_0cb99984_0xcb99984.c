// FUN_0cb99984 @ 0xcb99984  (thumb)

undefined2 FUN_0cb99984(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar1 = FUN_0cb92ac0();
  if (iVar1 != 0) {
    iVar2 = FUN_0cb93d10(iVar1,param_2);
    if (iVar2 != 0) {
      switch(*(ushort *)(iVar2 + 2) & 7) {
      case 0:
        return 0x2800;
      case 1:
        return 0x2801;
      case 2:
        return 0x2803;
      case 3:
        return 0x2802;
      case 4:
        goto code_r0x0cb93cc8;
      default:
        return 0x2900;
      }
    }
    while (iVar2 = FUN_0cb93d30(iVar1,iVar2,2), iVar2 != 0) {
      uVar3 = (uint)*(ushort *)(iVar2 + 4);
      if (uVar3 == param_2) {
        iVar1 = (uint)*(ushort *)(iVar2 + 2) << 0x1c;
        if (-1 < iVar1) {
          return *(undefined2 *)(iVar2 + 7);
        }
        iVar1 = FUN_0ca4ed90(iVar2 + 7,0x2ce9d6ec,0xc,iVar1,param_4);
        if (iVar1 != 0) {
          return 0;
        }
        iVar1 = FUN_0ca4ed90(iVar2 + 0x15,0x2ce9d6fa,2);
        if (iVar1 != 0) {
          return 0;
        }
        return *(undefined2 *)(iVar2 + 0x13);
      }
      if (param_2 <= uVar3 && uVar3 != param_2) {
        return 0;
      }
    }
  }
  return 0;
code_r0x0cb93cc8:
  iVar1 = (uint)*(ushort *)(iVar2 + 2) << 0x1c;
  if (-1 < iVar1) {
    return *(undefined2 *)(iVar2 + 4);
  }
  iVar1 = FUN_0ca4ed90(iVar2 + 4,0x2ce9d6ec,0xc,iVar1,param_4,unaff_r4,unaff_r7,in_lr);
  if ((iVar1 == 0) && (iVar1 = FUN_0ca4ed90(iVar2 + 0x12,0x2ce9d6fa,2), iVar1 == 0)) {
    return *(undefined2 *)(iVar2 + 0x10);
  }
  return 0;
}


