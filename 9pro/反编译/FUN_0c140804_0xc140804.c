//  @ 0xc140804  (thumb)

undefined4 FUN_0c140804(byte *param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 unaff_r4;
  int unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  byte *unaff_r11;
  byte *pbStack00000000;
  
LAB_0c14074e:
  while ((pbVar3 = param_1, bVar4 = *pbVar3, bVar4 != 0 && (bVar4 != 0x22))) {
    param_1 = pbVar3 + 1;
    if (bVar4 == 0x5c) {
      bVar4 = pbVar3[1];
      if (bVar4 != 0) {
        if ((byte)(bVar4 + 0x92) < 9) {
          switch(bVar4) {
          case 0x6e:
            bVar4 = 10;
            break;
          case 0x72:
            bVar4 = 0xd;
            break;
          case 0x74:
            bVar4 = 9;
            break;
          case 0x76:
            bVar4 = 0xb;
          }
        }
        *param_4 = bVar4;
        param_1 = pbVar3 + 2;
        param_4 = param_4 + 1;
      }
    }
    else {
      *param_4 = bVar4;
      param_4 = param_4 + 1;
    }
  }
  *param_4 = 0;
  do {
    pbStack00000000 = unaff_r8;
    iVar2 = func_0x0c144410(unaff_r11,unaff_r6,unaff_r7 + 0x16);
    unaff_r8 = *(byte **)(unaff_r10 + 0x44);
    if (iVar2 == 0) {
      if (((unaff_r6 == (byte *)0x0) || (*unaff_r6 == 0)) || (*(char *)(unaff_r7 + 0x16) != '\0'))
      goto LAB_0c1408ca;
      iVar2 = 9;
LAB_0c140792:
      *(int *)(unaff_r7 + 4) = iVar2;
      iVar2 = func_0x0c434c78(unaff_r4,0x2c62b0ac);
      if (iVar2 == 0) {
        unaff_r4 = 0x2c658107;
      }
      if (3 < *(int *)(unaff_r7 + 4) - 5U) {
        pbStack00000000 = unaff_r11;
        battery_aod_mode(*(undefined4 *)(unaff_r8 + 0x2c4),0x2c65816f,unaff_r4,unaff_r9);
      }
    }
    else {
      if (iVar2 != 0xf) goto LAB_0c140792;
      if ((*(int *)(unaff_r8 + 0x110) != 0) && (*(int *)(*(int *)(unaff_r8 + 0x110) + 4) != 0)) {
        iVar2 = func_0x0c071170(0x300);
        *(int *)(unaff_r8 + 0x2cc) = iVar2;
        if (iVar2 == 0) {
          iVar2 = 0xe;
          goto LAB_0c140792;
        }
        func_0x0c14350c();
        *(int *)(*(int *)(unaff_r8 + 0x2cc) + 0x2c4) = unaff_r10;
        iVar2 = *(int *)(unaff_r8 + 0x2cc);
        *(int *)(unaff_r10 + 0x44) = iVar2;
        *(byte **)(iVar2 + 0x2c8) = unaff_r8;
        unaff_r8 = *(byte **)(unaff_r8 + 0x2cc);
      }
    }
LAB_0c1408ca:
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      func_0x0c070790(unaff_r6);
    }
LAB_0c140664:
    do {
      miwear_pb_msg_prepare_install(unaff_r7 + 0x18);
      iVar2 = FUN_0c13ea1c();
      *(int *)(unaff_r7 + 0xc) = iVar2;
      if (iVar2 == 0) {
        uVar7 = 0;
        goto LAB_0c140688;
      }
      unaff_r9 = unaff_r9 + 1;
      pbVar3 = *(byte **)(unaff_r7 + 0x18);
      if (*(byte **)(unaff_r7 + 0x18) == (byte *)0x0) goto LAB_0c140686;
      do {
        unaff_r11 = pbVar3;
        uVar1 = (uint)*unaff_r11;
        if (uVar1 == 0) goto LAB_0c140664;
        pbVar3 = unaff_r11 + 1;
      } while ((uVar1 == 0x20) || (uVar1 - 9 < 5));
      uVar5 = uVar1 - 0x23 & 0xff;
      pbVar3 = unaff_r11;
    } while ((uVar5 < 0xd) && ((int)((0x1081U >> uVar5) << 0x1f) < 0));
    do {
      while( true ) {
        pbVar6 = pbVar3;
        pbVar3 = pbVar6 + 1;
        bVar4 = *pbVar6;
        if (bVar4 == 0) goto LAB_0c140708;
        if (bVar4 < 0xe) break;
        if ((bVar4 == 0x20) || ((uVar1 != 0x2d && ((bVar4 == 0x3d || (bVar4 == 0x3a))))))
        goto LAB_0c140700;
      }
    } while (bVar4 < 9);
LAB_0c140700:
    *pbVar6 = 0;
    pbVar6 = pbVar6 + 1;
LAB_0c140708:
    do {
      unaff_r6 = pbVar6;
      uVar5 = (uint)*unaff_r6;
      pbVar6 = unaff_r6 + 1;
      pbVar3 = unaff_r6;
      if (uVar5 == 0) goto LAB_0c14081e;
    } while (((uVar5 == 0x20) || (uVar5 - 9 < 5)) ||
            ((uVar1 != 0x2d && ((uVar5 == 0x3d || (uVar5 == 0x3a))))));
    if (uVar5 == 0x22) break;
LAB_0c14081e:
    do {
      pbVar6 = pbVar3;
      bVar4 = *pbVar6;
      if (bVar4 == 0) goto LAB_0c14085e;
      pbVar3 = pbVar6 + 1;
      if (0xd < bVar4) {
        if (bVar4 == 0x20) break;
        goto LAB_0c14081e;
      }
    } while (bVar4 < 9);
    *pbVar6 = 0;
    do {
      pbVar6 = pbVar6 + 1;
      uVar1 = (uint)*pbVar6;
      if (uVar1 == 0) goto LAB_0c14085e;
    } while ((uVar1 == 0x20) || (uVar1 - 9 < 5));
    if (uVar1 != 0x23) {
      pbStack00000000 = unaff_r11;
      battery_aod_mode(*(undefined4 *)(unaff_r8 + 0x2c4),0x2c658117,unaff_r4,unaff_r9);
    }
LAB_0c14085e:
    if (*unaff_r6 == 0) {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      unaff_r6 = (byte *)0x0;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
    }
  } while( true );
  *(byte **)(unaff_r7 + 4) = unaff_r6 + 1;
  iVar2 = func_0x0c434888(unaff_r6 + 1);
  unaff_r6 = (byte *)func_0x0c071170(iVar2 + 1);
  if (unaff_r6 == (byte *)0x0) {
LAB_0c140686:
    uVar7 = 1;
LAB_0c140688:
    FUN_0c13bf3c(unaff_r7 + 0x18);
    iVar2 = func_0x0c06f4ac();
    if (unaff_r5 != iVar2 + 0xc4) {
      func_0x0c06a1e0();
    }
    if (*(char *)(unaff_r7 + 0x17) != '\0') {
      uVar7 = 1;
    }
    func_0x0c070790(*(undefined4 *)(unaff_r7 + 8));
    return uVar7;
  }
  param_1 = *(byte **)(unaff_r7 + 4);
  param_4 = unaff_r6;
  goto LAB_0c14074e;
}


