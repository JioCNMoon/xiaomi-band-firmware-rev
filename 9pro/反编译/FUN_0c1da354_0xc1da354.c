//  @ 0xc1da354  (thumb)

undefined4 * FUN_0c1da354(short *param_1)

{
  undefined4 *puVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  puVar3 = (undefined4 *)func_0x0c1d7e00(0x200bf2c0);
  if (puVar3 != (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x30) == 0) {
      iVar4 = func_0x0c1d78e8(*(undefined4 *)(param_1 + 0x36));
      if (iVar4 == 0) {
        return (undefined4 *)0x0;
      }
      (**(code **)(param_1 + 0x32))(param_1,iVar4);
      *(int *)(param_1 + 0x30) = iVar4;
    }
    func_0x0c066740(puVar3,0x160);
    puVar3[0x56] = 1;
    *puVar3 = param_1;
    puVar1 = puRam200b3750;
    puRam200b3750 = puVar3;
    iVar4 = FUN_0c1da288(&UNK_0c2467a1,0x10,puVar3);
    puVar3[1] = iVar4;
    if (iVar4 != 0) {
      if (((int)((uint)*(byte *)(param_1 + 8) << 0x1e) < 0) &&
         (*(uint *)(*(int *)(param_1 + 6) + 0xc) < (uint)((int)*param_1 * (int)param_1[1]))) {
        *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfd;
        func_0x0c1d97ec(2,0x2c683d2f,0xc3,0x2c683f83,0x2c683d4c);
      }
      uVar5 = func_0x0c1c13ec();
      *(undefined1 *)((int)puVar3 + 0x29) = 0;
      iVar4 = iRam200bfbb4;
      puVar3[0xb] = uVar5;
      if (iVar4 == 0) {
        uRam200bf67c = 0;
        iRam200bfb84 = func_0x0c071170(0x248);
        iRam200bfbb4 = iRam200bfb84;
        uVar8 = func_0x0c1d78fc(puRam200b3750,iRam200bfb84);
        if ((int)uVar8 < 0x141) {
          cRam200bf678 = '\x03';
        }
        else if ((int)uVar8 < 0x2d0) {
          cRam200bf678 = '\x02';
        }
        else {
          cRam200bf678 = '\x01';
        }
        uRam200bfba0 = 0x2c681730;
        uRam200bfba4 = 0x2c681730;
        uRam200bfba8 = 0x2c681730;
        uRam200bfb9c = 0xfff44336;
        puRam200bfb88 = &UNK_0c250929;
        uRam200bfbac = 1;
        uRam200bfbd4 = 0xff15171a;
        uRam200bfbd8 = uRam2c682f10;
        uRam200bfb98 = 0xff2196f3;
        uRam200bfbcc = 0xff282b30;
        uRam200bfbd0 = 0xff2f3237;
        puRam200bfb94 = puVar3;
        func_0x0c1d28b4((int)((ulonglong)uVar8 >> 0x20) + 0xd0);
        func_0x0c1d28b4(iRam200bfb84 + 0xd8);
        func_0x0c066740(0x200bfc24,0x14);
        uRam200bfc24 = 0x2c684062;
        uRam200bfc30 = 0x50;
        uRam200bfc34 = 0x46;
        puRam200bfc2c = &UNK_0c2582bd;
        uRam200bfc28 = 0;
        func_0x0c066740(0x200bfc38,0x14);
        uRam200bfc38 = 0x2c684062;
        uRam200bfc44 = 0x50;
        uRam200bfc48 = 0;
        puRam200bfc40 = &UNK_0c2582bd;
        uRam200bfc3c = 0;
        FUN_0c1d9f30(iRam200bfb84 + 0xd0,0x200bfc24);
        FUN_0c1d9f30(iRam200bfb84 + 0xd8,0x200bfc38);
        func_0x0c1d28b4(iRam200bfb84 + 8);
        uVar5 = uRam2c682d8c;
        if (-1 < (int)(uRam200bfbac << 0x1f)) {
          uVar5 = 0xff9e9e9e;
        }
        func_0x0c1d9e50(iRam200bfb84 + 8,uVar5);
        FUN_0c1d9f22(iRam200bfb84 + 8,0x7fff);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,7);
        func_0x0c1d284c(iRam200bfb84 + 8,uVar5);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,5);
        func_0x0c1d9de0(iRam200bfb84 + 8,uVar5);
        FUN_0c1d9e5e(iRam200bfb84 + 8,0x66);
        FUN_0c1d9f30(iRam200bfb84 + 8,0x200bfc38);
        func_0x0c1d28b4(iRam200bfb84 + 0x10);
        FUN_0c1d9e5e(iRam200bfb84 + 0x10,0xff);
        func_0x0c1d28b4(iRam200bfb84);
        FUN_0c1d9e5e(iRam200bfb84,0xff);
        func_0x0c1d9e50(iRam200bfb84,uRam200bfbd4);
        FUN_0c1d9eea(iRam200bfb84,uRam200bfbd8);
        iVar4 = iRam200bfb84;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d9e34(iVar4,uVar5);
        iVar4 = iRam200bfb84;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d9e42(iVar4,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x18);
        iVar4 = iRam200bfb84 + 0x18;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 8;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        FUN_0c1d9f22(iVar4,uVar5);
        FUN_0c1d9e5e(iRam200bfb84 + 0x18,0xff);
        func_0x0c1d9e50(iRam200bfb84 + 0x18,uRam200bfbcc);
        FUN_0c1d9e7a(iRam200bfb84 + 0x18,uRam200bfbd0);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,2);
        FUN_0c1d9e96(iRam200bfb84 + 0x18,uVar5);
        func_0x0c1d9dd0(iRam200bfb84 + 0x18,0x34,1);
        FUN_0c1d9eea(iRam200bfb84 + 0x18,uRam200bfbd8);
        iVar4 = iRam200bfb84 + 0x18;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0x18;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0x14;
        }
        else {
          uVar5 = 0x10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d284c(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 0x18;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d9e34(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 0x18;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d9e42(iVar4,uVar5);
        FUN_0c1d9ece(iRam200bfb84 + 0x18,0xff9e9e9e);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,1);
        notice_label(iRam200bfb84 + 0x18,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0xa0);
        func_0x0c1d9dd0(iRam200bfb84 + 0xa0,0x36,uRam200bfb98);
        iVar4 = iRam200bfb84 + 0xa0;
        uVar5 = func_0x0c1d28d0(puRam200bfb94,3);
        func_0x0c1d9dd0(iVar4,0x35,uVar5);
        iVar4 = iRam200bfb84 + 0xa0;
        uVar5 = func_0x0c1d28d0(puRam200bfb94,3);
        func_0x0c1d9dd0(iVar4,0x38,uVar5);
        func_0x0c1d9dd0(iRam200bfb84 + 0xa0,0x37,0x7f);
        func_0x0c1d28b4(iRam200bfb84 + 0xa8);
        func_0x0c1d9dd0(iRam200bfb84 + 0xa8,0x36,uRam200bfb9c);
        iVar4 = iRam200bfb84 + 0xa8;
        uVar5 = func_0x0c1d28d0(puRam200bfb94,3);
        func_0x0c1d9dd0(iVar4,0x35,uVar5);
        func_0x0c1d9dd0(iRam200bfb84 + 0xa8,0x37,0x7f);
        func_0x0c1d28b4(iRam200bfb84 + 0x20);
        iVar4 = iRam200bfb84 + 0x20;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0x10;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 8;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        FUN_0c1d9f22(iVar4,uVar5);
        FUN_0c1d9e5e(iRam200bfb84 + 0x20,0xff);
        func_0x0c1d9e50(iRam200bfb84 + 0x20,uRam200bfbd0);
        if ((uRam200bfbac & 1) == 0) {
          func_0x0c1d9dd0(iRam200bfb84 + 0x20,0x44,0xff9e9e9e);
          iVar4 = func_0x0c1d7944(0);
          iVar4 = iVar4 * 3;
          if (iVar4 < 0xf0) {
            uVar6 = 1;
          }
          else {
            uVar6 = (iVar4 + 0x50U) / 0xa0;
          }
          if (0xef < iVar4) {
            uVar6 = (uint)(short)uVar6;
          }
          FUN_0c1d9eb2(iRam200bfb84 + 0x20,uVar6);
          func_0x0c1d9dd0(iRam200bfb84 + 0x20,0x45,0x7f);
          iVar7 = iRam200bfb84 + 0x20;
          iVar4 = func_0x0c1d7944(0);
          if (iVar4 < 0x3c) {
            iVar4 = 1;
          }
          else {
            iVar4 = (int)(short)((iVar4 + 0x14U) / 0x28);
          }
          uVar5 = func_0x0c1d28d0(puRam200bfb94,iVar4);
          func_0x0c1d9dd0(iVar7,0x42,uVar5);
        }
        FUN_0c1d9eea(iRam200bfb84 + 0x20,uRam200bfbd8);
        iVar4 = iRam200bfb84 + 0x20;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0x18;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0x14;
        }
        else {
          uVar5 = 0x10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d2872(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 0x20;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d2888(iVar4,uVar5);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,5);
        func_0x0c1d9e42(iRam200bfb84 + 0x20,uVar5);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,5);
        func_0x0c1d9e34(iRam200bfb84 + 0x20,uVar5);
        puRam200bfbe4 = &UNK_0c251899;
        puRam200bfbf8 = &UNK_0c250705;
        func_0x0c1d28b4(iRam200bfb84 + 0x58);
        func_0x0c1d9dd0(iRam200bfb84 + 0x58,0x61,0x200bfbe4);
        func_0x0c1d9dd0(iRam200bfb84 + 0x58,0x62,0x23);
        func_0x0c1d28b4(iRam200bfb84 + 0x60);
        func_0x0c1d9dd0(iRam200bfb84 + 0x60,0x61,0x200bfbf8);
        func_0x0c1d9dd0(iRam200bfb84 + 0x60,0x62,0x7f);
        func_0x0c1d28b4(iRam200bfb84 + 0xc0);
        func_0x0c1d9dd0(iRam200bfb84 + 0xc0,0x17,1);
        func_0x0c1d9dd0(iRam200bfb84 + 0xc0,0x34,1);
        func_0x0c1d28b4(iRam200bfb84 + 0x80);
        iVar4 = iRam200bfb84 + 0x80;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0x18;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0x14;
        }
        else {
          uVar5 = 0x10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d284c(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 0x80;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0x18;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0x14;
        }
        else {
          uVar5 = 0x10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d9e34(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 0x80;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0x18;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0x14;
        }
        else {
          uVar5 = 0x10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d9e42(iVar4,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x78);
        iVar4 = iRam200bfb84 + 0x78;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d284c(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 0x78;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d289e(iVar4,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x88);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,10);
        func_0x0c1d9e34(iRam200bfb84 + 0x88,uVar5);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,10);
        func_0x0c1d9e42(iRam200bfb84 + 0x88,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x90);
        iVar4 = iRam200bfb84 + 0x90;
        uVar5 = func_0x0c1d28d0(puRam200bfb94,0x14);
        func_0x0c1d9dd0(iVar4,0x59,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x98);
        FUN_0c1d9f14(iRam200bfb84 + 0x98,2);
        func_0x0c1d28b4(iRam200bfb84 + 0x68);
        func_0x0c1d284c(iRam200bfb84 + 0x68,0);
        func_0x0c1d9e34(iRam200bfb84 + 0x68,0);
        func_0x0c1d9e42(iRam200bfb84 + 0x68,0);
        func_0x0c1d28b4(iRam200bfb84 + 0x70);
        iVar4 = iRam200bfb84 + 0x70;
        if (cRam200bf678 == '\x01') {
          uVar5 = 8;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 6;
        }
        else {
          uVar5 = 2;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d284c(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 0x70;
        if (cRam200bf678 == '\x01') {
          uVar5 = 8;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 6;
        }
        else {
          uVar5 = 2;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d9e34(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 0x70;
        if (cRam200bf678 == '\x01') {
          uVar5 = 8;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 6;
        }
        else {
          uVar5 = 2;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d9e42(iVar4,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x28);
        func_0x0c1d9e50(iRam200bfb84 + 0x28,uRam200bfb98);
        iVar4 = iRam200bfb84 + 0x28;
        uVar5 = func_0x0c1c13ec();
        FUN_0c1d9eea(iVar4,uVar5);
        FUN_0c1d9e5e(iRam200bfb84 + 0x28,0xff);
        func_0x0c1d28b4(iRam200bfb84 + 0x30);
        func_0x0c1d9e50(iRam200bfb84 + 0x30,uRam200bfb98);
        FUN_0c1d9eea(iRam200bfb84 + 0x30,uRam200bfb98);
        FUN_0c1d9e5e(iRam200bfb84 + 0x30,0x33);
        func_0x0c1d28b4(iRam200bfb84 + 0x38);
        func_0x0c1d9e50(iRam200bfb84 + 0x38,uRam200bfb9c);
        iVar4 = iRam200bfb84 + 0x38;
        uVar5 = func_0x0c1c13ec();
        FUN_0c1d9eea(iVar4,uVar5);
        FUN_0c1d9e5e(iRam200bfb84 + 0x38,0xff);
        func_0x0c1d28b4(iRam200bfb84 + 0x40);
        func_0x0c1d9e50(iRam200bfb84 + 0x40,uRam200bfb9c);
        FUN_0c1d9eea(iRam200bfb84 + 0x40,uRam200bfb9c);
        FUN_0c1d9e5e(iRam200bfb84 + 0x40,0x33);
        func_0x0c1d28b4(iRam200bfb84 + 0x48);
        func_0x0c1d9e50(iRam200bfb84 + 0x48,uRam200bfbd0);
        FUN_0c1d9e5e(iRam200bfb84 + 0x48,0xff);
        FUN_0c1d9eea(iRam200bfb84 + 0x48,uRam200bfbd8);
        func_0x0c1d28b4(iRam200bfb84 + 0x50);
        func_0x0c1d9e50(iRam200bfb84 + 0x50,uRam200bfbcc);
        FUN_0c1d9e5e(iRam200bfb84 + 0x50,0xff);
        FUN_0c1d9eea(iRam200bfb84 + 0x50,uRam200bfbd8);
        func_0x0c1d28b4(iRam200bfb84 + 0xb0);
        FUN_0c1d9f22(iRam200bfb84 + 0xb0,0x7fff);
        func_0x0c1d28b4(iRam200bfb84 + 0xb8);
        FUN_0c1d9f22(iRam200bfb84 + 0xb8,0);
        func_0x0c1d28b4(iRam200bfb84 + 200);
        iVar4 = iRam200bfb84 + 200;
        uVar5 = func_0x0c1d28d0(puRam200bfb94,3);
        func_0x0c1d9dd0(iVar4,0x68,uVar5);
        iVar4 = iRam200bfb84 + 200;
        uVar5 = func_0x0c1d28d0(puRam200bfb94,3);
        func_0x0c1d9dd0(iVar4,0x69,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0xf0);
        func_0x0c1d9e50(iRam200bfb84 + 0xf0,uRam200bfb98);
        FUN_0c1d9e5e(iRam200bfb84 + 0xf0,0xff);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,6);
        func_0x0c1d284c(iRam200bfb84 + 0xf0,uVar5);
        FUN_0c1d9f22(iRam200bfb84 + 0xf0,0x7fff);
        func_0x0c1d28b4(iRam200bfb84 + 0xe0);
        func_0x0c1d9dd0(iRam200bfb84 + 0xe0,100,200);
        func_0x0c1d28b4(iRam200bfb84 + 0xe8);
        func_0x0c1d9dd0(iRam200bfb84 + 0xe8,100,0x78);
        func_0x0c1d28b4(iRam200bfb84 + 0x100);
        func_0x0c1d9dd0(iRam200bfb84 + 0x100,0x52,uRam200bfbd0);
        iVar4 = iRam200bfb84 + 0x100;
        uVar5 = func_0x0c1d28d0(puRam200bfb94,0xf);
        func_0x0c1d9dd0(iVar4,0x50,uVar5);
        func_0x0c1d9dd0(iRam200bfb84 + 0x100,0x51,1);
        func_0x0c1d28b4(iRam200bfb84 + 0x108);
        func_0x0c1d9dd0(iRam200bfb84 + 0x108,0x52,uRam200bfb98);
        func_0x0c1d28b4(iRam200bfb84 + 0x130);
        func_0x0c1d9dd0(iRam200bfb84 + 0x130,6,0x104);
        func_0x0c1d28b4(iRam200bfb84 + 0x138);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,3);
        func_0x0c1d284c(iRam200bfb84 + 0x138,uVar5);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,2);
        FUN_0c1d9e96(iRam200bfb84 + 0x138,uVar5);
        FUN_0c1d9e7a(iRam200bfb84 + 0x138,uRam200bfb98);
        func_0x0c1d9e50(iRam200bfb84 + 0x138,uRam200bfbcc);
        FUN_0c1d9e5e(iRam200bfb84 + 0x138,0xff);
        iVar4 = iRam200bfb84 + 0x138;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 8;
        }
        iVar7 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        FUN_0c1d9f22(iVar4,(iVar7 - (iVar7 >> 0x1f)) * 0x8000 >> 0x10);
        func_0x0c1d28b4(iRam200bfb84 + 0x140);
        func_0x0c1d9dd0(iRam200bfb84 + 0x140,0x28,0x2c682ad7);
        iVar4 = iRam200bfb84 + 0x140;
        uVar5 = func_0x0c1c13ec();
        FUN_0c1d9eea(iVar4,uVar5);
        FUN_0c1d9f06(iRam200bfb84 + 0x140,uRam200bfba0);
        func_0x0c1d28b4(iRam200bfb84 + 0x148);
        sVar2 = func_0x0c1d28d0(puRam200bfb94,4);
        func_0x0c1d284c(iRam200bfb84 + 0x148,(int)-sVar2);
        iVar4 = iRam200bfb84 + 0x148;
        uVar5 = func_0x0c1c13ec();
        func_0x0c1d9e50(iVar4,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x150);
        notice_label(iRam200bfb84 + 0x150,1);
        FUN_0c1d9ece(iRam200bfb84 + 0x150,uRam200bfbd8);
        func_0x0c1d28b4(iRam200bfb84 + 0x128);
        func_0x0c1d9dd0(iRam200bfb84 + 0x128,0x34,0);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,10);
        func_0x0c1d9e42(iRam200bfb84 + 0x128,uVar5);
        FUN_0c1d9ece(iRam200bfb84 + 0x128,uRam200bfbd0);
        func_0x0c1d28b4(iRam200bfb84 + 0x110);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,3);
        notice_label(iRam200bfb84 + 0x110,uVar5);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,3);
        FUN_0c1d9f22(iRam200bfb84 + 0x110,uVar5);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,8);
        func_0x0c1d2836(iRam200bfb84 + 0x110,uVar5);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,2);
        func_0x0c1d9e42(iRam200bfb84 + 0x110,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x118);
        FUN_0c1d9f22(iRam200bfb84 + 0x118,0x7fff);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,8);
        func_0x0c1d2836(iRam200bfb84 + 0x118,uVar5);
        func_0x0c1d9e50(iRam200bfb84 + 0x118,uRam200bfb98);
        FUN_0c1d9e5e(iRam200bfb84 + 0x118,0xff);
        func_0x0c1d28b4(iRam200bfb84 + 0x120);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,1);
        notice_label(iRam200bfb84 + 0x120,uVar5);
        FUN_0c1d9ece(iRam200bfb84 + 0x120,uRam200bfbd8);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,2);
        func_0x0c1d284c(iRam200bfb84 + 0x120,uVar5);
        FUN_0c1d9eea(iRam200bfb84 + 0x120,0xff9e9e9e);
        func_0x0c1d28b4(iRam200bfb84 + 0x1a0);
        func_0x0c1d284c(iRam200bfb84 + 0x1a0,0);
        func_0x0c1d289e(iRam200bfb84 + 0x1a0,0);
        FUN_0c1d9f22(iRam200bfb84 + 0x1a0,0);
        func_0x0c1d9dd0(iRam200bfb84 + 0x1a0,0x17,1);
        FUN_0c1d9ea4(iRam200bfb84 + 0x1a0,0);
        func_0x0c1d28b4(iRam200bfb84 + 0x1d8);
        iVar4 = iRam200bfb84 + 0x1d8;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 8;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        FUN_0c1d9f22(iVar4,uVar5);
        func_0x0c1d9dd0(iRam200bfb84 + 0x1d8,0x17,1);
        FUN_0c1d9e5e(iRam200bfb84 + 0x1d8,0xff);
        func_0x0c1d9e50(iRam200bfb84 + 0x1d8,uRam200bfbcc);
        FUN_0c1d9eea(iRam200bfb84 + 0x1d8,uRam200bfbd8);
        func_0x0c1d28b4(iRam200bfb84 + 0x1a8);
        iVar4 = iRam200bfb84 + 0x1a8;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d2872(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 0x1a8;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d2888(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 0x1a8;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d289e(iVar4,uVar5);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,1);
        FUN_0c1d9e96(iRam200bfb84 + 0x1a8,uVar5);
        FUN_0c1d9e88(iRam200bfb84 + 0x1a8,0x19);
        FUN_0c1d9e7a(iRam200bfb84 + 0x1a8,uRam200bfbd8);
        FUN_0c1d9ea4(iRam200bfb84 + 0x1a8,0);
        func_0x0c1d28b4(iRam200bfb84 + 0x1b0);
        func_0x0c1d284c(iRam200bfb84 + 0x1b0,0);
        func_0x0c1d289e(iRam200bfb84 + 0x1b0,0);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,1);
        FUN_0c1d9e96(iRam200bfb84 + 0x1b0,uVar5);
        FUN_0c1d9e88(iRam200bfb84 + 0x1b0,0x19);
        FUN_0c1d9e7a(iRam200bfb84 + 0x1b0,uRam200bfbd8);
        FUN_0c1d9ea4(iRam200bfb84 + 0x1b0,8);
        func_0x0c1d28b4(iRam200bfb84 + 0x1b8);
        func_0x0c1d284c(iRam200bfb84 + 0x1b8,0);
        func_0x0c1d289e(iRam200bfb84 + 0x1b8,0);
        func_0x0c1d28b4(iRam200bfb84 + 0x1c8);
        iVar4 = iRam200bfb84 + 0x1c8;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d2872(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 0x1c8;
        if (cRam200bf678 == '\x01') {
          uVar5 = 8;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 6;
        }
        else {
          uVar5 = 2;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d2888(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 0x1c8;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d289e(iVar4,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x1d0);
        iVar4 = iRam200bfb84 + 0x1d0;
        if (cRam200bf678 == '\x01') {
          uVar5 = 8;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 6;
        }
        else {
          uVar5 = 2;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d2872(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 0x1d0;
        if (cRam200bf678 == '\x01') {
          uVar5 = 8;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 6;
        }
        else {
          uVar5 = 2;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d2888(iVar4,uVar5);
        func_0x0c1d9dd0(iRam200bfb84 + 0x1d0,0x45,0);
        FUN_0c1d9e5e(iRam200bfb84 + 0x1d0,0);
        FUN_0c1d9eea(iRam200bfb84 + 0x1d0,uRam200bfbd8);
        func_0x0c1d28b4(iRam200bfb84 + 0x1c0);
        func_0x0c1d2872(iRam200bfb84 + 0x1c0,0);
        func_0x0c1d289e(iRam200bfb84 + 0x1c0,0);
        func_0x0c1d28b4(iRam200bfb84 + 0x1e0);
        FUN_0c1d9e5e(iRam200bfb84 + 0x1e0,0x33);
        func_0x0c1d9e50(iRam200bfb84 + 0x1e0,0xff9e9e9e);
        func_0x0c1d28b4(iRam200bfb84 + 0x1e8);
        FUN_0c1d9e5e(iRam200bfb84 + 0x1e8,0);
        iVar4 = iRam200bfb84 + 0x1e8;
        if (cRam200bf678 == '\x01') {
          uVar5 = 8;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 6;
        }
        else {
          uVar5 = 2;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d2888(iVar4,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x160);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,5);
        notice_label(iRam200bfb84 + 0x160,uVar5);
        FUN_0c1d9ece(iRam200bfb84 + 0x160,uRam200bfbd8);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,0x14);
        func_0x0c1d2836(iRam200bfb84 + 0x160,uVar5);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,0xf);
        func_0x0c1d9e18(iRam200bfb84 + 0x160,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x168);
        FUN_0c1d9f22(iRam200bfb84 + 0x168,0x7fff);
        func_0x0c1d9e50(iRam200bfb84 + 0x168,uRam200bfbd8);
        FUN_0c1d9e5e(iRam200bfb84 + 0x168,0xff);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,0xf);
        func_0x0c1d2836(iRam200bfb84 + 0x168,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x158);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,1);
        FUN_0c1d9e96(iRam200bfb84 + 0x158,uVar5);
        FUN_0c1d9e7a(iRam200bfb84 + 0x158,uRam200bfbd0);
        FUN_0c1d9ea4(iRam200bfb84 + 0x158,3);
        func_0x0c1d28b4(iRam200bfb84 + 0x170);
        FUN_0c1d9e7a(iRam200bfb84 + 0x170,uRam200bfbd8);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,2);
        FUN_0c1d9e96(iRam200bfb84 + 0x170,uVar5);
        sVar2 = func_0x0c1d28d0(puRam200bfb94,1);
        func_0x0c1d9e18(iRam200bfb84 + 0x170,(int)-sVar2);
        FUN_0c1d9ea4(iRam200bfb84 + 0x170,4);
        func_0x0c1d9dd0(iRam200bfb84 + 0x170,100,400);
        func_0x0c1d28b4(iRam200bfb84 + 0x178);
        uVar5 = uRam2c682d8c;
        if (-1 < (int)(uRam200bfbac << 0x1f)) {
          uVar5 = uRam2c682f00;
        }
        FUN_0c1d9eea(iRam200bfb84 + 0x178,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x180);
        iVar4 = iRam200bfb84 + 0x180;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d284c(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 0x180;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        iVar7 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d289e(iVar4,(iVar7 - (iVar7 >> 0x1f)) * 0x8000 >> 0x10);
        func_0x0c1d28b4(iRam200bfb84 + 0x188);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,1);
        FUN_0c1d9e96(iRam200bfb84 + 0x188,uVar5);
        FUN_0c1d9e7a(iRam200bfb84 + 0x188,uRam200bfbd0);
        func_0x0c1d9e50(iRam200bfb84 + 0x188,uRam200bfbcc);
        FUN_0c1d9e5e(iRam200bfb84 + 0x188,0x33);
        func_0x0c1d28b4(iRam200bfb84 + 400);
        iVar4 = iRam200bfb84 + 400;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d2872(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 400;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d9dfc(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 400;
        if (cRam200bf678 == '\x01') {
          uVar5 = 8;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 6;
        }
        else {
          uVar5 = 2;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d9e0a(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 400;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d289e(iVar4,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x198);
        iVar4 = iRam200bfb84 + 0x198;
        uVar5 = func_0x0c1d28d0(puRam200bfb94,10);
        func_0x0c1d9dd0(iVar4,0x50,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x1f8);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,4);
        func_0x0c1d284c(iRam200bfb84 + 0x1f8,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x1f0);
        func_0x0c1d9dd0(iRam200bfb84 + 0x1f0,3,0x2064);
        func_0x0c1d28b4(iRam200bfb84 + 0x200);
        func_0x0c1d9e50(iRam200bfb84 + 0x200,0xff9e9e9e);
        FUN_0c1d9e5e(iRam200bfb84 + 0x200,0x7f);
        func_0x0c1d28b4(iRam200bfb84 + 0x208);
        FUN_0c1d9eb2(iRam200bfb84 + 0x208,0);
        iVar4 = iRam200bfb84 + 0x208;
        if (cRam200bf678 == '\x03') {
          iVar7 = func_0x0c1d28d0(puRam200bfb94,8);
          iVar7 = (iVar7 - (iVar7 >> 0x1f)) * 0x8000 >> 0x10;
        }
        else {
          if (cRam200bf678 == '\x01') {
            uVar5 = 0xc;
          }
          else {
            uVar5 = 8;
          }
          iVar7 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        }
        FUN_0c1d9f22(iVar4,iVar7);
        func_0x0c1d28b4(iRam200bfb84 + 0x238);
        FUN_0c1d9e7a(iRam200bfb84 + 0x238,uRam200bfb98);
        iVar4 = func_0x0c1d28d0(puRam200bfb94,2);
        FUN_0c1d9e96(iRam200bfb84 + 0x238,(int)(short)(iVar4 << 1));
        FUN_0c1d9ea4(iRam200bfb84 + 0x238,1);
        func_0x0c1d28b4(iRam200bfb84 + 0x230);
        iVar4 = iRam200bfb84 + 0x230;
        sVar2 = func_0x0c1d28d0(puRam200bfb94,2);
        func_0x0c1d9dd0(iVar4,0x38,(int)-sVar2);
        func_0x0c1d28b4(iRam200bfb84 + 0x210);
        iVar4 = iRam200bfb84 + 0x210;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0x18;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0x14;
        }
        else {
          uVar5 = 0x10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d2872(iVar4,uVar5);
        func_0x0c1d2888(iRam200bfb84 + 0x210,0);
        func_0x0c1d289e(iRam200bfb84 + 0x210,0);
        func_0x0c1d9dd0(iRam200bfb84 + 0x210,0x17,1);
        func_0x0c1d28b4(iRam200bfb84 + 0x218);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,1);
        FUN_0c1d9e96(iRam200bfb84 + 0x218,uVar5);
        FUN_0c1d9e7a(iRam200bfb84 + 0x218,uRam200bfbd0);
        FUN_0c1d9ea4(iRam200bfb84 + 0x218,1);
        iVar4 = iRam200bfb84 + 0x218;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d284c(iVar4,uVar5);
        iVar4 = iRam200bfb84 + 0x218;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0xe;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0xc;
        }
        else {
          uVar5 = 10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d9e42(iVar4,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x220);
        iVar4 = iRam200bfb84 + 0x220;
        if (cRam200bf678 == '\x01') {
          uVar5 = 0x18;
        }
        else if (cRam200bf678 == '\x02') {
          uVar5 = 0x14;
        }
        else {
          uVar5 = 0x10;
        }
        uVar5 = func_0x0c1d28d0(puRam200bfb94,uVar5);
        func_0x0c1d9dd0(iVar4,0x68,uVar5);
        func_0x0c1d28b4(iRam200bfb84 + 0x240);
        FUN_0c1d9e5e(iRam200bfb84 + 0x240,0xff);
        iVar4 = iRam200bfb84 + 0x240;
        uVar5 = func_0x0c1c13ec();
        func_0x0c1d9e50(iVar4,uVar5);
        func_0x0c1d9dd0(iRam200bfb84 + 0x240,0x22,0xff9e9e9e);
        FUN_0c1d9f22(iRam200bfb84 + 0x240,0x7fff);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,0xf);
        FUN_0c1d9eb2(iRam200bfb84 + 0x240,uVar5);
        iVar4 = iRam200bfb84 + 0x240;
        uVar5 = func_0x0c1c13ec();
        func_0x0c1d9dd0(iVar4,0x44,uVar5);
        uVar5 = func_0x0c1d28d0(puRam200bfb94,5);
        func_0x0c1d9dd0(iRam200bfb84 + 0x240,0x43,uVar5);
        if ((puVar3[2] == 0x200bfb88) && (cRam200a1cc5 != '\0')) {
          func_0x0c434ff4();
        }
        uRam200bf67c = 1;
      }
      puVar3[2] = 0x200bfb88;
      uVar5 = func_0x0c1bf09c(0);
      puVar3[4] = uVar5;
      uVar5 = func_0x0c1bf09c(0);
      puVar3[7] = uVar5;
      uVar5 = func_0x0c1bf09c(0);
      puVar3[8] = uVar5;
      func_0x0c1ba638(puVar3[7]);
      func_0x0c1ba638(puVar3[8]);
      func_0x0c1bbaba(puVar3[7],2);
      func_0x0c1bbaba(puVar3[8],2);
      func_0x0c1be9ee(puVar3[7],0);
      func_0x0c1be9ee(puVar3[8],0);
      func_0x0c1bb38a(puVar3[4]);
      puRam200b3750 = puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        puRam200b3750 = puVar3;
      }
      FUN_0c1da340(puVar3[1]);
      return puVar3;
    }
    func_0x0c1d8498(puVar3);
  }
  return (undefined4 *)0x0;
}


