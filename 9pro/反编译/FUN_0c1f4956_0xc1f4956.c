//  @ 0xc1f4956  (thumb)

void FUN_0c1f4956(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int iVar4;
  undefined4 *puVar5;
  
  func_0x0c3e9fd8(4,4,&UNK_0c315e61,0);
  func_0x0c3e9fd8(4,1,&UNK_0c319f79,0);
  func_0x0c3e9fd8(4,0xb,&UNK_0c3176a9,0);
  func_0x0c3e9fd8(4,6,&UNK_0c311f99,0);
  if (*(char *)(unaff_r5 + 0x36) == '\0') {
    func_0x0c09993c(uRam200c8d8c);
    *(undefined1 *)(unaff_r5 + 0x36) = 1;
    *unaff_r5 = 0;
    func_0x0c3b4534(0x20002,&UNK_0c30f8dd,0,0);
  }
  iVar3 = func_0x0c2cf0a8(0x200a1e84,1);
  iVar4 = iRam200a1e8c;
  if (iVar3 != 0) {
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + iRam200a1e84)) {
      *(undefined4 *)(iVar4 + 0x38) = 5;
      *(undefined4 *)(iVar4 + 0x3c) = 0;
      *(undefined1 *)(iVar4 + 0x48) = 1;
      func_0x0c2cf414(iVar4,0);
    }
  }
  iVar3 = func_0x0c2cf0a8(0x200a28ac,0);
  iVar4 = iRam200a28b4;
  if (iVar3 != 0) {
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + iRam200a28ac)) {
      *(undefined4 *)(iVar4 + 0x38) = 5;
      *(undefined4 *)(iVar4 + 0x3c) = 0;
      *(undefined1 *)(iVar4 + 0x48) = 1;
      func_0x0c2cf414(iVar4,0);
      if ((*(char *)(iVar4 + 0x14) != '\x0f') && (*(char *)(iVar4 + 0x21) != '\x02')) {
        func_0x0c46e9f0(iVar4);
      }
    }
  }
  *unaff_r4 = 0x14111213;
  iVar4 = 0;
  *(undefined2 *)(unaff_r4 + 1) = 0xe0f;
  puVar5 = unaff_r4;
  do {
    iVar3 = func_0x0c3e9fd8(0x11,*(undefined1 *)puVar5,&UNK_0c353e05,0);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b3f7,0x2c68cf58);
    }
    iVar4 = iVar4 + 1;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  } while (iVar4 != 6);
  iVar4 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c34f4e5,0);
  if (iVar4 == 0) {
    func_0x0c06b0e8(3,0x2c68b405,0x2c68b3f7,0x2c68d4a3);
  }
  if (cRam200c8da0 == '\0') {
    uRam200c8d9c = func_0x0c24a7f8();
    uRam200c8d9d = func_0x0c24a7f8(1);
    uRam200c8d9e = func_0x0c24a7f8(2);
    uRam200c8d9f = func_0x0c24a7f8(3);
    cRam200c8da0 = '\x01';
    func_0x0c06b0e8(6,0x2c68b45e,0x2c68b424,0x2c68cf1e);
  }
  else {
    func_0x0c06b0e8(6,0x2c68b432,0x2c68b424,0x2c68cf1e);
  }
  func_0x0c3e9fd8(2,0xe,&UNK_0c2d41f5,0);
  func_0x0c3e9fd8(2,0xf,&UNK_0c2d44ad,0);
  func_0x0c2553a8();
  func_0x0c3b4534(9,&UNK_0c2c89c9,0);
  func_0x0c434594(9,&UNK_0c364181);
  func_0x0c06b0e8(6,0x2c68b4b4,0x2c68b4ac,0x2c68d0b8);
  func_0x0c3b4534(0x430003,&UNK_0c35d395,0);
  func_0x0c3b4534(0xf000e,&UNK_0c35f589,0);
  func_0x0c3b4534(0xf0010,&UNK_0c35f6bd,0);
  func_0x0c3b4534(0xf0015,&UNK_0c35f8ad,0);
  func_0x0c3b4534(0xf0001,&UNK_0c35f96d,0);
  uVar2 = uRam200c8d8c;
  func_0x0c09993c(uRam200c8d8c,0x200c8f98);
  func_0x0c09993c(uVar2,0x200c8f40);
  bVar1 = false;
  uRam200c8d84 = 0x200c8d84;
  uRam200c8d88 = 0x200c8d84;
  func_0x0c2d7868();
  func_0x0c3b4534(0xf0003,&UNK_0c3578fd,0);
  *(undefined2 *)unaff_r4 = 0x402c;
  while( true ) {
    iVar4 = func_0x0c3e9fd8(2,*(undefined1 *)unaff_r4,&UNK_0c362e71,0);
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c6e7f47,0x2c68d1d7);
    }
    if (bVar1) break;
    bVar1 = true;
    unaff_r4 = (undefined4 *)((int)unaff_r4 + 1);
  }
  func_0x0c2e6b90();
  func_0x0c06b0e8(6,0x2c68b4d8,0x2c6e7f47,0x2c68d1d7);
  iVar4 = func_0x0c2e6b90();
  if (iVar4 == 2) {
    func_0x0c2247ec(0x3d);
  }
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c363041,0);
  func_0x0c06b0e8(6,0x2c68b4fe,0x2c68b4f3,0x2c68cf43);
  func_0x0c3e9fd8(8,0x53,&UNK_0c3673a5,0);
  return;
}


