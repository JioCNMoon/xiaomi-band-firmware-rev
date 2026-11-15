//  @ 0xc216d14  (thumb)

void FUN_0c216d14(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_2c;
  
  uVar1 = func_0x0c1deba0();
  iVar2 = func_0x0c1debbc(param_1);
  func_0x0c2eee14(iVar2,0x200c90a8,0xff,0);
  func_0x0c1c308a(iVar2,2,0);
  func_0x0c1b913a(iVar2,0x120);
  iVar3 = func_0x0c1debbc(param_1);
  func_0x0c2eee14(iVar3,0x200c90c0,0xff,0);
  func_0x0c1c308a(iVar3,2,0);
  func_0x0c1b913a(iVar3,0x120);
  switch(uRam200cadf0) {
  case 0:
    func_0x0c1e17d8(uVar1,0x2c699a90);
    uVar4 = func_0x0c0645e0(0x2c699ab6);
    uVar5 = func_0x0c0645e0(0x2c6978c8);
    func_0x0c1e4450(iVar2,uVar4,uVar5);
    uStack_2c = func_0x0c0645e0(0x2c699acb);
    uVar4 = 0x2c6978c8;
    break;
  case 1:
    func_0x0c1e17d8(uVar1,0x2c699ae9);
    uVar4 = func_0x0c0645e0(0x2c699ab6);
    uVar5 = func_0x0c0645e0(0x2c697845);
    func_0x0c1e4450(iVar2,uVar4,uVar5);
    uStack_2c = func_0x0c0645e0(0x2c699acb);
    uVar4 = 0x2c697845;
    break;
  case 2:
    func_0x0c1e17d8(uVar1,0x2c699b11);
    uVar4 = func_0x0c0645e0(0x2c699ab6);
    uVar5 = func_0x0c0645e0(0x2c697889);
    func_0x0c1e4450(iVar2,uVar4,uVar5);
    uStack_2c = func_0x0c0645e0(0x2c699acb);
    uVar4 = 0x2c697889;
    break;
  case 3:
    func_0x0c1e17d8(uVar1,0x2c699b38);
    uVar4 = func_0x0c0645e0(0x2c699ab6);
    uVar5 = func_0x0c0645e0(0x2c697795);
    func_0x0c1e4450(iVar2,uVar4,uVar5);
    uStack_2c = func_0x0c0645e0(0x2c699acb);
    uVar4 = 0x2c697795;
    break;
  default:
    goto LAB_0c216db8;
  }
  uVar4 = func_0x0c0645e0(uVar4);
  func_0x0c1e4450(iVar3,uStack_2c,uVar4);
LAB_0c216db8:
  uVar4 = func_0x0c3bda64(param_1);
  uVar5 = func_0x0c3bda64(param_1);
  uVar6 = func_0x0c0645e0(0x2c6ac591);
  func_0x0c433a80(uVar4,0xff222222,0xffffffa4,uVar6,&UNK_0c298185,uRam200cadf0);
  uVar6 = func_0x0c0645e0(0x2c699b5b);
  func_0x0c433a80(uVar5,0xff222222,0xfffffffc,uVar6,&UNK_0c2969e9,0);
  func_0x0c1bc880(param_1);
  func_0x0c1bafe2(uVar1,2,0,0x14);
  func_0x0c1bafe2(iVar2,2,0,0x84);
  func_0x0c1bc8b8(iVar3,iVar2,0xe,0,8);
  if (0xbe < (int)(short)((*(short *)(iVar2 + 0x1a) + 1) - *(short *)(iVar2 + 0x16)) +
             (int)(short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16))) {
    func_0x0c1bc8b8(uVar4,iVar3,0xe,0,0x18);
    func_0x0c1bc8b8(uVar5,uVar4,0xe,0,8);
  }
  return;
}


