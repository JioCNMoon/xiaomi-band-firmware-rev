// on_notification_create @ 0xc1c05d4  (thumb)

void on_notification_create(undefined4 param_1,int param_2,uint param_3,short *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  
  param_2 = param_2 - (param_3 >> 1);
  iVar2 = func_0x0c1d8000((int)(short)(0x5a - (short)param_1));
  iVar3 = func_0x0c1d8000(param_1);
  iVar7 = iVar2 * param_2 >> 7;
  iVar2 = iVar3 * param_2 >> 7;
  sVar5 = (short)(param_3 >> 1);
  uVar1 = ~(ushort)param_3 & 1;
  if (iVar7 < 1) {
    sVar6 = (short)((uint)(iVar7 + 0x7f) >> 8);
    sVar4 = sVar6 - sVar5;
    sVar6 = sVar6 + (sVar5 - uVar1);
  }
  else {
    sVar6 = (short)((uint)(iVar7 + -0x7f) >> 8);
    sVar4 = (uVar1 - sVar5) + sVar6;
    sVar6 = sVar6 + sVar5;
  }
  *param_4 = sVar4;
  param_4[2] = sVar6;
  if (iVar2 < 1) {
    sVar6 = (short)((uint)(iVar2 + 0x7f) >> 8);
    sVar4 = sVar6 - sVar5;
    sVar5 = sVar5 - uVar1;
  }
  else {
    sVar6 = (short)((uint)(iVar2 + -0x7f) >> 8);
    sVar4 = (uVar1 - sVar5) + sVar6;
  }
  param_4[1] = sVar4;
  param_4[3] = sVar6 + sVar5;
  return;
}


