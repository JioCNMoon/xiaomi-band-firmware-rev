//  @ 0xc333c80  (thumb)

void FUN_0c333c80(void)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = func_0x0c30e9ca();
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    func_0x0c30ebf8();
    func_0x0c070790();
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
  }
  func_0x0c070790(iVar1 + -4);
  FUN_0c333bbc();
  return;
}


