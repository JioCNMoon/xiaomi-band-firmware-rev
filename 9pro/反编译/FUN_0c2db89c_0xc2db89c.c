//  @ 0xc2db89c  (thumb)

void FUN_0c2db89c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_r3;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  
  for (; unaff_r8 < in_r3; unaff_r8 = unaff_r8 + 1) {
    uVar1 = func_0x0c1bf09c();
    func_0x0c1f0074(uVar1,0);
    func_0x0c1bbaba(uVar1,0x10);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c2f3a(uVar1,uVar2,0);
    func_0x0c1c2f4a(uVar1,0x19,0);
    func_0x0c1c2faa(uVar1,0);
    func_0x0c1c309a(uVar1,0x18,0);
    func_0x0c1baf58(uVar1,0x144,0x78);
    func_0x0c1bafe2(uVar1,9,0);
    uVar2 = func_0x0c1debbc(uVar1);
    func_0x0c1e44d8(uVar2,1);
    func_0x0c1baf58(uVar2,0x130,0x2a);
    func_0x0c1bafe2(uVar2,2,0,10);
    uVar3 = func_0x0c2f3b20();
    func_0x0c1c305a(uVar2,uVar3,0);
    *(int *)(unaff_r7 + 4) = (int)(short)unaff_r8 << 3;
    func_0x0c1e3e08(uVar2,*(undefined4 *)(*(int *)(unaff_r9 + 0x1bc) + (short)unaff_r8 * 8));
    func_0x0c1c308a(uVar2,1,0);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar2,uVar3,0);
    func_0x0c1c304a(uVar2,0xff,0);
    uVar1 = func_0x0c1debbc(uVar1);
    func_0x0c1e44d8(uVar1,1);
    func_0x0c1baf58(uVar1,0x130,0x2a);
    func_0x0c1bc8b8(uVar1,uVar2,0xe,0);
    uVar2 = func_0x0c2f3b20();
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c1e3e08(uVar1,*(undefined4 *)(*(int *)(unaff_r9 + 0x1bc) + *(int *)(unaff_r7 + 4) + 4));
    func_0x0c1c308a(uVar1,1,0);
    func_0x0c1c303a(uVar1);
    in_r3 = (uint)*(ushort *)(unaff_r9 + 0x1b8);
  }
  func_0x0c269448();
  return;
}


