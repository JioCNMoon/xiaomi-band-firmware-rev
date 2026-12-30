// FUN_0c1e6d2c @ 0xc1e6d2c  (thumb)

uint FUN_0c1e6d2c(uint param_1,uint param_2,uint param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_2 - param_3;
  iVar6 = param_1 - param_3;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  iVar3 = param_2 + param_1 + param_3 * -2;
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  sVar1 = (short)iVar5;
  sVar2 = (short)iVar6;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  sVar4 = sVar1;
  if (sVar2 < sVar1) {
    sVar4 = sVar2;
  }
  if (sVar2 < sVar1) {
    param_1 = param_2;
  }
  if ((short)iVar3 < sVar4) {
    param_3 = param_3 & 0xff;
  }
  else {
    param_3 = param_1 & 0xff;
  }
  return param_3;
}


