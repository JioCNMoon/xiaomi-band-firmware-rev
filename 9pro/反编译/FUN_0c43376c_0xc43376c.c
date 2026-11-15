//  @ 0xc43376c  (thumb)

int FUN_0c43376c(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar3 = func_0x0c1bf09c(0);
  iVar4 = func_0x0c1debbc();
  func_0x0c1b913a(iVar4,0x120);
  func_0x0c1e44d8(iVar4,0);
  uVar5 = func_0x0c2f3b20(0x200c90b8);
  func_0x0c1c305a(iVar4,uVar5,0);
  func_0x0c1e3e08(iVar4,param_1);
  func_0x0c1bc880(iVar4);
  sVar1 = *(short *)(iVar4 + 0x1a);
  sVar2 = *(short *)(iVar4 + 0x16);
  func_0x0c1c2784(uVar3);
  return (int)(short)((sVar1 + 1) - sVar2);
}


