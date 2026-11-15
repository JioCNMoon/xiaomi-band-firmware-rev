//  @ 0xc428d40  (thumb)

undefined4 FUN_0c428d40(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  short sVar5;
  int unaff_r5;
  
  func_0x0c1bafe2();
  func_0x0c1bc880();
  sVar5 = *(short *)(unaff_r5 + 0x1a);
  if (*(short *)(unaff_r4 + 0x1a) <= *(short *)(unaff_r5 + 0x1a)) {
    sVar5 = *(short *)(unaff_r4 + 0x1a);
  }
  iVar2 = func_0x0c2f3b20(0x200c9c9c);
  sVar1 = *(short *)(iVar2 + 8);
  uVar3 = func_0x0c1debbc();
  func_0x0c2eee14(uVar3,0x200c9c9c,0xff,0);
  func_0x0c1c303a(uVar3,0xffaaaaaa,0);
  uVar4 = func_0x0c0645e0(0x2c6e3d4e);
  func_0x0c1e3e08(uVar3,uVar4);
  func_0x0c1baf58(uVar3,0x134,(int)sVar1);
  func_0x0c1bafe2(uVar3,2,0,(int)(short)(sVar5 + 2));
  func_0x0c1e44d8(uVar3,3);
  return uVar3;
}


