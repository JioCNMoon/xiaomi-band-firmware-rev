// FUN_0c1d8058 @ 0xc1d8058  (thumb)

void FUN_0c1d8058(short *param_1,int param_2,int param_3,short *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  if ((param_2 != 0) || (param_3 != 0x100)) {
    iVar7 = (int)(short)(*param_1 - *param_4);
    *param_1 = *param_1 - *param_4;
    iVar6 = (int)(short)(param_1[1] - param_4[1]);
    param_1[1] = param_1[1] - param_4[1];
    if (param_2 == 0) {
      *param_1 = *param_4 + (short)((uint)(iVar7 * param_3) >> 8);
      param_1[1] = param_4[1] + (short)((uint)(param_3 * iVar6) >> 8);
    }
    else {
      if (iRam200a1cdc != param_2) {
        if (param_2 < 0xe11) {
          if (param_2 < 0) {
            param_2 = param_2 + 0xe10;
          }
        }
        else {
          param_2 = param_2 + -0xe10;
        }
        iVar5 = param_2 % 10;
        sVar4 = (short)(param_2 / 10);
        iVar1 = FUN_0c1d8000((int)sVar4);
        iVar2 = FUN_0c1d8000((int)(short)(sVar4 + 1));
        iVar3 = FUN_0c1d8000((int)(short)(sVar4 + 0x5a));
        uVar8 = FUN_0c1d8000((int)(short)(sVar4 + 0x5b));
        iRam200a1cdc = (int)((ulonglong)uVar8 >> 0x20);
        iRam200bfc14 = (iVar1 * (10 - iVar5) + iVar2 * iVar5) / 10 >> 5;
        iRam200bfbdc = (iVar3 * (10 - iVar5) + (int)uVar8 * iVar5) / 10 >> 5;
      }
      iVar1 = iVar7 * iRam200bfbdc - iRam200bfc14 * iVar6;
      iVar6 = iVar7 * iRam200bfc14 + iRam200bfbdc * iVar6;
      if (param_3 == 0x100) {
        *param_1 = *param_4 + (short)(iVar1 >> 10);
        sVar4 = param_4[1] + (short)(iVar6 >> 10);
      }
      else {
        *param_1 = *param_4 + (short)(iVar1 * param_3 >> 0x12);
        sVar4 = param_4[1] + (short)(iVar6 * param_3 >> 0x12);
      }
      param_1[1] = sVar4;
    }
  }
  return;
}


