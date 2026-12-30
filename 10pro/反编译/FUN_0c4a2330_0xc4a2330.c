// FUN_0c4a2330 @ 0xc4a2330  (thumb)

void FUN_0c4a2330(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined1 uStack_52;
  undefined *puStack_50;
  undefined1 auStack_4c [16];
  undefined *puStack_3c;
  undefined4 *puStack_30;
  
  FUN_0c130d20(6,0x2cbac828,0x2cba5818,0x2cd25398,cRam200d33b0);
  if (cRam200d33b0 == '\0') {
    return;
  }
  if (iRam20112d88 != 0) {
    func_0x0c4c8de8();
  }
  iRam20112d88 = FUN_0c9a7244(uRam20112d8c);
  func_0x0c4c8960(uRam20112d90,1);
  func_0x0c4c8960(uRam20112d84,1);
  func_0x0c4c91b0(iRam20112d88,1);
  iVar1 = defineProperties(iRam20112d88,0x200d32b4);
  uStack_58 = 0x2cbac844;
  uStack_54 = 0x84ff;
  uStack_52 = 0xd;
  func_0x0c4c8980(auStack_4c,0,0x24);
  puStack_50 = &UNK_0c561b91;
  puStack_3c = &UNK_0c563b21;
  puStack_30 = &uStack_58;
  uVar2 = FUN_0c125c38(0x2cbac86c);
  FUN_0c40a130(iVar1,5,0,uVar2,0,&puStack_50,2);
  uVar2 = *(undefined4 *)(iVar1 + 0x48);
  uVar4 = *(undefined4 *)(iVar1 + 0x68);
  uVar3 = *(undefined4 *)(iVar1 + 0x6c);
  func_0x0c4c80e8(uVar2,0xde);
  func_0x0c4c9188(uVar2,2,0,0x60);
  func_0x0c4c8628(uVar4,0x90,0x60);
  func_0x0c4c8628(uVar3,0x90,0x60);
  func_0x0c4c8ef0(uVar4,uVar2,0xd,0x55,0x10);
  func_0x0c4c8ef0(uVar3,uVar2,0xd,0xed,0x10);
  uRam20112d64 = 0;
  return;
}


