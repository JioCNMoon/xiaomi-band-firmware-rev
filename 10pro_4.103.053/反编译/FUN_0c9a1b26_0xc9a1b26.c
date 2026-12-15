// FUN_0c9a1b26 @ 0xc9a1b26  (thumb)

void FUN_0c9a1b26(void)

{
  int iVar1;
  uint uVar2;
  char in_r3;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_30 [8];
  int iStack_28;
  
  iVar3 = 0;
  piVar5 = (int *)0x2011eb28;
  cRam2011eb44 = in_r3;
  do {
    piVar5 = piVar5 + 1;
    if (*piVar5 != 0) {
      iStack_28 = iVar3;
      FUN_0c9a00a4(auStack_30);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 3);
  uVar4 = 0;
  uVar2 = (uint)bRam2011eb47;
  cRam2011eb46 = '\0';
  if (uVar2 != 0) {
    iVar3 = 0x2011ea04;
LAB_0c9a1b66:
    do {
      if (*(char *)(iVar3 + 0x10) == '\x02') {
        iVar1 = FUN_0c9a7c10();
        if (iVar1 == 0) {
          uVar2 = (uint)bRam2011eb47;
          uVar4 = uVar4 + 1;
          iVar3 = iVar3 + 0x3c;
          if (uVar2 <= uVar4) break;
          goto LAB_0c9a1b66;
        }
        iStack_28 = iVar3;
        FUN_0c9a0330(auStack_30);
        uVar2 = (uint)bRam2011eb47;
        cRam2011eb46 = cRam2011eb46 + '\x01';
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x3c;
    } while (uVar4 < uVar2);
    if (cRam2011eb46 != '\0') {
      cRam2011eb44 = '\x03';
      bRam2011eb4b = bRam2011eb4b | 4;
    }
  }
  FUN_0c9a7d2c(0x2011eaf4);
  FUN_0c9a7d2c(0x2011eb10);
  FUN_0c9a0390(0);
  if (cRam2011eb44 != '\x04') {
    return;
  }
  FUN_0c9a7ba4(2);
  return;
}


