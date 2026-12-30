// FUN_0c7063d4 @ 0xc7063d4  (thumb)

undefined4 FUN_0c7063d4(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int in_stack_00000000;
  int in_stack_00000004;
  byte bStack0000000b;
  int in_stack_0000000c;
  uint in_stack_00000038;
  
  do {
    bStack0000000b = (byte)(in_r3 >> 5);
    uVar2 = 0x38ccfd4c;
LAB_0c7062a4:
    while (uVar2 == unaff_r11) {
      uVar2 = 0x59c846fd;
    }
    if (uVar2 <= unaff_r11) {
      if (uVar2 != 0x3bde06a1) {
        if (uVar2 < 0x3bde06a2) {
          if (uVar2 == 0x2bc8aa22) {
            uVar2 = 0x1f4628e;
            goto LAB_0c7062da;
          }
          if (uVar2 < 0x2bc8aa23) {
            if (uVar2 == 0x12ad4534) goto LAB_0c7062ea;
            if (uVar2 == 0x1af6db43) {
              FUN_0c7006c0();
              unaff_r5 = 0;
              uVar2 = 0xae15e18a;
            }
            else if (uVar2 == 0x1f4628e) goto LAB_0c7062d0;
            goto LAB_0c7062a4;
          }
          if (uVar2 != 0x388da2d6) {
            if ((uVar2 == 0x38ccfd4c) && (uVar2 = 0x54bd17c1, (bStack0000000b & 1) != 0)) {
              uVar2 = 0x4c3c2a65;
            }
            goto LAB_0c7062a4;
          }
          unaff_r6 = unaff_r6 + 1;
        }
        else {
          if (uVar2 == 0x54bd17c1) {
            uVar2 = 0x40cc6fe1;
            if (unaff_r7 == 0) {
              uVar2 = 0x4c3c2a65;
            }
            goto LAB_0c7062a4;
          }
          if (0x54bd17c1 < uVar2) {
            if (uVar2 == 0x58c05257) {
              uVar2 = 0x80c539a8;
              goto LAB_0c7062e6;
            }
            if ((uVar2 == 0x59c846fd) && (uVar2 = 0x1af6db43, unaff_r6 < in_stack_00000038)) {
              uVar2 = 0x3bde06a1;
            }
            goto LAB_0c7062a4;
          }
          if (uVar2 == 0x40cc6fe1) {
            uVar2 = 0xdfdb47f7;
            if (unaff_r4 == 0) {
              uVar2 = 0xd39e7841;
            }
            goto LAB_0c7062a4;
          }
          if (uVar2 == 0x4c3c2a65) {
            unaff_r5 = 0xc46535fe;
            uVar2 = 0xae15e18a;
            goto LAB_0c7062a4;
          }
          if (uVar2 != 0x3c1d67e0) goto LAB_0c7062a4;
        }
        uVar2 = 0xd91bb69b;
        goto LAB_0c7062a4;
      }
      FUN_0c702ab0(unaff_r9,*(undefined4 *)(unaff_r10 + unaff_r6 * 4));
      FUN_0c6ffa28();
      FUN_0c703e00();
      uVar2 = 0x3c1d67e0;
      goto LAB_0c7062a4;
    }
    if (uVar2 == 0xd688ad93) {
LAB_0c7062ea:
      uVar2 = 0x9bb82b91;
      goto LAB_0c7062a4;
    }
    if (0xd688ad93 < uVar2) {
      if (uVar2 == 0xdad083d2) {
        uVar2 = 0xf5329afd;
        if (in_stack_0000000c != 0) {
          uVar2 = 0xb5d1ce9f;
        }
      }
      else if (uVar2 < 0xdad083d3) {
        if (uVar2 == 0xd91bb69b) {
          unaff_r6 = unaff_r6 + 1;
          uVar2 = unaff_r11;
        }
        else if (uVar2 == 0xd953eb07) {
          uVar2 = 0x2bc8aa22;
LAB_0c7062da:
          unaff_r5 = 0xc46535ff;
        }
      }
      else if (uVar2 == 0xdfdb47f7) {
        FUN_0c7005f4();
        uVar1 = FUN_0c700818();
        unaff_r9 = FUN_0c700818();
        FUN_0c702ab0();
        FUN_0c702ab0(uVar1,in_stack_00000000);
        unaff_r6 = 0;
        uVar2 = 0x59c846fd;
      }
      else if (uVar2 == 0xf5329afd) {
        uVar2 = 0x2bc8aa22;
      }
      goto LAB_0c7062a4;
    }
    if (uVar2 == 0xb5d1ce9f) {
      uVar2 = 0x12ad4534;
      if (in_stack_00000004 == 0 && in_stack_00000000 == 0) {
        uVar2 = 0xf5329afd;
      }
      goto LAB_0c7062a4;
    }
    if (0xb5d1ce9f < uVar2) {
      if (uVar2 == 0xbd97a679) {
LAB_0c7062d0:
        uVar2 = 0xae15e18a;
      }
      else if (uVar2 == 0xd39e7841) {
        uVar2 = 0x80c539a8;
      }
      goto LAB_0c7062a4;
    }
    if (uVar2 != 0x9bb82b91) {
      if (uVar2 == 0xae15e18a) {
        return unaff_r5;
      }
      if (uVar2 == 0x80c539a8) {
        uVar2 = 0xbd97a679;
LAB_0c7062e6:
        unaff_r5 = 0xc46535fd;
      }
      goto LAB_0c7062a4;
    }
    in_r3 = LZCOUNT(unaff_r10);
  } while( true );
}


