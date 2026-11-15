//  @ 0xc28401c  (thumb)

void FUN_0c28401c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (iRam200ce170 != 0) {
    func_0x0c1c2cf2();
  }
  iVar1 = iRam200ce170;
  uRam200ce6b0 = 0;
  uRam200ce6b8 = 0;
  uRam200ce6ac = 0;
  uRam200ce6b4 = 0;
  uRam200ce6a8 = 0;
  func_0x0c06b0e8(6,0x2c6c1991,0x2c6c197c,0x2c6c3476);
  func_0x0c1f0074(iVar1,0,0);
  func_0x0c3be6bc(iVar1,1);
  uRam200ce6e4 = func_0x0c1deba0(iVar1);
  func_0x0c1e17d8(uRam200ce6e4,0x2c6c19c2);
  func_0x0c1bafe2(uRam200ce6e4,2,0,0x1d);
  iVar2 = func_0x0c1debbc(iVar1);
  iRam200ce6e0 = iVar2;
  uVar3 = func_0x0c0645e0(0x2c6c19ed);
  func_0x0c1e3e08(iVar2,uVar3);
  func_0x0c2eee14(iRam200ce6e0,0x200ba28c,0xff,0);
  func_0x0c1b913a(iRam200ce6e0,0x130);
  func_0x0c1e44d8(iRam200ce6e0,0);
  func_0x0c1bc880(iRam200ce6e0);
  iVar2 = (int)(short)((*(short *)(iRam200ce6e0 + 0x1a) + 1) - *(short *)(iRam200ce6e0 + 0x16));
  func_0x0c06b0e8(6,0x2c6c1a1c,0x2c6c1a08,0x2c6c3476,iVar2);
  func_0x0c1c308a(iRam200ce6e0,2,0);
  func_0x0c1bc8b8(iRam200ce6e0,uRam200ce6e4,0xe,0,0x10);
  uVar3 = func_0x0c3bda64(iVar1);
  uRam200ce6dc = uVar3;
  uVar4 = func_0x0c0645e0(0x2c6bd2b7);
  func_0x0c240174(uVar3,0xffffffff,0xffffffa4,uVar4,&UNK_0c304279);
  uVar3 = func_0x0c3bda64(iVar1);
  uRam200ce6d8 = uVar3;
  uVar4 = func_0x0c0645e0(0x2c6c1a34);
  func_0x0c240174(uVar3,0xffffffff,0xfffffffc,uVar4,&UNK_0c304279);
  if (0x93 < iVar2) {
    func_0x0c1bc8b8(uRam200ce6dc,iRam200ce6e0,0xe,0,0x10);
    func_0x0c1bc8b8(uRam200ce6d8,uRam200ce6dc,0xe,0,8);
  }
  uRam200a9e08 = 0x66;
  uRam200a9df8 = func_0x0c28b810(&UNK_0c304201,5,0x2c6c33bb);
  return;
}


