// FUN_0c635d2c @ 0xc635d2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c635d2c(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  int iVar7;
  undefined4 *unaff_r7;
  undefined4 *puVar8;
  
  iVar4 = FUN_0c110a98(0x200deaf8,1);
  if (iVar4 < 0) {
    iVar4 = 0x200deaf8;
LAB_0c635bf2:
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc0b69c,0x2cd48a6c,iVar4);
  }
  else {
    iVar5 = *(int *)(unaff_r4 + 0xc0);
    *(int *)(unaff_r4 + 0x310) = iVar4;
    if (1 < iVar5) {
      if (*(char *)(unaff_r4 + 0x60) != '\0') {
        iVar4 = FUN_0c110a98(0x200deb18,1);
        if (iVar4 < 0) {
          iVar4 = 0x200deb18;
          goto LAB_0c635bf2;
        }
        iVar5 = *(int *)(unaff_r4 + 0xc0);
        *(int *)(unaff_r4 + 0x314) = iVar4;
      }
      if (2 < iVar5) {
        if (*(char *)(unaff_r4 + 0x80) != '\0') {
          iVar4 = FUN_0c110a98(0x200deb38,1);
          if (iVar4 < 0) {
            iVar4 = 0x200deb38;
            goto LAB_0c635bf2;
          }
          iVar5 = *(int *)(unaff_r4 + 0xc0);
          *(int *)(unaff_r4 + 0x318) = iVar4;
        }
        if (3 < iVar5) {
          iVar7 = 3;
          iVar6 = 0x200deab8;
          do {
            while (*(char *)(iVar6 + 0xa0) == '\0') {
              iVar7 = iVar7 + 1;
              iVar6 = iVar6 + 0x20;
              if (iVar5 <= iVar7) goto LAB_0c635a06;
            }
            iVar4 = iVar6 + 0xa0;
            iVar5 = FUN_0c110a98(iVar4,1);
            if (iVar5 < 0) goto LAB_0c635bf2;
            *(int *)(iVar7 * 4 + 0x200dedc8) = iVar5;
            iVar5 = *(int *)(unaff_r4 + 0xc0);
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 0x20;
          } while (iVar7 < iVar5);
        }
      }
    }
LAB_0c635a06:
    miwear_wdt_feed(0x200deab8,unaff_r7 + 4);
    if (*(char *)(unaff_r7 + 4) != '\0') {
      iVar4 = *(int *)(unaff_r4 + 0xc0);
      if (iVar4 < 1) {
LAB_0c635f72:
        FUN_0c130d20(3,0x2cc0b754,0x2cd48a94);
LAB_0c635dbc:
        if (*(int *)(unaff_r4 + 0x308) != -1) {
          FUN_0c0f9e48();
        }
        *(undefined4 *)(unaff_r4 + 0x308) = 0xffffffff;
        if (*(int *)(unaff_r4 + 0x30c) != -1) {
          FUN_0c0f9e48();
        }
        *(undefined4 *)(unaff_r4 + 0x30c) = 0xffffffff;
        if (*(int *)(unaff_r4 + 0x370) != -1) {
          FUN_0c0f9e48();
        }
        iVar4 = *(int *)(unaff_r4 + 0xc0);
        *(undefined4 *)(unaff_r4 + 0x370) = 0xffffffff;
        if (iVar4 < 1) goto LAB_0c635c82;
        iVar5 = *(int *)(unaff_r4 + 0x310);
      }
      else {
        *(int *)(unaff_r4 + 0x31c) = unaff_r4;
        *(undefined4 *)(unaff_r4 + 800) = 0;
        *(undefined4 *)(unaff_r4 + 0x340) = 0;
        iVar5 = FUN_0c63813c(0x200deb38);
        if (iVar5 == 0) {
          uVar1 = 0x200deb38;
LAB_0c635f68:
          FUN_0c130d20(3,0x2cc0b72c,0x2cd48a58,uVar1);
          goto LAB_0c635f72;
        }
        *(int *)(unaff_r4 + 0x318) = iVar5;
        if (iVar4 != 1) {
          *(int *)(unaff_r4 + 0x348) = unaff_r4;
          *(undefined4 *)(unaff_r4 + 0x36c) = 0;
          *(undefined4 *)(unaff_r4 + 0x34c) = 1;
          iVar4 = FUN_0c63813c(0x200deb58);
          uVar1 = _FUN_0c636014;
          if (iVar4 == 0) goto LAB_0c635f68;
          *(int *)(unaff_r4 + 0x344) = iVar4;
        }
        iVar4 = FUN_0c10f568(0x400);
        if (iVar4 < 0) {
          FUN_0c130d20(3,0x2cc0b780,0x2cd48a3c);
LAB_0c635db2:
          FUN_0c130d20(3,0x2cc0b824,0x2cd48a94);
          goto LAB_0c635dbc;
        }
        *(int *)(unaff_r4 + 0x398) = iVar4;
        iVar4 = FUN_0c2297ac(0x2ccdb920,0);
        if (iVar4 < 0) {
          FUN_0c130d20(3,0x2cc0b7ac,0x2cd48a24,iVar4);
          uVar2 = 0xffffffff;
        }
        else {
          uVar1 = *(undefined4 *)(unaff_r4 + 0x398);
          iRam200dea94 = iVar4;
          unaff_r7[6] = 0x200dea94;
          unaff_r7[4] = 1;
          uVar2 = FUN_0c10f680(uVar1,1,iVar4,unaff_r7 + 4);
          if ((int)uVar2 < 0) {
            FUN_0c130d20(3,0x2cc0b7d8,0x2cd489d0,uVar2);
          }
        }
        iVar4 = FUN_0c2297ac(0x2ccdb910,0);
        if (iVar4 < 0) {
          FUN_0c130d20(3,0x2cc0b7ac,0x2cd489b8,iVar4);
          uVar2 = 0xffffffff;
        }
        else {
          uVar1 = *(undefined4 *)(unaff_r4 + 0x398);
          unaff_r7[6] = 0x200dea9c;
          iRam200dea9c = iVar4;
          unaff_r7[4] = 1;
          uVar3 = FUN_0c10f680(uVar1,1,iVar4,unaff_r7 + 4);
          if ((int)uVar3 < 0) {
            FUN_0c130d20(3,0x2cc0b7d8,0x2cd489d0,uVar3);
          }
          uVar2 = uVar2 | uVar3;
        }
        unaff_r7[6] = 0;
        unaff_r7[7] = 0;
        unaff_r7[4] = 10;
        unaff_r7[5] = 8;
        iVar4 = FUN_0c107084(0x2cc0b440,0x447,0x1a4,unaff_r7 + 4);
        if (iVar4 == -1) {
          FUN_0c130d20(3,0x2cc0b804,0x2cd489a0);
          uVar3 = 0xffffffff;
        }
        else {
          iRam200deaa4 = iVar4;
          unaff_r7[2] = 0x200deaa4;
          uVar1 = *(undefined4 *)(unaff_r4 + 0x398);
          *unaff_r7 = 1;
          uVar3 = FUN_0c10f680(uVar1,1,iVar4);
          if ((int)uVar3 < 0) {
            FUN_0c130d20(3,0x2cc0b7d8,0x2cd489d0,uVar3);
          }
          uVar3 = uVar3 | uVar2;
        }
        iVar4 = FUN_0c2297ac(0x2ccdb8f8,0);
        if (iVar4 < 0) {
          FUN_0c130d20(3,0x2cc0b7ac,0x2cd48988,iVar4);
LAB_0c635d7e:
          if (iRam200dea94 == -1) {
            if (iRam200dea9c == -1) goto LAB_0c635d8e;
LAB_0c635ee2:
            FUN_0c0f9e48();
            iRam200dea9c = -1;
            if (iRam200deaa4 != -1) goto LAB_0c635ece;
LAB_0c635d96:
            if (iRam200deaac == -1) goto LAB_0c635d9e;
LAB_0c635eb8:
            FUN_0c0f9e48();
            iVar4 = *(int *)(unaff_r4 + 0x398);
            iRam200deaac = -1;
          }
          else {
            FUN_0c0f9e48();
            iRam200dea94 = -1;
            if (iRam200dea9c != -1) goto LAB_0c635ee2;
LAB_0c635d8e:
            if (iRam200deaa4 == -1) goto LAB_0c635d96;
LAB_0c635ece:
            FUN_0c0f9e48();
            iRam200deaa4 = -1;
            if (iRam200deaac != -1) goto LAB_0c635eb8;
LAB_0c635d9e:
            iVar4 = *(int *)(unaff_r4 + 0x398);
          }
          if (iVar4 != -1) {
            FUN_0c0f9e48();
            *(undefined4 *)(unaff_r4 + 0x398) = 0xffffffff;
          }
          goto LAB_0c635db2;
        }
        unaff_r7[6] = 0x200deaac;
        uVar1 = *(undefined4 *)(unaff_r4 + 0x398);
        iRam200deaac = iVar4;
        unaff_r7[4] = 1;
        uVar2 = FUN_0c10f680(uVar1,1,iVar4,unaff_r7 + 4);
        if ((int)uVar2 < 0) {
          FUN_0c130d20(3,0x2cc0b7d8,0x2cd489d0);
          goto LAB_0c635d7e;
        }
        if ((int)(uVar2 | uVar3) < 0) goto LAB_0c635d7e;
        *(undefined2 *)(unaff_r4 + 0x305) = 0;
        *(undefined4 *)(unaff_r4 + 0x3d0) = 0xffffffff;
        FUN_0c637118(0x200deab8);
        if ((-1 < *(int *)(unaff_r4 + 0x30c)) && (iVar4 = FUN_0c637204(0x200deab8,1), iVar4 < 0)) {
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
          if (*(int *)(unaff_r4 + 0x398) != -1) {
            FUN_0c0f9e48();
            *(undefined4 *)(unaff_r4 + 0x398) = 0xffffffff;
          }
          goto LAB_0c635dbc;
        }
        iVar4 = screen_init(0x40);
        if (iVar4 != 0) {
          do {
            do {
              iVar5 = FUN_0c10fb84(*(undefined4 *)(unaff_r4 + 0x398),iVar4,4,0xffffffff);
            } while (iVar5 < 1);
            uVar2 = 0;
            do {
              if (((*(int *)(iVar4 + uVar2 * 0x10) << 0x1f < 0) &&
                  (puVar8 = *(undefined4 **)(iVar4 + uVar2 * 0x10 + 8), puVar8 != (undefined4 *)0x0)
                  ) && (iVar6 = (*(code *)puVar8[1])(*puVar8), iVar6 < 0)) {
                FUN_0c130d20(3,0x2cc0b880,0x2cd4896c,*puVar8);
              }
              uVar2 = uVar2 + 1 & 0xff;
            } while ((int)uVar2 < iVar5);
          } while( true );
        }
        FUN_0c130d20(3,0x2cc0b854,0x2cd4896c);
        iVar4 = FUN_0c636e04(0x200dee38);
        if (iVar4 != 0) {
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
        if (*(int *)(unaff_r4 + 0x398) != -1) {
          FUN_0c0f9e48();
          *(undefined4 *)(unaff_r4 + 0x398) = 0xffffffff;
        }
        if (*(int *)(unaff_r4 + 0x308) != -1) {
          FUN_0c0f9e48();
        }
        *(undefined4 *)(unaff_r4 + 0x308) = 0xffffffff;
        if (*(int *)(unaff_r4 + 0x30c) != -1) {
          FUN_0c0f9e48();
        }
        *(undefined4 *)(unaff_r4 + 0x30c) = 0xffffffff;
        if (*(int *)(unaff_r4 + 0x370) != -1) {
          FUN_0c0f9e48();
        }
        iVar4 = *(int *)(unaff_r4 + 0xc0);
        *(undefined4 *)(unaff_r4 + 0x370) = 0xffffffff;
        if (iVar4 < 1) goto LAB_0c635c82;
        iVar5 = *(int *)(unaff_r4 + 0x310);
      }
      if (iVar5 != -1) {
        FUN_0c0f9e48();
        iVar4 = *(int *)(unaff_r4 + 0xc0);
      }
      *(undefined4 *)(unaff_r4 + 0x310) = 0xffffffff;
      if (1 < iVar4) {
        if (*(int *)(unaff_r4 + 0x314) != -1) {
          FUN_0c0f9e48();
        }
        *(undefined4 *)(unaff_r4 + 0x314) = 0xffffffff;
      }
      goto LAB_0c635c82;
    }
    FUN_0c130d20(3,0x2cc0b6c4,0x2cd48a80);
  }
  if (*(int *)(unaff_r4 + 0x308) == -1) {
    *(undefined4 *)(unaff_r4 + 0x308) = 0xffffffff;
    if (*(int *)(unaff_r4 + 0x30c) == -1) goto LAB_0c635c26;
LAB_0c635e88:
    FUN_0c0f9e48();
    *(undefined4 *)(unaff_r4 + 0x30c) = 0xffffffff;
    if (*(int *)(unaff_r4 + 0x370) != -1) goto LAB_0c635e70;
LAB_0c635c38:
    iVar4 = *(int *)(unaff_r4 + 0xc0);
    *(undefined4 *)(unaff_r4 + 0x370) = 0xffffffff;
  }
  else {
    FUN_0c0f9e48();
    *(undefined4 *)(unaff_r4 + 0x308) = 0xffffffff;
    if (*(int *)(unaff_r4 + 0x30c) != -1) goto LAB_0c635e88;
LAB_0c635c26:
    *(undefined4 *)(unaff_r4 + 0x30c) = 0xffffffff;
    if (*(int *)(unaff_r4 + 0x370) == -1) goto LAB_0c635c38;
LAB_0c635e70:
    FUN_0c0f9e48();
    iVar4 = *(int *)(unaff_r4 + 0xc0);
    *(undefined4 *)(unaff_r4 + 0x370) = 0xffffffff;
  }
  if (0 < iVar4) {
    if (*(int *)(unaff_r4 + 0x310) != -1) {
      FUN_0c0f9e48();
      iVar4 = *(int *)(unaff_r4 + 0xc0);
    }
    *(undefined4 *)(unaff_r4 + 0x310) = 0xffffffff;
    if (1 < iVar4) {
      if (*(int *)(unaff_r4 + 0x314) != -1) {
        FUN_0c0f9e48();
      }
      *(undefined4 *)(unaff_r4 + 0x314) = 0xffffffff;
    }
  }
  FUN_0c130d20(3,0x2cc0b704,0x2cd48a94);
LAB_0c635c82:
  FUN_0c638c30(0x200deab8);
  return 0xffffffff;
}


