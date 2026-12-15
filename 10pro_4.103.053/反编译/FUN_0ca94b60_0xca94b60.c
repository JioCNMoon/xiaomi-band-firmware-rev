// FUN_0ca94b60 @ 0xca94b60  (thumb)

ushort FUN_0ca94b60(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  
  if ((*(char *)(*param_1 + 4) == '\0') && (param_1[1] - 1U < 2)) {
    return 0;
  }
  uVar2 = *(ushort *)(param_1 + 0x3c);
  if ((param_1[0x10] != 0) && (uVar1 = *(ushort *)(param_1[0x10] + 0x25e), uVar1 != 0)) {
    if (uVar2 == 0) {
      return uVar1;
    }
    if (uVar1 <= uVar2) {
      uVar2 = uVar1;
    }
  }
  return uVar2;
}


