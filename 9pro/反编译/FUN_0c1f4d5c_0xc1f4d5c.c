// FUN_0c1f4d5c @ 0xc1f4d5c  (thumb)

void FUN_0c1f4d5c(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *unaff_r4;
  
  FUN_0c06b0e8();
  is_hour(2,0xe,&UNK_0c2d41f5,0);
  is_hour(2,0xf,&UNK_0c2d44ad,0);
  FUN_0c2553a8();
  bg_grad_stop(9,&UNK_0c2c89c9,0);
  nuttx_hal_rtc_get_alarm(9,&UNK_0c364181);
  FUN_0c06b0e8(6,0x2c68b4b4,0x2c68b4ac,0x2c68d0b8);
  bg_grad_stop(0x430003,&UNK_0c35d395,0);
  bg_grad_stop(0xf000e,&UNK_0c35f589,0);
  bg_grad_stop(0xf0010,&UNK_0c35f6bd,0);
  bg_grad_stop(0xf0015,&UNK_0c35f8ad,0);
  bg_grad_stop(0xf0001,&UNK_0c35f96d,0);
  uVar2 = uRam200c8d8c;
  capture_notify(uRam200c8d8c,0x200c8f98);
  capture_notify(uVar2,0x200c8f40);
  bVar1 = false;
  uRam200c8d84 = 0x200c8d84;
  uRam200c8d88 = 0x200c8d84;
  FUN_0c2d7868();
  bg_grad_stop(0xf0003,&UNK_0c3578fd,0);
  *unaff_r4 = 0x402c;
  while( true ) {
    iVar3 = is_hour(2,*(undefined1 *)unaff_r4,&UNK_0c362e71,0);
    if (iVar3 == 0) {
      FUN_0c06b0e8(3,0x2c68a91d,0x2c6e7f47,0x2c68d1d7);
    }
    if (bVar1) break;
    bVar1 = true;
    unaff_r4 = (undefined2 *)((int)unaff_r4 + 1);
  }
  FUN_0c2e6b90();
  FUN_0c06b0e8(6,0x2c68b4d8,0x2c6e7f47,0x2c68d1d7);
  iVar3 = FUN_0c2e6b90();
  if (iVar3 == 2) {
    FUN_0c2247ec(0x3d);
  }
  FUN_0c3dbca6(0x2c64afbc,&UNK_0c363041,0);
  FUN_0c06b0e8(6,0x2c68b4fe,0x2c68b4f3,0x2c68cf43);
  is_hour(8,0x53,&UNK_0c3673a5,0);
  return;
}


