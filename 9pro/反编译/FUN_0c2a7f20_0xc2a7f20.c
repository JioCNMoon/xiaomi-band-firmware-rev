//  @ 0xc2a7f20  (thumb)

void FUN_0c2a7f20(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined4 uVar6;
  short asStack_2c [2];
  byte bStack_28;
  uint auStack_24 [4];
  
  if (*(int *)(iRam200cf228 + 0xc) != 0) {
    func_0x0c46e654();
    func_0x0c1c2784(*(undefined4 *)(iRam200cf228 + 0xc));
    *(undefined4 *)(iRam200cf228 + 0xc) = 0;
  }
  iVar2 = iRam200cf228;
  bVar1 = bRam200cf140;
  uVar4 = FUN_0c2a3874(bRam200cf140);
  *(undefined4 *)(iVar2 + 0x2c) = uVar4;
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf228 + 0x2c),2,0,0x56);
  FUN_0c2a30ec(asStack_2c,bVar1);
  func_0x0c3b663c(*(undefined4 *)(iRam200cf228 + 0x2c),(ushort)bStack_28 * asStack_2c[0] + -1);
  func_0x0c3b6610(*(undefined4 *)(iRam200cf228 + 0x2c),&UNK_0c327bc9,0);
  func_0x0c472374(*(undefined4 *)(iRam200cf228 + 0x2c));
  FUN_0c2a3e54(*(undefined4 *)(iRam200cf228 + 0x2c));
  auStack_24[1] = 0;
  auStack_24[2] = 0;
  if ((bVar1 & 0xfd) == 0) {
    bVar5 = 0x16;
  }
  else {
    bVar5 = 0x17;
  }
  auStack_24[0] = (uint)bVar5;
  iRam200aad44 = func_0x0c3ddc68(auStack_24);
  if (iRam200aad44 < 0) {
    func_0x0c06b0e8(6,0x2c6d0b4a,0x2c6d0b82,0x2c6d231a);
  }
  iVar2 = iRam200cf228;
  uVar4 = func_0x0c1debbc(*(undefined4 *)(iRam200cf228 + 0x30));
  iVar3 = iRam200cf228;
  *(undefined4 *)(iVar2 + 0x18) = uVar4;
  func_0x0c1b913a(*(undefined4 *)(iVar3 + 0x18),0x130);
  uVar6 = *(undefined4 *)(iRam200cf228 + 0x18);
  uVar4 = func_0x0c0645e0(0x2c6d0b64);
  func_0x0c1e3e08(uVar6,uVar4);
  func_0x0c1c308a(*(undefined4 *)(iRam200cf228 + 0x18),2,0);
  uVar6 = *(undefined4 *)(iRam200cf228 + 0x18);
  uVar4 = func_0x0c2f3b20(0x200c90b0);
  func_0x0c1c305a(uVar6,uVar4,0);
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf228 + 0x18),5,0,0xffffffdc);
  FUN_0c2a3e54(*(undefined4 *)(iRam200cf228 + 0x18));
  iVar2 = iRam200cf228;
  if (bVar1 == 3) {
    uVar4 = func_0x0c1debbc(*(undefined4 *)(iRam200cf228 + 0x30));
    iVar3 = iRam200cf228;
    *(undefined4 *)(iVar2 + 0x1c) = uVar4;
    func_0x0c1b913a(*(undefined4 *)(iVar3 + 0x1c),0x130);
    uVar6 = *(undefined4 *)(iRam200cf228 + 0x1c);
    uVar4 = func_0x0c2f3b20(0x200c9c9c);
    func_0x0c1c305a(uVar6,uVar4,0);
    FUN_0c2a34a0();
    func_0x0c1c303a(*(undefined4 *)(iRam200cf228 + 0x1c),0xff999999,0);
    func_0x0c1c308a(*(undefined4 *)(iRam200cf228 + 0x1c),2,0);
    uVar6 = *(undefined4 *)(iRam200cf228 + 0x1c);
    uVar4 = func_0x0c0645e0(0x2c6d0b72);
    func_0x0c1e3e08(uVar6,uVar4);
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf228 + 0x1c),5,0,0xffffffdc);
    func_0x0c1bc8b8(*(undefined4 *)(iRam200cf228 + 0x18),*(undefined4 *)(iRam200cf228 + 0x1c),0xb,0,
                    0xfffffffc);
    FUN_0c2a3e54(*(undefined4 *)(iRam200cf228 + 0x1c));
  }
  return;
}


