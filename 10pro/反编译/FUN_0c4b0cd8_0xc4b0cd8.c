// FUN_0c4b0cd8 @ 0xc4b0cd8  (thumb)

void FUN_0c4b0cd8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 uVar4;
  
  uVar1 = FUN_0c99b504(*unaff_r5);
  func_0x0c4c8980();
  *(undefined **)(unaff_r7 + 4) = &UNK_0c5704e9;
  *(undefined **)(unaff_r7 + 0xc) = &UNK_0c5708dd;
  *(undefined **)(unaff_r7 + 0x14) = &UNK_0c57055d;
  *(undefined **)(unaff_r7 + 8) = &UNK_0c5711a5;
  *(undefined **)(unaff_r7 + 0x18) = &UNK_0c5709b1;
  *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c570e69;
  widget12_emoji_update(uVar1);
  func_0x0c4c8628(uVar1);
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c8248(uVar1,8,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0x20,0);
  func_0x0c4c9188(uVar1,2,0,0x38);
  FUN_0c99bcc8(uVar1);
  iVar2 = FUN_0c404c68();
  if (iVar2 == 1) {
    uVar4 = *unaff_r5;
    uVar3 = FUN_0c125c38(0x2cb8a5ec);
    uRam201134cc = FUN_0c40a6c4(uVar4,uVar3,1);
  }
  else {
    uVar4 = *unaff_r5;
    uVar3 = FUN_0c125c38(0x2cb8a5ec);
    uRam201134cc = FUN_0c40a6c4(uVar4,uVar3,1,&UNK_0c5704c1);
  }
  func_0x0c4c9188(uRam201134cc,1,0);
  uRam201134c4 = 0xff;
  uRam201134f4 = 0;
  uRam201134d0 = uVar1;
  func_0x0c4c8960(*unaff_r8,1);
  func_0x0c4c91b0(*unaff_r5,1);
  return;
}


