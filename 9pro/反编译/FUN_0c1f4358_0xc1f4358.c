// FUN_0c1f4358 @ 0xc1f4358  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f4358(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  uint *unaff_r4;
  undefined4 *puVar15;
  int unaff_r7;
  uint *puVar16;
  undefined4 *puVar17;
  undefined4 *unaff_r11;
  bool bVar18;
  longlong lVar19;
  
  FUN_0c068350(param_1,param_2,0x2c7aa951);
  *unaff_r11 = 0x2c68aff3;
  unaff_r11[1] = unaff_r4;
  unaff_r11[2] = 0;
  FUN_0c2cfbdc(3);
  FUN_0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68d27f);
  uRam200c90cc = bg_grad_stop(10,&UNK_0c34d48d,0);
  FUN_0c3dbca6(0x2c64afbc,&UNK_0c34d789,0);
  bg_grad_stop(0x1e0001,&UNK_0c34d625,0);
  bg_grad_stop(0x1e0005,&UNK_0c34d6f5,0);
  FUN_0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d27f);
  FUN_0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cd74);
  uVar3 = FUN_0c3002bc(0x2c652b32,0x443);
  uRam200a1e94 = uVar3;
  func_0x0c4349c0();
  *(byte *)unaff_r4 = 5;
  unaff_r4[1] = uVar3;
  iVar4 = FUN_0c3e9c34();
  if (iVar4 == 0) {
    FUN_0c083370(uRam200a1e94);
    FUN_0c06b0e8(6,0x2c68b000,0x2c6526b4,0x2c68cd74);
  }
  FUN_0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cd74);
  FUN_0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cdf7);
  puVar16 = unaff_r4;
  puVar2 = (uint *)0x2c68cad1;
  do {
    puVar11 = puVar2;
    puVar10 = puVar16;
    uVar3 = puVar11[1];
    *puVar10 = *puVar11;
    puVar10[1] = uVar3;
    puVar16 = puVar10 + 2;
    puVar2 = puVar11 + 2;
  } while (puVar11 + 2 != (uint *)0x2c68cae1);
  iVar4 = 0;
  uVar3 = puVar11[3];
  bVar1 = *(byte *)((int)puVar11 + 0xe);
  puVar10[2] = uRam2c68cae1;
  *(short *)(puVar10 + 3) = (short)uVar3;
  *(byte *)((int)puVar10 + 0xe) = bVar1;
  puVar16 = unaff_r4;
  do {
    uVar3 = *puVar16;
    *(uint *)(unaff_r7 + 0x14) = (uint)(byte)uVar3;
    iVar5 = is_hour(5,(uint)(byte)uVar3,&UNK_0c3519f9,0);
    if (iVar5 == 0) {
      FUN_0c06b0e8(3,_miwear_alarm_init,0x2c6526b4,0x2c68cdf7);
    }
    else {
      piVar6 = (int *)FUN_0c1d7e94(0x200a28a0);
      if (piVar6 == (int *)0x0) {
        FUN_0c3e6f20(iVar5);
        goto LAB_0c1f4386;
      }
      *piVar6 = iVar5;
    }
    iVar4 = iVar4 + 1;
    puVar16 = (uint *)((int)puVar16 + 1);
  } while (iVar4 != 0x17);
  FUN_0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68cdf7);
LAB_0c1f4386:
  FUN_0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c68cf36);
  *unaff_r4 = 0;
  iVar4 = formatPrimitive();
  if (iVar4 != -1) {
    if (*unaff_r4 == 0) {
      uVar12 = 0x2c652ea3;
      uVar8 = 0x2c64fef1;
LAB_0c1f43ae:
      FUN_0c06b0e8(3,uVar8,0x2c68d390,uVar12);
    }
    else {
      iVar4 = FUN_0c11f9fc(0x200bd12c,0x19);
      if (iVar4 < 0) {
        uVar12 = 0x2c68b04a;
        uVar8 = 0x2c650961;
        goto LAB_0c1f43ae;
      }
    }
    FUN_0c06b0e8(6,0x2c68b086,0x2c6526b4,0x2c68cf36);
  }
  iVar4 = FUN_0c4e1ccc();
  FUN_0c06b0e8(6,0x2c68b095,0x2c6526b4,0x2c68d3d8);
  if (iVar4 != 0) {
    uRam200bb800 = 1;
    iVar4 = FUN_0c11f9fc(iRam200c90c8 + 0x58,0x1f,0x200a1e90);
    if (iVar4 < 0) {
      FUN_0c06b0e8(3,0x2c68b0b6,0x2c6526b4,0x2c68d3d8);
    }
  }
  FUN_0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c68d3d8);
  func_0x0c4349f0(0x200c9054,0x200c8d04,0x20);
  FUN_0c2a757c(0x2c68b0d8,&UNK_0c3274b1,0x200c8d04,0x20);
  iVar4 = FUN_0c2a76fc(0x200c8d00,4,0x2c68b0e4);
  if (iVar4 == 0) {
    FUN_0c2a8db4(0x200c8d00,4,0x2c68b0e4);
  }
  iVar4 = FUN_0c2a76fc(0x200c8d24,4,0x2c68b0fe);
  if (iVar4 == 0) {
    FUN_0c2a8db4(0x200c8d24,4,0x2c68b0fe);
  }
  iVar4 = FUN_0c2a76fc(0x200c9918,4,0x2c68b119);
  if (iVar4 == 0) {
    FUN_0c2a8db4(0x200c9918,4,0x2c68b119);
  }
  iVar4 = FUN_0c2a76fc(0x200c8b4c,4,0x2c68b134);
  if (iVar4 == 0) {
    FUN_0c2a8db4(0x200c8b4c,4,0x2c68b134);
  }
  iVar4 = FUN_0c2a76fc(0x200c9500,1,0x2c68b14e);
  if (iVar4 == 0) {
    FUN_0c2a8db4(0x200c9500,1,0x2c68b14e);
  }
  iVar4 = FUN_0c3dbca6(0x2c673054,&UNK_0c329455,0);
  if (iVar4 == 0) {
    FUN_0c06b0e8(3,0x2c68a983,0x2c6d0b82,0x2c68d353);
  }
  else {
    piVar6 = (int *)FUN_0c1d7e94(0x200a1e6c);
    if (piVar6 == (int *)0x0) {
      FUN_0c06b0e8(3,0x2c68ae01,0x2c6d0b82,0x2c68d353);
      FUN_0c3e6f20(iVar4);
    }
    else {
      *piVar6 = iVar4;
    }
  }
  FUN_0c2a776c();
  FUN_0c2a776c();
  if (cRam200c8d70 == '\0') {
    cRam200c8d70 = '\x01';
    *(undefined2 *)unaff_r4 = 0xf0e;
    bVar18 = false;
    puVar16 = unaff_r4;
    do {
      uVar3 = *puVar16;
      *(uint *)(unaff_r7 + 0x14) = (uint)(byte)uVar3;
      iVar4 = is_hour(8,(uint)(byte)uVar3,&UNK_0c32e495,0);
      if (iVar4 == 0) {
        FUN_0c06b0e8(3,0x2c68a91d,0x2c68b163,0x2c68ce77);
      }
      else {
        piVar6 = (int *)FUN_0c1d7e94(0x200a1e60);
        if (piVar6 == (int *)0x0) {
          FUN_0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68ce77);
          FUN_0c3e6f20(iVar4);
          break;
        }
        *piVar6 = iVar4;
      }
      if (bVar18) break;
      bVar18 = true;
      puVar16 = (uint *)((int)puVar16 + 1);
    } while( true );
  }
  FUN_0c45c8c8(0x200c930e);
  bVar18 = false;
  *unaff_r4 = 0x2c63c580;
  unaff_r4[1] = 0x2c673054;
  puVar16 = unaff_r4;
LAB_0c1f456c:
  uVar3 = *puVar16;
  *(uint *)(unaff_r7 + 0x14) = uVar3;
  iVar4 = FUN_0c3dbca6(uVar3,&UNK_0c32fb89,0);
  if (iVar4 == 0) {
    FUN_0c06b0e8(3,0x2c68a983,0x2c68b163,0x2c68cddb);
LAB_0c1f4590:
    if (bVar18) goto LAB_0c1f468a;
    bVar18 = true;
    puVar16 = puVar16 + 1;
    goto LAB_0c1f456c;
  }
  piVar6 = (int *)FUN_0c1d7e94(0x200a1e78);
  if (piVar6 != (int *)0x0) {
    *piVar6 = iVar4;
    goto LAB_0c1f4590;
  }
  FUN_0c06b0e8(3,0x2c68ae01,0x2c68b163,0x2c68cddb);
  FUN_0c3e6f20(iVar4);
LAB_0c1f468a:
  FUN_0c06b0e8(3,0x2c68b186,0x2c68b171,0x2c68d029);
  for (iVar4 = iRam200a28bc; iVar4 != 0; iVar4 = *(int *)(iVar4 + iRam200a28b8 + 4)) {
    iVar5 = (**(code **)(iRam200a1de8 + 0xc))(iVar4);
    if (iVar5 != 0) {
      FUN_0c2247ec(*(undefined2 *)(iVar5 + 0x10));
      (*pcRam200a1df8)(iVar5);
    }
  }
  iRam200c9074 = bg_grad_stop(0xf,&UNK_0c30210d,0,0);
  if (iRam200c9074 == 0) {
    FUN_0c06b0e8(3,0x2c68b1ad,0x2c624167,0x2c68d029);
  }
  iVar4 = FUN_0c41d95c(0x2c68b1d1,0);
  if (iVar4 != 0) {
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
  iVar4 = FUN_0c41d95c(0x2c68b1e9,0);
  FUN_0c06b0e8(6,0x2c68b20b,0x2c68b1ff,0x2c68d029);
  uVar8 = extraout_r1;
  if ((iVar4 != 0) && (iRam200c9348 == 0)) {
    FUN_0c251cfc();
    uVar8 = extraout_r1_00;
  }
  lVar19 = FUN_0c41d90c(0x2c68b22a,uVar8,0xffffffff,0xffffffff);
  iVar5 = (int)((ulonglong)lVar19 >> 0x20);
  uVar3 = (uint)lVar19;
  iVar4 = FUN_0c41d95c(_lvx_notification_manager_init,0xffffffff);
  FUN_0c06b0e8(6,0x2c68b257,0x2c68b1ff,0x2c68d029);
  if ((lVar19 != -1) && (iVar4 != -1)) {
    FUN_0c03b094(0);
    uVar7 = *unaff_r4;
    uVar9 = unaff_r4[1];
    uVar13 = iVar4 * 0xe10;
    iVar14 = iVar5 + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar3);
    bVar18 = uVar7 < uVar13 + uVar3;
    if ((int)((uVar9 - iVar14) - (uint)bVar18) < 0 !=
        (SBORROW4(uVar9,iVar14) != SBORROW4(uVar9 - iVar14,(uint)bVar18))) {
      iVar5 = FUN_0c486984(uVar7 - uVar3,(uVar9 - iVar5) - (uint)(uVar7 < uVar3),0xffffffc4,
                           0xffffffff);
      FUN_0c06b0e8(6,0x2c68b27f,0x2c68b1ff,0x2c68d029);
      FUN_0c3e1900(iVar4 * 0x3c + iVar5);
    }
  }
  iVar4 = 0;
  FUN_0c066740(0x200c9670,0x1fc);
  uRam200c9868 = 0;
  FUN_0c283e78(0x200c9694);
  FUN_0c283ebc(0x200c9828);
  *unaff_r4 = 0x3b3a2f2e;
  *(undefined2 *)(unaff_r4 + 1) = 0x3d3c;
  do {
    iVar5 = is_hour(2,(byte)*unaff_r4,&UNK_0c30a051,0);
    if (iVar5 == 0) {
      FUN_0c06b0e8(3,0x2c68a91d,0x2c68b293,0x2c68cf74);
    }
    iVar4 = iVar4 + 1;
    unaff_r4 = (uint *)((int)unaff_r4 + 1);
  } while (iVar4 != 6);
  iVar4 = FUN_0c41d95c(0x2c68b2a4,0);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  uRam200c8ff0 = (undefined1)iVar4;
  iVar4 = FUN_0c41d95c(0x2c68b2c8,0);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  uRam200c8ff1 = (undefined1)iVar4;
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
  puVar15 = (undefined4 *)(unaff_r7 + 0x68);
  FUN_0c3dbca6(0x2c64afbc,&UNK_0c2b75e9,0);
  *puVar15 = 0;
  func_0x0c4349c0(unaff_r7 + 0x6c,0,0xfb);
  iVar4 = FUN_0c41d7c0(0x2c643b43,puVar15,0);
  if (iVar4 < 0) {
    FUN_0c06b0e8(3,0x2c68b3a3,0x2c68b399,0x2c68cc4e);
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x166) = 0;
    iVar4 = FUN_0c065b16(puVar15);
    FUN_0c06b0e8(6,0x2c68b3d2,0x2c68b399,0x2c68cc4e);
    if (-1 < iVar4 << 0x1b) {
      uVar8 = 1;
      goto LAB_0c1f491a;
    }
  }
  uVar8 = 0;
LAB_0c1f491a:
  FUN_0c2375c0(uVar8);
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
  uVar3 = (uint)bRam200c8f38;
  if (uVar3 == 0) {
    capture_notify(uRam200c8d8c,0x200c8e60);
    bRam200c8f38 = 1;
    uRam200c8e60 = uVar3;
    bg_grad_stop(0x20002,&UNK_0c30f8dd,0,0);
  }
  iVar5 = FUN_0c2cf0a8(0x200a1e84,1);
  iVar4 = iRam200a1e8c;
  if (iVar5 != 0) {
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + iRam200a1e84)) {
      *(undefined4 *)(iVar4 + 0x38) = 5;
      *(undefined4 *)(iVar4 + 0x3c) = 0;
      *(undefined1 *)(iVar4 + 0x48) = 1;
      FUN_0c2cf414(iVar4,0);
    }
  }
  iVar5 = FUN_0c2cf0a8(0x200a28ac,0);
  iVar4 = iRam200a28b4;
  if (iVar5 != 0) {
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + iRam200a28ac)) {
      *(undefined4 *)(iVar4 + 0x38) = 5;
      *(undefined4 *)(iVar4 + 0x3c) = 0;
      *(undefined1 *)(iVar4 + 0x48) = 1;
      FUN_0c2cf414(iVar4,0);
      if ((*(char *)(iVar4 + 0x14) != '\x0f') && (*(char *)(iVar4 + 0x21) != '\x02')) {
        FUN_0c46e9f0(iVar4);
      }
    }
  }
  *puVar15 = 0x14111213;
  iVar4 = 0;
  *(undefined2 *)(unaff_r7 + 0x6c) = 0xe0f;
  puVar17 = puVar15;
  do {
    iVar5 = is_hour(0x11,*(undefined1 *)puVar17,&UNK_0c353e05,0);
    if (iVar5 == 0) {
      FUN_0c06b0e8(3,0x2c68a91d,0x2c68b3f7,0x2c68cf58);
    }
    iVar4 = iVar4 + 1;
    puVar17 = (undefined4 *)((int)puVar17 + 1);
  } while (iVar4 != 6);
  iVar4 = FUN_0c3dbca6(0x2c64afbc,&UNK_0c34f4e5,0);
  if (iVar4 == 0) {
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
  uVar8 = uRam200c8d8c;
  capture_notify(uRam200c8d8c,0x200c8f98);
  capture_notify(uVar8,0x200c8f40);
  bVar18 = false;
  uRam200c8d84 = 0x200c8d84;
  uRam200c8d88 = 0x200c8d84;
  FUN_0c2d7868();
  bg_grad_stop(0xf0003,&UNK_0c3578fd,0);
  *(undefined2 *)puVar15 = 0x402c;
  while( true ) {
    iVar4 = is_hour(2,*(undefined1 *)puVar15,&UNK_0c362e71,0);
    if (iVar4 == 0) {
      FUN_0c06b0e8(3,0x2c68a91d,0x2c6e7f47,0x2c68d1d7);
    }
    if (bVar18) break;
    bVar18 = true;
    puVar15 = (undefined4 *)((int)puVar15 + 1);
  }
  FUN_0c2e6b90();
  FUN_0c06b0e8(6,0x2c68b4d8,0x2c6e7f47,0x2c68d1d7);
  iVar4 = FUN_0c2e6b90();
  if (iVar4 == 2) {
    FUN_0c2247ec(0x3d);
  }
  FUN_0c3dbca6(0x2c64afbc,&UNK_0c363041,0);
  FUN_0c06b0e8(6,0x2c68b4fe,0x2c68b4f3,0x2c68cf43);
  is_hour(8,0x53,&UNK_0c3673a5,0);
  return;
}


