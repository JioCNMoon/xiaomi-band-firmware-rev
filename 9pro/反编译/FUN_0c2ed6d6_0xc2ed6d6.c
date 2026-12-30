// FUN_0c2ed6d6 @ 0xc2ed6d6  (thumb)

void FUN_0c2ed6d6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int unaff_r5;
  undefined1 *unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x24) = param_4;
  iVar1 = FUN_0c2fe1b4(param_1,param_2,unaff_r7 + 0x20);
  if (iVar1 < 0) {
    nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6eb15d,0x2c6e9067,0x2c6ebc84);
  }
  if (unaff_r5 != 0) {
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    iVar1 = nandflash_erase_block(unaff_r7 + 0x20,0x2c639ced);
    if (iVar1 == 0) {
      iVar1 = *(int *)(unaff_r7 + 0x20);
      *(undefined1 *)(iVar1 + 0x48) = 0;
      *(undefined **)(iVar1 + 0x40) = &UNK_0c36794d;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined4 *)(iVar1 + 0x50) = 0x200d1128;
      *(int *)iVar1 = iVar1;
      iVar1 = FUN_0c099838();
      if (iVar1 == 0) goto LAB_0c2ed7a6;
    }
  }
  FUN_0c06b0e8(3,0x2c6eb183,0x2c6e9067,0x2c6ebd4c);
LAB_0c2ed7a6:
  uRam200cc6bc = FUN_0c41d95c(0x2c6eb1ad,uRam200cc6bc);
  iVar1 = FUN_0c41d874(0x2c6eb1c4,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam200cbb6d = (undefined1)iVar1;
  FUN_0c066740(unaff_r7 + 0xc,0x14);
  iVar1 = FUN_0c41d7c0(0x2c6aeb9c,unaff_r7 + 0xc,0);
  if (iVar1 < 1) {
    FUN_0c06b0e8(6,0x2c6eb1de,0x2c79d653,0x2c6eba22);
  }
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  func_0x0c4349c0(unaff_r7 + 0x24,0,0x10);
  iVar1 = FUN_0c41d7c0(0x2c6aeb8d,unaff_r7 + 0x20,0);
  if (iVar1 < 1) goto LAB_0c2eda2a;
  FUN_0c45f08c(0x2c6aeb6d,unaff_r7 + 0x20);
  FUN_0c2e86b0(unaff_r7 + 0x20);
  do {
    iVar1 = 0;
    uRam200d1658 = 0x10;
    uRam200d164c = 0x10;
    uRam200d1664 = 4;
    uRam200d165c = 0;
    uRam200d1660 = 0;
    uRam200d1650 = 0;
    uRam200d1654 = 0;
    uRam200d1668 = 0;
    uRam200d166c = 0;
    FUN_0c06b0e8(6,0x2c6eb239,0x2c6eb22e,0x2c6ebc6c);
    func_0x0c4349c0(0x200d1840,0,400);
    uVar2 = weatherCurrentHumidity(0x2c6eb262,0x2c6eb250);
    if (399 < uVar2) {
      weatherCurrentChanceOfRain(0x2c6eb262,0x2c6eb250,0x200d1840,400);
      piVar6 = (int *)0x200d1840;
      do {
        bRam200d19d0 = (byte)iVar1;
        if (*piVar6 == 0) goto LAB_0c2ed87e;
        iVar1 = iVar1 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar1 != 100);
      bRam200d19d0 = 99;
    }
LAB_0c2ed87e:
    FUN_0c1d84c4(0x200a28b8);
    iVar1 = AlgoSkiing();
    if (iVar1 == -1) {
      FUN_0c1d84c4(0x200a28b8);
      puVar4 = (undefined4 *)0x200d1840;
      for (iVar1 = 0; iVar1 < (int)(uint)bRam200d19d0; iVar1 = iVar1 + 1) {
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
        func_0x0c4349c0(unaff_r7 + 0x24,0,0x1c);
        FUN_0c068350(unaff_r7 + 0x20,0x20,0x2c69c717,*puVar4);
        weatherCurrentDressIndex(0x2c6eb262,unaff_r7 + 0x20);
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      func_0x0c4349c0(0x200d1840,0,400);
      weatherCurrentWindSpeed(0x2c6eb262,0x2c6eb250,0x200d1840,400);
      uVar3 = 3;
      bRam200d19d0 = 0;
      uVar5 = 0x2c6eb2ae;
    }
    else {
      uVar3 = 6;
      uVar5 = 0x2c6eb284;
    }
    FUN_0c06b0e8(uVar3,uVar5,0x2c6923b3,0x2c6ec021);
    bg_grad_stop(0x1a,&UNK_0c30386d,0);
    bg_grad_stop(0x19,&UNK_0c306941,0);
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    iRam200a1de0 = weatherCurrentSunRise(0x32);
    if ((iRam200a1de0 == 0) || (iRam200a1de4 = weatherCurrentSunRise(0x32), iRam200a1de4 == 0)) {
      FUN_0c46fedc(0);
    }
    else {
      iVar1 = unaff_r5;
      if (unaff_r5 == 0) {
        iVar1 = FUN_0c071170(0x1e0);
        FUN_0c0966e8();
      }
      uRam200d1608 = 0x200a0204;
      uRam200d1634 = 0x200d1600;
      iRam200d1618 = iVar1;
      puVar4 = (undefined4 *)FUN_0c071170(4);
      uVar3 = FUN_0c03acec();
      *puVar4 = uVar3;
      puRam200d1630 = puVar4;
      puVar4 = (undefined4 *)FUN_0c071170(4);
      uVar3 = FUN_0c03acec();
      *puVar4 = uVar3;
      uRam200d1610 = 0x200d162c;
      uRam200d120c = 0;
      uRam200d1210 = 0x30;
      uRam200d1214 = 0;
      uRam200d1218 = 0;
      uRam200d1100 = 0;
      uRam200d1104 = 0x30;
      uRam200d1108 = 0;
      uRam200d110c = 0;
      uRam200d10e8 = 8;
      uRam200d10ec = 0;
      uRam200d10f0 = 0;
      puRam200d1630 = puVar4;
      (*pcRam200a1d44)(unaff_r7 + 0x20);
      uRam200a022c = 0x200a1d3c;
      (*pcRam200a1dec)(0x200ac93c);
      (**(code **)(iRam200a1d40 + 0x14))(0);
    }
    puRam200d14bc = &UNK_0c36a50d;
    uRam200d1768 = FUN_0c1bf09c(0);
    FUN_0c3c8980(&UNK_0c45c9cd);
    uRam200d16dc = FUN_0c41d95c(0x2c6eb2ce,1);
    iRam200d1648 = unaff_r5;
    FUN_0c06b0e8(6,0x2c6eb2f4,0x2c6ea0ec,0x2c6eba4e);
    uRam200cad60 = FUN_0c1bf09c(0);
    FUN_0c1ba638();
    uRam200cad68 = FUN_0c1bf09c(uRam200cad60);
    FUN_0c1ba638();
    FUN_0c1baf58(uRam200cad68,0x27d1);
    FUN_0c1bba44(uRam200cad68,0x80000);
    uRam2009ff60 = 0x2c6ecb9c;
    uRam2009ff64 = 0x50;
    FUN_0c03ab40(0x200b96e8,0);
    puRam2009ff80 = &UNK_0c14ce89;
    puRam2009ff74 = &UNK_0c154aa5;
    puRam2009ff78 = &UNK_0c154ae1;
    uRam2009ff68 = uRam2009ff68 | 0x1e;
    puRam2009ff7c = &UNK_0c154abd;
    puRam200b9160 = &UNK_0c1549e9;
    uRam200b9164 = 1;
    func_0x0c4349c0(unaff_r7 + 0x20,0,0xc);
    FUN_0c064744(unaff_r7 + 0x20);
    unaff_r7[0x20] = 0x96;
    *(undefined4 *)(unaff_r7 + 0x28) = 0xc00;
    iVar1 = FUN_0c066a00(0x200d16f8,unaff_r7 + 0x20,&UNK_0c121299,0);
    if (iVar1 == 0) {
      CURL_SSLVERSION_TLSv1(uRam200d16f8,0x2c6eb310);
      FUN_0c064760(unaff_r7 + 0x20);
      iRam200d183c = FUN_0c450d58(0x2c62aa64,0x32);
      if (iRam200d183c == 0) {
        uVar3 = 0x2c64920a;
        goto LAB_0c2ed9a2;
      }
      FUN_0c06b0e8(4,0x2c64923b,0x2c6ec45f);
    }
    else {
      uVar3 = 0x2c6491d3;
LAB_0c2ed9a2:
      FUN_0c06b0e8(3,uVar3);
    }
    func_0x0c4349c0();
    FUN_0c064744();
    *unaff_r7 = 0xfe;
    *(undefined4 *)(unaff_r7 + 8) = 0x4000;
    iVar1 = FUN_0c066a00(0x200d10fc);
    if (iVar1 == 0) {
      FUN_0c064760();
      CURL_SSLVERSION_TLSv1(uRam200d10fc,0x2c63b467);
      FUN_0c0bc790();
      FUN_0c0b4f04();
      func_0x0c4349f0(unaff_r7 + 0x20,0x200b930c);
      FUN_0c0bc7b4();
      font_cache_manager_create(unaff_r7 + 0xc);
      if ((unaff_r7[0x2d] == 'P') || (unaff_r7[0x15] != '\0')) {
        func_0x0c434a90();
        FUN_0c06b0e8(5,0x2c6eb34a);
      }
    }
    else {
      FUN_0c06b0e8(3,0x2c6eb31b);
    }
    unaff_r5 = 0;
    bRam2009ff44 = bRam2009ff44 | 1;
    while( true ) {
      iVar1 = support_dark_mode(0x150,0x1e0,4);
      iVar7 = unaff_r5 * 0x68;
      *(int *)(iVar7 + 0x200d1280) = iVar1;
      *(byte *)(iVar7 + 0x200d1284) = *(byte *)(iVar7 + 0x200d1284) & 0xfe;
      if (iVar1 == 0) break;
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r5 == 3) {
        return;
      }
    }
    FUN_0c06b0e8(3,0x2c6eb37e,0x2c6867bf,0x2c6ebe77);
    FUN_0c064b8a(0x2c6eb393,0x140,0);
LAB_0c2eda2a:
    FUN_0c06b0e8(6,0x2c6eb1fd,0x2c79d653,0x2c6eba22);
    FUN_0c42b7f4(0x2c6af562);
  } while( true );
}


