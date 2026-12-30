// FUN_0c1e6d32 @ 0xc1e6d32  (thumb)

uint FUN_0c1e6d32(uint param_1,uint param_2,uint param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int unaff_r4;
  int unaff_r5;
  
  if (unaff_r4 < 0) {
    unaff_r4 = -unaff_r4;
  }
  iVar3 = param_2 + param_1 + param_3 * -2;
  if (unaff_r5 < 0) {
    unaff_r5 = -unaff_r5;
  }
  sVar1 = (short)unaff_r4;
  sVar2 = (short)unaff_r5;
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


