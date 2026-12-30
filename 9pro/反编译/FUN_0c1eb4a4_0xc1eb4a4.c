// FUN_0c1eb4a4 @ 0xc1eb4a4  (thumb)

void FUN_0c1eb4a4(undefined4 param_1,int param_2,int param_3,short *param_4,int param_5,
                 short param_6,short *param_7)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  
  sVar2 = *param_4;
  iVar3 = (int)param_4[1];
  param_2 = param_2 + (param_3 * iVar3 + (int)sVar2) * 3;
  sVar1 = param_4[2];
  param_5 = param_5 + ((int)param_6 * (int)param_7[1] + (int)*param_7) * 3;
  psVar4 = param_4;
  for (; iVar3 <= param_4[3]; iVar3 = (int)(short)((short)iVar3 + 1)) {
    watch_breath(param_2,param_5,(short)((sVar1 + 1) - sVar2) * 3,(int)param_4[3],psVar4);
    param_2 = param_2 + param_3 * 3;
    param_5 = param_5 + param_6 * 3;
  }
  return;
}


