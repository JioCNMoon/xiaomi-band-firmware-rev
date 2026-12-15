// FUN_0c967930 @ 0xc967930  (thumb)

void FUN_0c967930(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = (uint)*(byte *)(param_1 + 0xbc);
  if ((*(char *)(param_1 + 0x4c) == '\0') || (*(char *)(param_1 + 0x4f) == '\0')) {
    if ((uVar2 == 0) || (uVar2 = (uint)*(byte *)(param_1 + 0xbf), uVar2 == 0)) {
      uVar1 = *(uint *)(param_1 + 0x118);
      *(uint *)(param_1 + 0x158) = uVar2;
      goto LAB_0c9679a0;
    }
    uVar4 = 0xffffffff;
LAB_0c9679ca:
    if (*(uint *)(param_1 + 0xb4) <= uVar4) {
      uVar4 = *(uint *)(param_1 + 0xb4);
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x44);
    if ((uVar2 != 0) && (*(char *)(param_1 + 0xbf) != '\0')) goto LAB_0c9679ca;
  }
  if (uVar4 == 0xffffffff) {
    uVar1 = *(uint *)(param_1 + 0x118);
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x150);
    uVar1 = *(uint *)(param_1 + 0x118);
    uVar2 = uVar3 * ((uVar3 * (uVar4 / uVar3)) / uVar3);
    *(uint *)(param_1 + 0x158) = uVar2;
    if (((uVar1 != 0) && (uVar2 != 0)) && (uVar2 - uVar1 != 0)) {
      if (uVar1 <= uVar2) {
        uVar2 = uVar1;
      }
      if (uVar3 < *(uint *)(param_1 + 0x110)) {
        uVar3 = *(uint *)(param_1 + 0x110);
      }
      if (uVar2 < uVar3) {
        uVar2 = uVar3;
      }
      uVar1 = (uVar2 / uVar3) * uVar3;
      uVar2 = uVar1;
    }
  }
LAB_0c9679a0:
  *(undefined8 *)(param_1 + 0x1d0) = 1;
  *(uint *)(param_1 + 0x154) = uVar2;
  *(uint *)(param_1 + 0x114) = uVar1;
  *(undefined1 *)(param_1 + 0x162) = 1;
  return;
}


