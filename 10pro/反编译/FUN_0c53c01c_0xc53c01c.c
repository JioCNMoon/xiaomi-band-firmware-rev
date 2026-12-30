// FUN_0c53c01c @ 0xc53c01c  (thumb)

void FUN_0c53c01c(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  int unaff_r6;
  
  if (unaff_r6 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f5f8);
  }
  else {
    func_0x0c4c8a30();
    iVar1 = *(int *)(*(int *)(unaff_r4 + 0x194) + 4);
    if (*(int *)(unaff_r4 + 0x194) != iVar1) {
      do {
        FUN_0c53a3c4(*(undefined4 *)(unaff_r4 + 0x18c),iVar1);
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != *(int *)(unaff_r4 + 0x194));
    }
  }
  FUN_0c53886c(uRam20119b34);
  FUN_0c9d5abc(*(undefined4 *)(unaff_r5 + 0xc));
  FUN_0c9d5a88(*(undefined4 *)(unaff_r5 + 0xc));
  FUN_0c9d62e4(*(undefined4 *)(unaff_r5 + 0xc));
  return;
}


