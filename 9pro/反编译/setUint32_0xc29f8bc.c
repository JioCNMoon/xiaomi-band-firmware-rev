// setUint32 @ 0xc29f8bc  (thumb)

void setUint32(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  char *unaff_r5;
  char *pcVar5;
  uint uVar6;
  int unaff_r6;
  int iVar7;
  int iVar8;
  int unaff_r8;
  int iVar9;
  int unaff_r9;
  int unaff_r10;
  int iVar10;
  
  while( true ) {
    pcVar5 = unaff_r5;
    unaff_r8 = unaff_r8 + 1;
    unaff_r5 = pcVar5 + 2;
    if (unaff_r10 <= unaff_r8) break;
    func_0x0c06b0e8(6,param_2);
    cVar1 = *pcVar5;
    param_2 = 0x2c6cd976;
    if (cVar1 == '\x01') {
      *(char *)(unaff_r9 + 0xc) = pcVar5[1];
    }
    else if (cVar1 == '\x02') {
      *(char *)(unaff_r9 + 0xd) = pcVar5[1];
    }
    else if (cVar1 == '\x03') {
      *(char *)(unaff_r9 + 0xe) = pcVar5[1];
    }
  }
  *(undefined1 *)(unaff_r6 + 2) = *(undefined1 *)(unaff_r4 + 0x58);
  func_0x0c4349c0(0x200c91e0,0,0x120);
  if (*(char *)(unaff_r4 + 0x58) == '\0') {
    iVar3 = func_0x0c2a94e4(0x200c9238,uRam200c91e4 * 0x14);
    if (iVar3 < 0) {
      func_0x0c06b0e8(3,0x2c6cd9d1,0x2c6d1b07,0x2c6cf1b5);
    }
  }
  else {
    iVar3 = func_0x0c2a94e4(*(undefined4 *)(unaff_r4 + 0x60),
                            (uint)*(ushort *)(unaff_r4 + 0x5c) * 0x14);
    if (iVar3 < 0) {
      func_0x0c06b0e8(3,0x2c6cd9a8,0x2c6d1b07,0x2c6cf1b5);
    }
  }
  if (*(char *)(unaff_r4 + 0x58) != '\0') {
    uVar6 = (uint)*(ushort *)(unaff_r4 + 0x5c);
    iVar3 = *(int *)(unaff_r4 + 0x60);
    uRam200c91e4 = uVar6;
    if (9 < uVar6) {
      uRam200c91e4 = 10;
    }
    for (iVar7 = 0; iVar7 < (int)uVar6; iVar7 = iVar7 + 1) {
      func_0x0c06b0e8(6,0x2c6cd9ec,0x2c6d1b07,0x2c6cf1b5);
    }
    iVar8 = uVar6 * 0x14 + iVar3;
    iVar9 = 0x200c9238;
    iVar10 = 0x200c92ec;
    for (iVar7 = 0; (iVar8 = iVar8 + -0x14, iVar7 < (int)uVar6 && (iVar7 != 10)); iVar7 = iVar7 + 1)
    {
      iVar4 = iVar8;
      iVar2 = iVar10;
      if (uVar6 < 0xb) {
        iVar4 = iVar7 * 0x14 + iVar3;
        iVar2 = iVar9;
      }
      func_0x0c4349f0(iVar2,iVar4,0x14);
      iVar9 = iVar9 + 0x14;
      iVar10 = iVar10 + -0x14;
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


