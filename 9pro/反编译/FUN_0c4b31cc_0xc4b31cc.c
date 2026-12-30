// FUN_0c4b31cc @ 0xc4b31cc  (thumb)

void FUN_0c4b31cc(void)

{
  undefined2 *puVar1;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 in_lr;
  
  *puRam200ec1e8 = 0;
  puRam200ec1e8[1] = 0;
  puVar1 = puRam200ec1e8;
  puRam200ec1e8[0x1f8] = 0;
  *(undefined4 *)(puVar1 + 0x1fc) = 0;
  *(undefined4 *)(puVar1 + 0x1fe) = 0;
  func_0x0c4349c0(puVar1 + 2,0,0x240,0,in_r3);
  func_0x0c4349c0(puVar1 + 0x122,0,0x120);
  func_0x0c4349c0(puVar1 + 0x1b2,0,0x8c);
  miwear_unlock_phone_info();
  FUN_0c4b4504();
  puVar1 = puRam200ec1e8;
  func_0x0c4349c0(puRam200ec1e8 + 0x214,0,0x578,0x200ec1e8,in_r3,unaff_r4,unaff_r5,in_lr);
  *(undefined4 *)(puVar1 + 0x4d0) = 0;
  *(undefined4 *)(puVar1 + 0x4d2) = 0;
  *(undefined4 *)(puVar1 + 0x4d4) = 0;
  func_0x0c4349c0(puVar1 + 0x4d6,0,0x1a4);
  func_0x0c4349c0(puVar1 + 0x5a8,0,0x1a4);
  func_0x0c4349c0(puVar1 + 0x680,0,200);
  *(undefined4 *)(puVar1 + 0x67a) = 0;
  *(undefined1 *)(puVar1 + 0x67c) = 0;
  puVar1[0x67d] = 0;
  *(undefined1 *)(puVar1 + 0x67e) = 1;
  puVar1[0x6e4] = 0;
  return;
}


