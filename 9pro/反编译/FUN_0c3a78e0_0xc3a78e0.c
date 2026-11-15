//  @ 0xc3a78e0  (thumb)

void FUN_0c3a78e0(int param_1)

{
  int unaff_r4;
  int iVar1;
  int unaff_r6;
  
  iVar1 = *(int *)(param_1 + 600);
  while (unaff_r6 != iVar1) {
    iVar1 = iVar1 + -0x1c;
    func_0x0c0761d8(iVar1);
  }
  *(int *)(unaff_r4 + 600) = unaff_r6;
  func_0x0c4908d4(*(int *)(unaff_r4 + 0x254),*(int *)(unaff_r4 + 0x25c) - *(int *)(unaff_r4 + 0x254)
                 );
  func_0x0c38a1f4();
  return;
}


