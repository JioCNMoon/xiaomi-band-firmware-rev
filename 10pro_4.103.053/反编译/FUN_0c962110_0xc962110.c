// FUN_0c962110 @ 0xc962110  (thumb)

void FUN_0c962110(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((*(char *)(param_1 + 0x4c) == '\0') || (*(char *)(param_1 + 0x4e) == '\0')) {
    if (*(char *)(param_1 + 0xbc) != '\0') {
      if (*(char *)(param_1 + 0xbe) != '\0') {
        uVar3 = 0xffffffff;
        goto LAB_0c962192;
      }
      if (*(char *)(param_1 + 300) == '\0') goto LAB_0c9621a4;
      uVar3 = 0xffffffff;
      goto LAB_0c962130;
    }
    if ((*(char *)(param_1 + 300) != '\0') && (*(char *)(param_1 + 0x12e) != '\0')) {
      uVar3 = 0xffffffff;
      goto LAB_0c9621da;
    }
LAB_0c9621a4:
    uVar1 = *(uint *)(param_1 + 0x1b0);
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x44);
    if ((*(char *)(param_1 + 0xbc) != '\0') && (*(char *)(param_1 + 0xbe) != '\0')) {
LAB_0c962192:
      if (*(uint *)(param_1 + 0xb4) <= uVar3) {
        uVar3 = *(uint *)(param_1 + 0xb4);
      }
    }
    if (*(char *)(param_1 + 300) != '\0') {
LAB_0c962130:
      if (*(char *)(param_1 + 0x12e) != '\0') {
LAB_0c9621da:
        if (*(uint *)(param_1 + 0x124) <= uVar3) {
          uVar3 = *(uint *)(param_1 + 0x124);
        }
      }
    }
    uVar1 = *(uint *)(param_1 + 0x1b0);
    if (uVar3 != 0xffffffff) {
      uVar2 = *(uint *)(param_1 + 0x170);
      uVar3 = uVar2 * ((uVar2 * (uVar3 / uVar2)) / uVar2);
      *(uint *)(param_1 + 0x178) = uVar3;
      if (((uVar3 != 0) && (uVar1 != 0)) && (uVar3 - uVar1 != 0)) {
        if (uVar1 <= uVar3) {
          uVar3 = uVar1;
        }
        if (uVar2 < *(uint *)(param_1 + 0x1a8)) {
          uVar2 = *(uint *)(param_1 + 0x1a8);
        }
        if (uVar3 < uVar2) {
          uVar3 = uVar2;
        }
        uVar1 = uVar2 * (uVar3 / uVar2);
        uVar3 = uVar1;
      }
      goto LAB_0c9621b0;
    }
  }
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
LAB_0c9621b0:
  *(uint *)(param_1 + 0x1ac) = uVar1;
  *(undefined8 *)(param_1 + 0x260) = 1;
  *(uint *)(param_1 + 0x174) = uVar3;
  *(undefined1 *)(param_1 + 0x182) = 1;
  return;
}


