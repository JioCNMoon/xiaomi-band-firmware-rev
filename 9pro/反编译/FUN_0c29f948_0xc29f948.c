//  @ 0xc29f948  (thumb)

void FUN_0c29f948(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int iVar3;
  
  iVar3 = unaff_r8 + 0xb4;
  for (; (unaff_r4 < unaff_r5 && (unaff_r4 != 10)); unaff_r4 = unaff_r4 + 1) {
    iVar2 = unaff_r6;
    iVar1 = iVar3;
    if (unaff_r5 < 0xb) {
      iVar2 = unaff_r10 * unaff_r4 + unaff_r9;
      iVar1 = unaff_r8;
    }
    func_0x0c4349f0(iVar1,iVar2,0x14);
    unaff_r8 = unaff_r8 + 0x14;
    iVar3 = iVar3 + -0x14;
    unaff_r6 = unaff_r6 + -0x14;
  }
  FUN_0c29f640();
  func_0x0c2a8ac8(0x2c68a8e1,&UNK_0c323061,0x200c98fc,0x14);
  func_0x0c2a8ac8(0x2c68a8f3,&UNK_0c323061,0x200c91b4,0x10);
  func_0x0c436168();
  FUN_0c29b974();
  func_0x0c3b466c(0x1f0001,0x200aa770,1);
  return;
}


