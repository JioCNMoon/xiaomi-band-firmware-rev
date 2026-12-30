// FUN_0c532014 @ 0xc532014  (thumb)

void FUN_0c532014(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint in_r12;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  uVar2 = func_0x0c4c8310();
  uVar1 = uVar2;
  if (0x2a < uVar2) {
    in_r12 = 0;
    uVar1 = in_r12;
  }
  bRam20119748 = (byte)in_r12;
  if (uVar2 < 0x2b) {
    bRam20119748 = (byte)uVar1;
  }
  FUN_0c130d20(6,0x2cbcbccc,0x2cbcb09c,0x2cd2ee68,uVar1);
  FUN_0c53e5ec(0x2cbcbcfc,0x20119748,1);
  FUN_0c981584(0x3b,(uint)bRam20119748 * 0x48 + 0x200d8cd4,1);
  iVar3 = FUN_0c53327c();
  if (iVar3 != 0) {
    iRam20119724 = iVar3 + 8;
    uRam20119720 = 0x20119724;
    uRam2011971c = 9;
    FUN_0c981584(0x20001,0x2011971c,0);
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x20008;
  (*pcRam200eb6e0)(auStack_3c);
  return;
}


