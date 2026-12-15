// FUN_0c9a8814 @ 0xc9a8814  (thumb)

void FUN_0c9a8814(int param_1)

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
    uStack_13 = *puRam2011f2c4;
    uStack_12 = puRam2011f2c4[1];
    if ((cRam2011f384 == ' ') && (cStack_14 == '\0')) {
      return;
    }
    uVar1 = 0x5006;
    uRam2011f18c = uRam2011f18c & 0xfeff;
    pcVar2 = &cStack_14;
  }
  else if (bVar3 == 3) {
    cStack_18 = *(char *)(param_1 + 3);
    uStack_17 = *puRam2011f2c4;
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
  if (pcRam2011f234 != (code *)0x0) {
    (*pcRam2011f234)(uVar1,pcVar2);
  }
  return;
}


