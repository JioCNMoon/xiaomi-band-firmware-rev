// FUN_0c288704 @ 0xc288704  (thumb)

void FUN_0c288704(int param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  if (*(char *)(param_1 + 8) != '\x04') {
    return;
  }
  if (*(char *)(param_1 + 0xc) == '\0') {
    uVar3 = 0x30;
  }
  else {
    iVar4 = iRam200ce654 + 1;
    if (*(char *)(param_1 + 0xc) != '\x01') goto LAB_0c288720;
    uVar3 = 0x31;
  }
  puVar1 = (undefined1 *)(iRam200ce654 + 0x200cdfdc);
  iRam200ce654 = iRam200ce654 + 1;
  *puVar1 = uVar3;
  iVar4 = iRam200ce654;
LAB_0c288720:
  iRam200ce654 = iVar4;
  if (iRam200ce650 == 0) {
    FUN_0c2513fc(0x200ce650,3000,&UNK_0c301fcd);
  }
  if (iRam200ce654 < 100) {
    if (iRam200ce654 < 8) {
      return;
    }
    uStack_1c = uRam2c6c2ac2;
    uStack_18 = uRam2c6c2ac6;
    uStack_14 = uRam2c6c2aca;
    pcVar6 = (char *)(iRam200ce654 + 0x200cdfd3);
    iVar5 = 0;
    iVar4 = 0;
    pcVar2 = (char *)&uStack_1c;
    do {
      pcVar6 = pcVar6 + 1;
      iVar4 = iVar4 + 1;
      if (*pcVar6 == *pcVar2) {
        iVar5 = iVar5 + 1;
      }
      pcVar2 = pcVar2 + 1;
    } while (iVar4 != 8);
    if (iVar5 != 8) {
      return;
    }
    FUN_0c281b58();
    FUN_0c2883c4();
  }
  else {
    FUN_0c2513fc(0x200ce650,3000,&UNK_0c301fcd);
  }
  FUN_0c281fac();
  return;
}


