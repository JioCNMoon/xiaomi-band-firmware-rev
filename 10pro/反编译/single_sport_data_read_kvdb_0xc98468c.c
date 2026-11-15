// single_sport_data_read_kvdb @ 0xc98468c  (FUN_0c3a2658)

undefined4 single_sport_data_read_kvdb(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 != '\0') {
    uVar1 = func_0x0ca00c88();
    iVar2 = func_0x0c404ef8(1,param_1,uVar1);
    if (iVar2 == 0) {
      func_0x0c130d20(6,0x2ccaa720,0x2ccaa634,0x2cdb9b0c);
      uRam2013e93c = 1;
      return 1;
    }
    func_0x0c130d20(3,0x2ccaa6f8,0x2ccaa634,0x2cdb9b0c,iVar2);
  }
  return 0;
}


