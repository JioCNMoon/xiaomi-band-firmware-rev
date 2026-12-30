// FUN_0c474580 @ 0xc474580  (thumb)

bool FUN_0c474580(short *param_1,short param_2,short param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = (int)param_1[2] - (int)*param_1;
  sVar1 = (short)((uint)((iVar3 - (iVar3 >> 0x1f)) * 0x8000) >> 0x10);
  sVar2 = (param_3 - param_1[1]) - sVar1;
  sVar1 = (param_2 - *param_1) - sVar1;
  return (uint)((int)sVar1 * (int)sVar1 + (int)sVar2 * (int)sVar2) <=
         (uint)((iVar3 / 2) * (iVar3 / 2));
}


