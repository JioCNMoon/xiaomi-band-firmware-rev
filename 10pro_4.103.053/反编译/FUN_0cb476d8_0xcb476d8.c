// FUN_0cb476d8 @ 0xcb476d8  (thumb)

undefined4 FUN_0cb476d8(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  uint uVar1;
  undefined4 uVar2;
  uint unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  byte bStack_2d;
  
  uVar2 = 0;
  uVar1 = 0xdad083d2;
LAB_0cb476fc:
  do {
    while( true ) {
      while (uVar1 == 0x6fc7945d) {
        uVar1 = 0x59c846fd;
      }
      if (uVar1 < 0x6fc7945e) break;
      if (uVar1 == 0xd688ad93) {
LAB_0cb47742:
        uVar1 = 0x9bb82b91;
      }
      else if (uVar1 < 0xd688ad94) {
        if (uVar1 == 0xb5d1ce9f) {
          uVar1 = 0x12ad4534;
          if (param_4 == 0 && param_3 == 0) {
            uVar1 = 0xf5329afd;
          }
        }
        else if (uVar1 < 0xb5d1cea0) {
          if (uVar1 == 0x9bb82b91) {
            bStack_2d = param_2 == 0;
            uVar1 = 0x38ccfd4c;
          }
          else {
            if (uVar1 == 0xae15e18a) {
              return uVar2;
            }
            if (uVar1 == 0x80c539a8) {
              uVar1 = 0xbd97a679;
LAB_0cb4773e:
              uVar2 = 0xc46535fd;
            }
          }
        }
        else if (uVar1 == 0xbd97a679) {
LAB_0cb47728:
          uVar1 = 0xae15e18a;
        }
        else if (uVar1 == 0xd39e7841) {
          uVar1 = 0x80c539a8;
        }
      }
      else if (uVar1 == 0xdad083d2) {
        uVar1 = 0xf5329afd;
        if (param_5 != 0) {
          uVar1 = 0xb5d1ce9f;
        }
      }
      else if (uVar1 < 0xdad083d3) {
        if (uVar1 == 0xd91bb69b) {
          unaff_r6 = unaff_r6 + 1;
          uVar1 = 0x6fc7945d;
        }
        else if (uVar1 == 0xd953eb07) {
          uVar1 = 0x2bc8aa22;
LAB_0cb47732:
          uVar2 = 0xc46535ff;
        }
      }
      else if (uVar1 == 0xdfdb47f7) {
        FUN_0cb41a48(param_6);
        unaff_r8 = FUN_0cb41c6c(param_6);
        unaff_r9 = FUN_0cb41c6c(param_6);
        FUN_0cb43f04(param_1,0);
        FUN_0cb43f04(unaff_r8,param_3);
        unaff_r6 = 0;
        uVar1 = 0x59c846fd;
      }
      else if (uVar1 == 0xf5329afd) {
        uVar1 = 0x2bc8aa22;
      }
    }
    if (uVar1 != 0x3bde06a1) {
      if (uVar1 < 0x3bde06a2) {
        if (uVar1 == 0x2bc8aa22) {
          uVar1 = 0x1f4628e;
          goto LAB_0cb47732;
        }
        if (uVar1 < 0x2bc8aa23) {
          if (uVar1 == 0x12ad4534) goto LAB_0cb47742;
          if (uVar1 == 0x1af6db43) {
            FUN_0cb41b14(param_6);
            uVar2 = 0;
            uVar1 = 0xae15e18a;
          }
          else if (uVar1 == 0x1f4628e) goto LAB_0cb47728;
          goto LAB_0cb476fc;
        }
        if (uVar1 != 0x388da2d6) {
          if ((uVar1 == 0x38ccfd4c) && (uVar1 = 0x54bd17c1, (bStack_2d & 1) != 0)) {
            uVar1 = 0x4c3c2a65;
          }
          goto LAB_0cb476fc;
        }
        unaff_r6 = unaff_r6 + 1;
      }
      else {
        if (uVar1 == 0x54bd17c1) {
          uVar1 = 0x40cc6fe1;
          if (param_6 == 0) {
            uVar1 = 0x4c3c2a65;
          }
          goto LAB_0cb476fc;
        }
        if (0x54bd17c1 < uVar1) {
          if (uVar1 == 0x58c05257) {
            uVar1 = 0x80c539a8;
            goto LAB_0cb4773e;
          }
          if ((uVar1 == 0x59c846fd) && (uVar1 = 0x1af6db43, unaff_r6 < param_5)) {
            uVar1 = 0x3bde06a1;
          }
          goto LAB_0cb476fc;
        }
        if (uVar1 == 0x40cc6fe1) {
          uVar1 = 0xdfdb47f7;
          if (param_1 == 0) {
            uVar1 = 0xd39e7841;
          }
          goto LAB_0cb476fc;
        }
        if (uVar1 == 0x4c3c2a65) {
          uVar2 = 0xc46535fe;
          uVar1 = 0xae15e18a;
          goto LAB_0cb476fc;
        }
        if (uVar1 != 0x3c1d67e0) goto LAB_0cb476fc;
      }
      uVar1 = 0xd91bb69b;
      goto LAB_0cb476fc;
    }
    FUN_0cb43f04(unaff_r9,*(undefined4 *)(param_2 + unaff_r6 * 4));
    FUN_0cb40e7c(param_1,param_1,unaff_r8,param_6);
    FUN_0cb45254(param_1,param_1,unaff_r9);
    uVar1 = 0x3c1d67e0;
  } while( true );
}


