// wrist_wear_status_init @ 0xc1f4f60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wrist_wear_status_init
               (int param_1,uint param_2,int param_3,int param_4,int param_5,undefined4 param_6,
               int param_7)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c4349c0(&uStack_38,0,0x10);
  if (param_2 == 5) {
    uStack_38 = _start_report_data_alarm;
    uStack_30 = _delete_nonexistent_watchface_config;
    uStack_34 = 0xff333333;
    uStack_2c = 0xff277af7;
  }
  uVar1 = FUN_0c1bf09c(param_1);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  FUN_0c1baf58(uVar1,0x150,0x27d1);
  FUN_0c1f0074(*(undefined4 *)(param_1 + 0x38),0);
  FUN_0c1bbaba(*(undefined4 *)(param_1 + 0x38),2);
  FUN_0c1bbaba(*(undefined4 *)(param_1 + 0x38),0x10);
  FUN_0c1c2f4a(*(undefined4 *)(param_1 + 0x38),0);
  FUN_0c1c2faa(*(undefined4 *)(param_1 + 0x38),0);
  if (param_3 != 0) {
    uVar1 = FUN_0c1deba0(*(undefined4 *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    ingore_call_or_msg(uVar1,param_3);
  }
  if (param_4 == 0) {
    if (param_5 != 0) {
LAB_0c1f5114:
      uVar8 = FUN_0c1ba7f6(param_1,0xa0000);
      uVar1 = FUN_0c1ba7f6(param_1,0xb0000);
      if (param_4 != 0) goto LAB_0c1f50d6;
      goto LAB_0c1f5132;
    }
  }
  else {
    if (param_5 != 0) goto LAB_0c1f5114;
    uVar8 = FUN_0c1ba7f6(param_1,0x90000);
    uVar1 = 0;
LAB_0c1f50d6:
    iVar7 = *(int *)(param_1 + 0x40);
    if (iVar7 == 0) {
      iVar7 = *(int *)(param_1 + 0x38);
    }
    uVar3 = FUN_0c1debbc(iVar7);
    FUN_0c1c305a(uVar3,uVar8,0);
    FUN_0c1b913a(uVar3,0x130);
    vibrate_custom_timer_cb(uVar3,param_4);
    FUN_0c1c303a(uVar3,0xffffffff,0);
    *(undefined4 *)(param_1 + 0x44) = uVar3;
    if (param_5 != 0) {
LAB_0c1f5132:
      iVar7 = *(int *)(param_1 + 0x40);
      if (iVar7 == 0) {
        iVar7 = *(int *)(param_1 + 0x38);
      }
      uVar8 = FUN_0c1debbc(iVar7);
      FUN_0c1c305a(uVar8,uVar1,0);
      uVar1 = FUN_0c1ba7e8(param_1,0xb0000);
      FUN_0c1c304a(uVar8,uVar1,0);
      FUN_0c1b913a(uVar8,0xec);
      vibrate_custom_timer_cb(uVar8,param_5);
      FUN_0c1c303a(uVar8,0xffaaaaaa,0);
      *(undefined4 *)(param_1 + 0x48) = uVar8;
    }
  }
  FUN_0c1f4e48(param_1,param_2,param_6,param_7,&uStack_38);
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x44),9,0,0);
  }
  else {
    if (param_2 == 4) {
      if (param_7 == 1) {
        uVar1 = 0x27;
        goto LAB_0c1f5028;
      }
      if (param_7 == 2) {
        uVar1 = 10;
        goto LAB_0c1f5028;
      }
    }
    else {
      uVar1 = 4;
LAB_0c1f5028:
      FUN_0c1bafe2(*(int *)(param_1 + 0x3c),2,0,uVar1);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x3c);
    iVar7 = *(int *)(param_1 + 0x40);
    if (iVar7 == 0) {
      if ((param_2 == 4) && (param_7 != 1)) {
        uVar8 = 0xfffffff9;
      }
      else {
        uVar8 = 0x10;
      }
      watch_sport_swim_outdoor(*(undefined4 *)(param_1 + 0x44),uVar1,0xe,0,uVar8);
      iVar7 = *(int *)(param_1 + 0x48);
      if (iVar7 == 0) goto LAB_0c1f504a;
      uVar1 = *(undefined4 *)(param_1 + 0x44);
      uVar8 = 0;
    }
    else {
      uVar8 = 0x18;
    }
    watch_sport_swim_outdoor(iVar7,uVar1,0xe,0,uVar8);
  }
LAB_0c1f504a:
  FUN_0c1bc880(param_1);
  iVar7 = *(int *)(param_1 + 0x38);
  sVar5 = (*(short *)(iVar7 + 0x1a) + 1) - *(short *)(iVar7 + 0x16);
  iVar4 = (int)sVar5;
  if (param_2 < 2) {
    if (param_7 == 1) {
      uVar2 = 0x14c;
    }
    else if (param_7 == 2) {
      uVar2 = 0xf4;
    }
    else {
      uVar2 = 0x1bc;
    }
    if ((int)uVar2 < iVar4) {
      FUN_0c1bafe2(iVar7,2,0,8);
      if (param_7 == 1) {
        uVar3 = 0x10;
        uVar8 = *(undefined4 *)(param_1 + 0x38);
        uVar1 = *(undefined4 *)(param_1 + 0x54);
LAB_0c1f51f6:
        watch_sport_swim_outdoor(uVar1,uVar8,0xe,0,uVar3);
      }
      else if (param_7 == 2) {
        watch_sport_swim_outdoor
                  (*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x38),0xe,0,0x10);
        uVar8 = *(undefined4 *)(param_1 + 0x54);
        uVar1 = *(undefined4 *)(param_1 + 0x58);
        uVar3 = 8;
        goto LAB_0c1f51f6;
      }
      uVar1 = 0x1c;
LAB_0c1f51fe:
      FUN_0c1c2efa(param_1,uVar1,0);
      return;
    }
    sVar5 = (short)(uVar2 >> 1) - sVar5 / 2;
    FUN_0c1bafe2(iVar7,2,0,(int)(short)(sVar5 + 0x14));
    FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x38),2,0,(int)(short)(sVar5 + 4));
    if (param_7 != 1) {
      if (param_7 != 2) {
        return;
      }
      FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x58),5,0,0xffffffe0);
      uVar8 = *(undefined4 *)(param_1 + 0x54);
      uVar3 = *(undefined4 *)(param_1 + 0x58);
      uVar1 = 2;
      goto LAB_0c1f528a;
    }
    iVar4 = -0x20;
  }
  else {
    if (param_2 != 4) {
      if (param_2 == 5) {
        if (0x184 < iVar4) {
          FUN_0c1bafe2(iVar7,2,0,8);
          watch_sport_swim_outdoor
                    (*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x38),0xe,0xffffffae,
                     0);
          watch_sport_swim_outdoor
                    (*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x38),0xe,0x52,0);
          uVar1 = 4;
          goto LAB_0c1f51fe;
        }
        FUN_0c1bafe2(iVar7,2,0,(int)(short)(0xc2 - sVar5 / 2));
        FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x54),5,0xffffffae,0xfffffffc);
        iVar4 = -4;
        uVar1 = 0x52;
      }
      else {
        if (param_2 == 3) {
          if (0x1e0 < iVar4) {
            FUN_0c1bafe2(iVar7,2,0,8);
            uVar1 = 0x50;
            goto LAB_0c1f51fe;
          }
          uVar8 = 2;
          uVar1 = 0;
          iVar4 = (int)(short)(0xf0 - sVar5 / 2);
          goto LAB_0c1f5306;
        }
        if (param_7 == 1) {
          uVar2 = 0x164;
        }
        else if (param_7 == 2) {
          uVar2 = 0xfc;
        }
        else {
          uVar2 = 0x1c4;
        }
        if ((int)uVar2 < iVar4) {
          FUN_0c1bafe2(iVar7,2,0,8);
          watch_sport_swim_outdoor
                    (*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x38),0xe,0,0x10);
          if (param_7 == 2) {
            watch_sport_swim_outdoor
                      (*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x54),0xe,0,8);
          }
          uVar1 = 0x20;
          goto LAB_0c1f51fe;
        }
        FUN_0c1bafe2(iVar7,2,0,(int)(short)((8 - sVar5 / 2) + (short)(uVar2 >> 1)));
        if (param_7 == 1) {
          iVar4 = -0x14;
          goto LAB_0c1f5264;
        }
        uVar1 = 0xffffff84;
LAB_0c1f52ce:
        FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x54),5,0,uVar1);
        iVar4 = -0x14;
        uVar1 = 0;
      }
      uVar8 = 5;
      iVar7 = *(int *)(param_1 + 0x58);
      goto LAB_0c1f5306;
    }
    iVar6 = *(int *)(param_1 + 0x3c);
    if (iVar6 != 0) {
      iVar6 = (int)(short)((*(short *)(iVar6 + 0x1a) + 1) - *(short *)(iVar6 + 0x16));
    }
    if (param_7 == 1) {
      sVar5 = 0x150 - (short)iVar6;
LAB_0c1f5388:
      iVar6 = (int)(short)(sVar5 + 1);
    }
    else {
      if (param_7 == 2) {
        sVar5 = 0x128 - (short)iVar6;
        goto LAB_0c1f5388;
      }
      iVar6 = 0;
    }
    if (iVar6 < iVar4) {
      FUN_0c1bafe2(iVar7,2,0);
      if (param_7 != 1) {
        if (param_7 != 2) {
          return;
        }
        watch_sport_swim_outdoor
                  (*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x38),0xe,0,0x10);
        uVar3 = *(undefined4 *)(param_1 + 0x54);
        uVar8 = *(undefined4 *)(param_1 + 0x58);
        uVar1 = 0xe;
LAB_0c1f528a:
        watch_sport_swim_outdoor(uVar8,uVar3,uVar1,0,8);
        return;
      }
    }
    else {
      FUN_0c1bafe2(iVar7,2,0);
      if (param_7 != 1) {
        uVar1 = 0xffffff90;
        goto LAB_0c1f52ce;
      }
    }
    iVar4 = -8;
  }
LAB_0c1f5264:
  uVar1 = 0;
  uVar8 = 5;
  iVar7 = *(int *)(param_1 + 0x54);
LAB_0c1f5306:
  FUN_0c1bafe2(iVar7,uVar8,uVar1,iVar4);
  return;
}


