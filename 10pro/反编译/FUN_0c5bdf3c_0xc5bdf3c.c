// FUN_0c5bdf3c @ 0xc5bdf3c  (thumb)

void FUN_0c5bdf3c(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 2) = 0x12;
  uVar4 = *unaff_r4;
  uVar1 = *(undefined1 *)((int)unaff_r4 + 0x21);
  uVar2 = *(undefined2 *)(unaff_r4 + 0xc);
  *(undefined2 *)(unaff_r7 + 5) = *(undefined2 *)((int)unaff_r4 + 0x1e);
  uVar5 = unaff_r4[0xd];
  *unaff_r7 = 0x131411;
  unaff_r7[4] = uVar4;
  uVar4 = unaff_r4[0xb];
  unaff_r7[6] = unaff_r4[10];
  unaff_r7[7] = uVar4;
  *(undefined2 *)(unaff_r7 + 8) = uVar2;
  *(undefined1 *)((int)unaff_r7 + 0x16) = uVar1;
  unaff_r7[9] = uVar5;
  iVar3 = FUN_0c9e5204();
  if (-1 < iVar3) {
    return;
  }
  FUN_0c130d20(3,0x2cbf0298,0x2cbf01bc,0x2cd40474);
  return;
}


