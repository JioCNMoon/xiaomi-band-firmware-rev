// FUN_0c4a2c80 @ 0xc4a2c80  (thumb)

void FUN_0c4a2c80(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (iRam20112d88 != 0) {
    func_0x0c4c8de8();
  }
  iRam20112d88 = FUN_0c9a7244(uRam20112d8c);
  func_0x0c4c8960(uRam20112d90,1);
  func_0x0c4c8960(uRam20112d84,1);
  func_0x0c4c91b0(iRam20112d88,1);
  iVar1 = __lookupSetter__(iRam20112d88,0x200d32b4);
  puStack_34 = &UNK_0c561b59;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = FUN_0c125c38(uRam2cd1a700);
  uVar2 = FUN_0c125c38(0x2cbac990);
  FUN_0c40a130(iVar1,0,0x2cb974dc,uVar2,0,&puStack_34,1);
  uVar2 = *(undefined4 *)(iVar1 + 0x48);
  uVar3 = *(undefined4 *)(iVar1 + 0x68);
  func_0x0c4c9188(uVar2,2,0,0x10);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x1f);
  FUN_0c40a0e4(iVar1,0x2cbac9ac,1,0x9b701a,0xff);
  uRam20112d64 = 2;
  return;
}


