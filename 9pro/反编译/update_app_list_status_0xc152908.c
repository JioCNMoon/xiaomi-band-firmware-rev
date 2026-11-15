// update_app_list_status @ 0xc152908  (thumb)

undefined4
update_app_list_status(undefined4 param_1,int *param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iStack_28;
  int aiStack_24 [2];
  
  if (param_4 < 3) {
    iVar2 = param_3;
    if (param_3 < 0) {
LAB_0c152922:
      FUN_0c14d9ea(param_1,0x2c661550);
      return 0xffffffff;
    }
  }
  else if (param_4 + 0xb < 0x12) {
    if (param_5 == 0) {
      uVar3 = FUN_0c15285e(param_1,&iStack_28);
      if ((int)uVar3 != 0) {
        FUN_0c14c0d0();
        return 0xffffffff;
      }
      uVar3 = on_create(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
      iVar2 = (int)((ulonglong)uVar3 >> 0x20);
      if (iVar2 == 6) {
        return 0xffffffff;
      }
      iVar2 = update_app_list_status(param_1,aiStack_24,(int)uVar3,iVar2,0);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      iVar2 = iStack_28;
      if (aiStack_24[0] != iStack_28) goto LAB_0c152922;
    }
    else {
      uVar3 = on_create();
      iVar2 = (int)((ulonglong)uVar3 >> 0x20);
      if (iVar2 == 6) {
        return 0xffffffff;
      }
      iVar1 = update_app_list_status(param_1,&iStack_28,(int)uVar3,iVar2,1);
      iVar2 = iStack_28;
      if (iVar1 != 0) {
        return 0xffffffff;
      }
    }
  }
  else {
    iStack_28 = func_0x0c486688(param_3,param_4 + 0x7ff8000c);
    uVar3 = func_0x0c485fe4();
    iVar1 = func_0x0c4865a8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4 + 0x7ff8000c)
    ;
    iVar2 = iStack_28;
    if (iVar1 == 0) goto LAB_0c152922;
  }
  iStack_28 = iVar2;
  *param_2 = iStack_28;
  return 0;
}


