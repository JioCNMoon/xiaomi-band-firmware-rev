// FUN_0c846598 @ 0xc846598  (thumb)

void FUN_0c846598(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = execute_alarm_callback(param_3,param_4,uRam2013cff0,0x2013cff0,param_4);
  puVar1 = (undefined4 *)uVar2;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c7d63f8(*puVar1,(int)((ulonglong)uVar2 >> 0x20),puVar1[2],puVar1[3]);
    if ((int)((uint)*(byte *)(puVar1 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar1[6],puVar1[4] & 0xfffffffe);
      FUN_0c688864(puVar1,0x20);
    }
    else {
      FUN_0c688864(puVar1,0x20);
    }
  }
  return;
}


