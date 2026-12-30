// FUN_0c142e38 @ 0xc142e38  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c142e38(void)

{
  longlong lVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined *puVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  uRam200b2460 = 1;
  lVar8 = cVJ();
  uRam200b2464 = 0;
  uRam200b2468 = 0;
  uRam200b2488 = 0;
  uRam200b2498 = 0;
  uRam200b249c = 0;
  uRam200b24a4 = 8;
  uRam200b2474 = 0x200b24d4;
  uRam200b247c = 0x200b24d4;
  uRam200b248c = 4;
  uRam200b246c = 0x200b24c8;
  uRam200b2490 = 9;
  uRam200b2484 = 0x200b24b8;
  uRam200b24a0 = 9;
  uRam200b24a8 = 9;
  uRam200b2478 = 5;
  uRam200b2480 = 5;
  uRam200b2494 = 0x200b24c0;
  uRam200b2470 = 1;
  func_0x0c4c8980(0x200b2378,0,0xe8);
  puVar6 = &UNK_0c202e39;
  uRam200b23b8 = 2;
  bRam200b23b4 = 3;
  puRam200b23ac = &UNK_0c202e39;
  puRam200b23b0 = &UNK_0c202e39;
  uRam200b23bc = 1;
  FUN_0c130ab8(0x200b243c,0x200b020c,0x1f);
  uVar4 = (uint)bRam200b23b4;
  if ((int)((uint)*(byte *)(uVar4 * 8 + 0x200b2468) << 0x1c) < 0) {
    piVar5 = (int *)(iRam200b23e4 + *(int *)(uVar4 * 8 + 0x200b2464));
  }
  else {
    piVar5 = *(int **)(uVar4 * 8 + 0x200b2464);
  }
  uRam200b237c = 0;
  iRam200b2378 = *piVar5;
  if (iRam200b2378 == 0) {
    *piVar5 = 0x200b2378;
    piVar5[1] = 0x200b2378;
  }
  else {
    *(undefined4 *)(iRam200b2378 + 4) = 0x200b2378;
    *piVar5 = 0x200b2378;
  }
  uRam200b2460 = 2;
  uRam200b24d0 = 0x200b2378;
  FUN_0c0efcd8();
  FUN_0c0dd4fc(&uStack_30,auStack_2c);
  FUN_0c138f98(uStack_30,auStack_2c[0]);
  FUN_0c13632c();
  puRam200b24b0 = (undefined4 *)screen_init(0x40);
  if (puRam200b24b0 == (undefined4 *)0x0) {
    FUN_0c124180(0x200b0058,0x27d,0);
LAB_0c14304e:
    FUN_0c124180(0x200b0058,0x1d5,0);
  }
  else {
    uRam200b24ac = 0x10;
    *puRam200b24b0 = 0x200b2378;
    iVar2 = FUN_0c142824(0x200b2378,uRam200b23b8 & 0xff,0x10,0x10);
    if (iVar2 < 0) goto LAB_0c14304e;
    FUN_0c149710(0x200b2378);
    FUN_0c0dbd30(0x200b2378);
    puVar6 = (undefined *)0x0;
    FUN_0c14a090(0x200b2378);
    FUN_0c14288c(0x200b2378);
    uRam200b24b4 = 0;
    uRam200b2460 = 3;
    *(undefined1 *)(iRam200b2380 + 8) = 3;
    FUN_0c142ca4();
    FUN_0c1431f4();
    FUN_0c0efd2c();
    func_0x0c4c7ca0();
    FUN_0c141d94();
    FUN_0c1498a8();
    FUN_0c147470();
    FUN_0c143c28();
    FUN_0c141cbc();
    FUN_0c0e0cf8();
    yKRF();
    uVar9 = cVJ();
    uStack_34 = (undefined4)((ulonglong)uVar9 >> 0x20);
    FUN_0c0efce4();
    lVar10 = cVJ();
    FUN_0c14aca4();
    uRam200b2460 = 4;
    iVar2 = FUN_0c142a14();
    if (-1 < iVar2) {
      uRam200b2460 = 5;
      iVar2 = FUN_0c14318c();
      if (-1 < iVar2) {
        uRam200b2460 = 6;
        lVar11 = cVJ();
        lVar1 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
        uStack_50 = lVar11 - lVar8;
        if ((uint)((uint)uStack_50 < 0x23c34601) <= (uint)-(int)((ulonglong)uStack_50 >> 0x20)) {
          uStack_40 = lVar10 - CONCAT44(uStack_34,(int)uVar9);
          uStack_48 = 600000000;
          uStack_44 = 0;
          FUN_0c0e5540(0x16,0x3947d951,0x200b007c,0);
          lVar1 = uStack_50;
        }
        uStack_50 = lVar1;
        FUN_0c145ee8();
        do {
          H18j();
        } while( true );
      }
      goto LAB_0c143066;
    }
  }
  FUN_0c124180(0x200b0058,0x2f2,puVar6);
LAB_0c143066:
  uVar7 = 0xc143073;
  FUN_0c124180(0x200b0058,0x30b,puVar6);
  uVar3 = extraout_r1;
  if (((uint)auStack_38 & 0x80000000) != 0) {
    uStack_60 = 100;
    uStack_5c = (int)lVar8;
    puStack_58 = auStack_38;
    uStack_54 = uVar7;
    iVar2 = FUN_0c0e306c(0,0x2ccc0e84,iRam2ccc0e80 + 0x3fU >> 6,0x40);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb2b75c,0x2ccc0d2c,-iVar2);
    }
    else {
      iVar2 = FUN_0c1062f4(0x2cb2b78c,0x2cb2b784,0x2cb26140,1);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cb2b798,0x2ccc0d2c,0x2cb2b78c);
      }
    }
    FUN_0c14acb8();
    bt_socket_server_handle_event(&uStack_74);
    uStack_73 = 100;
    uStack_68 = 0x1000;
    iVar2 = FUN_0c149770(0x2cb2b7c8,&UNK_0c6ee76d,0,&uStack_74);
    FUN_0c12a7e0(&uStack_74);
    if (0 < iVar2) {
      return 0;
    }
    uVar3 = 0x17c;
  }
  FUN_0c124180(0x2cb2b7d4,uVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


