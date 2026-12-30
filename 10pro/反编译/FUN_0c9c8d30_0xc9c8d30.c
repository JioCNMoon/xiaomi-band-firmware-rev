// FUN_0c9c8d30 @ 0xc9c8d30  (thumb)

int FUN_0c9c8d30(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  iVar1 = func_0x0ca00710(0x2cdbdc08);
  func_0x0ca000b8();
  uVar2 = func_0x0ca00710(0x2cdbdbe4,iVar1);
  func_0x0ca000b8();
  func_0x0ca000e8(uVar2,9);
  uVar3 = *(uint *)(unaff_r7 + 0x30);
  *(undefined4 *)(iVar1 + 0x9c) = unaff_r8;
  *(undefined4 *)(iVar1 + 0xa0) = unaff_r9;
  *(uint *)(iVar1 + 0x88) = uVar3 & 0xffffff;
  *(undefined4 *)(iVar1 + 0x8c) = unaff_r10;
  *(undefined4 *)(iVar1 + 0xa4) = unaff_r5;
  *(undefined1 *)(iVar1 + 0x84) = unaff_r6;
  *(undefined4 *)(iVar1 + 0x94) = uVar2;
  connection_state_process(iVar1);
  return iVar1;
}


