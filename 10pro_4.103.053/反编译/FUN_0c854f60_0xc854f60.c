// FUN_0c854f60 @ 0xc854f60  (thumb)

void FUN_0c854f60(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  char acStack_30 [12];
  
  uVar3 = FUN_0ca41974(param_2 + 10);
  uVar3 = FUN_0c89e6e4(param_1,uVar3,1,0,0);
  FUN_0c5f9860(uVar3,0xffffff);
  uStack_40 = 0;
  iStack_3c = 0;
  FUN_0ca4fa14(&uStack_40);
  uVar5 = (uint)((*(float *)(param_2 + 0x2c) * 10.0 * 3600.0) / 10.0);
  iStack_38 = uVar5 + uStack_40;
  iStack_34 = iStack_3c + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uStack_40);
  iVar4 = FUN_0ca52fa8(&iStack_38);
  FUN_0c9005fc(acStack_30,10);
  iVar1 = iRam201165fc;
  uVar3 = func_0x0c597170(param_1);
  iVar2 = iRam201165fc;
  *(undefined4 *)(iVar1 + 0x54) = uVar3;
  FUN_0c909364(*(undefined4 *)(iVar2 + 0x54),0x2011a1a8,0xff,0);
  func_0x0c597290(*(undefined4 *)(iRam201165fc + 0x54),2,0,0x7f);
  iVar1 = iRam201165fc;
  uVar3 = func_0x0c597170(param_1);
  iVar2 = iRam201165fc;
  *(undefined4 *)(iVar1 + 0x58) = uVar3;
  func_0x0c597290(*(undefined4 *)(iVar2 + 0x58),2,0,0xe9);
  FUN_0c909364(*(undefined4 *)(iRam201165fc + 0x58),0x20119f74,0xff,0);
  if ((((iRam201165fc != 0) && (*(int *)(iRam201165fc + 0x54) != 0)) &&
      (*(int *)(iRam201165fc + 0x58) != 0)) && (iVar4 != 0)) {
    FUN_0c854b58(acStack_30[0] == '\x01',iVar4);
  }
  FUN_0c854dc0(*(undefined4 *)(param_2 + 0x2c),param_1,iVar4);
  iVar1 = iRam201165fc;
  uVar3 = FUN_0c8753e0(param_1);
  iVar2 = iRam201165fc;
  *(undefined4 *)(iVar1 + 0x50) = uVar3;
  func_0x0c596248(*(undefined4 *)(iVar2 + 0x50),0xa0,0x58);
  func_0x0c5964d0(*(undefined4 *)(iRam201165fc + 0x50),0x1f1f1f,0);
  FUN_0c875458(*(undefined4 *)(iRam201165fc + 0x50),0x2ccbd3ec);
  func_0x0c597238(*(undefined4 *)(iRam201165fc + 0x50),100,0);
  func_0x0c596f60(*(undefined4 *)(iRam201165fc + 0x50),0xff,0);
  func_0x0c597290(*(undefined4 *)(iRam201165fc + 0x50),5,0,0xfffffffc);
  func_0x0c596cf0(*(undefined4 *)(iRam201165fc + 0x50),2);
  func_0x0c595e50(*(undefined4 *)(iRam201165fc + 0x50),0xc854d51,7,0);
  return;
}


