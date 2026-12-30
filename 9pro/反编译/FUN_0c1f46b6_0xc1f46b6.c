// FUN_0c1f46b6 @ 0xc1f46b6  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f46b6(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *unaff_r4;
  undefined4 *puVar8;
  uint uVar9;
  int unaff_r7;
  undefined4 *puVar10;
  bool bVar11;
  longlong lVar12;
  
  *param_4 = param_1;
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68b1ad,0x2c624167,0x2c68d029);
  }
  iVar1 = FUN_0c41d95c(0x2c68b1d1,0);
  if (iVar1 != 0) {
    FUN_0c43714c();
  }
  bg_grad_stop(9,&UNK_0c3020ad,0);
  bg_grad_stop(0x16,&UNK_0c303831,0);
  bg_grad_stop(0x12,&UNK_0c30952d,0);
  bg_grad_stop(7,&UNK_0c302131,0);
  bg_grad_stop(0x160016,&UNK_0c301ba1,0);
  bg_grad_stop(0x1b,&UNK_0c30390d,0);
  FUN_0c3c8980(&UNK_0c2fe6dd);
  bg_grad_stop(0x11,&UNK_0c2fe7e5,0);
  if ((cRam200b5ca0 == '\0') && (cRam200b5ca1 == '\0')) {
    HrO2V(1);
  }
  iVar1 = FUN_0c41d95c(0x2c68b1e9,0);
  FUN_0c06b0e8(6,0x2c68b20b,0x2c68b1ff,0x2c68d029);
  uVar4 = extraout_r1;
  if ((iVar1 != 0) && (iRam200c9348 == 0)) {
    FUN_0c251cfc();
    uVar4 = extraout_r1_00;
  }
  lVar12 = FUN_0c41d90c(0x2c68b22a,uVar4,0xffffffff,0xffffffff);
  iVar3 = (int)((ulonglong)lVar12 >> 0x20);
  uVar9 = (uint)lVar12;
  iVar1 = FUN_0c41d95c(_lvx_notification_manager_init,0xffffffff);
  FUN_0c06b0e8(6,0x2c68b257,0x2c68b1ff,0x2c68d029);
  if ((lVar12 != -1) && (iVar1 != -1)) {
    FUN_0c03b094(0);
    uVar2 = *unaff_r4;
    uVar5 = unaff_r4[1];
    uVar6 = iVar1 * 0xe10;
    iVar7 = iVar3 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar9);
    bVar11 = uVar2 < uVar6 + uVar9;
    if ((int)((uVar5 - iVar7) - (uint)bVar11) < 0 !=
        (SBORROW4(uVar5,iVar7) != SBORROW4(uVar5 - iVar7,(uint)bVar11))) {
      iVar3 = FUN_0c486984(uVar2 - uVar9,(uVar5 - iVar3) - (uint)(uVar2 < uVar9),0xffffffc4,
                           0xffffffff);
      FUN_0c06b0e8(6,0x2c68b27f,0x2c68b1ff,0x2c68d029);
      FUN_0c3e1900(iVar1 * 0x3c + iVar3);
    }
  }
  iVar1 = 0;
  FUN_0c066740(0x200c9670,0x1fc);
  uRam200c9868 = 0;
  FUN_0c283e78(0x200c9694);
  FUN_0c283ebc(0x200c9828);
  *unaff_r4 = 0x3b3a2f2e;
  *(undefined2 *)(unaff_r4 + 1) = 0x3d3c;
  do {
    iVar3 = is_hour(2,(char)*unaff_r4,&UNK_0c30a051,0);
    if (iVar3 == 0) {
      FUN_0c06b0e8(3,0x2c68a91d,0x2c68b293,0x2c68cf74);
    }
    iVar1 = iVar1 + 1;
    unaff_r4 = (uint *)((int)unaff_r4 + 1);
  } while (iVar1 != 6);
  iVar1 = FUN_0c41d95c(0x2c68b2a4,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam200c8ff0 = (undefined1)iVar1;
  iVar1 = FUN_0c41d95c(0x2c68b2c8,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam200c8ff1 = (undefined1)iVar1;
  FUN_0c06b0e8(6,0x2c68b2fb,0x2c68b2ed,0x2c68d029);
  if (iRam200c9910 == 0) {
    FUN_0c06b0e8(6,0x2c68b346,0x2c6b1b91,0x2c68ce6a);
    iRam200c9910 = FUN_0c3dbca6(0x2c67c6f0,&UNK_0c2b5791,0);
    FUN_0c06b0e8(6,0x2c68b373,0x2c6b1b91,0x2c68ce6a);
  }
  FUN_0c237618();
  is_hour(0x17,3,&UNK_0c2ba331,0);
  is_hour(0x17,4,&UNK_0c2ba331,0);
  is_hour(0x17,8,&UNK_0c2ba925,0);
  puVar8 = (undefined4 *)(unaff_r7 + 0x68);
  FUN_0c3dbca6(0x2c64afbc,&UNK_0c2b75e9,0);
  *puVar8 = 0;
  func_0x0c4349c0(unaff_r7 + 0x6c,0,0xfb);
  iVar1 = FUN_0c41d7c0(0x2c643b43,puVar8,0);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c68b3a3,0x2c68b399,0x2c68cc4e);
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x166) = 0;
    iVar1 = FUN_0c065b16(puVar8);
    FUN_0c06b0e8(6,0x2c68b3d2,0x2c68b399,0x2c68cc4e);
    if (-1 < iVar1 << 0x1b) {
      uVar4 = 1;
      goto LAB_0c1f491a;
    }
  }
  uVar4 = 0;
LAB_0c1f491a:
  FUN_0c2375c0(uVar4);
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
  uVar9 = (uint)bRam200c8f38;
  if (uVar9 == 0) {
    capture_notify(uRam200c8d8c,0x200c8e60);
    bRam200c8f38 = 1;
    uRam200c8e60 = uVar9;
    bg_grad_stop(0x20002,&UNK_0c30f8dd,0,0);
  }
  iVar3 = FUN_0c2cf0a8(0x200a1e84,1);
  iVar1 = iRam200a1e8c;
  if (iVar3 != 0) {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + iRam200a1e84)) {
      *(undefined4 *)(iVar1 + 0x38) = 5;
      *(undefined4 *)(iVar1 + 0x3c) = 0;
      *(undefined1 *)(iVar1 + 0x48) = 1;
      FUN_0c2cf414(iVar1,0);
    }
  }
  iVar3 = FUN_0c2cf0a8(0x200a28ac,0);
  iVar1 = iRam200a28b4;
  if (iVar3 != 0) {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + iRam200a28ac)) {
      *(undefined4 *)(iVar1 + 0x38) = 5;
      *(undefined4 *)(iVar1 + 0x3c) = 0;
      *(undefined1 *)(iVar1 + 0x48) = 1;
      FUN_0c2cf414(iVar1,0);
      if ((*(char *)(iVar1 + 0x14) != '\x0f') && (*(char *)(iVar1 + 0x21) != '\x02')) {
        FUN_0c46e9f0(iVar1);
      }
    }
  }
  *puVar8 = 0x14111213;
  iVar1 = 0;
  *(undefined2 *)(unaff_r7 + 0x6c) = 0xe0f;
  puVar10 = puVar8;
  do {
    iVar3 = is_hour(0x11,*(undefined1 *)puVar10,&UNK_0c353e05,0);
    if (iVar3 == 0) {
      FUN_0c06b0e8(3,0x2c68a91d,0x2c68b3f7,0x2c68cf58);
    }
    iVar1 = iVar1 + 1;
    puVar10 = (undefined4 *)((int)puVar10 + 1);
  } while (iVar1 != 6);
  iVar1 = FUN_0c3dbca6(0x2c64afbc,&UNK_0c34f4e5,0);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c68b405,0x2c68b3f7,0x2c68d4a3);
  }
  if (cRam200c8da0 == '\0') {
    uRam200c8d9c = FUN_0c24a7f8();
    uRam200c8d9d = FUN_0c24a7f8(1);
    uRam200c8d9e = FUN_0c24a7f8(2);
    uRam200c8d9f = FUN_0c24a7f8(3);
    cRam200c8da0 = '\x01';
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
  uVar4 = uRam200c8d8c;
  capture_notify(uRam200c8d8c,0x200c8f98);
  capture_notify(uVar4,0x200c8f40);
  bVar11 = false;
  uRam200c8d84 = 0x200c8d84;
  uRam200c8d88 = 0x200c8d84;
  FUN_0c2d7868();
  bg_grad_stop(0xf0003,&UNK_0c3578fd,0);
  *(undefined2 *)puVar8 = 0x402c;
  while( true ) {
    iVar1 = is_hour(2,*(undefined1 *)puVar8,&UNK_0c362e71,0);
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c68a91d,0x2c6e7f47,0x2c68d1d7);
    }
    if (bVar11) break;
    bVar11 = true;
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  FUN_0c2e6b90();
  FUN_0c06b0e8(6,0x2c68b4d8,0x2c6e7f47,0x2c68d1d7);
  iVar1 = FUN_0c2e6b90();
  if (iVar1 == 2) {
    FUN_0c2247ec(0x3d);
  }
  FUN_0c3dbca6(0x2c64afbc,&UNK_0c363041,0);
  FUN_0c06b0e8(6,0x2c68b4fe,0x2c68b4f3,0x2c68cf43);
  is_hour(8,0x53,&UNK_0c3673a5,0);
  return;
}


