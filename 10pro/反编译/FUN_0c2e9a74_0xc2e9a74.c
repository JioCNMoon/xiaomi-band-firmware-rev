// FUN_0c2e9a74 @ 0xc2e9a74  (thumb)

int FUN_0c2e9a74(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb529e0,0x2ccfe770);
    }
    iVar1 = -0x16;
  }
  else {
    uVar4 = param_4;
    iVar1 = FUN_0c21b98c();
    if (iVar1 == 0) {
      iVar1 = FUN_0c21bd2c(param_1);
      if (iVar1 != 0) {
        iVar1 = FUN_0c3042a4(3);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cb52a24,0x2ccfe770);
        }
        return 0;
      }
      puVar2 = (undefined4 *)report_screen_on_count_power_event(0xc);
      if (puVar2 == (undefined4 *)0x0) {
        iVar1 = FUN_0c3042a4(3);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cb52a48,0x2ccfe770);
        }
        iVar1 = -0xc;
      }
      else {
        *puVar2 = param_3;
        puVar2[1] = param_4;
        *(undefined2 *)(puVar2 + 2) = param_2;
        *param_1 = (int)puVar2;
        iVar1 = FUN_0c21e8c8(param_1,&UNK_0c3a9885,&UNK_0c3a98c9);
        if (iVar1 == 0) {
          return 0;
        }
        iVar3 = FUN_0c3042a4(3);
        if (iVar3 != 0) {
          FUN_0c130d20(3,0x2cb52a6c,0x2ccfe770,iVar1);
        }
        *param_1 = 0;
        aod_alarm_cb(puVar2);
      }
    }
    else {
      iVar1 = FUN_0c3042a4(3);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb529fc,0x2ccfe770,param_1,uVar4);
      }
      iVar1 = -1;
    }
  }
  return iVar1;
}


