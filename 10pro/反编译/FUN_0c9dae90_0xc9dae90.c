// FUN_0c9dae90 @ 0xc9dae90  (thumb)

void FUN_0c9dae90(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (param_2 != 0) {
    puVar1 = param_1;
    do {
      FUN_0c130d20(6,0x2ccb5c34,0x2ccb5a34,0x2cdbf8ec,*puVar1);
      puVar2 = puVar1 + 1;
      FUN_0c9da140(*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4));
      puVar1 = puVar2;
    } while (puVar2 != param_1 + param_2);
  }
  uRam20140334 = (undefined1)param_2;
  uRam20140318 = 4;
  puRam20140330 = param_1;
  FUN_0c981584(0x20,0x20140318,1);
  return;
}


