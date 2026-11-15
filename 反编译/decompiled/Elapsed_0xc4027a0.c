/* Elapsed @ 0xc4027a0 */

void Elapsed(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  
  func_0x0c988c24();
  if (*(int *)(unaff_r4 + 0x44) != 0) {
    func_0x0c4c820c();
    func_0x0c4c867c();
    iVar1 = *(int *)(unaff_r4 + 0x44);
    iVar2 = *(int *)(unaff_r4 + 0x48);
    if (iVar1 == iVar2) {
      func_0x0c4c91dc();
      return;
    }
    if (iVar1 != iVar2 && iVar2 <= iVar1) {
      func_0x0c4c91dc();
      return;
    }
  }
  return;
}

