//  @ 0xc3db53c  (thumb)

void FUN_0c3db53c(void)

{
  int *in_r3;
  int unaff_r4;
  int iVar1;
  int unaff_r8;
  int iVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar2 = *in_r3;
    for (iVar1 = 0; iVar1 < iVar2; iVar1 = iVar1 + 1) {
      if (*(int *)(unaff_r8 + 4) != 0) {
        func_0x0c070790();
        *(undefined4 *)(unaff_r8 + 4) = 0;
      }
      unaff_r8 = unaff_r8 + 8;
    }
    func_0x0c070790();
  }
  if (*(int *)(unaff_r4 + 0xa8) != 0) {
    func_0x0c070790();
    *(undefined4 *)(unaff_r4 + 0xa8) = 0;
  }
  if (*(int *)(unaff_r4 + 0x98) != 0) {
    func_0x0c070790();
    *(undefined4 *)(unaff_r4 + 0x98) = 0;
  }
  if (*(int *)(unaff_r4 + 0xa4) != 0) {
    func_0x0c070790();
    *(undefined4 *)(unaff_r4 + 0xa4) = 0;
  }
  if (*(int *)(unaff_r4 + 0xa0) != 0) {
    func_0x0c070790();
    *(undefined4 *)(unaff_r4 + 0xa0) = 0;
  }
  func_0x0c070790();
  return;
}


