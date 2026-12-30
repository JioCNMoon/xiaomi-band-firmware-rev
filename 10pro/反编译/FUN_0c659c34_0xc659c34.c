// FUN_0c659c34 @ 0xc659c34  (thumb)

void FUN_0c659c34(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = iRam2012760c;
  if (iRam2012760c != 0) {
    if (*(int *)(iRam2012760c + 0x38) != 0) {
      *(undefined1 *)(iRam2012760c + 8) = 0;
    }
    FUN_0c6562c4(iVar2 + 0x44);
    iVar2 = iRam2012760c;
    *(undefined4 *)(iRam2012760c + 0x44) = 0;
    FUN_0c6562c4(iVar2 + 0x48);
    iVar2 = iRam2012760c;
    *(undefined4 *)(iRam2012760c + 0x48) = 0;
    FUN_0c6562c4(iVar2 + 0x4c);
    iVar2 = iRam2012760c;
    *(undefined4 *)(iRam2012760c + 0x4c) = 0;
    FUN_0c6562c4(iVar2 + 0x54);
    iVar2 = iRam2012760c;
    *(undefined4 *)(iRam2012760c + 0x54) = 0;
    FUN_0c6563d4(iVar2 + 0x58);
    puVar1 = (undefined4 *)(iRam2012760c + 0x38);
    *(undefined4 *)(iRam2012760c + 0x58) = 0;
    FUN_0c65a488(*puVar1);
    *(undefined4 *)(iRam2012760c + 0x38) = 0;
    FUN_0c6560e0();
    iRam2012760c = 0;
  }
  return;
}


