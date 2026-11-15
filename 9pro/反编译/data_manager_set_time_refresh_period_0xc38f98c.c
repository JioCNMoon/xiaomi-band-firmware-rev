// data_manager_set_time_refresh_period @ 0xc38f98c  (thumb)

void data_manager_set_time_refresh_period(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  lVar5 = (**(code **)(*param_1 + 0xa8))();
  if (lVar5 != -1) {
    iVar4 = *(int *)(*(int *)(iRam200d280c + 4) + 0x150);
    iVar1 = func_0x0c434c78(param_2,0x2c65e6ea);
    if (iVar1 == 0) {
      uVar6 = (**(code **)(*param_1 + 0xa8))(param_1);
      uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
      func_0x0c34e264(iVar4,uVar3,(int)uVar6,uVar3);
      uStack_28 = 0xffffffff;
      uStack_24 = 0xffffffff;
      (**(code **)(*param_1 + 0xa4))(param_1,&uStack_28);
    }
    else {
      uVar6 = (**(code **)(*param_1 + 0xa8))(param_1);
      uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c684359,0x2c743c86,0x2c743c82);
      }
      else {
        piVar2 = (int *)func_0x0c34cc9c(iVar4,uVar3,(int)uVar6,uVar3);
        if (piVar2 == (int *)0x0) {
          func_0x0c06b0e8(3,0x2c743ca9,0x2c743c96,0x2c743c92,uVar6);
        }
        else {
          (**(code **)(*piVar2 + 0x48))(piVar2,param_2);
        }
      }
    }
  }
  return;
}


