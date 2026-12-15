// FUN_0c871a70 @ 0xc871a70  (thumb)

void FUN_0c871a70(int param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if ((*(int *)(param_2 + 4) != 0) || (*(int *)(param_2 + 8) != 0)) {
      FUN_0c870804(param_1,param_2);
    }
    if (param_5 == '\x02') {
      graphics_2(param_1,param_3,param_4);
    }
    else {
      func_0x0c5964b8(param_1,1);
      app_tbspk_mode_init_6(param_1,param_3,param_4);
    }
    (*(code *)0x1c066089)(param_2);
    return;
  }
  uStack_4 = 0x2cc4b99c;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,0x2ccc12d4,&puStack_24);
  }
  return;
}


