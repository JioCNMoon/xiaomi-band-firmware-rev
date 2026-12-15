// FUN_0c15a954 @ 0xc15a954  (thumb)

void FUN_0c15a954(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (cRam20101304 == '\0') {
    func_0x0c195a5c();
    cRam20101304 = '\x01';
  }
  FUN_0c164140();
  FUN_0c15a61c();
  iVar1 = FUN_0c145a80(0x1e4);
  *(undefined4 *)(iVar1 + 0x14) = 0x1c046631;
  *(undefined4 *)(iVar1 + 0x18) = 0x1c046439;
  *(undefined4 *)(iVar1 + 0x1c) = 0x1c046385;
  *(undefined4 *)(iVar1 + 0xc) = 0x2cbdb4b8;
  *(undefined4 *)(iVar1 + 0x10) = 0x1c046469;
  FUN_0c165504();
  uVar2 = FUN_0c160a28(0x20,iVar1);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  FUN_0c163cb8(iVar1,8);
  FUN_0c163e04(iVar1);
  FUN_0c16133c(iVar1);
  FUN_0c15fa68();
  FUN_0c16f548(0x1c0482fd,0,iVar1,in_r3,in_r3,unaff_r4,unaff_r7,in_lr);
  FUN_0c15f1e8(iVar1,0x100);
  iVar3 = FUN_0c163508(0x18,8);
  *(int *)(iVar1 + 0x38) = iVar3;
  *(undefined4 *)(iVar3 + 0x2c) = 0x1c0482ed;
  *(undefined4 *)(iVar3 + 0x30) = 0;
  return;
}


