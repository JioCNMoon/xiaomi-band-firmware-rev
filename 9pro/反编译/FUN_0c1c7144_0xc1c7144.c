// FUN_0c1c7144 @ 0xc1c7144  (thumb)

void FUN_0c1c7144(int param_1,int param_2,int param_3,int param_4,short *param_5,short *param_6)

{
  short sVar1;
  short sVar2;
  
  if ((param_4 < 2) && (param_1 - 3U < 3)) {
LAB_0c1c7166:
    *param_6 = 0;
    sVar2 = *param_5 + (short)((param_2 - param_3) / 2);
    goto code_r0x0c1c7176;
  }
  sVar2 = (short)param_2;
  sVar1 = (short)param_3;
  switch(param_1) {
  case 1:
    *param_6 = 0;
    *param_5 = (sVar2 - sVar1) + *param_5;
    return;
  case 2:
    goto LAB_0c1c7166;
  case 3:
    sVar2 = (short)(sVar2 - sVar1) / (short)((short)param_4 + 1);
    *param_6 = sVar2;
    sVar2 = sVar2 + *param_5;
    break;
  case 4:
    sVar2 = (short)((int)(short)(sVar2 - sVar1) / param_4) + *param_6;
    *param_6 = sVar2;
    sVar2 = *param_5 + sVar2 / 2;
    break;
  case 5:
    sVar2 = (short)(sVar2 - sVar1) / (short)((short)param_4 + -1);
    goto LAB_0c1c7194;
  default:
    sVar2 = 0;
LAB_0c1c7194:
    *param_6 = sVar2;
    return;
  }
code_r0x0c1c7176:
  *param_5 = sVar2;
  return;
}


