//  @ 0xc1e01f8  (thumb)

void FUN_0c1e01f8(int param_1,short *param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  
  sVar2 = (short)(param_3 - 1U);
  sVar1 = (short)((uint)(param_3 << 0xf) >> 0x10);
  if (param_4 == 0) {
    sVar1 = param_2[1] - sVar1;
    param_2[1] = sVar1;
    param_2[3] = sVar1 + sVar2;
    *param_2 = *(short *)(param_1 + 0x14);
    sVar1 = *(short *)(param_1 + 0x18);
    param_2[2] = sVar1;
  }
  else {
    sVar1 = *param_2 - sVar1;
    *param_2 = sVar1;
    param_2[2] = sVar1 + sVar2;
    param_2[1] = *(short *)(param_1 + 0x16);
    sVar1 = *(short *)(param_1 + 0x1a);
    param_2[3] = sVar1;
  }
  sVar1 = func_0x0c1ba2b8(param_1,0x30000,param_3 - 1U & 0xffff,(int)sVar1,param_4);
  sVar2 = func_0x0c1ba2c6(param_1,0x30000);
  sVar3 = func_0x0c1ba18c(param_1,0x30000);
  sVar4 = func_0x0c1ba19a(param_1,0x30000);
  sVar5 = func_0x0c1ba668(param_1,0x30000);
  sVar6 = func_0x0c1ba676(param_1,0x30000);
  *param_2 = *param_2 - (sVar1 + sVar5);
  param_2[2] = sVar2 + sVar5 + param_2[2];
  param_2[1] = param_2[1] - (sVar3 + sVar6);
  param_2[3] = sVar4 + sVar6 + param_2[3];
  return;
}


