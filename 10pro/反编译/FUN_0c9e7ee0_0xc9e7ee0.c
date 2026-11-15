// FUN_0c9e7ee0 @ 0xc9e7ee0  (FUN_0c3a2658)

undefined4
FUN_0c9e7ee0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = func_0x0c60c160(param_1,1,0x2ccb977c,param_4,param_4);
  if (*(char *)(iVar2 + 0x70) == '\0') {
    if ((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0x6c) != -2)) {
      func_0x0ca00e68(iVar2,0xcaae87d);
    }
    return 0;
  }
  func_0x0c60b8d8(param_1,1,0x2ccb9784);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e7f16);
  (*pcVar1)();
}


