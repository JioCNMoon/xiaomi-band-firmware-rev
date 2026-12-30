// FUN_0c0737f4 @ 0xc0737f4  (thumb)

void FUN_0c0737f4(void)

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
  
  func_0x0c0c7b60();
  do {
    cVar2 = cRam200c7995;
    uVar11 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar11 = isIRQinterruptsEnabled();
    }
    uVar11 = uVar11 & 1;
    if (uVar11 == 0) {
      uRam200b2760 = 0xc073818;
      disableIRQinterrupts();
      uRam200b2764 = in_lr;
    }
    cRam200c7995 = '\0';
    puVar9 = (undefined4 *)0x200c7996;
    pcVar12 = acStack_40;
    do {
      uVar3 = *puVar9;
      uVar7 = puVar9[1];
      puVar9 = puVar9 + 2;
      *(undefined4 *)pcVar12 = uVar3;
      *(undefined4 *)(pcVar12 + 4) = uVar7;
      pcVar12 = pcVar12 + 8;
    } while (puVar9 != (undefined4 *)0x200c79ae);
    func_0x0c0c7e28(0x200c7996,0,0x18);
    if (cVar2 == '\0') {
      iVar4 = func_0x0c0c7c30();
      WaitForInterrupt();
      cRam200c798c = cVar2;
      if (uRam200c7980 != 0) {
        iVar5 = func_0x0c0c7c30();
        uRam200c7978 = (uRam200c7978 - iVar4) + iVar5;
      }
    }
    iVar4 = func_0x0c0c7c30();
    if (uRam200c7980 == 0) {
      if (uVar11 == 0) goto LAB_0c0738fa;
    }
    else {
      uVar8 = iVar4 - iRam200c797c;
      if (uRam200c7980 <= uVar8) {
        if (uRam200c7978 < 0x28f5c29) {
          bRam200fe1a0 = (byte)((uRam200c7978 * 100) / uVar8);
        }
        else {
          bRam200fe1a0 = func_0x0c0c7880((int)((ulonglong)uRam200c7978 * 100),
                                         (int)((ulonglong)uRam200c7978 * 100 >> 0x20),uVar8,0);
        }
        uRam200c7978 = 0;
        iRam200c797c = iVar4;
      }
      if (uVar11 == 0) {
LAB_0c0738fa:
        uRam200b2760 = 0xffffffff;
        enableIRQinterrupts();
        if (uRam200c7980 == 0) goto LAB_0c07392a;
      }
      if ((uRam200c7974 != 0) && (uRam200c7974 <= (uint)(iVar4 - iRam200c7970))) {
        func_0x0c0c8010(0x42,0x200c35a8,100 - (uint)bRam200fe1a0);
        iRam200c7970 = iVar4;
      }
    }
LAB_0c07392a:
    if (cVar2 != '\0') {
      iVar4 = 0;
      pcVar12 = acStack_40;
      do {
        iVar5 = 0;
        pcVar13 = pcVar12;
        while( true ) {
          do {
            iVar6 = func_0x0c0c7778(1);
          } while (iVar6 == 0);
          if ((*pcVar13 != '\0') &&
             (pcVar10 = *(code **)(iVar4 * 4 + 0x200fe1a8), pcVar10 != (code *)0x0)) {
            (*pcVar10)(iVar5);
          }
          func_0x0c0c7c48(1);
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


