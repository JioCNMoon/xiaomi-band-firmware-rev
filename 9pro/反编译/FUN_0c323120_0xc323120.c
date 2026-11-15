//  @ 0xc323120  (thumb)

void FUN_0c323120(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r10;
  
  *(undefined4 *)(unaff_r6 + 0xc) = in_r3;
  iVar1 = FUN_0c321418();
  if (iVar1 == 0) {
    func_0x0c46a6f2(*(int *)*unaff_r10 + 0x20);
    func_0x0c070790();
    func_0x0c070790(unaff_r4 + -8);
    FUN_0c320e48(0);
  }
  return;
}


