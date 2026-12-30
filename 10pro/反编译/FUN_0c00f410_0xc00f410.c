// FUN_0c00f410 @ 0xc00f410  (thumb)

void FUN_0c00f410(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c0293fc();
  func_0x0c029584(*(undefined4 *)(unaff_r4 + 0xdac));
  trial_stop(*(undefined4 *)(unaff_r4 + 0x14));
  uVar1 = *(undefined4 *)(unaff_r4 + 0xe68);
  func_0x0c0295c4(4);
  (*pcRam200e0da4)(uVar1);
  iVar2 = *(int *)(unaff_r4 + 0xe6c);
  if (*(int *)(iVar2 + 0x30) != 0) {
    func_0x0c0293a4(iVar2 + 0x30);
    *(undefined4 *)(iVar2 + 0x30) = unaff_r5;
  }
  (*pcRam200e0da4)(iVar2);
  (*pcRam200e0da4)(*(undefined4 *)(unaff_r4 + 0xe70));
  FUN_0c01561c(*(undefined4 *)(*(int *)(unaff_r4 + 0xe40) + 0x17d0));
  FUN_0c012868(*(undefined4 *)(unaff_r4 + 0xe40));
  (*pcRam200e0da4)(*(undefined4 *)(unaff_r4 + 0xe44));
                    /* WARNING: Could not recover jumptable at 0x0c00f488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200e0da4)();
  return;
}


