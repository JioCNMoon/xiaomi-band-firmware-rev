// FUN_0c66c128 @ 0xc66c128  (thumb)

void FUN_0c66c128(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  byte bVar3;
  char cStack_1c;
  byte bStack_1b;
  char cStack_18;
  undefined1 uStack_17;
  char cStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  
  param_1 = *(ushort *)(param_1 + 4) + 8 + param_1;
  bVar3 = *(byte *)(param_1 + 1) & 0x3f;
  if (bVar3 == 1) {
    cStack_14 = *(char *)(param_1 + 3);
    uStack_13 = *puRam2012875c;
    uStack_12 = puRam2012875c[1];
    if ((cRam2012881c == ' ') && (cStack_14 == '\0')) {
      return;
    }
    uVar1 = 0x5006;
    uRam20128624 = uRam20128624 & 0xfeff;
    pcVar2 = &cStack_14;
  }
  else if (bVar3 == 3) {
    cStack_18 = *(char *)(param_1 + 3);
    uStack_17 = *puRam2012875c;
    uVar1 = 0x5014;
    pcVar2 = &cStack_18;
  }
  else {
    if ((*(byte *)(param_1 + 1) & 0x3f) != 0) {
      return;
    }
    cStack_1c = *(char *)(param_1 + 3);
    bStack_1b = bVar3;
    if (cStack_1c == '\0') {
      bStack_1b = *(byte *)(param_1 + 4);
    }
    uVar1 = 0x5004;
    pcVar2 = &cStack_1c;
  }
  if (pcRam201286cc != (code *)0x0) {
    (*pcRam201286cc)(uVar1,pcVar2);
  }
  return;
}


