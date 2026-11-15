//  @ 0xc2c848c  (thumb)

void FUN_0c2c848c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r7;
  int unaff_r9;
  
  func_0x0c1e4450();
  func_0x0c1c308a();
  uVar1 = func_0x0c1debbc();
  func_0x0c4336dc();
  func_0x0c1baf58(uVar1,0x130,0x30);
  uVar2 = func_0x0c0645e0(0x2c6dac12);
  func_0x0c1e4450(uVar1,0x2c6dac1e,uVar2);
  func_0x0c1c308a(uVar1,2,0);
  iVar3 = func_0x0c1debbc();
  func_0x0c2eee14(iVar3,0x200c9098,0xff,0);
  func_0x0c1baf58(iVar3,0x130,0x20);
  uVar2 = func_0x0c0645e0(0x2c6dac26);
  func_0x0c1e3e08(iVar3,uVar2);
  func_0x0c1c308a(iVar3,2,0);
  func_0x0c1bafe2(iVar3,2,0,0x169);
  func_0x0c1c303a(iVar3,0xffffa900,0);
  uVar2 = func_0x0c1deba0();
  func_0x0c1e17d8(uVar2,0x2c6da22c);
  iVar4 = func_0x0c4865bc(*(undefined4 *)(unaff_r9 + 0x10),*(undefined4 *)(unaff_r9 + 0x14),0,
                          0x40240000);
  if (iVar4 == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    func_0x0c1bafe2();
    func_0x0c1bafe2(uVar1,2,*(undefined4 *)(unaff_r7 + 4),0x149);
    func_0x0c1bafe2(uVar2,2,*(undefined4 *)(unaff_r7 + 4),0x5a);
    func_0x0c1bba44(iVar3,1);
  }
  else {
    func_0x0c1bafe2();
    func_0x0c1bafe2(uVar1,2,0,0x139);
    func_0x0c1bafe2(uVar2,2,0,0x4a);
    if (*(int *)(iVar3 + 0x1c) << 0x1f < 0) {
      func_0x0c1bbaba(iVar3,1);
    }
  }
  func_0x0c06b0e8(6,0x2c6a2084,0x2c6dab2f,0x2c6dcd2f);
  return;
}


