// FUN_0c1f5148 @ 0xc1f5148  (thumb)

void FUN_0c1f5148(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 unaff_r8;
  int iVar7;
  
  FUN_0c1ba7e8();
  FUN_0c1c304a();
  FUN_0c1b913a();
  vibrate_custom_timer_cb();
  FUN_0c1c303a();
  *(undefined4 *)(unaff_r4 + 0x48) = unaff_r8;
  FUN_0c1f4e48();
  if (*(int *)(unaff_r4 + 0x3c) == 0) {
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x44),9,0,0);
  }
  else {
    if (unaff_r6 == 4) {
      if (unaff_r5 == 1) {
        uVar5 = 0x27;
        goto LAB_0c1f5028;
      }
      if (unaff_r5 == 2) {
        uVar5 = 10;
        goto LAB_0c1f5028;
      }
    }
    else {
      uVar5 = 4;
LAB_0c1f5028:
      FUN_0c1bafe2(*(int *)(unaff_r4 + 0x3c),2,0,uVar5);
    }
    uVar5 = *(undefined4 *)(unaff_r4 + 0x3c);
    iVar7 = *(int *)(unaff_r4 + 0x40);
    if (iVar7 == 0) {
      watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x44),uVar5,0xe,0);
      iVar7 = *(int *)(unaff_r4 + 0x48);
      if (iVar7 == 0) goto LAB_0c1f504a;
      uVar5 = *(undefined4 *)(unaff_r4 + 0x44);
    }
    watch_sport_swim_outdoor(iVar7,uVar5,0xe,0);
  }
LAB_0c1f504a:
  FUN_0c1bc880();
  iVar7 = *(int *)(unaff_r4 + 0x38);
  sVar4 = (*(short *)(iVar7 + 0x1a) + 1) - *(short *)(iVar7 + 0x16);
  iVar3 = (int)sVar4;
  if (unaff_r6 < 2) {
    if (unaff_r5 == 1) {
      uVar1 = 0x14c;
    }
    else if (unaff_r5 == 2) {
      uVar1 = 0xf4;
    }
    else {
      uVar1 = 0x1bc;
    }
    if ((int)uVar1 < iVar3) {
      FUN_0c1bafe2(iVar7,2,0,8);
      if (unaff_r5 == 1) {
        uVar2 = *(undefined4 *)(unaff_r4 + 0x38);
        uVar5 = *(undefined4 *)(unaff_r4 + 0x54);
      }
      else {
        if (unaff_r5 != 2) goto LAB_0c1f51fe;
        watch_sport_swim_outdoor
                  (*(undefined4 *)(unaff_r4 + 0x54),*(undefined4 *)(unaff_r4 + 0x38),0xe,0);
        uVar2 = *(undefined4 *)(unaff_r4 + 0x54);
        uVar5 = *(undefined4 *)(unaff_r4 + 0x58);
      }
      watch_sport_swim_outdoor(uVar5,uVar2,0xe,0);
      goto LAB_0c1f51fe;
    }
    sVar4 = (short)(uVar1 >> 1) - sVar4 / 2;
    FUN_0c1bafe2(iVar7,2,0,(int)(short)(sVar4 + 0x14));
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x38),2,0,(int)(short)(sVar4 + 4));
    if (unaff_r5 != 1) {
      if (unaff_r5 != 2) {
        return;
      }
      FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x58),5,0,0xffffffe0);
      uVar5 = *(undefined4 *)(unaff_r4 + 0x54);
      uVar2 = *(undefined4 *)(unaff_r4 + 0x58);
      goto LAB_0c1f528a;
    }
    iVar3 = -0x20;
  }
  else {
    if (unaff_r6 != 4) {
      if (unaff_r6 == 5) {
        if (0x184 < iVar3) {
          FUN_0c1bafe2(iVar7,2,0,8);
          watch_sport_swim_outdoor
                    (*(undefined4 *)(unaff_r4 + 0x54),*(undefined4 *)(unaff_r4 + 0x38),0xe,
                     0xffffffae);
          watch_sport_swim_outdoor
                    (*(undefined4 *)(unaff_r4 + 0x58),*(undefined4 *)(unaff_r4 + 0x38),0xe,0x52);
          goto LAB_0c1f51fe;
        }
        FUN_0c1bafe2(iVar7,2,0,(int)(short)(0xc2 - sVar4 / 2));
        FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x54));
        iVar3 = -4;
        uVar5 = 0x52;
      }
      else {
        if (unaff_r6 == 3) {
          if (0x1e0 < iVar3) {
            FUN_0c1bafe2(iVar7,2,0,8);
LAB_0c1f51fe:
            FUN_0c1c2efa();
            return;
          }
          uVar2 = 2;
          uVar5 = 0;
          iVar3 = (int)(short)(0xf0 - sVar4 / 2);
          goto LAB_0c1f5306;
        }
        if (unaff_r5 == 1) {
          uVar1 = 0x164;
        }
        else if (unaff_r5 == 2) {
          uVar1 = 0xfc;
        }
        else {
          uVar1 = 0x1c4;
        }
        if ((int)uVar1 < iVar3) {
          FUN_0c1bafe2(iVar7,2,0,8);
          watch_sport_swim_outdoor
                    (*(undefined4 *)(unaff_r4 + 0x54),*(undefined4 *)(unaff_r4 + 0x38),0xe,0);
          if (unaff_r5 == 2) {
            watch_sport_swim_outdoor
                      (*(undefined4 *)(unaff_r4 + 0x58),*(undefined4 *)(unaff_r4 + 0x54),0xe,0);
          }
          goto LAB_0c1f51fe;
        }
        FUN_0c1bafe2(iVar7,2,0,(int)(short)((8 - sVar4 / 2) + (short)(uVar1 >> 1)));
        if (unaff_r5 == 1) {
          iVar3 = -0x14;
          goto LAB_0c1f5264;
        }
        uVar5 = 0xffffff84;
LAB_0c1f52ce:
        FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x54),5,0,uVar5);
        iVar3 = -0x14;
        uVar5 = 0;
      }
      uVar2 = 5;
      iVar7 = *(int *)(unaff_r4 + 0x58);
      goto LAB_0c1f5306;
    }
    iVar6 = *(int *)(unaff_r4 + 0x3c);
    if (iVar6 != 0) {
      iVar6 = (int)(short)((*(short *)(iVar6 + 0x1a) + 1) - *(short *)(iVar6 + 0x16));
    }
    if (unaff_r5 == 1) {
      sVar4 = 0x150 - (short)iVar6;
LAB_0c1f5388:
      iVar6 = (int)(short)(sVar4 + 1);
    }
    else {
      if (unaff_r5 == 2) {
        sVar4 = 0x128 - (short)iVar6;
        goto LAB_0c1f5388;
      }
      iVar6 = 0;
    }
    if (iVar6 < iVar3) {
      FUN_0c1bafe2(iVar7,2,0);
      if (unaff_r5 != 1) {
        if (unaff_r5 != 2) {
          return;
        }
        watch_sport_swim_outdoor
                  (*(undefined4 *)(unaff_r4 + 0x54),*(undefined4 *)(unaff_r4 + 0x38),0xe,0);
        uVar2 = *(undefined4 *)(unaff_r4 + 0x54);
        uVar5 = *(undefined4 *)(unaff_r4 + 0x58);
LAB_0c1f528a:
        watch_sport_swim_outdoor(uVar5,uVar2);
        return;
      }
    }
    else {
      FUN_0c1bafe2(iVar7,2,0);
      if (unaff_r5 != 1) {
        uVar5 = 0xffffff90;
        goto LAB_0c1f52ce;
      }
    }
    iVar3 = -8;
  }
LAB_0c1f5264:
  uVar5 = 0;
  uVar2 = 5;
  iVar7 = *(int *)(unaff_r4 + 0x54);
LAB_0c1f5306:
  FUN_0c1bafe2(iVar7,uVar2,uVar5,iVar3);
  return;
}


