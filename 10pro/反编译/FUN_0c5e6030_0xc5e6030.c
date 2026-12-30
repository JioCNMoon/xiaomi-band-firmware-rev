// FUN_0c5e6030 @ 0xc5e6030  (thumb)

void FUN_0c5e6030(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  code *pcVar3;
  undefined4 unaff_r9;
  int *unaff_r10;
  undefined4 *unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0x54) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x58) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x60) = unaff_r8;
  pcVar3 = *(code **)(in_r3 + 0x24);
  uVar1 = *unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x5c) = unaff_r9;
  (*pcVar3)(uVar1,unaff_r7 + 0x1c,&UNK_0c6a5759);
  *(undefined4 *)(unaff_r7 + 0x24) = 1;
  iVar2 = *unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0xe;
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x34) = 8;
  *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x2c;
  (**(code **)(iVar2 + 0x2c))(*unaff_r11,unaff_r7 + 0x24,&UNK_0c6a58bd);
  return;
}


