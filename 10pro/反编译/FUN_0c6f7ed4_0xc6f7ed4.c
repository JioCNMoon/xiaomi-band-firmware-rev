// FUN_0c6f7ed4 @ 0xc6f7ed4  (thumb)

void FUN_0c6f7ed4(int *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_30;
  undefined1 auStack_2c [36];
  
  if (param_2 != (undefined1 *)0x0) {
    if (*param_1 == 0x51) {
      uStack_30 = 0x20;
      func_0x0c4c8980(auStack_2c,0,0x24);
      lvx_notification_start_reminder(auStack_2c,&uStack_30);
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      *param_2 = 0x52;
      uVar1 = func_0x0c4c85b0(auStack_2c);
      func_0x0c4c8db0(param_2 + 8,auStack_2c,uVar1);
      uVar1 = func_0x0c4c85b0(auStack_2c);
      *(undefined4 *)(param_2 + 4) = uVar1;
    }
    else if (*param_1 == 0x53) {
      *param_2 = 0x54;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      uVar1 = *(undefined4 *)(iRam20138b5c + 4);
      param_2[5] = 0;
      *(undefined4 *)(param_2 + 8) = uVar1;
      param_2[6] = 0;
      param_2[4] = 4;
      param_2[7] = 0;
    }
  }
  return;
}


