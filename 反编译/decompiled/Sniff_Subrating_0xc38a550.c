/* Sniff_Subrating @ 0xc38a550 */

void Sniff_Subrating(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int unaff_r4;
  
  if (param_3 == 0) {
    func_0x0c5fd2e8(*(int *)(param_1 + 0xc0) + 1,0x28);
    iVar2 = *(int *)(unaff_r4 + 0x7ce);
  }
  else {
    iVar2 = *(int *)(unaff_r4 + 0x7ce);
  }
  if (iVar2 == 0) {
    func_0x0c5fd2e8(*(int *)(unaff_r4 + 0xc0) + 1,0x27);
    sVar1 = *(short *)(unaff_r4 + 0x7d4);
  }
  else {
    sVar1 = *(short *)(unaff_r4 + 0x7d4);
  }
  if (sVar1 != 0) {
    func_0x0c38f4d8();
    return;
  }
  func_0x0c5fd2e8(*(int *)(unaff_r4 + 0xc0) + 1,0x29);
  func_0x0c38f4d8();
  return;
}

