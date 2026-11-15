/* Page_Scan_Mode_Change @ 0xc389a94 */

void Page_Scan_Mode_Change(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int unaff_r4;
  
  if (param_3 == 0) {
    func_0x0c5fd2e8(*(int *)(param_1 + 0xc0) + 1,0x20);
    iVar1 = *(int *)(unaff_r4 + 0x7b4);
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0x7b4);
  }
  if (iVar1 == 0) {
    func_0x0c5fd2e8(*(int *)(unaff_r4 + 0xc0) + 1,0x1f);
    iVar1 = *(int *)(unaff_r4 + 0x7ba);
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0x7ba);
  }
  if (iVar1 != 0) {
    func_0x0c38f4d8();
    return;
  }
  func_0x0c5fd2e8(*(int *)(unaff_r4 + 0xc0) + 1,0x21);
  func_0x0c38f4d8();
  return;
}

