// FUN_0c39d2b0 @ 0xc39d2b0  (thumb)

void FUN_0c39d2b0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 uStack_1d8;
  undefined1 auStack_1cc [12];
  undefined4 uStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  undefined1 auStack_1a0 [128];
  undefined1 auStack_120 [260];
  
  iVar1 = FUN_0c124528(0x2cb781b8);
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb781c8,0x2cb78160,0x2cb781b8,*puVar3);
    return;
  }
  func_0x0c4c8980(auStack_1cc,0,0x2c);
  uStack_1d8 = FUN_0c131664(0);
  func_0x0c4c8980(auStack_1a0,0,0x80);
  FUN_0c36f52c(&uStack_1d8,auStack_1cc);
  FUN_0c12a8bc(auStack_1a0,0x7f,0x2cb781e8,iStack_1b8 + 0x76c,iStack_1bc + 1,uStack_1c0);
  uVar4 = extraout_r1;
  do {
    uVar6 = FUN_0c124590(iVar1,uVar4);
    while( true ) {
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      pcVar5 = (char *)uVar6;
      if (pcVar5 == (char *)0x0) {
        FUN_0c124564(iVar1);
        iVar1 = FUN_0c135784(0x2cb78208,0);
        if (iVar1 != -1) {
          hostname(0x2cb78208);
          return;
        }
        return;
      }
      if (*pcVar5 == '\x04') break;
      pcVar5 = pcVar5 + 1;
      func_0x0c4c8980(auStack_120,0,0x100);
      FUN_0c12a83c(auStack_120,0x2cb5c644,0x2cb781b8,pcVar5);
      uVar6 = FUN_0c130c48(pcVar5,auStack_1a0,8);
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 == 0) break;
      iVar2 = FUN_0c13083c(pcVar5,0x2cb2ea5c);
      uVar4 = 0x2cb781f8;
      if (iVar2 == 0) break;
      FUN_0c130d20(6,0x2cb781f8,0x2cb78160,auStack_120);
      hostname(auStack_120);
      uVar6 = FUN_0c124590(iVar1);
    }
  } while( true );
}


