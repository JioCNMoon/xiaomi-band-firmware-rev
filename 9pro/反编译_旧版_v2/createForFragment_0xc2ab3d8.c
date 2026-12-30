// createForFragment @ 0xc2ab3d8  (thumb)

void createForFragment(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam200ba46c == 0) {
    iRam200ba46c = func_0x0c3cce60(0xe0000006,0x2c6d29da);
  }
  func_0x0c3ce890(iRam200ba46c);
  func_0x0c3dcab4(0x2c6d29e7,&UNK_0c32cda5,3);
  iVar2 = iRam200ba298;
  uRam200cf440 = 0;
  uRam200cf438 = 0;
  uRam200cf43c = 0;
  uVar4 = func_0x0c3b64cc(param_1);
  iVar3 = iRam200ba298;
  *(undefined4 *)(iVar2 + 0x18) = uVar4;
  func_0x0c1e17d8(*(undefined4 *)(iVar3 + 0x18),0x2c6d0179);
  func_0x0c1bafe2(*(undefined4 *)(iRam200ba298 + 0x18),2,0,0x28);
  iVar2 = iRam200ba298;
  uVar4 = func_0x0c1debbc(param_1);
  iVar3 = iRam200ba298;
  *(undefined4 *)(iVar2 + 0x10) = uVar4;
  uVar5 = *(undefined4 *)(iVar3 + 0x10);
  uVar4 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar5,uVar4,0);
  func_0x0c1b913a(*(undefined4 *)(iRam200ba298 + 0x10),0x130);
  func_0x0c1c308a(*(undefined4 *)(iRam200ba298 + 0x10),2,0);
  func_0x0c1bafe2(*(undefined4 *)(iRam200ba298 + 0x10),2,0,0xef);
  uVar5 = *(undefined4 *)(iRam200ba298 + 0x10);
  uVar4 = func_0x0c0645e0(0x2c6d29f8);
  func_0x0c1e3e08(uVar5,uVar4);
  iVar2 = iRam200ba298;
  uVar4 = func_0x0c1debbc(param_1);
  iVar3 = iRam200ba298;
  *(undefined4 *)(iVar2 + 0x14) = uVar4;
  uVar5 = *(undefined4 *)(iVar3 + 0x14);
  uVar4 = func_0x0c2f3b20(0x200cd838);
  func_0x0c1c305a(uVar5,uVar4,0);
  func_0x0c1bc880(*(undefined4 *)(iRam200ba298 + 0x10));
  sVar1 = (*(short *)(*(int *)(iRam200ba298 + 0x10) + 0x1a) + 1) -
          *(short *)(*(int *)(iRam200ba298 + 0x10) + 0x16);
  if (sVar1 < 0x7f) {
    if (sVar1 < 0x55) {
      uVar4 = 0xffffffd9;
    }
    else {
      uVar4 = 0;
    }
    uVar5 = *(undefined4 *)(iRam200ba298 + 0x14);
  }
  else {
    func_0x0c1bafe2(*(undefined4 *)(iRam200ba298 + 0x18),2,0,0x14);
    func_0x0c1bafe2(*(undefined4 *)(iRam200ba298 + 0x10),2,0,199);
    uVar4 = 0;
    uVar5 = *(undefined4 *)(iRam200ba298 + 0x14);
  }
  func_0x0c1bafe2(uVar5,5,0,uVar4);
  uRam200cf2cc = 3;
  func_0x0c1e4450(*(undefined4 *)(iRam200ba298 + 0x14),0x2c7af0ac);
  if (iRam200cf450 == 0) {
    iRam200cf450 = func_0x0c1da288(&UNK_0c330c9d,1000);
  }
  else {
    func_0x0c1dbae8(iRam200cf450);
    *(byte *)(iRam200cf450 + 0x14) = *(byte *)(iRam200cf450 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0x14;
  func_0x0c3ddc68(&uStack_24);
  return;
}


