// EVENT_DEV_BOOT @ 0xc9e856c  (thumb)

undefined4
EVENT_DEV_BOOT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c60c160(param_1,1,0x2ccb977c,param_4,param_4);
  if (*(char *)(iVar1 + 0x70) == '\0') {
    FAIL_REASON_UNKNOWN(param_1);
  }
  return 0;
}


