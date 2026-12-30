// FUN_0c4b0c88 @ 0xc4b0c88  (thumb)

void FUN_0c4b0c88(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  
  FUN_0c130d20(4,0x2cbaae84,0x2cbaedb4,0x2cd25f08);
  uRam201134e8 = param_2;
  uRam201134e4 = FUN_0c9a7244(param_2);
  uRam201134d4 = FUN_0c9a7244(param_2);
  uVar1 = func_0x0c4c9448(uRam201134e4,0,1);
  uStack_48 = uVar1;
  FUN_0c3ff490();
  FUN_0c4b0568();
  FUN_0c4b0868();
  uVar2 = FUN_0c99b504(uRam201134e4);
  func_0x0c4c8980(&uStack_48,0,0x28);
  puStack_44 = &UNK_0c5704e9;
  puStack_3c = &UNK_0c5708dd;
  puStack_34 = &UNK_0c57055d;
  puStack_40 = &UNK_0c5711a5;
  puStack_30 = &UNK_0c5709b1;
  puStack_2c = &UNK_0c570e69;
  widget12_emoji_update(uVar2,&uStack_48);
  func_0x0c4c8628(uVar2,uVar1,0x1a8);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c8248(uVar2,8,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0x20,0);
  func_0x0c4c9188(uVar2,2,0,0x38);
  FUN_0c99bcc8(uVar2);
  iVar3 = FUN_0c404c68();
  uVar1 = uRam201134e4;
  if (iVar3 == 1) {
    uVar4 = FUN_0c125c38(0x2cb8a5ec);
    uRam201134cc = FUN_0c40a6c4(uVar1,uVar4,1,0,0);
  }
  else {
    uVar4 = FUN_0c125c38(0x2cb8a5ec);
    uRam201134cc = FUN_0c40a6c4(uVar1,uVar4,1,&UNK_0c5704c1,0);
  }
  func_0x0c4c9188(uRam201134cc,1,0);
  uRam201134c4 = 0xff;
  uRam201134f4 = 0;
  uRam201134d0 = uVar2;
  func_0x0c4c8960(uRam201134d4,1);
  func_0x0c4c91b0(uRam201134e4,1);
  return;
}


