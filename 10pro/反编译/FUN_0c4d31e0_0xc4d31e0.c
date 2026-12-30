// FUN_0c4d31e0 @ 0xc4d31e0  (thumb)

void FUN_0c4d31e0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_20;
  int iStack_1c;
  
  uVar1 = FUN_0c125c38(uRam2cd1a648);
  uVar1 = FUN_0c4d316c(param_1,uVar1);
  iVar2 = func_0x0c4c9448(uVar1,0,9);
  uStack_20 = 0;
  iStack_1c = 0;
  FUN_0c988364(uVar1,&uStack_20);
  iVar4 = iStack_1c + 0xc;
  uVar1 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar1,0x2010ce68,0xff,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  uVar3 = FUN_0c125c38(0x2cbb78fc);
  func_0x0c4c9490(uVar1,uVar3);
  func_0x0c4c8420(uVar1,0x17c);
  func_0x0c4c9188(uVar1,2,0,iVar2 + iVar4);
  return;
}


