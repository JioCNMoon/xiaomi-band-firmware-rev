// FUN_0c9b01c0 @ 0xc9b01c0  (thumb)

void FUN_0c9b01c0(int param_1)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  
  if (param_1 != 0) {
    bVar6 = 0x2013f447 < uRam2013f44c;
    uRam2013f510 = uRam2013f42c;
    cRam2013f50c = cRam2013f428;
    cRam2013f50d = cRam2013f429;
    if (uRam2013f44c != 0x2013f448) {
      uVar3 = uRam2013f44c;
      if (cRam2013f428 == '\0') {
        do {
          if (*(char *)(uVar3 + 0x14) != '\0') {
            cRam2013f50d = *(char *)(uVar3 + 0x14) == '\x01';
          }
          uRam2013f510 = uRam2013f510 & (int)*(uint *)(uVar3 + 0x18) >> 0x20;
          if (!bVar6) {
            uRam2013f510 = *(uint *)(uVar3 + 0x18);
          }
          if (*(char *)(uVar3 + 0x13) != '\0') {
            cRam2013f50c = *(char *)(uVar3 + 0x13) == '\x01';
          }
          uVar3 = *(uint *)(uVar3 + 4);
          bVar6 = 0x2013f447 < uVar3;
        } while (uVar3 != 0x2013f448);
      }
      else {
        do {
          if (*(char *)(uVar3 + 0x14) != '\0') {
            cRam2013f50d = *(char *)(uVar3 + 0x14) == '\x01';
          }
          puVar1 = (uint *)(uVar3 + 0x18);
          pcVar2 = (char *)(uVar3 + 0x13);
          uVar3 = *(uint *)(uVar3 + 4);
          uRam2013f510 = uRam2013f510 & (int)*puVar1 >> 0x20;
          if (!bVar6) {
            uRam2013f510 = *puVar1;
          }
          if (*pcVar2 != '\0') {
            cRam2013f50c = '\x01';
          }
          bVar6 = 0x2013f447 < uVar3;
        } while (uVar3 != 0x2013f448);
      }
    }
    uVar4 = 0x2cbab0a0;
    if (cRam2013f50c == '\0') {
      uVar5 = 0x2cb96a90;
    }
    else {
      uVar5 = 0x2cbab0a0;
    }
    if (cRam2013f50d == '\0') {
      uVar4 = 0x2cb96a90;
    }
    FUN_0c130d20(6,0x2ccad51c,0x2ccad3b4,0x2cdbbe24,uVar5,uVar4,uRam2013f510);
  }
  FUN_0c9af7d8(cRam2013f50c);
  FUN_0c9af6f8(cRam2013f50d);
  if (cRam2013f50d != '\0') {
    return;
  }
  FUN_0c9af660(uRam2013f510);
  return;
}


