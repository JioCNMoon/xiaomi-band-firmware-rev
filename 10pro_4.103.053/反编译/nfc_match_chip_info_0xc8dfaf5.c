// nfc_match_chip_info @ 0xc8dfaf5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
nfc_match_chip_info(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = func_0x0c1a00b4(param_1,1,_DAT_0c8dfb30,param_4,param_4);
  if (*(char *)(iVar2 + 0x90) != '\0') {
    func_0x0c19fc20(param_1,1,_DAT_0c8dfb38);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc8dfb2c);
    (*pcVar1)();
  }
  if ((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0x8c) != -2)) {
    func_0x0c5966b0(iVar2,_DAT_0c8dfb34);
  }
  return 0;
}


