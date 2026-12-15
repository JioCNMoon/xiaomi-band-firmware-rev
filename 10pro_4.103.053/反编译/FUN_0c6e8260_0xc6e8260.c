// FUN_0c6e8260 @ 0xc6e8260  (thumb)

undefined4 FUN_0c6e8260(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  if ((*(char *)((int)param_1 + 0x32) == '\0') && (*(char *)(param_1 + 0x15) == '\0')) {
    FUN_0ca4ef40(6,0,0x2cc743ac,0x2cc0608c,0x2cdd42a4,*param_1,0,0);
  }
  else {
    iVar1 = func_0x0c597140(*param_1,0x2cc743f8);
    if ((iVar1 == 0) || (iVar1 = func_0x0c597140(*param_1,0x2cc74438), iVar1 == 0)) {
      FUN_0ca4ef40(6,0,0x2cc74410,0x2cc0608c,0x2cdd42bc,*param_1);
      return 0;
    }
  }
  iVar1 = FUN_0c8a34c4(*param_1);
  iVar2 = func_0x0c597140(*param_1,0x2cc7444c);
  if (((*(char *)(param_1 + 7) == '\0') && (iVar1 == 0)) && (iVar2 != 0)) {
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc74464,0x2cc0608c,0x2cdd42bc,*param_1,param_2);
  return 1;
}


