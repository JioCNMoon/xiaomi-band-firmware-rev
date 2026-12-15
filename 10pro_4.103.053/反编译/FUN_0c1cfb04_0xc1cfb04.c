// FUN_0c1cfb04 @ 0xc1cfb04  (thumb)

undefined4 FUN_0c1cfb04(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *unaff_r4;
  int iVar6;
  int iVar7;
  undefined4 *unaff_r7;
  undefined4 *puVar8;
  
  iVar2 = FUN_0c1d2e00();
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc6ea8,0x2cd77670);
    return 0xffffffff;
  }
  cVar1 = *unaff_r4;
  *(undefined1 *)(unaff_r7 + 4) = 0;
  if (cVar1 == '\0') {
    cVar1 = unaff_r4[0x20];
joined_r0x0c1cfe74:
    if (cVar1 == '\0') {
      cVar1 = unaff_r4[0xc4];
joined_r0x0c1cfe92:
      if (cVar1 != '\0') {
        iVar2 = FUN_0ca284b8(0x200ce70c,1);
        if (iVar2 < 0) goto LAB_0c1d00a2;
        *(int *)(unaff_r4 + 0x32c) = iVar2;
      }
      iVar2 = *(int *)(unaff_r4 + 0xc0);
      if (0 < iVar2) {
        if (unaff_r4[0x40] != '\0') {
          iVar6 = FUN_0ca284b8(0x200ce688,1);
          if (-1 < iVar6) {
            iVar2 = *(int *)(unaff_r4 + 0xc0);
            *(int *)(unaff_r4 + 0x2cc) = iVar6;
            goto LAB_0c1cfb40;
          }
LAB_0c1cfd66:
          FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cbc6ed0,0x2cd77648);
          goto LAB_0c1cfd82;
        }
LAB_0c1cfb40:
        if (1 < iVar2) {
          if (unaff_r4[0x60] != '\0') {
            iVar6 = FUN_0ca284b8(0x200ce6a8,1);
            if (iVar6 < 0) goto LAB_0c1cfd66;
            iVar2 = *(int *)(unaff_r4 + 0xc0);
            *(int *)(unaff_r4 + 0x2d0) = iVar6;
          }
          if (2 < iVar2) {
            if (unaff_r4[0x80] != '\0') {
              iVar6 = FUN_0ca284b8(0x200ce6c8,1);
              if (iVar6 < 0) goto LAB_0c1cfd66;
              iVar2 = *(int *)(unaff_r4 + 0xc0);
              *(int *)(unaff_r4 + 0x2d4) = iVar6;
            }
            if (3 < iVar2) {
              iVar7 = 3;
              iVar6 = 0x200ce648;
              do {
                while (*(char *)(iVar6 + 0xa0) == '\0') {
                  iVar7 = iVar7 + 1;
                  iVar6 = iVar6 + 0x20;
                  if (iVar2 <= iVar7) goto LAB_0c1cfb78;
                }
                iVar2 = FUN_0ca284b8(iVar6 + 0xa0,1);
                if (iVar2 < 0) goto LAB_0c1cfd66;
                *(int *)(iVar7 * 4 + 0x200ce914) = iVar2;
                iVar2 = *(int *)(unaff_r4 + 0xc0);
                iVar7 = iVar7 + 1;
                iVar6 = iVar6 + 0x20;
              } while (iVar7 < iVar2);
            }
          }
        }
      }
LAB_0c1cfb78:
      FUN_0c1d1a64(0x200ce648,unaff_r7 + 4);
      if (*(char *)(unaff_r7 + 4) != '\0') {
        iVar2 = *(int *)(unaff_r4 + 0xc0);
        if (iVar2 < 1) {
LAB_0c1d014e:
          FUN_0ca4ef40(3,0,0x2cbc6f88,0x2cd77670);
LAB_0c1cff42:
          if (*(int *)(unaff_r4 + 0x2c4) != -1) {
            FUN_0ca2661c();
          }
          unaff_r4[0x2c4] = -1;
          unaff_r4[0x2c5] = -1;
          unaff_r4[0x2c6] = -1;
          unaff_r4[0x2c7] = -1;
          if (*(int *)(unaff_r4 + 0x2c8) != -1) {
            FUN_0ca2661c();
          }
          unaff_r4[0x2c8] = -1;
          unaff_r4[0x2c9] = -1;
          unaff_r4[0x2ca] = -1;
          unaff_r4[0x2cb] = -1;
          if (*(int *)(unaff_r4 + 0x32c) != -1) {
            FUN_0ca2661c();
          }
          iVar2 = *(int *)(unaff_r4 + 0xc0);
          unaff_r4[0x32c] = -1;
          unaff_r4[0x32d] = -1;
          unaff_r4[0x32e] = -1;
          unaff_r4[0x32f] = -1;
          if (iVar2 < 1) goto LAB_0c1cfdfc;
          iVar6 = *(int *)(unaff_r4 + 0x2cc);
        }
        else {
          *(char **)(unaff_r4 + 0x2d8) = unaff_r4;
          unaff_r4[0x2dc] = '\0';
          unaff_r4[0x2dd] = '\0';
          unaff_r4[0x2de] = '\0';
          unaff_r4[0x2df] = '\0';
          unaff_r4[0x2fc] = '\0';
          unaff_r4[0x2fd] = '\0';
          unaff_r4[0x2fe] = '\0';
          unaff_r4[0x2ff] = '\0';
          iVar6 = FUN_0c1d23e4(0x200ce6c8);
          if (iVar6 == 0) {
LAB_0c1d0140:
            FUN_0ca4ef40(3,0,0x2cbc6f60,0x2cd77634);
            goto LAB_0c1d014e;
          }
          *(int *)(unaff_r4 + 0x2d4) = iVar6;
          if (iVar2 != 1) {
            *(char **)(unaff_r4 + 0x304) = unaff_r4;
            unaff_r4[0x328] = '\0';
            unaff_r4[0x329] = '\0';
            unaff_r4[0x32a] = '\0';
            unaff_r4[0x32b] = '\0';
            unaff_r4[0x308] = '\x01';
            unaff_r4[0x309] = '\0';
            unaff_r4[0x30a] = '\0';
            unaff_r4[0x30b] = '\0';
            iVar2 = FUN_0c1d23e4(0x200ce6e8);
            if (iVar2 == 0) goto LAB_0c1d0140;
            *(int *)(unaff_r4 + 0x300) = iVar2;
          }
          iVar2 = FUN_0ca26f34(0x400);
          if (iVar2 < 0) {
            FUN_0ca4ef40(3,0,0x2cbc6fb4,0x2cd77618);
LAB_0c1cff36:
            FUN_0ca4ef40(3,0,0x2cbc7058,0x2cd77670);
            goto LAB_0c1cff42;
          }
          *(int *)(unaff_r4 + 0x354) = iVar2;
          iVar2 = FUN_0c28756c(0x2cd80ea8,0);
          if (iVar2 < 0) {
            FUN_0ca4ef40(3,0,0x2cbc6fe0,0x2cd77600);
            uVar4 = 0xffffffff;
          }
          else {
            uVar3 = *(undefined4 *)(unaff_r4 + 0x354);
            iRam200ce628 = iVar2;
            unaff_r7[6] = 0x200ce628;
            unaff_r7[4] = 1;
            uVar4 = FUN_0ca27048(uVar3,1,iVar2,unaff_r7 + 4);
            if ((int)uVar4 < 0) {
              FUN_0ca4ef40(3,0,0x2cbc700c,0x2cd77574);
            }
          }
          iVar2 = FUN_0c28756c(0x2cd80e98,0);
          if (iVar2 < 0) {
            FUN_0ca4ef40(3,0,0x2cbc6fe0,0x2cd7755c);
            uVar4 = 0xffffffff;
          }
          else {
            iRam200ce630 = iVar2;
            unaff_r7[6] = 0x200ce630;
            uVar3 = *(undefined4 *)(unaff_r4 + 0x354);
            unaff_r7[4] = 1;
            uVar5 = FUN_0ca27048(uVar3,1,iVar2,unaff_r7 + 4);
            if ((int)uVar5 < 0) {
              FUN_0ca4ef40(3,0,0x2cbc700c,0x2cd77574);
            }
            uVar4 = uVar4 | uVar5;
          }
          unaff_r7[6] = 0;
          unaff_r7[7] = 0;
          unaff_r7[4] = 10;
          unaff_r7[5] = 8;
          iVar2 = FUN_0ca1d280(0x2cbc6c4c,0x447,0x1a4,unaff_r7 + 4);
          if (iVar2 == -1) {
            FUN_0ca4ef40(3,0,0x2cbc7038,0x2cd77544);
            uVar5 = 0xffffffff;
          }
          else {
            iRam200ce638 = iVar2;
            unaff_r7[2] = 0x200ce638;
            uVar3 = *(undefined4 *)(unaff_r4 + 0x354);
            *unaff_r7 = 1;
            uVar5 = FUN_0ca27048(uVar3,1,iVar2);
            if ((int)uVar5 < 0) {
              FUN_0ca4ef40(3,0,0x2cbc700c,0x2cd77574);
            }
            uVar5 = uVar5 | uVar4;
          }
          iVar2 = FUN_0c28756c(0x2cd80e80,0);
          if (iVar2 < 0) {
            FUN_0ca4ef40(3,0,0x2cbc6fe0,0x2cd7752c);
LAB_0c1cff02:
            if (iRam200ce628 == -1) {
              if (iRam200ce630 == -1) goto LAB_0c1cff12;
LAB_0c1d0074:
              FUN_0ca2661c();
              iRam200ce630 = -1;
              if (iRam200ce638 != -1) goto LAB_0c1d0060;
LAB_0c1cff1a:
              if (iRam200ce640 == -1) goto LAB_0c1cff22;
LAB_0c1d004a:
              FUN_0ca2661c();
              iVar2 = *(int *)(unaff_r4 + 0x354);
              iRam200ce640 = -1;
            }
            else {
              FUN_0ca2661c();
              iRam200ce628 = -1;
              if (iRam200ce630 != -1) goto LAB_0c1d0074;
LAB_0c1cff12:
              if (iRam200ce638 == -1) goto LAB_0c1cff1a;
LAB_0c1d0060:
              FUN_0ca2661c();
              iRam200ce638 = -1;
              if (iRam200ce640 != -1) goto LAB_0c1d004a;
LAB_0c1cff22:
              iVar2 = *(int *)(unaff_r4 + 0x354);
            }
            if (iVar2 != -1) {
              FUN_0ca2661c();
              unaff_r4[0x354] = -1;
              unaff_r4[0x355] = -1;
              unaff_r4[0x356] = -1;
              unaff_r4[0x357] = -1;
            }
            goto LAB_0c1cff36;
          }
          uVar3 = *(undefined4 *)(unaff_r4 + 0x354);
          unaff_r7[6] = 0x200ce640;
          iRam200ce640 = iVar2;
          unaff_r7[4] = 1;
          uVar4 = FUN_0ca27048(uVar3,1,iVar2,unaff_r7 + 4);
          if ((int)uVar4 < 0) {
            FUN_0ca4ef40(3,0,0x2cbc700c,0x2cd77574);
            goto LAB_0c1cff02;
          }
          if ((int)(uVar4 | uVar5) < 0) goto LAB_0c1cff02;
          unaff_r4[0x2c1] = '\0';
          unaff_r4[0x2c2] = '\0';
          unaff_r4[0x388] = -1;
          unaff_r4[0x389] = -1;
          unaff_r4[0x38a] = -1;
          unaff_r4[0x38b] = -1;
          FUN_0c1d1404(0x200ce648);
          if ((-1 < *(int *)(unaff_r4 + 0x2c8)) && (iVar2 = FUN_0c1d152c(0x200ce648,1), iVar2 < 0))
          {
            if (iRam200ce628 != -1) {
              FUN_0ca2661c();
              iRam200ce628 = -1;
            }
            if (iRam200ce630 != -1) {
              FUN_0ca2661c();
              iRam200ce630 = -1;
            }
            if (iRam200ce638 != -1) {
              FUN_0ca2661c();
              iRam200ce638 = -1;
            }
            if (iRam200ce640 != -1) {
              FUN_0ca2661c();
              iRam200ce640 = -1;
            }
            if (*(int *)(unaff_r4 + 0x354) != -1) {
              FUN_0ca2661c();
              unaff_r4[0x354] = -1;
              unaff_r4[0x355] = -1;
              unaff_r4[0x356] = -1;
              unaff_r4[0x357] = -1;
            }
            goto LAB_0c1cff42;
          }
          iVar2 = FUN_0ca58054(0x40);
          if (iVar2 != 0) {
            do {
              do {
                iVar6 = FUN_0ca27578(*(undefined4 *)(unaff_r4 + 0x354),iVar2,4,0xffffffff);
              } while (iVar6 < 1);
              uVar4 = 0;
              do {
                if (((*(int *)(iVar2 + uVar4 * 0x10) << 0x1f < 0) &&
                    (puVar8 = *(undefined4 **)(iVar2 + uVar4 * 0x10 + 8),
                    puVar8 != (undefined4 *)0x0)) &&
                   (iVar7 = (*(code *)puVar8[1])(*puVar8), iVar7 < 0)) {
                  FUN_0ca4ef40(3,0,0x2cbc70b4,0x2cd77510);
                }
                uVar4 = uVar4 + 1 & 0xff;
              } while ((int)uVar4 < iVar6);
            } while( true );
          }
          FUN_0ca4ef40(3,0,0x2cbc7088,0x2cd77510);
          iVar2 = FUN_0c1d1114(0x200ce984);
          if (iVar2 != 0) {
            FUN_0ca4ef40(3,0,0x2cbc70e8,0x2cd774f8);
          }
          if (iRam200ce628 != -1) {
            FUN_0ca2661c();
            iRam200ce628 = -1;
          }
          if (iRam200ce630 != -1) {
            FUN_0ca2661c();
            iRam200ce630 = -1;
          }
          if (iRam200ce638 != -1) {
            FUN_0ca2661c();
            iRam200ce638 = -1;
          }
          if (iRam200ce640 != -1) {
            FUN_0ca2661c();
            iRam200ce640 = -1;
          }
          if (*(int *)(unaff_r4 + 0x354) != -1) {
            FUN_0ca2661c();
            unaff_r4[0x354] = -1;
            unaff_r4[0x355] = -1;
            unaff_r4[0x356] = -1;
            unaff_r4[0x357] = -1;
          }
          if (*(int *)(unaff_r4 + 0x2c4) != -1) {
            FUN_0ca2661c();
          }
          unaff_r4[0x2c4] = -1;
          unaff_r4[0x2c5] = -1;
          unaff_r4[0x2c6] = -1;
          unaff_r4[0x2c7] = -1;
          if (*(int *)(unaff_r4 + 0x2c8) != -1) {
            FUN_0ca2661c();
          }
          unaff_r4[0x2c8] = -1;
          unaff_r4[0x2c9] = -1;
          unaff_r4[0x2ca] = -1;
          unaff_r4[0x2cb] = -1;
          if (*(int *)(unaff_r4 + 0x32c) != -1) {
            FUN_0ca2661c();
          }
          iVar2 = *(int *)(unaff_r4 + 0xc0);
          unaff_r4[0x32c] = -1;
          unaff_r4[0x32d] = -1;
          unaff_r4[0x32e] = -1;
          unaff_r4[0x32f] = -1;
          if (iVar2 < 1) goto LAB_0c1cfdfc;
          iVar6 = *(int *)(unaff_r4 + 0x2cc);
        }
        if (iVar6 != -1) {
          FUN_0ca2661c();
          iVar2 = *(int *)(unaff_r4 + 0xc0);
        }
        unaff_r4[0x2cc] = -1;
        unaff_r4[0x2cd] = -1;
        unaff_r4[0x2ce] = -1;
        unaff_r4[0x2cf] = -1;
        if (1 < iVar2) {
          if (*(int *)(unaff_r4 + 0x2d0) != -1) {
            FUN_0ca2661c();
          }
          unaff_r4[0x2d0] = -1;
          unaff_r4[0x2d1] = -1;
          unaff_r4[0x2d2] = -1;
          unaff_r4[0x2d3] = -1;
        }
        goto LAB_0c1cfdfc;
      }
      FUN_0ca4ef40(3,0,0x2cbc6ef8,0x2cd7765c);
    }
    else {
      iVar2 = FUN_0ca284b8(0x200ce668,1);
      if (-1 < iVar2) {
        cVar1 = unaff_r4[0xc4];
        *(int *)(unaff_r4 + 0x2c8) = iVar2;
        goto joined_r0x0c1cfe92;
      }
LAB_0c1d00a2:
      FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cbc6ed0,0x2cd77648);
    }
  }
  else {
    iVar2 = FUN_0ca284b8();
    if (-1 < iVar2) {
      cVar1 = unaff_r4[0x20];
      *(int *)(unaff_r4 + 0x2c4) = iVar2;
      goto joined_r0x0c1cfe74;
    }
    FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbc6ed0,0x2cd77648);
  }
LAB_0c1cfd82:
  if (*(int *)(unaff_r4 + 0x2c4) == -1) {
    unaff_r4[0x2c4] = -1;
    unaff_r4[0x2c5] = -1;
    unaff_r4[0x2c6] = -1;
    unaff_r4[0x2c7] = -1;
    if (*(int *)(unaff_r4 + 0x2c8) == -1) goto LAB_0c1cfd9e;
LAB_0c1d0032:
    FUN_0ca2661c();
    unaff_r4[0x2c8] = -1;
    unaff_r4[0x2c9] = -1;
    unaff_r4[0x2ca] = -1;
    unaff_r4[0x2cb] = -1;
    if (*(int *)(unaff_r4 + 0x32c) != -1) goto LAB_0c1d001a;
LAB_0c1cfdb0:
    iVar2 = *(int *)(unaff_r4 + 0xc0);
    unaff_r4[0x32c] = -1;
    unaff_r4[0x32d] = -1;
    unaff_r4[0x32e] = -1;
    unaff_r4[0x32f] = -1;
  }
  else {
    FUN_0ca2661c();
    unaff_r4[0x2c4] = -1;
    unaff_r4[0x2c5] = -1;
    unaff_r4[0x2c6] = -1;
    unaff_r4[0x2c7] = -1;
    if (*(int *)(unaff_r4 + 0x2c8) != -1) goto LAB_0c1d0032;
LAB_0c1cfd9e:
    unaff_r4[0x2c8] = -1;
    unaff_r4[0x2c9] = -1;
    unaff_r4[0x2ca] = -1;
    unaff_r4[0x2cb] = -1;
    if (*(int *)(unaff_r4 + 0x32c) == -1) goto LAB_0c1cfdb0;
LAB_0c1d001a:
    FUN_0ca2661c();
    iVar2 = *(int *)(unaff_r4 + 0xc0);
    unaff_r4[0x32c] = -1;
    unaff_r4[0x32d] = -1;
    unaff_r4[0x32e] = -1;
    unaff_r4[0x32f] = -1;
  }
  if (0 < iVar2) {
    if (*(int *)(unaff_r4 + 0x2cc) != -1) {
      FUN_0ca2661c();
      iVar2 = *(int *)(unaff_r4 + 0xc0);
    }
    unaff_r4[0x2cc] = -1;
    unaff_r4[0x2cd] = -1;
    unaff_r4[0x2ce] = -1;
    unaff_r4[0x2cf] = -1;
    if (1 < iVar2) {
      if (*(int *)(unaff_r4 + 0x2d0) != -1) {
        FUN_0ca2661c();
      }
      unaff_r4[0x2d0] = -1;
      unaff_r4[0x2d1] = -1;
      unaff_r4[0x2d2] = -1;
      unaff_r4[0x2d3] = -1;
    }
  }
  FUN_0ca4ef40(3,0,0x2cbc6f38,0x2cd77670);
LAB_0c1cfdfc:
  FUN_0c1d2e38(0x200ce648);
  return 0xffffffff;
}


