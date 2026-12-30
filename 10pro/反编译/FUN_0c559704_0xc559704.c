// FUN_0c559704 @ 0xc559704  (thumb)

void FUN_0c559704(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c4c7c60();
  func_0x0c4c80a0();
  func_0x0c4c93c0();
  func_0x0c4c80a0(*(undefined4 *)(*unaff_r4 + 0x3c),0);
  func_0x0c4c93c0(*(undefined4 *)(*unaff_r4 + 0x3c),0x66,0);
  func_0x0c4c84c8(*(undefined4 *)(*unaff_r4 + 0x3c),0xc);
  func_0x0c4c8980();
  uVar1 = FUN_0c555ae8();
  *unaff_r7 = uVar1;
  unaff_r7[1] = &UNK_0c618af5;
  unaff_r7[2] = &UNK_0c619f0d;
  unaff_r7[3] = &UNK_0c61b445;
  unaff_r7[5] = &UNK_0c618ae1;
  unaff_r7[6] = &UNK_0c619ef9;
  iVar2 = *unaff_r4;
  unaff_r7[7] = &UNK_0c6193f9;
  widget12_emoji_update(*(undefined4 *)(iVar2 + 0x3c));
  FUN_0c99bcc8(*(undefined4 *)(*unaff_r4 + 0x3c));
  return;
}


