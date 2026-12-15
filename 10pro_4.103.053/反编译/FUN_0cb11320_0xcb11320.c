// FUN_0cb11320 @ 0xcb11320  (thumb)

int FUN_0cb11320(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)cRam2ce47c6b;
  uVar1 = FUN_0cb06e30();
  FUN_0c561638(3,0x2cd111e8,0x2cd10f50,iVar4,0x2cd111e8,uVar1);
  iVar4 = DoneHandle(1,0xaa0);
  FUN_0c561498(iVar4,0,0xaa0);
  iVar2 = iRam2ce720bc + 0xe0;
  iVar3 = iRam2ce720b8 + 0xe0;
  *(int *)(iVar4 + 0x28) = iRam2ce720c0 + 0xe0;
  *(int *)(iVar4 + 0x2c) = iVar2;
  *(int *)(iVar4 + 0x30) = iVar3;
  FUN_0cacc5a4(iVar4 + 0x1c,0x14);
  FUN_0cacc5a4(iVar4 + 0x20,5);
  FUN_0cacc5a4(iVar4 + 0xa98,0x14);
  *(undefined8 *)(iVar4 + 0x388) = 0;
  *(undefined8 *)(iVar4 + 0x3b0) = 0;
  *(undefined8 *)(iVar4 + 0x3b8) = 0;
  *(undefined8 *)(iVar4 + 0x3c0) = 0;
  *(undefined8 *)(iVar4 + 0x3c8) = 0;
  *(undefined8 *)(iVar4 + 0x3d0) = 0;
  *(undefined8 *)(iVar4 + 0x3d8) = 0;
  *(undefined8 *)(iVar4 + 0x3e0) = 0;
  *(undefined1 *)(iVar4 + 0x808) = 0;
  *(undefined8 *)(iVar4 + 0x810) = 0;
  *(undefined4 *)(iVar4 + 0x354) = 0x2014130c;
  *(undefined4 *)(iVar4 + 0x358) = 0x2014162c;
  *(undefined4 *)(iVar4 + 0x35c) = 0x20141a2c;
  *(undefined4 *)(iVar4 + 0x360) = 0x20141c2c;
  *(undefined4 *)(iVar4 + 0x364) = 0x20141e2c;
  FUN_0c561498(iVar4 + 0xa7c,0,0x1c);
  uRam2014530c = FUN_0cacd1fc(0x100,0);
  *(undefined1 *)(iVar4 + 0x368) = 0;
  *(undefined4 *)(iVar4 + 0x378) = uRam2014530c;
  uVar1 = FUN_0cb07860();
  *(undefined4 *)(iVar4 + 0x36c) = uVar1;
  uVar1 = FUN_0cb0af94(*(undefined1 *)(param_1 + 5),*(undefined4 *)(iVar4 + 0x378),
                       *(undefined4 *)(iVar4 + 0x358));
  *(undefined4 *)(iVar4 + 0x370) = uVar1;
  uVar1 = FUN_0cb0d064();
  *(undefined4 *)(iVar4 + 0x374) = uVar1;
  uVar1 = FUN_0cb0d258(*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
  *(undefined4 *)(iVar4 + 0xa9c) = uVar1;
  FUN_0cb1118c(iVar4,param_1);
  return iVar4;
}


