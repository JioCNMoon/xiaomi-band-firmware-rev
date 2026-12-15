// FUN_0c621c46 @ 0xc621c46  (thumb)

void FUN_0c621c46(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar1 = (undefined4 *)func_0x0c596910(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    iVar2 = FUN_0c61abd4();
    puVar1[1] = iVar2;
    if (iVar2 == 0) {
      (*(code *)0x1c066089)(puVar1);
      return;
    }
    iVar2 = FUN_0c61a6e8();
    puVar1[5] = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(4,0,0x2cc4cf48,0x2cc4a27c,0x2cdc712c);
    }
    else {
      uVar3 = (**(code **)(iVar2 + 0xa8))(iVar2,0xc621c09,param_2,puVar1);
      puVar1[6] = uVar3;
    }
    uStack_30 = 0x2cc4cca0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_2c = 0;
    FUN_0c8fb0e8(&uStack_3c);
    uVar3 = func_0x0c595bb0(param_2);
    func_0x0c596f60(uVar3,0,0);
    func_0x0c5975c0(uVar3,0,0);
    func_0x0c595bc8(uVar3,0,0);
    func_0x0c596568(uVar3,0,0);
    func_0x0c595d88(uVar3,0,0);
    func_0x0c595fa8(uVar3,0,0);
    func_0x0c5964b8(uVar3,0x10);
    func_0x0c596248(uVar3,0x150,0x200007d1);
    func_0x0c595b40(uVar3,2);
    uVar4 = func_0x0c5965a8(uVar3);
    func_0x0c5963e8(uVar4,0x2cc4cf84);
    func_0x0c597290(uVar4,2,0,0x25);
    uVar5 = func_0x0c597170(uVar3);
    func_0x0c596248(uVar5,0x144,0x200007d1);
    uVar6 = FUN_0c909348(0x2011a0d0);
    func_0x0c595d58(uVar5,uVar6,0);
    func_0x0c595b38(uVar5,2,0);
    uVar6 = FUN_0ca41974(0x2cc4cee8);
    func_0x0c595c20(uVar5,uVar6);
    func_0x0c596ac8(uVar5,uVar4,0xe,0,0x18);
    uVar4 = func_0x0c597170(uVar3);
    func_0x0c596248(uVar4,0x144,0x200007d1);
    uVar6 = FUN_0c909348(0x20119e6c);
    func_0x0c595d58(uVar4,uVar6,0);
    func_0x0c595b38(uVar4,2,0);
    uVar6 = FUN_0ca41974(0x2cc4cfa8);
    func_0x0c595c20(uVar4,uVar6);
    func_0x0c5966a0(uVar4,0xcccccc,0);
    func_0x0c596ac8(uVar4,uVar5,0xe,0,8);
    uVar3 = FUN_0c8753e0(uVar3);
    func_0x0c596248(uVar3,0x148,0x58);
    func_0x0c597238(uVar3,100,0);
    func_0x0c5964d0(uVar3,0x4788ff,0);
    uVar5 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar3,uVar5,0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c596ac8(uVar3,uVar4,0xe,0,0x18);
    *(undefined1 *)(puVar1 + 4) = 3;
    puVar1[2] = uVar3;
    uVar4 = FUN_0ca41990(0x2cc4cf14,0x2cc4cf00);
    FUN_0c8755f8(uVar3,uVar4,*(undefined1 *)(puVar1 + 4));
    func_0x0c595e50(uVar3,0xc621b95,7,puVar1);
    uVar3 = func_0x0c596ed8(&UNK_0c621ebd,1000,puVar1);
    puVar1[3] = uVar3;
    *(undefined4 **)(param_1 + 0x44) = puVar1;
  }
  return;
}


