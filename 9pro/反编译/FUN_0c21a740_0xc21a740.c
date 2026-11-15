//  @ 0xc21a740  (thumb)

void FUN_0c21a740(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  
  uVar3 = func_0x0c1bf09c();
  *(undefined4 *)(iRam200cadd8 + 4) = uVar3;
  func_0x0c1baf58(uVar3,0xf0,4);
  func_0x0c1c2f3a(uVar3,0xff078afa,0);
  func_0x0c1c2faa(uVar3,0);
  func_0x0c1c2f4a(uVar3,0);
  func_0x0c1bafe2(uVar3,2,0,0xb4);
  uVar3 = func_0x0c1bf09c(param_1);
  sVar9 = 0;
  *(undefined4 *)(iRam200cadd8 + 8) = uVar3;
  func_0x0c2f3a00();
  func_0x0c1baf58(uVar3,0x150,0x1e0);
  func_0x0c1c2f4a(uVar3,0);
  func_0x0c1c2faa(uVar3,0);
  func_0x0c1c2eea(uVar3,0x12,0);
  func_0x0c1c2efa(uVar3,0x60,0);
  func_0x0c1bea14(uVar3,0xc);
  for (iVar6 = iRam200a35e4; iVar6 != 0; iVar6 = *(int *)(iRam200a35e0 + iVar6 + 4)) {
    iVar7 = FUN_0c21a5f4(uVar3,iVar6);
    sVar1 = *(short *)(iVar7 + 0x1a);
    sVar2 = *(short *)(iVar7 + 0x16);
    iVar8 = (*(ushort *)(iVar7 + 0x18) + 1) - (uint)*(ushort *)(iVar7 + 0x14);
    func_0x0c1baf42(iVar7,(int)(short)(0xa8 - (short)((int)(short)iVar8 - (iVar8 * 0x10000 >> 0x1f)
                                                     >> 1)),(int)sVar9);
    func_0x0c1bc880(iVar7);
    sVar9 = sVar9 + (sVar1 - sVar2) + 0x11;
  }
  uVar4 = func_0x0c1c13ec();
  uVar5 = func_0x0c4747bc(uVar4 & 0xff,(uVar4 << 0x10) >> 0x18,(uVar4 << 8) >> 0x18,0x26,0x26,0x26,
                          0x19);
  iVar6 = func_0x0c3bda64(uVar3);
  func_0x0c1baf58(iVar6,0x130,0xc1);
  func_0x0c1c2f3a(iVar6,0xff262626,0);
  func_0x0c1c309a(iVar6,0x21,0);
  func_0x0c1c2faa(iVar6,2,0);
  func_0x0c1c2f9a(iVar6,uVar5,0);
  func_0x0c1c1158(iVar6,&UNK_0c29a38d,7,1);
  uVar3 = func_0x0c1deba0(iVar6);
  iVar7 = func_0x0c1d7f7a(0x200a35e0);
  if (iVar7 < 8) {
    uVar5 = 0x2c69a9db;
  }
  else {
    uVar5 = 0x2c69a9fd;
  }
  func_0x0c1e17d8(uVar3,uVar5);
  func_0x0c1efff6(uVar3);
  func_0x0c482318(iVar6);
  *(int *)(iRam200cadd8 + 0xc) = iVar6;
  iVar7 = (*(ushort *)(iVar6 + 0x18) + 1) - (uint)*(ushort *)(iVar6 + 0x14);
  func_0x0c1baf42(iVar6,(int)(short)(0xa8 - (short)((int)(short)iVar7 - (iVar7 * 0x10000 >> 0x1f) >>
                                                   1)),(int)sVar9);
  uVar3 = func_0x0c1deba0(param_1);
  func_0x0c1bba44(uVar3,0x40000);
  func_0x0c1e17d8(uVar3,0x2c6983b3);
  func_0x0c1bafe2(uVar3,5,0,0xd);
  uVar3 = func_0x0c3bda64(param_1);
  *(undefined4 *)(iRam200cadd8 + 0x10) = uVar3;
  func_0x0c1bba44(uVar3,0x40000);
  func_0x0c3bda96(uVar3,0x2c689de2);
  func_0x0c1baf58(uVar3,0xa0,0x50);
  func_0x0c3bdaba(uVar3,0xff1a1a1a);
  func_0x0c1bafe2(uVar3,5,0,0xfffffffc);
  func_0x0c1c1158(uVar3,&UNK_0c29a38d,7,0);
  uVar3 = func_0x0c1bf09c(param_1);
  *(undefined4 *)(iRam200cadd8 + 0x14) = uVar3;
  func_0x0c2f3a00();
  func_0x0c1bbaba(uVar3,2);
  func_0x0c1bbaba(uVar3,0x10);
  func_0x0c1c2f4a(uVar3,0);
  func_0x0c1bbaba(uVar3,2);
  func_0x0c1baf58(uVar3,0x150,0x1e0);
  return;
}


