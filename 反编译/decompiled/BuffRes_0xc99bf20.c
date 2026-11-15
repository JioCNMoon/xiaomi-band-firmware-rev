/* BuffRes @ 0xc99bf20 */

void BuffRes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = *(undefined4 *)(unaff_r6 + 0xc);
  *(int *)(unaff_r7 + 4) = param_1;
  iVar2 = func_0x0ca00e5c(uVar1);
  *(int *)(unaff_r7 + 4) = iVar2;
  *(int *)(unaff_r4 + 0x51c) = param_1 + iVar2;
  *(byte *)(unaff_r4 + 0xb9) = *(byte *)(unaff_r4 + 0xb9) | 2;
  if (*(char *)(unaff_r4 + 0x3c) != '\x01') {
    func_0x0ca00a0c();
    if (*(int *)(unaff_r4 + 0x9c) != 0) {
      func_0x0c99ba90();
    }
    func_0x0c9a7340();
  }
  return;
}

