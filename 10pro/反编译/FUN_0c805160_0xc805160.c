// FUN_0c805160 @ 0xc805160  (thumb)

void FUN_0c805160(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_34 = 1;
  if (param_6 + 0xbU < 0x12) {
    switch(param_6) {
    case 0:
      free_watchface_resource(param_2,&uStack_30,param_5,param_6);
      uVar4 = 0x1000;
      break;
    case 1:
      uStack_34 = 2;
      uStack_30 = _timer_delete(param_2,param_2,param_5,param_6,0);
      uVar4 = 0x2000;
      break;
    case 2:
    case 3:
      uVar4 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      break;
    case -7:
      uStack_34 = 5;
      uVar2 = FUN_0c7d6d04(param_2,5,param_5,param_6);
      uStack_30 = FUN_0c1306b4();
      detail_refresh(param_2,uVar2);
      uVar4 = 0x5000;
      break;
    default:
      FUN_0c85475c(2,0x2cc9ac44,0x2cc9ac30,0x49,param_6);
      FUN_0c85475c(3,0x2cc9ac78,0x2cc9ac6c,0xfb);
      return;
    case -1:
      uVar4 = 0x8000;
      uStack_30 = param_5;
      uStack_34 = 8;
    }
  }
  else {
    uStack_34 = 4;
    get_prop_battery_arg(param_2,&uStack_28,param_5,param_6);
    uStack_30 = FUN_0c67e49c(uStack_28,uStack_24);
    uVar4 = 0x4000;
  }
  if (param_3 == 0x105) {
    iVar3 = FUN_0c7d6388(param_5,param_6);
    if (iVar3 == 0) {
      uStack_30 = _timer_delete(param_2,0,param_5,param_6,0);
      uVar4 = 0x2000;
    }
  }
  else {
    if (param_3 < 0x106) {
      if ((param_3 < 0xb5) ||
         ((param_3 - 0xbf < 0x12 && ((int)((0x20005U >> (param_3 - 0xbf & 0xff)) << 0x1f) < 0))))
      goto LAB_0c805200;
    }
    else if ((param_3 == 0x106) || (param_3 == 0x10b)) goto LAB_0c805200;
    iVar3 = FUN_0c7d63a0(param_5,param_6);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 != 0) {
        iVar3 = iVar3 + -8;
      }
      FUN_0c8045ac(param_2,&uStack_34,param_5,param_6,iVar3,param_3,&uStack_34,&uStack_30);
      uVar4 = (uStack_34 & 0xf) << 0xc;
    }
  }
LAB_0c805200:
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0xc))(piVar1,param_3 & 0xfff | uVar4,uStack_30,uStack_2c);
  return;
}


