// FUN_0c56feb4 @ 0xc56feb4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c56feba) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c56feb4(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    return;
  }
  if (*(char *)(unaff_r7 + 4) != '\x01') {
    uVar1 = func_0x0c4c9578();
    func_0x0c4c91b0(uVar1,0x10);
    iVar2 = *_FUN_0c56feb4;
    uVar1 = mapWidgetTree(uVar1,*puRam0c56feb8,&UNK_0c62fb69,&UNK_0c62e3b5);
    *(undefined4 *)(iVar2 + 0x30) = uVar1;
    LOG10E(0x11);
    FUN_0c56d6a8(0,2);
    return;
  }
  func_0x0c4c8980(unaff_r7 + 0xc,0,0x2c);
  *(undefined4 *)(unaff_r7 + 0x10) = 0x30001;
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0ca461f1;
  *(undefined **)(unaff_r7 + 0x2c) = &UNK_0ca4621d;
  (*pcRam200eb6e4)(unaff_r7 + 0xc);
  return;
}


