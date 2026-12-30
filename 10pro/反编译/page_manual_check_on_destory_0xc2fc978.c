// page_manual_check_on_destory @ 0xc2fc978  (thumb)

undefined4
page_manual_check_on_destory
          (int param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    return 7;
  }
  if (param_5 == '\0') {
    uStack_18 = 4;
  }
  else {
    uStack_18 = 8;
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_14 = 0;
  uStack_30 = param_2;
  iVar1 = FUN_0c759204(param_1,&uStack_30);
  if (iVar1 != 0) {
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb55a28,0x2ccff834,iVar1);
    }
    return 1;
  }
  return 0;
}


