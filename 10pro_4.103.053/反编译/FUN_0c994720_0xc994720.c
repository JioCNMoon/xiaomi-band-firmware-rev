// FUN_0c994720 @ 0xc994720  (thumb)

void FUN_0c994720(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = iRam2011e200;
  if (iRam2011e200 != 0) {
    if (*(int *)(iRam2011e200 + 0x38) != 0) {
      *(undefined1 *)(iRam2011e200 + 8) = 0;
    }
    FUN_0c9919bc(iVar2 + 0x44);
    iVar2 = iRam2011e200;
    *(undefined4 *)(iRam2011e200 + 0x44) = 0;
    FUN_0c9919bc(iVar2 + 0x48);
    iVar2 = iRam2011e200;
    *(undefined4 *)(iRam2011e200 + 0x48) = 0;
    FUN_0c9919bc(iVar2 + 0x4c);
    iVar2 = iRam2011e200;
    *(undefined4 *)(iRam2011e200 + 0x4c) = 0;
    FUN_0c9919bc(iVar2 + 0x54);
    iVar2 = iRam2011e200;
    *(undefined4 *)(iRam2011e200 + 0x54) = 0;
    FUN_0c991acc(iVar2 + 0x58);
    puVar1 = (undefined4 *)(iRam2011e200 + 0x38);
    *(undefined4 *)(iRam2011e200 + 0x58) = 0;
    FUN_0c994fa4(*puVar1);
    *(undefined4 *)(iRam2011e200 + 0x38) = 0;
    FUN_0c9917bc();
    iRam2011e200 = 0;
  }
  return;
}


