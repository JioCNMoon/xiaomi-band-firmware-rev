//  @ 0xc2a7bc8  (thumb)

void FUN_0c2a7bc8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 auStack_28 [3];
  
  if (-1 < iRam200aa9b8) {
    func_0x0c3ddd24();
    iRam200aa9b8 = -1;
  }
  if (-1 < iRam200aad44) {
    func_0x0c3ddd24();
    iRam200aad44 = -1;
  }
  func_0x0c06b0e8(6,0x2c69209b,0x2c6d0a90,0x2c6d22b6);
  iVar1 = iRam200cf228;
  iVar5 = *(int *)(iRam200cf228 + 0x30);
  if (iVar5 == 0) {
    func_0x0c06b0e8(3,0x2c6d0a9c,0x2c6d0b82,0x2c6d22b6);
  }
  else {
    FUN_0c2a30ec(auStack_28,uRam200cf140);
    iVar3 = *(int *)(iVar1 + 0x18);
    if (iVar3 == 0) {
      uVar2 = func_0x0c1debbc(iVar5);
      iVar5 = iRam200cf228;
      *(undefined4 *)(iVar1 + 0x18) = uVar2;
      uVar4 = *(undefined4 *)(iVar5 + 0x18);
      uVar2 = func_0x0c0645e0(0x2c6d0ab6);
      func_0x0c1e3e08(uVar4,uVar2);
      func_0x0c1c308a(*(undefined4 *)(iRam200cf228 + 0x18),2,0);
      uVar4 = *(undefined4 *)(iRam200cf228 + 0x18);
      uVar2 = func_0x0c2f3b20(0x200c90a8);
      func_0x0c1c305a(uVar4,uVar2,0);
    }
    else {
      uVar2 = func_0x0c0645e0(0x2c6d0ab6);
      func_0x0c1e3e08(iVar3,uVar2);
      func_0x0c1bbaba(*(undefined4 *)(iRam200cf228 + 0x18),1);
    }
    iVar1 = iRam200cf228;
    if (*(int *)(iRam200cf228 + 0x1c) == 0) {
      uVar2 = func_0x0c1debbc(*(undefined4 *)(iRam200cf228 + 0x30));
      iVar5 = iRam200cf228;
      *(undefined4 *)(iVar1 + 0x1c) = uVar2;
      func_0x0c1b913a(*(undefined4 *)(iVar5 + 0x1c),0x110);
      uVar4 = *(undefined4 *)(iRam200cf228 + 0x1c);
      uVar2 = func_0x0c2f3b20(0x200c9c9c);
      func_0x0c1c305a(uVar4,uVar2,0);
      func_0x0c1c303a(*(undefined4 *)(iRam200cf228 + 0x1c),0xff999999,0);
      func_0x0c1c308a(*(undefined4 *)(iRam200cf228 + 0x1c),2,0);
    }
    else {
      func_0x0c1bbaba(*(int *)(iRam200cf228 + 0x1c),1);
    }
    uVar4 = *(undefined4 *)(iRam200cf228 + 0x1c);
    uVar2 = func_0x0c0645fa(0x2c6d0ade,0x2c6d0ac7,auStack_28[0]);
    func_0x0c1e4450(uVar4,uVar2,auStack_28[0]);
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf228 + 0x1c),5,0,0xffffffdc);
    func_0x0c1bc8b8(*(undefined4 *)(iRam200cf228 + 0x18),*(undefined4 *)(iRam200cf228 + 0x1c),0xb,0,
                    0xfffffffc);
    iVar1 = iRam200cf228;
    iVar5 = *(int *)(iRam200cf228 + 0x34);
    if (iVar5 == 0) {
      uVar2 = func_0x0c1da288(&UNK_0c323d7d,3000);
      *(undefined4 *)(iVar1 + 0x34) = uVar2;
    }
    else {
      *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) & 0xfe;
      func_0x0c1d86bc();
      func_0x0c1dbae8(*(undefined4 *)(iRam200cf228 + 0x34));
    }
  }
  return;
}


