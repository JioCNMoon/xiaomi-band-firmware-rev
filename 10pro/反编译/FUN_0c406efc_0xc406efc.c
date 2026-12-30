// FUN_0c406efc @ 0xc406efc  (thumb)

void FUN_0c406efc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      if ((*(char *)(puVar2 + 7) != '\0') &&
         (iVar1 = FUN_0c406ab0(*puVar2,puVar2[5],puVar2[6],puVar2[3],param_4), iVar1 == 0)) {
        FUN_0c130d20(4,0x2cb89e34,0x2cb89dcc,0x2cd1a5ac);
      }
      if (puVar2[1] != 0) {
        func_0x0c4c8858(puVar2[1],&UNK_0c4c6c8d,puVar2);
        func_0x0c4c8858(puVar2[1],&UNK_0c4c6c8d,puVar2);
      }
      if (puVar2[2] != 0) {
        func_0x0c4c8858(puVar2[2],&UNK_0c4c6c8d,puVar2);
      }
      puVar2[6] = 0;
      if (puVar2[5] != 0) {
        aod_alarm_cb();
        puVar2[5] = 0;
      }
      odieresis(puVar2);
      aod_alarm_cb(puVar2);
      *param_1 = 0;
    }
    return;
  }
  return;
}


