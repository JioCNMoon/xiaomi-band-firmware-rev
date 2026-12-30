// write_filerecord_to_disk @ 0xc97e720  (thumb)

void write_filerecord_to_disk(int *param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c130d20(6,0x2cca9560,0x2cca920c,0x2cdb93d8,*puVar1,puVar1[1]);
    puVar2 = (undefined8 *)*param_1;
    FUN_0c130d20(6,0x2cca9590,0x2cca920c,0x2cdb93c8,*puVar2);
    piVar3 = *(int **)(puVar2 + 0x13);
    if (piVar3 != (int *)0x0) {
      if ((*(char *)(puVar2 + 0x17) == '\x02') && (*piVar3 != 0)) {
        aod_alarm_cb();
        *piVar3 = 0;
        piVar3 = *(int **)(puVar2 + 0x13);
      }
      aod_alarm_cb(piVar3);
    }
    if (*(int *)((int)puVar2 + 0x9c) != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(puVar2);
    return;
  }
  FUN_0c130d20(3,0x2cca95b8,0x2cca920c,0x2cdb93d8);
  return;
}


