//  @ 0xc1f1348  (thumb)

void FUN_0c1f1348(void)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  int unaff_r6;
  uint uVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  
  func_0x0c06b0e8(6,0x2c689e63,0x2c689f6d,0x2c68cffd);
  iVar1 = func_0x0c1c075e();
  if (iVar1 == 0) {
    if (unaff_r6 == 0) {
      func_0x0c06b0e8(3,0x2c689f7a,0x2c689f6d,0x2c68cef8);
    }
    else {
      if (iRam200c98f8 == 0) {
        iRam200c98f8 = func_0x0c1bf09c();
        func_0x0c1baf58(iRam200c98f8,0x150,0x9c);
        func_0x0c1bafe2(iRam200c98f8,1,0,0);
        func_0x0c1c2f3a(iRam200c98f8,0xff000000,0);
        func_0x0c1c2f4a(iRam200c98f8,0,0);
        func_0x0c1c2faa(iRam200c98f8,0,0);
        FUN_0c1f0074(iRam200c98f8,0,0);
        func_0x0c1bbaba(iRam200c98f8,0x10);
        func_0x0c1be9ee(iRam200c98f8,0);
        func_0x0c1c1158(iRam200c98f8,&UNK_0c2712d9,0x23,0);
      }
      func_0x0c43a0e4(iRam200c98f8);
      func_0x0c28b3c4();
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c689ebe,0x2c689f6d,0x2c68cffd);
    func_0x0c43a0e4(iRam200c98f8);
    iVar1 = iRam200c8cfc;
    if (iRam200c8cfc != 0) {
      uVar6 = 0;
      puVar8 = (ushort *)0x200a02e6;
      iVar4 = 0;
      puVar3 = (ushort *)0x200a02e6;
      do {
        puVar3 = puVar3 + 1;
        iVar4 = iVar4 + 1;
        if (uVar6 < *puVar3) {
          uVar6 = (uint)*puVar3;
        }
      } while (iVar4 != 0x30);
      func_0x0c06b0e8(6,0x2c689ed7,0x2c689f6d,0x2c68cc2a);
      if (uVar6 != 0) {
        sVar5 = 2;
        puVar7 = (undefined4 *)0x200c8c38;
        do {
          uVar2 = func_0x0c3beedc(iVar1);
          *puVar7 = uVar2;
          func_0x0c1c2f3a(uVar2,0xffffc125,0);
          func_0x0c1c2f4a(*puVar7,0xff,0);
          puVar8 = puVar8 + 1;
          if (*puVar8 != 0) {
            func_0x0c1baf58(*puVar7,3,(int)(short)(((uint)*puVar8 * 0x46) / uVar6));
            func_0x0c1bc8b8(*puVar7,iVar1,0,(int)sVar5);
          }
          sVar5 = sVar5 + 7;
          puVar7 = puVar7 + 1;
        } while (sVar5 != 0x152);
      }
    }
  }
  return;
}


