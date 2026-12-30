// on_switch_reminder_create @ 0xc7dcc14  (thumb)

undefined8 on_switch_reminder_create(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = uRam2013cea0;
  puVar1 = (undefined4 *)execute_scene();
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_0c2239dc(puVar1 + 2);
    if (-1 < iVar2) {
      *puVar1 = 0;
      FUN_0c130d20(7,0x2cc96598,0xf6,0,uVar3);
      FUN_0c7e12f0(puVar1 + 0x24);
      return 0x100000001;
    }
    FUN_0c130d20(3,0x2cc96574,0xf1);
  }
  return 0x600000000;
}


