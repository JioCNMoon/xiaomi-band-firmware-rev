// FUN_0cb23f1c @ 0xcb23f1c  (thumb)

int FUN_0cb23f1c(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  if ((param_1 == (undefined4 *)0x0) || (param_4 == 0)) {
    iVar2 = -0x708ff3fe;
  }
  else {
    puVar1 = (undefined4 *)param_1[4];
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = -0x706ff3fe;
    }
    else if (((((code *)*puVar1 == (code *)0x0) || (puVar1[2] == 0)) || (puVar1[3] == 0)) ||
            ((puVar1[4] == 0 || (puVar1[1] == 0)))) {
      iVar2 = -0x702ff3fe;
    }
    else {
      uStack_28 = 0;
      uStack_24 = 0;
      iStack_20 = param_3;
      iVar2 = (*(code *)*puVar1)(*param_1,&uStack_28);
      if (iVar2 == 0) {
        (**(code **)(param_1[4] + 8))(*param_1,uStack_28);
        if ((param_2 != 0) && (param_3 != 0)) {
          (**(code **)(param_1[4] + 0xc))(*param_1,uStack_28,param_2,param_3);
        }
        (**(code **)(param_1[4] + 0x10))(*param_1,uStack_28,param_4);
        (**(code **)(param_1[4] + 4))(*param_1,&uStack_28);
      }
    }
  }
  return iVar2;
}


