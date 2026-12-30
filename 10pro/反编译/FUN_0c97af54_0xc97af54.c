// FUN_0c97af54 @ 0xc97af54  (thumb)

void FUN_0c97af54(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined1 unaff_r10;
  
  uVar2 = *(undefined4 *)(unaff_r7 + 0x84);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x88);
  *unaff_r6 = *(undefined4 *)(unaff_r7 + 0x80);
  unaff_r6[1] = uVar2;
  unaff_r6[2] = uVar3;
  uVar1 = *(undefined1 *)(unaff_r7 + 0x80);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x88);
  FUN_0c130d20(6,0x2cca8be4,*(undefined4 *)(unaff_r4 + 0xc));
  *(undefined2 *)(unaff_r7 + 0x2a) = 6;
  *(undefined8 *)(unaff_r7 + 0x40) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar2;
  *(undefined1 *)(unaff_r7 + 0x28) = unaff_r10;
  *(undefined1 *)(unaff_r7 + 0x30) = uVar1;
  *(undefined2 *)(unaff_r7 + 0x52) = 5;
  *(undefined1 *)(unaff_r7 + 0x50) = 4;
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x30);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x4c);
  watchface_config_add_album_image();
  return;
}


