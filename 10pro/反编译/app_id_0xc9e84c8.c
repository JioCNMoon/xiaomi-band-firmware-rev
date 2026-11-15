// app_id @ 0xc9e84c8  (FUN_0c3a2658)

undefined4 app_id(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = func_0x0c60c160(param_1,1,0x2ccb977c,param_4,param_4);
  if (*(char *)(iVar2 + 0x70) != '\0') {
    func_0x0c60b8d8(param_1,1,0x2ccb9784);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9e854a);
    (*pcVar1)();
  }
  if ((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0x6c) != -2)) {
    func_0x0ca00e68(iVar2,0xcaae87d);
  }
  iVar2 = func_0x0c60c160(param_1,1,0x2ccb977c);
  if (*(char *)(iVar2 + 0x70) == '\0') {
    func_0x0c60c6f4(param_1,0xfff0b9d8,*(undefined4 *)(iVar2 + 0x68));
    func_0x0c60c6f4(param_1,0xfff0b9d8,*(undefined4 *)(iVar2 + 100));
    func_0x0c60c6f4(param_1,0xfff0b9d8,*(undefined4 *)(iVar2 + 0x60));
    func_0x0c60c6f4(param_1,0xfff0b9d8,*(undefined4 *)(iVar2 + 0x6c));
    *(undefined4 *)(iVar2 + 0x60) = 0xfffffffe;
    *(undefined4 *)(iVar2 + 100) = 0xfffffffe;
    *(undefined4 *)(iVar2 + 0x68) = 0xfffffffe;
    *(undefined4 *)(iVar2 + 0x6c) = 0xfffffffe;
    *(undefined1 *)(iVar2 + 0x70) = 1;
    return 0;
  }
  func_0x0c60b8d8(param_1,1,0x2ccb9784);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e855a);
  (*pcVar1)();
}


