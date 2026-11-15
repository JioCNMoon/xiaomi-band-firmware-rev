//  @ 0xc240214  (thumb)

void FUN_0c240214(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (iRam200cbf20 != 0) {
    func_0x0c1c2784();
    iRam200cbf20 = func_0x0c3be6a0(uRam200cc190);
    func_0x0c3be6bc(iRam200cbf20,1);
  }
  func_0x0c1bba44(uRam200cbf0c,1);
  func_0x0c1bba44(uRam200cbf10,1);
  func_0x0c1bba44(uRam200cbf14,1);
  func_0x0c1bba44(uRam200cbf18,1);
  func_0x0c1bba44(uRam200cbf1c,1);
  func_0x0c1bbaba(iRam200cbf20,1);
  iVar3 = func_0x0c3be6a0(iRam200cbf20);
  func_0x0c1baf58(iVar3,0x130,0x27d1);
  func_0x0c1bafe2(iVar3,2,0,0x44);
  uVar4 = func_0x0c1debbc(iVar3);
  uVar5 = func_0x0c0645e0(0x2c6a8e22);
  func_0x0c1e3e08(uVar4,uVar5);
  func_0x0c2eee14(uVar4,0x200c90a8,0xff,0);
  func_0x0c1b913a(uVar4,0x130);
  func_0x0c1e44d8(uVar4,0);
  func_0x0c1c308a(uVar4,2,0);
  func_0x0c1bafe2(uVar4,2,0);
  func_0x0c1bc880(iVar3);
  sVar1 = *(short *)(iVar3 + 0x1a);
  sVar2 = *(short *)(iVar3 + 0x16);
  uVar4 = func_0x0c3bda64(iRam200cbf20);
  uVar5 = func_0x0c0645e0(0x2c6a8e3c);
  FUN_0c240174(uVar4,0xffffffff,0xffffffa4,uVar5,&UNK_0c2beae5);
  uVar5 = func_0x0c3bda64(iRam200cbf20);
  uVar6 = func_0x0c0645e0(0x2c6a8e4d);
  FUN_0c240174(uVar5,0xffffffff,0xfffffffc,uVar6,&UNK_0c2be8ed);
  if (0xe0 < (short)((sVar1 + 1) - sVar2)) {
    func_0x0c1bc8b8(uVar4,iVar3,0xe,0,0x10);
    func_0x0c1bc8b8(uVar5,uVar4,0xe,0,8);
  }
  return;
}


