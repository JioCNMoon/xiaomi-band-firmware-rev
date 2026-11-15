//  @ 0xc3c7194  (thumb)

void FUN_0c3c7194(int *param_1)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  
  for (; param_1 != (int *)0x0; param_1 = (int *)func_0x0c1d797c(param_1)) {
    if (unaff_r4 == *(int *)(*param_1 + 0x10)) {
      *(undefined4 *)(*param_1 + 0x10) = unaff_r10;
    }
  }
  if (*(int *)(unaff_r4 + 0x20) != 0) {
    func_0x0c1c2784();
    *(undefined4 *)(unaff_r4 + 0x20) = 0;
  }
  if (*(int *)(unaff_r4 + 0x1c) != 0) {
    func_0x0c1c2784();
    *(undefined4 *)(unaff_r4 + 0x1c) = 0;
  }
  while (*(int *)(unaff_r4 + 0x24) != 0) {
    func_0x0c1c2784(**(undefined4 **)(unaff_r4 + 0xc));
  }
  func_0x0c1d7ece(0x200bf2c0);
  if (*(int *)(unaff_r4 + 4) != 0) {
    func_0x0c1d8698();
  }
  func_0x0c1d8498();
  if (unaff_r4 == unaff_r9) {
    *unaff_r8 = uRam200bf2c4;
  }
  if ((*(int *)(unaff_r5 + 0x48) != 0) && (-1 < (int)((uint)*(byte *)(unaff_r5 + 0xe4) << 0x1f))) {
    func_0x0c1e8abc(*(undefined4 *)(*(int *)(unaff_r5 + 0x48) + 8));
    func_0x0c2e6d02(*(undefined4 *)(unaff_r5 + 0x48));
  }
  if (*(int *)(unaff_r5 + 0x4c) != 0) {
    func_0x0c1c11e4(*(int *)(unaff_r5 + 0x4c),&UNK_0c446505);
    func_0x0c1c11e4(*(undefined4 *)(unaff_r5 + 0x4c),&UNK_0c446521);
  }
  return;
}


