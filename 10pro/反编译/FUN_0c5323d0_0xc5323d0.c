// FUN_0c5323d0 @ 0xc5323d0  (thumb)

void FUN_0c5323d0(void)

{
  code *pcVar1;
  int iVar2;
  undefined1 in_r3;
  int iVar3;
  int unaff_r7;
  
  iVar3 = unaff_r7 + 4;
  *(undefined1 *)(unaff_r7 + 4) = in_r3;
  iVar2 = FUN_0c53e5ec(0x2cbcbd30,iVar3,1);
  if (iVar2 != 1) {
    FUN_0c130d20(3,0x2cbcbd50,0x2cb988f8,0x2cd2eeb0);
  }
  func_0x0c4c8980(iVar3,0,0x2c);
  *(undefined1 *)(unaff_r7 + 0xc) = 9;
  pcVar1 = pcRam200eb6e4;
  *(undefined **)(unaff_r7 + 0x18) = &UNK_0ca461f1;
  *(undefined4 *)(unaff_r7 + 8) = 0x20002;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0ca461f1;
  (*pcVar1)(iVar3);
  *(undefined4 *)(unaff_r7 + 8) = 0x20003;
  (*pcRam200eb6e0)(iVar3);
  return;
}


