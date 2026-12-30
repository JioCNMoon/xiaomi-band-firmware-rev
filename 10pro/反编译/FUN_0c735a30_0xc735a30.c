// FUN_0c735a30 @ 0xc735a30  (thumb)

void FUN_0c735a30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined1 *)ctrl_data_init(1);
  *puVar1 = 0;
  FUN_0c72d220(param_1,puVar1,0x8878c1a,0,param_4);
  FUN_0c739234(1);
  FUN_0c7395f0(1);
  status_init(param_1[0x4b]);
  status_init(param_1[0x4c]);
  status_init(param_1[0x4f]);
  reset_setting(param_1 + 0x50);
  if (param_1[1] != 0) {
    (**(code **)(param_1[1] + 8))(*param_1);
  }
  FUN_0c735910(param_1,*param_1,1);
  while (puVar2 = (undefined4 *)FUN_0c72acd0(param_1 + 0x16), puVar2 != (undefined4 *)0x0) {
    status_init(*puVar2);
    status_init(puVar2 + -2);
  }
  reset_setting(param_1 + 0x10);
  FUN_0c72ad28(*puRam2013bdb4,param_1);
  status_init(param_1 + -2);
  return;
}


