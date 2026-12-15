// dnd_mode_insert_notification_4 @ 0xc3958f0  (thumb)

void dnd_mode_insert_notification_4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = uRam2cda4470;
  uVar2 = uRam2cda446c;
  uVar1 = uRam2cda4468;
  param_2 = (undefined4 *)*param_2;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uRam2cda4464;
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
    uVar2 = uRam2cda447c;
    uVar1 = uRam2cda4478;
    param_2[4] = uRam2cda4474;
    param_2[5] = uVar1;
    param_2[6] = uVar2;
    return;
  }
  return;
}


