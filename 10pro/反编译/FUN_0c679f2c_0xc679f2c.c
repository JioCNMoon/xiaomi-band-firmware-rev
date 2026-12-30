// FUN_0c679f2c @ 0xc679f2c  (thumb)

void FUN_0c679f2c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(6,0x2cc1b7b8,0x2cd528a8,param_4,param_4);
  FUN_0c130d20(6,0x2cc1c4a4,0x2cd528a8,param_2);
  if (param_2 == 0x11) {
    if ((int)((uint)uRam20128d5e << 0x13) < 0) {
      FUN_0c130d20(6,0x2cc1c4c0,0x2cd528a8,(uint)uRam20128d5e << 0x13,param_4);
      uRam20128d5c = 1;
    }
    uRam20128d5e = uRam20128d5e << 4;
    FUN_0c130d20(6,0x2cc1b6dc,0x2cd528a8,uRam20128d5e,param_4);
    puVar1 = (undefined4 *)async_complete_screen_state_change(1,0x10);
    if (uRam20128d5e == 0) {
      uVar3 = 5;
    }
    else {
      uVar3 = 4;
    }
    iVar2 = iRam200e0bac + 0xa8;
    *puVar1 = 0xe0;
    puVar1[3] = uVar3;
    puVar1[1] = 0;
    *(undefined2 *)(puVar1 + 2) = 0;
    iVar2 = FUN_0c6751c4(iVar2,0,puVar1);
    if (-1 < iVar2) {
      return;
    }
LAB_0c679fa4:
    FUN_0c130d20(3,0x2cc1a57c,0x2cd528a8,0x2cc1ac68);
    aod_alarm_cb(puVar1);
    return;
  }
  if (param_2 == 0x21) {
    YUV_TILED_INPUT(0x3939379d,0x2cc1c500);
    FUN_0c679e7c();
    uRam20128d5e = 0;
    FUN_0c130d20(6,0x2cc1b6dc,0x2cd528a8,0,param_4);
    puVar1 = (undefined4 *)async_complete_screen_state_change(1,0x10);
    iVar2 = iRam200e0bac;
    *puVar1 = 0xe0;
    puVar1[1] = 0;
    *(undefined2 *)(puVar1 + 2) = 0;
    puVar1[3] = 5;
    iVar2 = FUN_0c6751c4(iVar2 + 0xa8,0,puVar1);
    if (iVar2 < 0) goto LAB_0c679fa4;
  }
  else {
    FUN_0c130d20(6,0x2cc1c50c,0x2cd528a8);
  }
  return;
}


