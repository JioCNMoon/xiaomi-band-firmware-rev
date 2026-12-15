// FUN_0c962018 @ 0xc962018  (thumb)

void FUN_0c962018(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((*(char *)(param_1 + 0x4c) == '\0') || (*(char *)(param_1 + 0x4f) == '\0')) {
    if (*(char *)(param_1 + 0xbc) != '\0') {
      if (*(char *)(param_1 + 0xbf) != '\0') {
        uVar3 = 0xffffffff;
        goto LAB_0c96209a;
      }
      if (*(char *)(param_1 + 300) == '\0') goto LAB_0c9620ac;
      uVar3 = 0xffffffff;
      goto LAB_0c962038;
    }
    if ((*(char *)(param_1 + 300) != '\0') && (*(char *)(param_1 + 0x12f) != '\0')) {
      uVar3 = 0xffffffff;
      goto LAB_0c9620e2;
    }
LAB_0c9620ac:
    uVar1 = *(uint *)(param_1 + 0x178);
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x44);
    if ((*(char *)(param_1 + 0xbc) != '\0') && (*(char *)(param_1 + 0xbf) != '\0')) {
LAB_0c96209a:
      if (*(uint *)(param_1 + 0xb4) <= uVar3) {
        uVar3 = *(uint *)(param_1 + 0xb4);
      }
    }
    if (*(char *)(param_1 + 300) != '\0') {
LAB_0c962038:
      if (*(char *)(param_1 + 0x12f) != '\0') {
LAB_0c9620e2:
        if (*(uint *)(param_1 + 0x124) <= uVar3) {
          uVar3 = *(uint *)(param_1 + 0x124);
        }
      }
    }
    uVar1 = *(uint *)(param_1 + 0x178);
    if (uVar3 != 0xffffffff) {
      uVar2 = *(uint *)(param_1 + 0x1a8);
      uVar3 = uVar2 * ((uVar2 * (uVar3 / uVar2)) / uVar2);
      *(uint *)(param_1 + 0x1b0) = uVar3;
      if (((uVar1 != 0) && (uVar3 != 0)) && (uVar3 - uVar1 != 0)) {
        if (uVar1 <= uVar3) {
          uVar3 = uVar1;
        }
        if (uVar2 < *(uint *)(param_1 + 0x170)) {
          uVar2 = *(uint *)(param_1 + 0x170);
        }
        if (uVar3 < uVar2) {
          uVar3 = uVar2;
        }
        uVar1 = (uVar3 / uVar2) * uVar2;
        uVar3 = uVar1;
      }
      goto LAB_0c9620b8;
    }
  }
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
LAB_0c9620b8:
  *(uint *)(param_1 + 0x1ac) = uVar3;
  *(undefined8 *)(param_1 + 0x260) = 1;
  *(uint *)(param_1 + 0x174) = uVar1;
  *(undefined1 *)(param_1 + 0x1ba) = 1;
  return;
}


