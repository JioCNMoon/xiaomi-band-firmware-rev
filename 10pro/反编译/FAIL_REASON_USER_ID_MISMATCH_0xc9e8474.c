// FAIL_REASON_USER_ID_MISMATCH @ 0xc9e8474  (thumb)

undefined4
FAIL_REASON_USER_ID_MISMATCH
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0c60c160(param_1,1,0x2ccb95fc,param_4,param_4);
  if (*(char *)((int)puVar2 + 5) == '\0') {
    FUN_0c609f5c(param_1,*puVar2);
    FUN_0c609d88(param_1);
    FUN_0c60a8d8(param_1,0xfff0b9d8);
    *(undefined1 *)((int)puVar2 + 5) = 1;
    func_0x0ca00fc8(*puVar2);
    *puVar2 = 0;
    return 0;
  }
  FUN_0c60b864(param_1,0x2ccb9730);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e84ba);
  (*pcVar1)();
}


