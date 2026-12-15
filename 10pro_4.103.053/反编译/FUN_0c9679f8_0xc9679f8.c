// FUN_0c9679f8 @ 0xc9679f8  (thumb)

void FUN_0c9679f8(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = (uint)*(byte *)(param_1 + 0xbc);
  if ((*(char *)(param_1 + 0x4c) == '\0') || (*(char *)(param_1 + 0x4e) == '\0')) {
    if ((uVar2 == 0) || (uVar2 = (uint)*(byte *)(param_1 + 0xbe), uVar2 == 0)) {
      uVar1 = *(uint *)(param_1 + 0x158);
      *(uint *)(param_1 + 0x118) = uVar2;
      goto LAB_0c967a68;
    }
    uVar4 = 0xffffffff;
LAB_0c967a92:
    if (*(uint *)(param_1 + 0xb4) <= uVar4) {
      uVar4 = *(uint *)(param_1 + 0xb4);
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x44);
    if ((uVar2 != 0) && (*(char *)(param_1 + 0xbe) != '\0')) goto LAB_0c967a92;
  }
  if (uVar4 == 0xffffffff) {
    uVar2 = 0;
    uVar1 = *(uint *)(param_1 + 0x158);
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x110);
    uVar1 = *(uint *)(param_1 + 0x158);
    uVar2 = uVar3 * ((uVar3 * (uVar4 / uVar3)) / uVar3);
    *(uint *)(param_1 + 0x118) = uVar2;
    if (((uVar2 != 0) && (uVar1 != 0)) && (uVar2 - uVar1 != 0)) {
      if (uVar1 <= uVar2) {
        uVar2 = uVar1;
      }
      if (uVar3 < *(uint *)(param_1 + 0x150)) {
        uVar3 = *(uint *)(param_1 + 0x150);
      }
      if (uVar2 < uVar3) {
        uVar2 = uVar3;
      }
      uVar1 = uVar3 * (uVar2 / uVar3);
      uVar2 = uVar1;
    }
  }
LAB_0c967a68:
  *(undefined8 *)(param_1 + 0x1d0) = 1;
  *(uint *)(param_1 + 0x154) = uVar1;
  *(uint *)(param_1 + 0x114) = uVar2;
  *(undefined1 *)(param_1 + 0x122) = 1;
  return;
}


