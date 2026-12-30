// FUN_0c9de4cc @ 0xc9de4cc  (thumb)

void FUN_0c9de4cc(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = *(int *)(iRam201404ac + 4);
  if (iRam201404ac != 0x201404a8) {
    puVar2 = (undefined4 *)(iRam201404ac + -0xe4);
    do {
      puVar4 = (undefined4 *)(iVar3 + -0xe4);
      FUN_0c130d20(6,0x2ccb68a8,0x2ccb6200,0x2cdbfdac,*puVar2,puVar2 + 1);
      if (puVar2[0x3c] != 5 || puVar2[0x3d] != 0) {
        generate_other_slots_config();
        puVar2[0x3c] = 5;
        puVar2[0x3d] = 0;
      }
      if (puVar2[0x3e] != 5 || puVar2[0x3f] != 0) {
        generate_other_slots_config();
      }
      iVar1 = puVar2[0x39];
      *(int *)puVar2[0x3a] = iVar1;
      *(undefined4 *)(iVar1 + 4) = puVar2[0x3a];
      aod_alarm_cb(puVar2);
      iVar3 = *(int *)(iVar3 + 4);
      puVar2 = puVar4;
    } while (puVar4 != (undefined4 *)0x201403c4);
    uRam201404a4 = 1;
    FUN_0c2215a4(0x20140430);
  }
  return;
}


