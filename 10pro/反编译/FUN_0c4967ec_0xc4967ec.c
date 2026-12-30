// FUN_0c4967ec @ 0xc4967ec  (thumb)

void FUN_0c4967ec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (iRam201124c0 != 0) {
    func_0x0c4c8de8(iRam201124c0);
    iRam201124c0 = FUN_0c9a7244(uRam201123c8);
  }
  func_0x0c4c8960(uRam201124c4,1);
  func_0x0c4c8960(uRam201124bc,1);
  func_0x0c4c8960(uRam201124b8,1);
  func_0x0c4c91b0(iRam201124c0,1);
  func_0x0c4c8980(&uStack_44,0,0x24);
  puStack_48 = &UNK_0c55698d;
  uStack_44 = FUN_0c125c38(0x2cbaadb4);
  uStack_40 = *(undefined4 *)(param_1 + 0xc);
  puStack_34 = &UNK_0c556675;
  uStack_30 = FUN_0c125c38(0x2cbaa7b8);
  uStack_2c = *(undefined4 *)(param_1 + 0xc);
  iVar1 = defineProperties(iRam201124c0,0x200d29ac);
  FUN_0c40a0e4(iVar1,0x2cbaadc8,1,0x1a8aff,0xff);
  uVar2 = Keyboard(0x2010cf1c);
  func_0x0c4c8e78(iVar1,uVar2,0xb0000);
  uVar2 = FUN_0c125c38(0x2cbaadf4);
  FUN_0c40a130(iVar1,2,0,uVar2,0,&puStack_48,2);
  uVar3 = *(undefined4 *)(iVar1 + 0x54);
  func_0x0c4c8420(uVar3,0x162);
  uVar2 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar3,uVar2,0);
  func_0x0c4c9188(*(undefined4 *)(iVar1 + 0x48),2,0,0x60);
  uVar2 = *(undefined4 *)(iVar1 + 0x68);
  uStack_4c = CONCAT13(uStack_4c._3_1_,0xd0000);
  uStack_4c = CONCAT22(uStack_4c._2_2_,0x84ff);
  uVar3 = *(undefined4 *)(iVar1 + 0x6c);
  uVar4 = *(undefined4 *)(iVar1 + 0x48);
  func_0x0c4c8cb8(uVar2,uStack_4c,0);
  func_0x0c4c83f8(uVar2,0xff,0);
  func_0x0c4c80e8(uVar2,0x5a);
  func_0x0c4c80e8(uVar3,0x5a);
  func_0x0c4c8ef0(uVar2,uVar4,0xe,0,0x14);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,8);
  func_0x0c4c93c0(iVar1,0x1e,0);
  return;
}


