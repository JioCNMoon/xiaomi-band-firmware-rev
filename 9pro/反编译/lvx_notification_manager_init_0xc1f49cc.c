// lvx_notification_manager_init @ 0xc1f49cc  (thumb)

void lvx_notification_manager_init(char param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  ushort unaff_r4;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  int in_stack_000000c0;
  int iStack000001c0;
  undefined4 in_stack_000001e0;
  
  iStack000001c0 = (int)param_1;
  puVar12 = (uint *)(int)(char)param_3;
  puVar8 = (undefined4 *)(uint)unaff_r4;
  puVar9 = *(undefined4 **)(iStack000001c0 + 8);
  puVar11 = *(undefined4 **)(iStack000001c0 + 0xc);
  if (puVar11 == (undefined4 *)0x0) {
LAB_0c1f4a5c:
    uVar4 = (uint)puVar11 >> 0x10;
    puVar8 = (undefined4 *)puVar12[1];
    puVar10 = (undefined4 *)puVar12[2];
    uVar6 = *puVar12 & 0xffff;
LAB_0c1f4a74:
    func_0x0c3e9fd8(4,uVar4,&UNK_0c319f79,uVar6);
    func_0x0c3e9fd8(4,0xb,&UNK_0c3176a9,0);
    func_0x0c3e9fd8(4,6,&UNK_0c311f99,0);
    puVar11 = (undefined4 *)(uint)*(byte *)(puVar10 + 0x36);
    uVar2 = uRam200c8d8c;
    puVar9 = puVar10;
    if (puVar11 != (undefined4 *)0x0) goto LAB_0c1f4aba;
  }
  else {
    uVar4 = (uint)*(char *)(param_3 + (int)puVar11);
    uVar6 = (uint)puVar9 >> 0x10;
    *puVar11 = puVar8;
    puVar11[1] = puVar9;
    puVar11[2] = puVar11;
    puVar11[3] = puVar12;
    puVar10 = puVar9;
    if (uVar6 == 0) goto LAB_0c1f4a74;
    *(char *)((int)puVar9 + 0x17) = (char)&stack0x00000094;
    puVar12 = (uint *)&stack0x000002f0;
    puVar5 = (undefined4 *)*puVar8;
    iVar7 = puVar8[2];
    puVar11 = (undefined4 *)puVar8[3];
    puVar8 = puVar8 + 4;
    uVar2 = uRam200c8d8c;
    if ((puVar5 != (undefined4 *)0x0) && (uVar2 = 0xc, puVar10 = puVar5, iVar7 != 0)) {
      *(undefined4 **)(iVar7 + 0x4c) = puVar9;
      in_stack_000001e0 = 0xc;
      puVar11[2] = (uint)puVar11 >> 0x10;
      in_stack_000000c0 = iVar7;
      goto LAB_0c1f4a5c;
    }
  }
  func_0x0c09993c(uVar2,puVar10);
  *(undefined1 *)(puVar9 + 0x36) = 1;
  *puVar9 = puVar11;
  func_0x0c3b4534(0x20002,&UNK_0c30f8dd,puVar11,puVar11);
LAB_0c1f4aba:
  iVar3 = func_0x0c2cf0a8(0x200a1e84,1);
  iVar7 = iRam200a1e8c;
  if (iVar3 != 0) {
    for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + iRam200a1e84)) {
      *(undefined4 *)(iVar7 + 0x38) = 5;
      *(undefined4 *)(iVar7 + 0x3c) = 0;
      *(undefined1 *)(iVar7 + 0x48) = 1;
      func_0x0c2cf414(iVar7,0);
    }
  }
  iVar3 = func_0x0c2cf0a8(0x200a28ac,0);
  iVar7 = iRam200a28b4;
  if (iVar3 != 0) {
    for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + iRam200a28ac)) {
      *(undefined4 *)(iVar7 + 0x38) = 5;
      *(undefined4 *)(iVar7 + 0x3c) = 0;
      *(undefined1 *)(iVar7 + 0x48) = 1;
      func_0x0c2cf414(iVar7,0);
      if ((*(char *)(iVar7 + 0x14) != '\x0f') && (*(char *)(iVar7 + 0x21) != '\x02')) {
        func_0x0c46e9f0(iVar7);
      }
    }
  }
  *puVar8 = 0x14111213;
  iVar7 = 0;
  *(undefined2 *)(puVar8 + 1) = 0xe0f;
  puVar9 = puVar8;
  do {
    iVar3 = func_0x0c3e9fd8(0x11,*(undefined1 *)puVar9,&UNK_0c353e05,0);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c68b3f7,0x2c68cf58);
    }
    iVar7 = iVar7 + 1;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  } while (iVar7 != 6);
  iVar7 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c34f4e5,0);
  if (iVar7 == 0) {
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
  *(undefined2 *)puVar8 = 0x402c;
  while( true ) {
    iVar7 = func_0x0c3e9fd8(2,*(undefined1 *)puVar8,&UNK_0c362e71,0);
    if (iVar7 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c6e7f47,0x2c68d1d7);
    }
    if (bVar1) break;
    bVar1 = true;
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  func_0x0c2e6b90();
  func_0x0c06b0e8(6,0x2c68b4d8,0x2c6e7f47,0x2c68d1d7);
  iVar7 = func_0x0c2e6b90();
  if (iVar7 == 2) {
    func_0x0c2247ec(0x3d);
  }
  func_0x0c3dbca6(0x2c64afbc,&UNK_0c363041,0);
  func_0x0c06b0e8(6,0x2c68b4fe,0x2c68b4f3,0x2c68cf43);
  func_0x0c3e9fd8(8,0x53,&UNK_0c3673a5,0);
  return;
}


