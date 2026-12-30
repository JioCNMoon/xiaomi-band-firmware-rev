// FUN_0c984894 @ 0xc984894  (thumb)

int FUN_0c984894(char *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((((cRam2013e93c != '\0') && (param_1 != (char *)0x0)) && (*param_1 != '\0')) &&
     (((param_2 != (char *)0x0 && (*param_2 != '\0')) &&
      (iVar1 = data_manager_value_equals(), iVar1 != 0)))) {
    uVar2 = func_0x0ca00c88(param_1);
    uVar3 = func_0x0ca00c88(param_2);
    iVar4 = FUN_0c4051e4(1,param_1,uVar2,param_2,uVar3);
    if (iVar4 == 0) {
      FUN_0c130d20(6,0x2ccaa808,0x2ccaa634,0x2cdb9aa8);
      return iVar1;
    }
    FUN_0c130d20(3,0x2ccaa7e0,0x2ccaa634,0x2cdb9aa8,iVar4);
  }
  return 0;
}


