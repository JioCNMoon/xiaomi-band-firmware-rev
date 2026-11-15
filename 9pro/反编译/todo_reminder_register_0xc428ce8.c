// todo_reminder_register @ 0xc428ce8  (thumb)

undefined4 todo_reminder_register(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  short sVar5;
  int unaff_r8;
  
  func_0x0c1baf58(param_1,0x134);
  func_0x0c1c308a();
  func_0x0c1bafe2();
  func_0x0c1be9ee();
  iVar2 = func_0x0c1debbc();
  func_0x0c2eee14(iVar2,0x200c90b0,0xff,0);
  func_0x0c1baf58(iVar2,0x2064,0x27d1);
  func_0x0c1e3e08(iVar2,unaff_r8 + 8);
  func_0x0c1bafe2(iVar2,2,0);
  func_0x0c1bc880(iVar2);
  sVar5 = *(short *)(iVar2 + 0x1a);
  if (*(short *)(unaff_r4 + 0x1a) <= *(short *)(iVar2 + 0x1a)) {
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


