// miwear_stop_alarm_with_callback @ 0xc36e332  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_stop_alarm_with_callback
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c15235c();
  if ((int)uVar4 == 0) {
    param_2 = 0x2c73ede7;
    FUN_0c35e5e0(2,0x2c73ec5b,0x2c73ede7,0x7a,0x2c73ede7);
    iVar2 = iRam200d280c;
    if (iRam200d280c != 0) goto FUN_0c36e380;
    param_2 = 0x2c73ee3f;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c73ede7,0x7d,0x2c73ee3f,0x2c73edf1,0x2c5e8ede,0x2c70ada5);
    uVar1 = 0x7d;
    while( true ) {
      while( true ) {
        FUN_0c064b8a(0x2c73ebce,uVar1,iVar2);
FUN_0c36e380:
        piVar3 = *(int **)(*(int *)(iVar2 + 4) + 0x100);
        if (piVar3 != (int *)0x0) break;
        param_2 = _lvx_eventbus_unsubscribe;
        FUN_0c35e5e0(3,0x2c6aaf8d);
        uVar1 = 0x7f;
        iVar2 = 0;
      }
      uVar4 = (**(code **)(*piVar3 + 0x28))(piVar3);
      if ((int)uVar4 != 0) break;
      param_2 = 0x2c73ee87;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c73ede7,0x82,0x2c73ee87,0x2c73edf1,0x2c5e8ede,0x2c73ed40);
      uVar1 = 0x82;
      iVar2 = 0;
    }
  }
  uVar1 = media_session_async_send(param_1,(int)((ulonglong)uVar4 >> 0x20),param_5,param_6,param_2);
  FUN_0c36dac0((int)uVar4,uVar1);
  return;
}


