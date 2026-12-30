// FUN_0c3f7324 @ 0xc3f7324  (FUN_0c3a2658)

void FUN_0c3f7324(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_14 [2];
  
  iVar1 = iRam2010bf80;
  *(undefined1 *)(iRam2010bf80 + 0x2b6) = 0;
  aiStack_14[0] = 0;
  func_0x0c12a308(iVar1 + 0x2b8,aiStack_14);
  if (aiStack_14[0] < 1) {
    func_0x0c12a3ec(iRam2010bf80 + 0x2b8);
  }
  iVar1 = iRam2010bf80;
  if (*(char *)(iRam2010bf80 + 0x2b4) == '\0') {
    return;
  }
  uVar3 = *(undefined4 *)(iRam2010bf80 + 0x2ac);
  iVar2 = iRam2010bf80 + 0x2c4;
  *(undefined4 *)(iRam2010bf80 + 0x2ac) = 0;
  *(undefined4 *)(iVar1 + 0x2b0) = uVar3;
  func_0x0c12a3ec(iVar2);
  return;
}


