// system_function_key_init @ 0xc1f4788  (thumb)

void system_function_key_init(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *unaff_r4;
  byte *pbVar9;
  uint unaff_r5;
  int unaff_r7;
  int unaff_r8;
  bool bVar10;
  byte *pbStack00000000;
  
  pbStack00000000 = (byte *)param_1;
  FUN_0c06b0e8(6,0x2c68b257,0x2c68b1ff,0x2c68d029);
  if ((unaff_r8 != -1 || unaff_r5 != 0xffffffff) && (param_1 != 0xffffffff)) {
    FUN_0c03b094(0);
    uVar2 = *unaff_r4;
    uVar6 = unaff_r4[1];
    uVar7 = param_1 * 0xe10;
    iVar8 = unaff_r8 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,unaff_r5);
    bVar10 = uVar2 < uVar7 + unaff_r5;
    if ((int)((uVar6 - iVar8) - (uint)bVar10) < 0 !=
        (SBORROW4(uVar6,iVar8) != SBORROW4(uVar6 - iVar8,(uint)bVar10))) {
      iVar8 = FUN_0c486984(uVar2 - unaff_r5,(uVar6 - unaff_r8) - (uint)(uVar2 < unaff_r5),0xffffffc4
                           ,0xffffffff);
      uVar2 = param_1 * 0x3c + iVar8;
      pbStack00000000 = (byte *)uVar2;
      FUN_0c06b0e8(6,0x2c68b27f,0x2c68b1ff,0x2c68d029);
      FUN_0c3e1900(uVar2);
    }
  }
  iVar8 = 0;
  FUN_0c066740(0x200c9670,0x1fc);
  uRam200c9868 = 0;
  FUN_0c283e78(0x200c9694);
  FUN_0c283ebc(0x200c9828);
  *unaff_r4 = 0x3b3a2f2e;
  *(undefined2 *)(unaff_r4 + 1) = 0x3d3c;
  do {
    uVar2 = *unaff_r4;
    iVar3 = is_hour(2,(uint)(byte)uVar2,&UNK_0c30a051,0);
    if (iVar3 == 0) {
      pbStack00000000 = (byte *)(uint)(byte)uVar2;
      FUN_0c06b0e8(3,0x2c68a91d,0x2c68b293,0x2c68cf74);
    }
    iVar8 = iVar8 + 1;
    unaff_r4 = (uint *)((int)unaff_r4 + 1);
  } while (iVar8 != 6);
  iVar8 = FUN_0c41d95c(0x2c68b2a4,0);
  if (iVar8 != 0) {
    iVar8 = 1;
  }
  bRam200c8ff0 = (byte)iVar8;
  iVar8 = FUN_0c41d95c(0x2c68b2c8,0);
  if (iVar8 != 0) {
    iVar8 = 1;
  }
  uRam200c8ff1 = (undefined1)iVar8;
  pbStack00000000 = (byte *)(uint)bRam200c8ff0;
  FUN_0c06b0e8(6,0x2c68b2fb,0x2c68b2ed,0x2c68d029);
  if (uRam200c9910 == 0) {
    FUN_0c06b0e8(6,0x2c68b346,0x2c6b1b91,0x2c68ce6a);
    uRam200c9910 = FUN_0c3dbca6(0x2c67c6f0,&UNK_0c2b5791,0);
    pbStack00000000 = (byte *)uRam200c9910;
    FUN_0c06b0e8(6,0x2c68b373,0x2c6b1b91,0x2c68ce6a);
  }
  FUN_0c237618();
  is_hour(0x17,3,&UNK_0c2ba331,0);
  is_hour(0x17,4,&UNK_0c2ba331,0);
  is_hour(0x17,8,&UNK_0c2ba925,0);
  pbVar9 = (byte *)(unaff_r7 + 0x68);
  FUN_0c3dbca6(0x2c64afbc,&UNK_0c2b75e9,0);
  pbVar9[0] = 0;
  pbVar9[1] = 0;
  pbVar9[2] = 0;
  pbVar9[3] = 0;
  func_0x0c4349c0(unaff_r7 + 0x6c,0,0xfb);
  pbVar4 = (byte *)FUN_0c41d7c0(0x2c643b43,pbVar9,0);
  if ((int)pbVar4 < 0) {
    pbStack00000000 = pbVar4;
    FUN_0c06b0e8(3,0x2c68b3a3,0x2c68b399,0x2c68cc4e);
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x166) = 0;
    iVar8 = FUN_0c065b16(pbVar9);
    pbStack00000000 = pbVar9;
    FUN_0c06b0e8(6,0x2c68b3d2,0x2c68b399,0x2c68cc4e);
    if (-1 < iVar8 << 0x1b) {
      uVar5 = 1;
      goto LAB_0c1f491a;
    }
  }
  uVar5 = 0;
LAB_0c1f491a:
  FUN_0c2375c0(uVar5);
  puRam200c9334 = &UNK_0c2b64dd;
  puRam200c9338 = &UNK_0c2b64f9;
  puRam200c9330 = &UNK_0c2bab29;
  uRam200c9078 = 0x200c9330;
  is_hour(4,0,&UNK_0c316831);
  is_hour(4,10,&UNK_0c3160b1,0);
  is_hour(4,2,&UNK_0c315d51,0);
  is_hour(4,4,&UNK_0c315e61,0);
  is_hour(4,1,&UNK_0c319f79,0);
  is_hour(4,0xb,&UNK_0c3176a9,0);
  is_hour(4,6,&UNK_0c311f99,0);
  uVar2 = (uint)bRam200c8f38;
  if (uVar2 == 0) {
    capture_notify(uRam200c8d8c,0x200c8e60);
    bRam200c8f38 = 1;
    uRam200c8e60 = uVar2;
    bg_grad_stop(0x20002,&UNK_0c30f8dd,0,0);
  }
  iVar3 = FUN_0c2cf0a8(0x200a1e84,1);
  iVar8 = iRam200a1e8c;
  if (iVar3 != 0) {
    for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + iRam200a1e84)) {
      *(undefined4 *)(iVar8 + 0x38) = 5;
      *(undefined4 *)(iVar8 + 0x3c) = 0;
      *(undefined1 *)(iVar8 + 0x48) = 1;
      FUN_0c2cf414(iVar8,0);
    }
  }
  iVar3 = FUN_0c2cf0a8(0x200a28ac,0);
  iVar8 = iRam200a28b4;
  if (iVar3 != 0) {
    for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + iRam200a28ac)) {
      *(undefined4 *)(iVar8 + 0x38) = 5;
      *(undefined4 *)(iVar8 + 0x3c) = 0;
      *(undefined1 *)(iVar8 + 0x48) = 1;
      FUN_0c2cf414(iVar8,0);
      if ((*(char *)(iVar8 + 0x14) != '\x0f') && (*(char *)(iVar8 + 0x21) != '\x02')) {
        FUN_0c46e9f0(iVar8);
      }
    }
  }
  pbVar9[0] = 0x13;
  pbVar9[1] = 0x12;
  pbVar9[2] = 0x11;
  pbVar9[3] = 0x14;
  iVar8 = 0;
  *(undefined2 *)(unaff_r7 + 0x6c) = 0xe0f;
  pbVar4 = pbVar9;
  do {
    bVar1 = *pbVar4;
    iVar3 = is_hour(0x11,(byte *)(uint)bVar1,&UNK_0c353e05,0);
    if (iVar3 == 0) {
      pbStack00000000 = (byte *)(uint)bVar1;
      FUN_0c06b0e8(3,0x2c68a91d,0x2c68b3f7,0x2c68cf58);
    }
    iVar8 = iVar8 + 1;
    pbVar4 = pbVar4 + 1;
  } while (iVar8 != 6);
  iVar8 = FUN_0c3dbca6(0x2c64afbc,&UNK_0c34f4e5,0);
  if (iVar8 == 0) {
    FUN_0c06b0e8(3,0x2c68b405,0x2c68b3f7,0x2c68d4a3);
  }
  if (cRam200c8da0 == '\0') {
    bRam200c8d9c = FUN_0c24a7f8();
    uRam200c8d9d = FUN_0c24a7f8(1);
    uRam200c8d9e = FUN_0c24a7f8(2);
    uRam200c8d9f = FUN_0c24a7f8(3);
    cRam200c8da0 = '\x01';
    pbStack00000000 = (byte *)(uint)bRam200c8d9c;
    FUN_0c06b0e8(6,0x2c68b45e,0x2c68b424,0x2c68cf1e);
  }
  else {
    FUN_0c06b0e8(6,0x2c68b432,0x2c68b424,0x2c68cf1e);
  }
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
  uVar5 = uRam200c8d8c;
  capture_notify(uRam200c8d8c,0x200c8f98);
  capture_notify(uVar5,0x200c8f40);
  bVar10 = false;
  uRam200c8d84 = 0x200c8d84;
  uRam200c8d88 = 0x200c8d84;
  FUN_0c2d7868();
  bg_grad_stop(0xf0003,&UNK_0c3578fd,0);
  pbVar9[0] = 0x2c;
  pbVar9[1] = 0x40;
  while( true ) {
    bVar1 = *pbVar9;
    iVar8 = is_hour(2,(byte *)(uint)bVar1,&UNK_0c362e71,0);
    if (iVar8 == 0) {
      pbStack00000000 = (byte *)(uint)bVar1;
      FUN_0c06b0e8(3,0x2c68a91d,0x2c6e7f47,0x2c68d1d7);
    }
    if (bVar10) break;
    bVar10 = true;
    pbVar9 = pbVar9 + 1;
  }
  pbStack00000000 = (byte *)FUN_0c2e6b90();
  FUN_0c06b0e8(6,0x2c68b4d8,0x2c6e7f47,0x2c68d1d7);
  iVar8 = FUN_0c2e6b90();
  if (iVar8 == 2) {
    FUN_0c2247ec(0x3d);
  }
  FUN_0c3dbca6(0x2c64afbc,&UNK_0c363041,0);
  FUN_0c06b0e8(6,0x2c68b4fe,0x2c68b4f3,0x2c68cf43);
  is_hour(8,0x53,&UNK_0c3673a5,0);
  return;
}


