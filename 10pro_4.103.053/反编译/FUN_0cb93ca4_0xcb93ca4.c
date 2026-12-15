// FUN_0cb93ca4 @ 0xcb93ca4  (thumb)

undefined2 FUN_0cb93ca4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  switch(*(ushort *)(param_1 + 2) & 7) {
  case 0:
    return 0x2800;
  case 1:
    return 0x2801;
  case 2:
    return 0x2803;
  case 3:
    return 0x2802;
  case 4:
    break;
  default:
    return 0x2900;
  }
  iVar1 = (uint)*(ushort *)(param_1 + 2) << 0x1c;
  if (-1 < iVar1) {
    return *(undefined2 *)(param_1 + 4);
  }
  iVar1 = FUN_0ca4ed90(param_1 + 4,0x2ce9d6ec,0xc,iVar1,param_4);
  if ((iVar1 == 0) && (iVar1 = FUN_0ca4ed90(param_1 + 0x12,0x2ce9d6fa,2), iVar1 == 0)) {
    return *(undefined2 *)(param_1 + 0x10);
  }
  return 0;
}


