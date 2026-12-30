// FUN_0c43574c @ 0xc43574c  (thumb)

void FUN_0c43574c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 == 0) {
    uVar3 = 0x2c6954de;
LAB_0c435762:
    FUN_0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c76ff71,uVar3);
    return;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar3 = 0x2c6954ef;
    goto LAB_0c435762;
  }
  iVar1 = FUN_0c207860(param_2,param_3,param_4);
  iVar6 = *(int *)(param_1 + 0x3c);
  if ((((param_2 == *(int *)(iRam200ca9cc + 0x14) + 0x76c) &&
       (param_3 == *(int *)(iRam200ca9cc + 0x10) + 1)) && (param_4 == *(int *)(iRam200ca9cc + 0xc)))
     && (iVar6 == 0)) {
    uVar3 = 0xff277af7;
  }
  else {
    uVar3 = 0xffffffff;
  }
  FUN_0c1c303a(iVar2,uVar3,0);
  if (iVar6 == 0) {
    FUN_0c1baf58(*(undefined4 *)(param_1 + 0x28),0x36,0x20);
    watch_sport_swim_outdoor
              (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x24),0xe,0,2);
    uVar5 = *(undefined4 *)(param_1 + 0x28);
    uVar3 = FUN_0c0645e0(*(undefined4 *)(iVar1 * 4 + 0x2c694f94));
    vibrate_custom_timer_cb(uVar5,uVar3);
    FUN_0c1c308a(*(undefined4 *)(param_1 + 0x28),2,0);
    uVar3 = 0x200c9cac;
    goto LAB_0c435810;
  }
  iVar2 = *(int *)(iRam200ca9cc + 0x10) + 2;
  iVar6 = *(int *)(iRam200ca9cc + 0x14) + 0x76c;
  if (iVar2 < 0xd) {
    iVar4 = param_2;
    if (param_2 == iVar6) goto LAB_0c435836;
LAB_0c43589e:
    if (param_5 != 0) goto LAB_0c435848;
    uVar3 = 0x22;
  }
  else {
    iVar2 = 1;
    iVar4 = *(int *)(iRam200ca9cc + 0x14) + 0x76d;
    if (param_2 == iVar6) {
LAB_0c435836:
      if (param_3 != *(int *)(iRam200ca9cc + 0x10) + 1) goto LAB_0c435882;
      if (6 < (uint)(param_4 - *(int *)(iRam200ca9cc + 0xc))) goto LAB_0c43589e;
    }
    else {
LAB_0c435882:
      if (((param_2 != iVar4) || (param_3 != iVar2)) ||
         ((7 - iRam200ca830 <= param_4 || (sRam200ca8be == 0)))) goto LAB_0c43589e;
    }
LAB_0c435848:
    uVar3 = 0x10;
  }
  FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x28),1,0x54,uVar3);
  FUN_0c1baf58(*(undefined4 *)(param_1 + 0x28),0xc9,0x30);
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = FUN_0c0645e0(*(undefined4 *)(iVar1 * 4 + 0x2c7700ac));
  vibrate_custom_timer_cb(uVar5,uVar3);
  FUN_0c1c308a(*(undefined4 *)(param_1 + 0x28),1,0);
  uVar3 = 0x200c90a8;
LAB_0c435810:
  FUN_0c2eee14(*(undefined4 *)(param_1 + 0x28),uVar3,0xff,0);
  return;
}


