// FUN_0c0a88c0 @ 0xc0a88c0  (thumb)

undefined1 FUN_0c0a88c0(uint param_1)

{
  code *pcVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int aiStack_1c [2];
  
  pcVar1 = pcRam2cce5c78;
  if (param_1 == 0x202e) {
    return 1;
  }
  if (((param_1 - 0x590 < 0x170) || (param_1 - 0xfb1d < 0x2e3)) || (param_1 - 0xfe70 < 0x90)) {
    return 1;
  }
  if (pbRam20103380 == (byte *)0x0) {
    uVar3 = 0x20;
    pbVar2 = (byte *)0x2cb39464;
  }
  else {
    uVar3 = (uint)*pbRam20103380;
    pbVar2 = pbRam20103380;
    if (uVar3 == 0) goto LAB_0c0a8922;
  }
  uVar4 = 0;
  do {
    uVar4 = uVar4 + 1 & 0xffff;
    if (param_1 == uVar3) {
      return 0x20;
    }
    uVar3 = (uint)pbVar2[uVar4];
  } while (uVar3 != 0);
LAB_0c0a8922:
  aiStack_1c[0] = 0;
  do {
    uVar3 = (*pcVar1)(0x2cce57f8,aiStack_1c);
    if (param_1 == uVar3) {
      return 0x21;
    }
  } while (*(char *)(aiStack_1c[0] + 0x2cce57f8) != '\0');
  return 0;
}


