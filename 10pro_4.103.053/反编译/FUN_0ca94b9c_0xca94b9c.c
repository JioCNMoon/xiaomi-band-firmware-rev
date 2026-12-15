// FUN_0ca94b9c @ 0xca94b9c  (thumb)

uint FUN_0ca94b9c(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *(byte *)(*param_1 + 8) - 1;
  if (uVar2 < 4) {
    uVar2 = *(uint *)(uVar2 * 4 + 0x2ce389bc);
  }
  else {
    uVar2 = 0x4000;
  }
  if ((((byte *)param_1[0xd] != (byte *)0x0) && (uVar3 = *(byte *)param_1[0xd] - 1, uVar3 < 4)) &&
     (uVar3 = *(uint *)(uVar3 * 4 + 0x2ce389bc), uVar3 <= uVar2)) {
    uVar2 = uVar3;
  }
  if ((byte *)param_1[0xf] != (byte *)0x0) {
    uVar3 = *(byte *)param_1[0xf] - 1;
    if (uVar3 < 4) {
      uVar3 = *(uint *)(uVar3 * 4 + 0x2ce389bc);
    }
    else {
      uVar3 = 0x4000;
    }
    if (uVar3 <= uVar2) {
      uVar2 = uVar3;
    }
  }
  if ((*(char *)(*param_1 + 4) == '\0') && (param_1[1] - 1U < 2)) {
    return uVar2;
  }
  if (param_1[0x10] == 0) {
    uVar3 = (uint)*(ushort *)(param_1 + 0x3c);
  }
  else {
    uVar1 = (uint)*(ushort *)(param_1[0x10] + 0x25e);
    uVar3 = (uint)*(ushort *)(param_1 + 0x3c);
    if (uVar1 != 0) {
      uVar4 = uVar1;
      if ((uVar3 != 0) && (uVar4 = uVar3, uVar1 <= uVar3)) {
        uVar4 = uVar1;
      }
      goto LAB_0ca94bfe;
    }
  }
  uVar4 = uVar3;
  if (uVar3 == 0) {
    return uVar2;
  }
LAB_0ca94bfe:
  uVar1 = FUN_0ca9373c();
  uVar3 = uVar1;
  if (-1 < (int)uVar1) {
    if (uVar4 <= uVar1) {
      return 0xffff8f80;
    }
    uVar3 = uVar2;
    if (uVar4 - uVar1 <= uVar2) {
      uVar3 = uVar4 - uVar1;
    }
  }
  return uVar3;
}


