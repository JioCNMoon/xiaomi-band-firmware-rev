//  @ 0xc29f904  (thumb)

void FUN_0c29f904(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  uint uVar4;
  int unaff_r6;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  func_0x0c06b0e8();
  if (*(char *)(unaff_r4 + 0x58) != '\0') {
    uVar4 = (uint)*(ushort *)(unaff_r4 + 0x5c);
    iVar8 = *(int *)(unaff_r4 + 0x60);
    uVar3 = uVar4;
    if (9 < uVar4) {
      uVar3 = 10;
    }
    *(uint *)(unaff_r6 + 4) = uVar3;
    for (iVar5 = 0; iVar5 < (int)uVar4; iVar5 = iVar5 + 1) {
      func_0x0c06b0e8(6,0x2c6cd9ec,0x2c6d1b07,0x2c6cf1b5);
    }
    iVar6 = uVar4 * 0x14 + iVar8;
    iVar7 = 0x200c9238;
    iVar9 = 0x200c92ec;
    for (iVar5 = 0; (iVar6 = iVar6 + -0x14, iVar5 < (int)uVar4 && (iVar5 != 10)); iVar5 = iVar5 + 1)
    {
      iVar2 = iVar6;
      iVar1 = iVar9;
      if (uVar4 < 0xb) {
        iVar2 = iVar5 * 0x14 + iVar8;
        iVar1 = iVar7;
      }
      func_0x0c4349f0(iVar1,iVar2,0x14);
      iVar7 = iVar7 + 0x14;
      iVar9 = iVar9 + -0x14;
    }
    FUN_0c29f640();
  }
  func_0x0c2a8ac8(0x2c68a8e1,&UNK_0c323061,0x200c98fc,0x14);
  func_0x0c2a8ac8(0x2c68a8f3,&UNK_0c323061,0x200c91b4,0x10);
  func_0x0c436168();
  FUN_0c29b974();
  func_0x0c3b466c(0x1f0001,0x200aa770,1);
  return;
}


