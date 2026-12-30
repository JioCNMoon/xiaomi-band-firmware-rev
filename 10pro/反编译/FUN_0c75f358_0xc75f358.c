// FUN_0c75f358 @ 0xc75f358  (thumb)

undefined2 FUN_0c75f358(int param_1)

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
  if (-1 < (int)((uint)*(ushort *)(param_1 + 2) << 0x1c)) {
    return *(undefined2 *)(param_1 + 4);
  }
  iVar1 = FUN_0c130b48(param_1 + 4,0x2cda0468,0xc);
  if (((iVar1 == 0) && (*(char *)(param_1 + 0x12) == cRam2cda0476)) &&
     (*(char *)(param_1 + 0x13) == cRam2cda0477)) {
    return *(undefined2 *)(param_1 + 0x10);
  }
  return 0;
}


