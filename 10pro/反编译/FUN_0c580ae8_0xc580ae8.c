// FUN_0c580ae8 @ 0xc580ae8  (thumb)

void FUN_0c580ae8(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 in_r12;
  
  uVar1 = *(undefined2 *)(unaff_r8 + 8);
  *(undefined4 *)(unaff_r5 + 0x93) = in_r12;
  *(undefined2 *)(unaff_r5 + 0x9b) = uVar1;
  *(undefined4 *)(unaff_r5 + 0x97) = unaff_r6;
  FUN_0c130d20(6,0x2cbdf140,0x2cbde740,0x2cd3b124);
  FUN_0c130d20(6,0x2cbdf154,0x2cbde740,0x2cd3b124);
  iVar2 = FUN_0c56872c();
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cbdf178,0x2cbde740,0x2cd3b124);
  }
  FUN_0c57acac(6);
  *unaff_r4 = 0;
  *(undefined2 *)(unaff_r8 + 8) = 0;
  func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
  *(undefined4 *)(unaff_r7 + 8) = 0xc0005;
  (*pcRam200eb6e4)(unaff_r7 + 4);
  return;
}


