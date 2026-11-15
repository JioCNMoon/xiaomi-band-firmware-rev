// miwear_startup_animation_start @ 0xc1f4a16  (thumb)

void miwear_startup_animation_start(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  int *unaff_r4;
  uint *unaff_r5;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined2 in_stack_000002f0;
  int *in_stack_000002f4;
  uint *in_stack_000002f8;
  
  *(undefined1 *)((int)unaff_r5 + 0x17) = 0x94;
  uVar5 = unaff_r4[3];
  uVar2 = uRam200c8d8c;
  puVar4 = unaff_r5;
  piVar7 = unaff_r4 + 4;
  if (((uint *)*unaff_r4 != (uint *)0x0) &&
     (uVar2 = param_1, puVar4 = (uint *)*unaff_r4, unaff_r4[2] != 0)) {
    *(uint **)(unaff_r4[2] + 0x4c) = unaff_r5;
    *(uint *)(uVar5 + 8) = uVar5 >> 0x10;
    func_0x0c3e9fd8(4,uVar5 >> 0x10,&UNK_0c319f79,in_stack_000002f0);
    func_0x0c3e9fd8(4,0xb,&UNK_0c3176a9,0);
    func_0x0c3e9fd8(4,6,&UNK_0c311f99,0);
    uVar5 = (uint)(byte)in_stack_000002f8[0x36];
    uVar2 = uRam200c8d8c;
    puVar4 = in_stack_000002f8;
    piVar7 = in_stack_000002f4;
    unaff_r5 = in_stack_000002f8;
    if (uVar5 != 0) goto LAB_0c1f4aba;
  }
  in_stack_000002f4 = piVar7;
  func_0x0c09993c(uVar2,puVar4);
  *(undefined1 *)(unaff_r5 + 0x36) = 1;
  *unaff_r5 = uVar5;
  func_0x0c3b4534(0x20002,&UNK_0c30f8dd,uVar5,uVar5);
LAB_0c1f4aba:
  iVar3 = func_0x0c2cf0a8(0x200a1e84,1);
  iVar6 = iRam200a1e8c;
  if (iVar3 != 0) {
    for (; iVar6 != 0; iVar6 = *(int *)(iVar6 + iRam200a1e84)) {
      *(undefined4 *)(iVar6 + 0x38) = 5;
      *(undefined4 *)(iVar6 + 0x3c) = 0;
      *(undefined1 *)(iVar6 + 0x48) = 1;
      func_0x0c2cf414(iVar6,0);
    }
  }
  iVar3 = func_0x0c2cf0a8(0x200a28ac,0);
  iVar6 = iRam200a28b4;
  if (iVar3 != 0) {
    for (; iVar6 != 0; iVar6 = *(int *)(iVar6 + iRam200a28ac)) {
      *(undefined4 *)(iVar6 + 0x38) = 5;
      *(undefined4 *)(iVar6 + 0x3c) = 0;
      *(undefined1 *)(iVar6 + 0x48) = 1;
      func_0x0c2cf414(iVar6,0);
      if ((*(char *)(iVar6 + 0x14) != '\x0f') && (*(char *)(iVar6 + 0x21) != '\x02')) {
        func_0x0c46e9f0(iVar6);
      }
    }
  }
  *in_stack_000002f4 = 0x14111213;
  iVar6 = 0;
  *(undefined2 *)(in_stack_000002f4 + 1) = 0xe0f;
  piVar7 = in_stack_000002f4;
  do {
    iVar3 = func_0x0c3e9fd8(0x11,(char)*piVar7,&UNK_0c353e05,0);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b3f7,0x2c68cf58);
    }
    iVar6 = iVar6 + 1;
    piVar7 = (int *)((int)piVar7 + 1);
  } while (iVar6 != 6);
  iVar6 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c34f4e5,0);
  if (iVar6 == 0) {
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
  *(undefined2 *)in_stack_000002f4 = 0x402c;
  while( true ) {
    iVar6 = func_0x0c3e9fd8(2,(char)*in_stack_000002f4,&UNK_0c362e71,0);
    if (iVar6 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c6e7f47,0x2c68d1d7);
    }
    if (bVar1) break;
    bVar1 = true;
    in_stack_000002f4 = (int *)((int)in_stack_000002f4 + 1);
  }
  func_0x0c2e6b90();
  func_0x0c06b0e8(6,0x2c68b4d8,0x2c6e7f47,0x2c68d1d7);
  iVar6 = func_0x0c2e6b90();
  if (iVar6 == 2) {
    func_0x0c2247ec(0x3d);
  }
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c363041,0);
  func_0x0c06b0e8(6,0x2c68b4fe,0x2c68b4f3,0x2c68cf43);
  func_0x0c3e9fd8(8,0x53,&UNK_0c3673a5,0);
  return;
}


