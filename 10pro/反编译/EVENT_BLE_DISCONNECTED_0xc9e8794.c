// EVENT_BLE_DISCONNECTED @ 0xc9e8794  (thumb)

undefined4
EVENT_BLE_DISCONNECTED(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)FUN_0c60c160(param_1,1,0x2ccb96f8,param_4,param_4);
  if (*piVar2 == 0) {
    FUN_0c60b864(param_1,0x2ccb9704);
  }
  puVar3 = (undefined4 *)FUN_0c60c160(param_1,2,0x2ccb95fc);
  if (*(char *)((int)puVar3 + 5) == '\0') {
    func_0x0ca01178(*piVar2,*puVar3);
    return 0;
  }
  FUN_0c60b864(param_1,0x2ccb9730);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e87d8);
  (*pcVar1)();
}


