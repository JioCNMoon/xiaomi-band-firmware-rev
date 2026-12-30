// FUN_0c1d18cc @ 0xc1d18cc  (thumb)

short * FUN_0c1d18cc(short *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  
  iVar6 = watch_temp(param_2,0);
  sVar2 = FUN_0c1ba2b8(param_2,0x30000);
  sVar3 = FUN_0c1ba2c6(param_2,0x30000);
  sVar4 = FUN_0c1ba18c(param_2,0x30000);
  sVar5 = FUN_0c1ba19a(param_2,0x30000);
  sVar8 = *(short *)(param_2 + 0x14) + *(short *)(param_2 + 0x28);
  sVar7 = *(short *)(param_2 + 0x16) + *(short *)(param_2 + 0x2a);
  sVar1 = (short)((uint)((iVar6 - (iVar6 >> 0x1f)) * 0x8000) >> 0x10);
  *param_1 = (sVar8 - sVar2) - sVar1;
  param_1[1] = (sVar7 - sVar3) - sVar1;
  param_1[2] = sVar8 + sVar4 + sVar1;
  param_1[3] = sVar1 + sVar7 + sVar5;
  return param_1;
}


