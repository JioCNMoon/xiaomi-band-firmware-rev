// FUN_0c98468e @ 0xc98468e  (thumb)

undefined4 FUN_0c98468e(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_1 != '\0') {
    uVar1 = func_0x0ca00c88();
    iVar2 = FUN_0c404ef8(1,param_1,uVar1);
    if (iVar2 == 0) {
      FUN_0c130d20(6,0x2ccaa720,0x2ccaa634,0x2cdb9b0c);
      uRam2013e93c = 1;
      return 1;
    }
    FUN_0c130d20(3,0x2ccaa6f8,0x2ccaa634,0x2cdb9b0c,iVar2);
  }
  return 0;
}


