// FUN_0c904584 @ 0xc904584  (thumb)

void FUN_0c904584(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_14 [2];
  
  iVar1 = iRam20119764;
  *(undefined1 *)(iRam20119764 + 0x2e8) = 0;
  aiStack_14[0] = 0;
  FUN_0ca46210(iVar1 + 0x2ec,aiStack_14);
  if (aiStack_14[0] < 1) {
    FUN_0ca46318(iRam20119764 + 0x2ec);
  }
  iVar1 = iRam20119764;
  if (*(char *)(iRam20119764 + 0x2b4) == '\0') {
    return;
  }
  uVar3 = *(undefined4 *)(iRam20119764 + 0x2ac);
  iVar2 = iRam20119764 + 0x2fc;
  *(undefined4 *)(iRam20119764 + 0x2ac) = 0;
  *(undefined4 *)(iVar1 + 0x2b0) = uVar3;
  FUN_0ca46318(iVar2);
  return;
}


