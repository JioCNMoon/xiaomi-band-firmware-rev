// FUN_0c1cfaec @ 0xc1cfaec  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c1cfaec(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2cbc6e84,0x2cd77688);
  iVar1 = FUN_0c1d2e00(0x200ce648);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc6ea8,0x2cd77670);
    return 0xffffffff;
  }
  uStack_30 = uStack_30 & 0xffffff00;
  iVar1 = iRam200ce90c;
  if ((cRam200ce648 == '\0') || (iVar1 = FUN_0ca284b8(0x200ce648,1), -1 < iVar1)) {
    iRam200ce90c = iVar1;
    iVar1 = iRam200ce910;
    if (cRam200ce668 == '\0') {
joined_r0x0c1cfe92:
      iRam200ce910 = iVar1;
      iVar1 = iRam200ce974;
      if (cRam200ce70c != '\0') {
        uVar7 = 0x200ce70c;
        iVar1 = FUN_0ca284b8(0x200ce70c,1);
        if (iVar1 < 0) goto LAB_0c1d00a2;
      }
      iRam200ce974 = iVar1;
      if (0 < iRam200ce708) {
        iVar1 = iRam200ce914;
        if ((cRam200ce688 != '\0') && (iVar1 = FUN_0ca284b8(0x200ce688,1), iVar1 < 0)) {
          iVar1 = 0x200ce688;
LAB_0c1cfd66:
          piVar5 = (int *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cbc6ed0,0x2cd77648,iVar1,-*piVar5);
          goto LAB_0c1cfd82;
        }
        iRam200ce914 = iVar1;
        if (1 < iRam200ce708) {
          iVar1 = iRam200ce918;
          if ((cRam200ce6a8 != '\0') && (iVar1 = FUN_0ca284b8(0x200ce6a8,1), iVar1 < 0)) {
            iVar1 = 0x200ce6a8;
            goto LAB_0c1cfd66;
          }
          iRam200ce918 = iVar1;
          if (2 < iRam200ce708) {
            iVar1 = iRam200ce91c;
            if ((cRam200ce6c8 != '\0') && (iVar1 = FUN_0ca284b8(0x200ce6c8,1), iVar1 < 0)) {
              iVar1 = 0x200ce6c8;
              goto LAB_0c1cfd66;
            }
            iRam200ce91c = iVar1;
            if (3 < iRam200ce708) {
              iVar8 = 3;
              iVar6 = 0x200ce648;
              iVar1 = iRam200ce708;
              do {
                while (*(char *)(iVar6 + 0xa0) == '\0') {
                  iVar8 = iVar8 + 1;
                  iVar6 = iVar6 + 0x20;
                  if (iVar1 <= iVar8) goto LAB_0c1cfb78;
                }
                iVar1 = iVar6 + 0xa0;
                iVar4 = FUN_0ca284b8(iVar1,1);
                if (iVar4 < 0) goto LAB_0c1cfd66;
                *(int *)(iVar8 * 4 + 0x200ce914) = iVar4;
                iVar8 = iVar8 + 1;
                iVar6 = iVar6 + 0x20;
                iVar1 = iRam200ce708;
              } while (iVar8 < iRam200ce708);
            }
          }
        }
      }
LAB_0c1cfb78:
      FUN_0c1d1a64(0x200ce648,&uStack_30);
      iVar1 = iRam200ce708;
      if ((uStack_30 & 0xff) != 0) {
        if (iRam200ce708 < 1) {
LAB_0c1d014e:
          FUN_0ca4ef40(3,0,0x2cbc6f88,0x2cd77670);
LAB_0c1cff42:
          if (iRam200ce90c != -1) {
            FUN_0ca2661c();
          }
          iRam200ce90c = 0xffffffff;
          if (iRam200ce910 != -1) {
            FUN_0ca2661c();
          }
          iRam200ce910 = 0xffffffff;
          if (iRam200ce974 != -1) {
            FUN_0ca2661c();
          }
        }
        else {
          uRam200ce920 = 0x200ce648;
          uRam200ce924 = 0;
          uRam200ce944 = 0;
          iVar6 = FUN_0c1d23e4(0x200ce6c8);
          if (iVar6 == 0) {
            uVar7 = 0x200ce6c8;
LAB_0c1d0140:
            FUN_0ca4ef40(3,0,0x2cbc6f60,0x2cd77634,uVar7);
            goto LAB_0c1d014e;
          }
          iRam200ce91c = iVar6;
          iVar6 = iRam200ce948;
          if (iVar1 != 1) {
            uRam200ce94c = 0x200ce648;
            uRam200ce970 = 0;
            uRam200ce950 = 1;
            iVar6 = FUN_0c1d23e4(0x200ce6e8);
            if (iVar6 == 0) {
              uVar7 = 0x200ce6e8;
              goto LAB_0c1d0140;
            }
          }
          iRam200ce948 = iVar6;
          iVar1 = FUN_0ca26f34(0x400);
          if (iVar1 < 0) {
            FUN_0ca4ef40(3,0,0x2cbc6fb4,0x2cd77618,iVar1);
LAB_0c1cff36:
            FUN_0ca4ef40(3,0,0x2cbc7058,0x2cd77670);
            goto LAB_0c1cff42;
          }
          iRam200ce99c = iVar1;
          iVar1 = FUN_0c28756c(0x2cd80ea8,0);
          if (iVar1 < 0) {
            FUN_0ca4ef40(3,0,0x2cbc6fe0,0x2cd77600,iVar1);
            uVar2 = 0xffffffff;
          }
          else {
            uStack_28 = 0x200ce628;
            uStack_30 = 1;
            iRam200ce628 = iVar1;
            uVar2 = FUN_0ca27048(iRam200ce99c,1,iVar1,&uStack_30);
            if ((int)uVar2 < 0) {
              FUN_0ca4ef40(3,0,0x2cbc700c,0x2cd77574,uVar2);
            }
          }
          iVar1 = FUN_0c28756c(0x2cd80e98,0);
          if (iVar1 < 0) {
            FUN_0ca4ef40(3,0,0x2cbc6fe0,0x2cd7755c,iVar1);
            uVar2 = 0xffffffff;
          }
          else {
            uStack_28 = 0x200ce630;
            uStack_30 = 1;
            iRam200ce630 = iVar1;
            uVar3 = FUN_0ca27048(iRam200ce99c,1,iVar1,&uStack_30);
            if ((int)uVar3 < 0) {
              FUN_0ca4ef40(3,0,0x2cbc700c,0x2cd77574,uVar3);
            }
            uVar2 = uVar2 | uVar3;
          }
          uStack_28 = 0;
          uStack_24 = 0;
          uStack_30 = 10;
          uStack_2c = 8;
          iVar1 = FUN_0ca1d280(0x2cbc6c4c,0x447,0x1a4,&uStack_30);
          if (iVar1 == -1) {
            FUN_0ca4ef40(3,0,0x2cbc7038,0x2cd77544);
            uVar3 = 0xffffffff;
          }
          else {
            uStack_38 = 0x200ce638;
            auStack_40[0] = 1;
            iRam200ce638 = iVar1;
            uVar3 = FUN_0ca27048(iRam200ce99c,1,iVar1,auStack_40);
            if ((int)uVar3 < 0) {
              FUN_0ca4ef40(3,0,0x2cbc700c,0x2cd77574,uVar3);
            }
            uVar3 = uVar3 | uVar2;
          }
          iVar1 = FUN_0c28756c(0x2cd80e80,0);
          if (iVar1 < 0) {
            FUN_0ca4ef40(3,0,0x2cbc6fe0,0x2cd7752c,iVar1);
LAB_0c1cff02:
            if (iRam200ce628 != -1) {
              FUN_0ca2661c();
            }
            iRam200ce628 = -1;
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
            if (iRam200ce99c != -1) {
              FUN_0ca2661c();
              iRam200ce99c = -1;
            }
            goto LAB_0c1cff36;
          }
          uStack_28 = 0x200ce640;
          uStack_30 = 1;
          iRam200ce640 = iVar1;
          uVar2 = FUN_0ca27048(iRam200ce99c,1,iVar1,&uStack_30);
          if ((int)uVar2 < 0) {
            FUN_0ca4ef40(3,0,0x2cbc700c,0x2cd77574,uVar2);
            goto LAB_0c1cff02;
          }
          if ((int)(uVar2 | uVar3) < 0) goto LAB_0c1cff02;
          uRam200ce909 = 0;
          uRam200ce9d0 = 0xffffffff;
          FUN_0c1d1404(0x200ce648);
          if ((-1 < iRam200ce910) && (iVar1 = FUN_0c1d152c(0x200ce648,1), iVar1 < 0)) {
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
            if (iRam200ce99c != -1) {
              FUN_0ca2661c();
              iRam200ce99c = -1;
            }
            goto LAB_0c1cff42;
          }
          iVar1 = FUN_0ca58054(0x40);
          if (iVar1 != 0) {
            do {
              do {
                iVar6 = FUN_0ca27578(iRam200ce99c,iVar1,4,0xffffffff);
              } while (iVar6 < 1);
              uVar2 = 0;
              do {
                if (((*(int *)(iVar1 + uVar2 * 0x10) << 0x1f < 0) &&
                    (puVar9 = *(undefined4 **)(iVar1 + uVar2 * 0x10 + 8),
                    puVar9 != (undefined4 *)0x0)) &&
                   (iVar8 = (*(code *)puVar9[1])(*puVar9), iVar8 < 0)) {
                  FUN_0ca4ef40(3,0,0x2cbc70b4,0x2cd77510,*puVar9,iVar8);
                }
                uVar2 = uVar2 + 1 & 0xff;
              } while ((int)uVar2 < iVar6);
            } while( true );
          }
          FUN_0ca4ef40(3,0,0x2cbc7088,0x2cd77510);
          iVar1 = FUN_0c1d1114(0x200ce984);
          if (iVar1 != 0) {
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
          if (iRam200ce99c != -1) {
            FUN_0ca2661c();
            iRam200ce99c = -1;
          }
          if (iRam200ce90c != -1) {
            FUN_0ca2661c();
          }
          iRam200ce90c = 0xffffffff;
          if (iRam200ce910 != -1) {
            FUN_0ca2661c();
          }
          iRam200ce910 = 0xffffffff;
          if (iRam200ce974 != -1) {
            FUN_0ca2661c();
          }
        }
        iRam200ce974 = 0xffffffff;
        if (0 < iRam200ce708) {
          iRam200ce974 = 0xffffffff;
          if (iRam200ce914 != -1) {
            iRam200ce974 = 0xffffffff;
            FUN_0ca2661c();
          }
          iRam200ce914 = -1;
          if (1 < iRam200ce708) {
            if (iRam200ce918 != -1) {
              FUN_0ca2661c();
            }
            iRam200ce918 = -1;
          }
        }
        goto LAB_0c1cfdfc;
      }
      FUN_0ca4ef40(3,0,0x2cbc6ef8,0x2cd7765c);
    }
    else {
      uVar7 = 0x200ce668;
      iVar1 = FUN_0ca284b8(0x200ce668,1);
      if (-1 < iVar1) goto joined_r0x0c1cfe92;
LAB_0c1d00a2:
      piVar5 = (int *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cbc6ed0,0x2cd77648,uVar7,-*piVar5);
    }
  }
  else {
    piVar5 = (int *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbc6ed0,0x2cd77648,0x200ce648,-*piVar5);
  }
LAB_0c1cfd82:
  if (iRam200ce90c == -1) {
    if (iRam200ce910 == -1) goto LAB_0c1cfd9e;
LAB_0c1d0032:
    iRam200ce90c = 0xffffffff;
    FUN_0ca2661c();
    if (iRam200ce974 != -1) goto LAB_0c1d001a;
LAB_0c1cfdb0:
    iRam200ce910 = 0xffffffff;
  }
  else {
    FUN_0ca2661c();
    if (iRam200ce910 != -1) goto LAB_0c1d0032;
LAB_0c1cfd9e:
    iRam200ce90c = 0xffffffff;
    if (iRam200ce974 == -1) goto LAB_0c1cfdb0;
LAB_0c1d001a:
    iRam200ce910 = 0xffffffff;
    FUN_0ca2661c();
  }
  iRam200ce974 = 0xffffffff;
  if (0 < iRam200ce708) {
    iRam200ce974 = 0xffffffff;
    if (iRam200ce914 != -1) {
      FUN_0ca2661c();
    }
    iRam200ce914 = -1;
    if (1 < iRam200ce708) {
      if (iRam200ce918 != -1) {
        FUN_0ca2661c();
      }
      iRam200ce918 = -1;
    }
  }
  FUN_0ca4ef40(3,0,0x2cbc6f38,0x2cd77670);
LAB_0c1cfdfc:
  FUN_0c1d2e38(0x200ce648);
  return 0xffffffff;
}


