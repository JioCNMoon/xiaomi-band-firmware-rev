// code128_append_pattern @ 0xc0afb34  (thumb)

ushort code128_append_pattern(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  if ((*(char *)(*param_1 + 4) != '\0') || (uVar3 = 0, 1 < param_1[1] - 1U)) {
    uVar1 = *(ushort *)(param_1 + 0x3c);
    uVar3 = uVar1;
    if ((param_1[0x10] != 0) &&
       (((uVar2 = *(ushort *)(param_1[0x10] + 0x2c6), uVar2 != 0 && (uVar3 = uVar2, uVar1 != 0)) &&
        (uVar1 <= uVar2)))) {
      uVar3 = uVar1;
    }
  }
  return uVar3;
}


