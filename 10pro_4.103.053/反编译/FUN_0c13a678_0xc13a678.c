// FUN_0c13a678 @ 0xc13a678  (thumb)

void FUN_0c13a678(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  code *pcVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 in_lr;
  char acStack_40 [4];
  undefined4 auStack_3c [6];
  
  func_0x0c195c3c();
  do {
    cVar2 = cRam200ce0b5;
    uVar11 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar11 = isIRQinterruptsEnabled();
    }
    uVar11 = uVar11 & 1;
    if (uVar11 == 0) {
      uRam200b9618 = 0xc13a69c;
      disableIRQinterrupts();
      uRam200b961c = in_lr;
    }
    cRam200ce0b5 = '\0';
    puVar9 = (undefined4 *)0x200ce0b6;
    pcVar12 = acStack_40;
    do {
      uVar3 = *puVar9;
      uVar7 = puVar9[1];
      puVar9 = puVar9 + 2;
      *(undefined4 *)pcVar12 = uVar3;
      *(undefined4 *)(pcVar12 + 4) = uVar7;
      pcVar12 = pcVar12 + 8;
    } while (puVar9 != (undefined4 *)0x200ce0ce);
    func_0x0c196144(0x200ce0b6,0,0x18);
    if (cVar2 == '\0') {
      iVar4 = func_0x0c195ce4();
      WaitForInterrupt();
      cRam200ce0ac = cVar2;
      if (uRam200ce0a0 != 0) {
        iVar5 = func_0x0c195ce4();
        uRam200ce098 = (uRam200ce098 - iVar4) + iVar5;
      }
    }
    iVar4 = func_0x0c195ce4();
    if (uRam200ce0a0 == 0) {
      if (uVar11 == 0) goto LAB_0c13a77e;
    }
    else {
      uVar8 = iVar4 - iRam200ce09c;
      if (uRam200ce0a0 <= uVar8) {
        if (uRam200ce098 < 0x28f5c29) {
          bRam20127108 = (byte)((uRam200ce098 * 100) / uVar8);
        }
        else {
          bRam20127108 = func_0x0c195aa4((int)((ulonglong)uRam200ce098 * 100),
                                         (int)((ulonglong)uRam200ce098 * 100 >> 0x20),uVar8,0);
        }
        uRam200ce098 = 0;
        iRam200ce09c = iVar4;
      }
      if (uVar11 == 0) {
LAB_0c13a77e:
        uRam200b9618 = 0xffffffff;
        enableIRQinterrupts();
        if (uRam200ce0a0 == 0) goto LAB_0c13a7ae;
      }
      if ((uRam200ce094 != 0) && (uRam200ce094 <= (uint)(iVar4 - iRam200ce090))) {
        func_0x0c195d24(0x42,0x200c9cb4,100 - (uint)bRam20127108);
        iRam200ce090 = iVar4;
      }
    }
LAB_0c13a7ae:
    if (cVar2 != '\0') {
      iVar4 = 0;
      pcVar12 = acStack_40;
      do {
        iVar5 = 0;
        pcVar13 = pcVar12;
        while( true ) {
          do {
            iVar6 = func_0x0c19638c(1);
          } while (iVar6 == 0);
          if ((*pcVar13 != '\0') &&
             (pcVar10 = *(code **)(iVar4 * 4 + 0x20127110), pcVar10 != (code *)0x0)) {
            (*pcVar10)(iVar5);
          }
          func_0x0c195d1c(1);
          if (iVar5 != 0) break;
          iVar5 = 1;
          pcVar13 = pcVar13 + 1;
        }
        iVar4 = iVar4 + 5;
        pcVar12 = pcVar12 + 2;
      } while (iVar4 != 0x3c);
    }
  } while( true );
}


