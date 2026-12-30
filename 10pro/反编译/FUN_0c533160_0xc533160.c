// FUN_0c533160 @ 0xc533160  (thumb)

void FUN_0c533160(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 in_r3;
  undefined *puVar4;
  undefined4 *unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  
  func_0x0c4c83f8(in_r3,0);
  func_0x0c4c8500(*unaff_r4,0x30,0);
  iVar1 = FUN_0c99fb18(*unaff_r4,0x10);
  uVar2 = *unaff_r4;
  *unaff_r6 = iVar1;
  func_0x0c4c8490(uVar2,0);
  func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
  *(undefined4 *)(unaff_r7 + 8) = 0x20001;
  puVar3 = &UNK_0ca4621d;
  puVar4 = &UNK_0ca461f1;
  if (*unaff_r6 != 0) {
    puVar3 = &UNK_0c5f2851;
    puVar4 = &UNK_0c5f28a9;
  }
  *(undefined **)(unaff_r7 + 0x24) = puVar3;
  *(undefined **)(unaff_r7 + 0x18) = puVar4;
  (*pcRam200eb6e4)(unaff_r7 + 4);
  FUN_0c4056b0();
  LOG10E(0xf);
  func_0x0c4c7dc8(0);
  func_0x0c4c9238();
  return;
}


