//  @ 0xc29f928  (thumb)

void FUN_0c29f928(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int iVar4;
  int iVar5;
  int unaff_r9;
  int iVar6;
  
  for (; unaff_r6 < unaff_r5; unaff_r6 = unaff_r6 + 1) {
    func_0x0c06b0e8(6,0x2c6cd9ec,0x2c6d1b07);
  }
  iVar4 = unaff_r5 * 0x14 + unaff_r9;
  iVar5 = 0x200c9238;
  iVar6 = 0x200c92ec;
  for (iVar3 = 0; (iVar4 = iVar4 + -0x14, iVar3 < unaff_r5 && (iVar3 != 10)); iVar3 = iVar3 + 1) {
    iVar2 = iVar4;
    iVar1 = iVar6;
    if (unaff_r5 < 0xb) {
      iVar2 = iVar3 * 0x14 + unaff_r9;
      iVar1 = iVar5;
    }
    func_0x0c4349f0(iVar1,iVar2,0x14);
    iVar5 = iVar5 + 0x14;
    iVar6 = iVar6 + -0x14;
  }
  FUN_0c29f640();
  func_0x0c2a8ac8(0x2c68a8e1,&UNK_0c323061,0x200c98fc,0x14);
  func_0x0c2a8ac8(0x2c68a8f3,&UNK_0c323061,0x200c91b4,0x10);
  func_0x0c436168();
  FUN_0c29b974();
  func_0x0c3b466c(0x1f0001,0x200aa770,1);
  return;
}


