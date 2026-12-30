// FUN_0c63597c @ 0xc63597c  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c63597c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2cc0b650,0x2cd48aac);
  iVar1 = frequency(0x200deab8);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cc0b674,0x2cd48a94);
    return 0xffffffff;
  }
  uStack_30 = uStack_30 & 0xffffff00;
  iVar1 = iRam200dedc0;
  if ((cRam200deab8 == '\0') || (iVar1 = FUN_0c110a98(0x200deab8,1), -1 < iVar1)) {
    iRam200dedc0 = iVar1;
    iVar1 = iRam200dedc4;
    if ((cRam200dead8 == '\0') || (iVar1 = FUN_0c110a98(0x200dead8,1), -1 < iVar1)) {
      iRam200dedc4 = iVar1;
      iVar1 = iRam200dee28;
      if ((cRam200deb7c == '\0') || (iVar1 = FUN_0c110a98(0x200deb7c,1), -1 < iVar1)) {
        iRam200dee28 = iVar1;
        if (0 < iRam200deb78) {
          iVar1 = iRam200dedc8;
          if ((cRam200deaf8 != '\0') && (iVar1 = FUN_0c110a98(0x200deaf8,1), iVar1 < 0)) {
            iVar1 = 0x200deaf8;
LAB_0c635bf2:
            piVar5 = (int *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2cc0b69c,0x2cd48a6c,iVar1,-*piVar5);
            goto LAB_0c635c0a;
          }
          iRam200dedc8 = iVar1;
          if (1 < iRam200deb78) {
            iVar1 = iRam200dedcc;
            if ((cRam200deb18 != '\0') && (iVar1 = FUN_0c110a98(0x200deb18,1), iVar1 < 0)) {
              iVar1 = 0x200deb18;
              goto LAB_0c635bf2;
            }
            iRam200dedcc = iVar1;
            if (2 < iRam200deb78) {
              iVar1 = iRam200dedd0;
              if ((cRam200deb38 != '\0') && (iVar1 = FUN_0c110a98(0x200deb38,1), iVar1 < 0)) {
                iVar1 = 0x200deb38;
                goto LAB_0c635bf2;
              }
              iRam200dedd0 = iVar1;
              if (3 < iRam200deb78) {
                iVar8 = 3;
                iVar7 = 0x200deab8;
                iVar1 = iRam200deb78;
                do {
                  while (*(char *)(iVar7 + 0xa0) == '\0') {
                    iVar8 = iVar8 + 1;
                    iVar7 = iVar7 + 0x20;
                    if (iVar1 <= iVar8) goto LAB_0c635a06;
                  }
                  iVar1 = iVar7 + 0xa0;
                  iVar4 = FUN_0c110a98(iVar1,1);
                  if (iVar4 < 0) goto LAB_0c635bf2;
                  *(int *)(iVar8 * 4 + 0x200dedc8) = iVar4;
                  iVar8 = iVar8 + 1;
                  iVar7 = iVar7 + 0x20;
                  iVar1 = iRam200deb78;
                } while (iVar8 < iRam200deb78);
              }
            }
          }
        }
LAB_0c635a06:
        miwear_wdt_feed(0x200deab8,&uStack_30);
        iVar1 = iRam200deb78;
        if ((uStack_30 & 0xff) == 0) {
          FUN_0c130d20(3,0x2cc0b6c4,0x2cd48a80);
          goto LAB_0c635c0a;
        }
        if (iRam200deb78 < 1) {
LAB_0c635f72:
          FUN_0c130d20(3,0x2cc0b754,0x2cd48a94);
LAB_0c635dbc:
          if (iRam200dedc0 != -1) {
            FUN_0c0f9e48();
          }
          iRam200dedc0 = 0xffffffff;
          if (iRam200dedc4 != -1) {
            FUN_0c0f9e48();
          }
          iRam200dedc4 = 0xffffffff;
          if (iRam200dee28 != -1) {
            FUN_0c0f9e48();
          }
        }
        else {
          uRam200dedd4 = 0x200deab8;
          uRam200dedd8 = 0;
          uRam200dedf8 = 0;
          iVar7 = FUN_0c63813c(0x200deb38);
          if (iVar7 == 0) {
            uVar6 = 0x200deb38;
LAB_0c635f68:
            FUN_0c130d20(3,0x2cc0b72c,0x2cd48a58,uVar6);
            goto LAB_0c635f72;
          }
          iRam200dedd0 = iVar7;
          iVar7 = iRam200dedfc;
          if (iVar1 != 1) {
            uRam200dee00 = 0x200deab8;
            uRam200dee24 = 0;
            uRam200dee04 = 1;
            iVar7 = FUN_0c63813c(0x200deb58);
            uVar6 = _FUN_0c636014;
            if (iVar7 == 0) goto LAB_0c635f68;
          }
          iRam200dedfc = iVar7;
          iVar1 = FUN_0c10f568(0x400);
          if (iVar1 < 0) {
            FUN_0c130d20(3,0x2cc0b780,0x2cd48a3c);
LAB_0c635db2:
            FUN_0c130d20(3,0x2cc0b824,0x2cd48a94);
            goto LAB_0c635dbc;
          }
          iRam200dee50 = iVar1;
          iVar1 = FUN_0c2297ac(0x2ccdb920,0);
          if (iVar1 < 0) {
            FUN_0c130d20(3,0x2cc0b7ac,0x2cd48a24,iVar1);
            uVar2 = 0xffffffff;
          }
          else {
            uStack_28 = 0x200dea94;
            uStack_30 = 1;
            iRam200dea94 = iVar1;
            uVar2 = FUN_0c10f680(iRam200dee50,1,iVar1,&uStack_30);
            if ((int)uVar2 < 0) {
              FUN_0c130d20(3,0x2cc0b7d8,0x2cd489d0,uVar2);
            }
          }
          iVar1 = FUN_0c2297ac(0x2ccdb910,0);
          if (iVar1 < 0) {
            FUN_0c130d20(3,0x2cc0b7ac,0x2cd489b8,iVar1);
            uVar2 = 0xffffffff;
          }
          else {
            uStack_28 = 0x200dea9c;
            uStack_30 = 1;
            iRam200dea9c = iVar1;
            uVar3 = FUN_0c10f680(iRam200dee50,1,iVar1,&uStack_30);
            if ((int)uVar3 < 0) {
              FUN_0c130d20(3,0x2cc0b7d8,0x2cd489d0,uVar3);
            }
            uVar2 = uVar2 | uVar3;
          }
          uStack_28 = 0;
          uStack_24 = 0;
          uStack_30 = 10;
          uStack_2c = 8;
          iVar1 = FUN_0c107084(0x2cc0b440,0x447,0x1a4,&uStack_30);
          if (iVar1 == -1) {
            FUN_0c130d20(3,0x2cc0b804,0x2cd489a0);
            uVar3 = 0xffffffff;
          }
          else {
            uStack_38 = 0x200deaa4;
            auStack_40[0] = 1;
            iRam200deaa4 = iVar1;
            uVar3 = FUN_0c10f680(iRam200dee50,1,iVar1,auStack_40);
            if ((int)uVar3 < 0) {
              FUN_0c130d20(3,0x2cc0b7d8,0x2cd489d0,uVar3);
            }
            uVar3 = uVar3 | uVar2;
          }
          iVar1 = FUN_0c2297ac(0x2ccdb8f8,0);
          if (iVar1 < 0) {
            FUN_0c130d20(3,0x2cc0b7ac,0x2cd48988,iVar1);
LAB_0c635d7e:
            if (iRam200dea94 != -1) {
              FUN_0c0f9e48();
            }
            iRam200dea94 = -1;
            if (iRam200dea9c != -1) {
              FUN_0c0f9e48();
              iRam200dea9c = -1;
            }
            if (iRam200deaa4 != -1) {
              FUN_0c0f9e48();
              iRam200deaa4 = -1;
            }
            if (iRam200deaac != -1) {
              FUN_0c0f9e48();
              iRam200deaac = -1;
            }
            if (iRam200dee50 != -1) {
              FUN_0c0f9e48();
              iRam200dee50 = -1;
            }
            goto LAB_0c635db2;
          }
          uStack_28 = 0x200deaac;
          uStack_30 = 1;
          iRam200deaac = iVar1;
          uVar2 = FUN_0c10f680(iRam200dee50,1,iVar1,&uStack_30);
          if ((int)uVar2 < 0) {
            FUN_0c130d20(3,0x2cc0b7d8,0x2cd489d0);
            goto LAB_0c635d7e;
          }
          if ((int)(uVar2 | uVar3) < 0) goto LAB_0c635d7e;
          uRam200dedbd = 0;
          uRam200dee88 = 0xffffffff;
          FUN_0c637118(0x200deab8);
          if ((-1 < iRam200dedc4) && (iVar1 = FUN_0c637204(0x200deab8,1), iVar1 < 0)) {
            if (iRam200dea94 != -1) {
              FUN_0c0f9e48();
              iRam200dea94 = -1;
            }
            if (iRam200dea9c != -1) {
              FUN_0c0f9e48();
              iRam200dea9c = -1;
            }
            if (iRam200deaa4 != -1) {
              FUN_0c0f9e48();
              iRam200deaa4 = -1;
            }
            if (iRam200deaac != -1) {
              FUN_0c0f9e48();
              iRam200deaac = -1;
            }
            if (iRam200dee50 != -1) {
              FUN_0c0f9e48();
              iRam200dee50 = -1;
            }
            goto LAB_0c635dbc;
          }
          iVar1 = screen_init(0x40);
          if (iVar1 != 0) {
            do {
              do {
                iVar7 = FUN_0c10fb84(iRam200dee50,iVar1,4,0xffffffff);
              } while (iVar7 < 1);
              uVar2 = 0;
              do {
                if (((*(int *)(iVar1 + uVar2 * 0x10) << 0x1f < 0) &&
                    (puVar9 = *(undefined4 **)(iVar1 + uVar2 * 0x10 + 8),
                    puVar9 != (undefined4 *)0x0)) &&
                   (iVar8 = (*(code *)puVar9[1])(*puVar9), iVar8 < 0)) {
                  FUN_0c130d20(3,0x2cc0b880,0x2cd4896c,*puVar9,iVar8);
                }
                uVar2 = uVar2 + 1 & 0xff;
              } while ((int)uVar2 < iVar7);
            } while( true );
          }
          FUN_0c130d20(3,0x2cc0b854,0x2cd4896c);
          iVar1 = FUN_0c636e04(0x200dee38);
          if (iVar1 != 0) {
            FUN_0c130d20(3,0x2cc0b8b4,0x2cd48954);
          }
          if (iRam200dea94 != -1) {
            FUN_0c0f9e48();
            iRam200dea94 = -1;
          }
          if (iRam200dea9c != -1) {
            FUN_0c0f9e48();
            iRam200dea9c = -1;
          }
          if (iRam200deaa4 != -1) {
            FUN_0c0f9e48();
            iRam200deaa4 = -1;
          }
          if (iRam200deaac != -1) {
            FUN_0c0f9e48();
            iRam200deaac = -1;
          }
          if (iRam200dee50 != -1) {
            FUN_0c0f9e48();
            iRam200dee50 = -1;
          }
          if (iRam200dedc0 != -1) {
            FUN_0c0f9e48();
          }
          iRam200dedc0 = 0xffffffff;
          if (iRam200dedc4 != -1) {
            FUN_0c0f9e48();
          }
          iRam200dedc4 = 0xffffffff;
          if (iRam200dee28 != -1) {
            FUN_0c0f9e48();
          }
        }
        iRam200dee28 = 0xffffffff;
        if (0 < iRam200deb78) {
          iRam200dee28 = 0xffffffff;
          if (iRam200dedc8 != -1) {
            iRam200dee28 = 0xffffffff;
            FUN_0c0f9e48();
          }
          iRam200dedc8 = -1;
          if (1 < iRam200deb78) {
            if (iRam200dedcc != -1) {
              FUN_0c0f9e48();
            }
            iRam200dedcc = -1;
          }
        }
        goto LAB_0c635c82;
      }
      piVar5 = (int *)FUN_0c1245bc();
      uVar6 = 0x200deb7c;
    }
    else {
      piVar5 = (int *)FUN_0c1245bc();
      uVar6 = 0x200dead8;
    }
    FUN_0c130d20(3,0x2cc0b69c,0x2cd48a6c,uVar6,-*piVar5);
  }
  else {
    piVar5 = (int *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc0b69c,0x2cd48a6c,0x200deab8,-*piVar5);
  }
LAB_0c635c0a:
  if (iRam200dedc0 == -1) {
    if (iRam200dedc4 == -1) goto LAB_0c635c26;
LAB_0c635e88:
    iRam200dedc0 = 0xffffffff;
    FUN_0c0f9e48();
    if (iRam200dee28 != -1) goto LAB_0c635e70;
LAB_0c635c38:
    iRam200dedc4 = 0xffffffff;
  }
  else {
    FUN_0c0f9e48();
    if (iRam200dedc4 != -1) goto LAB_0c635e88;
LAB_0c635c26:
    iRam200dedc0 = 0xffffffff;
    if (iRam200dee28 == -1) goto LAB_0c635c38;
LAB_0c635e70:
    iRam200dedc4 = 0xffffffff;
    FUN_0c0f9e48();
  }
  iRam200dee28 = 0xffffffff;
  if (0 < iRam200deb78) {
    iRam200dee28 = 0xffffffff;
    if (iRam200dedc8 != -1) {
      FUN_0c0f9e48();
    }
    iRam200dedc8 = -1;
    if (1 < iRam200deb78) {
      if (iRam200dedcc != -1) {
        FUN_0c0f9e48();
      }
      iRam200dedcc = -1;
    }
  }
  FUN_0c130d20(3,0x2cc0b704,0x2cd48a94);
LAB_0c635c82:
  FUN_0c638c30(0x200deab8);
  return 0xffffffff;
}


