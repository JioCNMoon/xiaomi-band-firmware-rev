//  @ 0xc23c9fc  (thumb)

void FUN_0c23c9fc(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  for (; unaff_r5 < param_1; unaff_r5 = unaff_r5 + 1) {
    iVar1 = func_0x0c237528(unaff_r5);
    if (*(char *)(*(int *)(unaff_r4 + 0x18) + unaff_r5 * 0x1c + 8) != *(char *)(iVar1 + 8)) {
      func_0x0c06b0e8(6);
      *(undefined1 *)(*(int *)(unaff_r4 + 0x18) + unaff_r5 * 0x1c + 8) = *(undefined1 *)(iVar1 + 8);
    }
    param_1 = *(int *)(unaff_r4 + 0x14) + -1;
  }
  func_0x0c3c2c24(*(undefined4 *)(unaff_r4 + 0xc));
  return;
}


