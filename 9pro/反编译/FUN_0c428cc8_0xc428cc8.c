//  @ 0xc428cc8  (thumb)

undefined4 FUN_0c428cc8(undefined4 param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  
  iVar2 = func_0x0c2de698(param_1,0);
  func_0x0c3be6bc(iVar2,1);
  func_0x0c1baf58(iVar2,0x134,0xa2);
  func_0x0c1c308a(iVar2,2,0);
  func_0x0c1bafe2(iVar2,2,0,param_3);
  func_0x0c1be9ee(iVar2,0);
  iVar3 = func_0x0c1debbc(iVar2);
  func_0x0c2eee14(iVar3,0x200c90b0,0xff,0);
  func_0x0c1baf58(iVar3,0x2064,0x27d1);
  func_0x0c1e3e08(iVar3,param_2 + 8);
  func_0x0c1bafe2(iVar3,2,0);
  func_0x0c1bc880(iVar3);
  sVar6 = *(short *)(iVar3 + 0x1a);
  if (*(short *)(iVar2 + 0x1a) <= *(short *)(iVar3 + 0x1a)) {
    sVar6 = *(short *)(iVar2 + 0x1a);
  }
  iVar2 = func_0x0c2f3b20(0x200c9c9c);
  sVar1 = *(short *)(iVar2 + 8);
  uVar4 = func_0x0c1debbc(param_1);
  func_0x0c2eee14(uVar4,0x200c9c9c,0xff,0);
  func_0x0c1c303a(uVar4,0xffaaaaaa,0);
  uVar5 = func_0x0c0645e0(0x2c6e3d4e);
  func_0x0c1e3e08(uVar4,uVar5);
  func_0x0c1baf58(uVar4,0x134,(int)sVar1);
  func_0x0c1bafe2(uVar4,2,0,(int)(short)(sVar6 + 2));
  func_0x0c1e44d8(uVar4,3);
  return uVar4;
}


