// FAIL_REASON_USER_CANCEL @ 0xc9e8388  (thumb)

undefined4 FAIL_REASON_USER_CANCEL(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined4 *)FUN_0c60c160(param_1,1,0x2ccb95fc);
  if (*(char *)((int)puVar2 + 5) == '\0') {
    uVar3 = func_0x0ca01270(*puVar2);
    FUN_0c609dbc(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0);
    return 1;
  }
  FUN_0c60b864(param_1,0x2ccb9730);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e83ba);
  (*pcVar1)();
}


