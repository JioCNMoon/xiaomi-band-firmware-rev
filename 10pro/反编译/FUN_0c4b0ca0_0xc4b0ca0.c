// FUN_0c4b0ca0 @ 0xc4b0ca0  (thumb)

void FUN_0c4b0ca0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_r3;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  
  *in_r3 = unaff_r4;
  uRam201134e4 = FUN_0c9a7244();
  uRam201134d4 = FUN_0c9a7244();
  uVar1 = func_0x0c4c9448(uRam201134e4,0,1);
  *unaff_r7 = uVar1;
  FUN_0c3ff490();
  FUN_0c4b0568();
  FUN_0c4b0868();
  uVar2 = FUN_0c99b504(uRam201134e4);
  func_0x0c4c8980();
  unaff_r7[1] = &UNK_0c5704e9;
  unaff_r7[3] = &UNK_0c5708dd;
  unaff_r7[5] = &UNK_0c57055d;
  unaff_r7[2] = &UNK_0c5711a5;
  unaff_r7[6] = &UNK_0c5709b1;
  unaff_r7[7] = &UNK_0c570e69;
  widget12_emoji_update(uVar2);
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
    uRam201134cc = FUN_0c40a6c4(uVar1,uVar4,1);
  }
  else {
    uVar4 = FUN_0c125c38(0x2cb8a5ec);
    uRam201134cc = FUN_0c40a6c4(uVar1,uVar4,1,&UNK_0c5704c1);
  }
  func_0x0c4c9188(uRam201134cc,1,0);
  uRam201134c4 = 0xff;
  uRam201134f4 = 0;
  uRam201134d0 = uVar2;
  func_0x0c4c8960(uRam201134d4,1);
  func_0x0c4c91b0(uRam201134e4,1);
  return;
}


