// FUN_0c0189c8 @ 0xc0189c8  (thumb)

undefined4
FUN_0c0189c8(undefined4 param_1,char *param_2,int param_3,char *param_4,char param_5,char param_6,
            char param_7)

{
  char *pcVar1;
  ushort uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  
  iVar6 = (int)*(short *)(param_2 + *param_4 * 0x28 + 0xb8) -
          (int)*(short *)(param_2 + param_4[1] * 0x28 + 0xb8);
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  cVar4 = -1;
  if (iVar6 < 0x33) {
    cVar4 = '\0';
  }
  iVar6 = (int)(short)((short)*(undefined4 *)(param_2 + *param_4 * 0x28 + 0xc0) -
                      (short)*(undefined4 *)(param_2 + param_4[1] * 0x28 + 0xc0));
  for (iVar5 = 1; iVar5 < param_3 + -1; iVar5 = (int)(char)((char)iVar5 + '\x01')) {
    uVar2 = (short)*(undefined4 *)(param_2 + param_4[iVar5] * 0x28 + 0xc0) -
            (short)*(undefined4 *)(param_2 + param_4[iVar5 + 1] * 0x28 + 0xc0);
    if ((param_5 < iVar6) && ((int)param_5 < (int)(short)uVar2)) {
      iVar6 = iVar6 - (uint)uVar2;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iVar6 <= param_6) {
        iVar6 = (int)*(short *)(param_2 + param_4[iVar5] * 0x28 + 0xb8) -
                (int)*(short *)(param_2 + param_4[iVar5 + 1] * 0x28 + 0xb8);
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (*(short *)(param_2 + param_4[iVar5] * 0x28 + 0xb8) < 0xc9) {
          iVar8 = 0x3c;
        }
        else {
          iVar8 = 0x50;
        }
        if (iVar6 < iVar8) {
          cVar4 = cVar4 + '\x01';
        }
      }
    }
    iVar6 = (int)(short)uVar2;
  }
  if (cVar4 < param_7) {
    uVar3 = 0;
  }
  else {
    DailyHR(1,*(short *)(param_2 + param_4[param_3 + -1] * 0x28 + 0xae) + 10,
            (int)*param_2 - (int)param_4[param_3 + -1],0,param_1);
    cVar4 = (char)param_3 + -2;
    pcVar7 = param_4 + cVar4;
    for (; -1 < cVar4; cVar4 = cVar4 + -1) {
      DailyHR(1,*(int *)(param_2 + *pcVar7 * 0x28 + 0xc0) -
                *(int *)(param_2 + pcVar7[1] * 0x28 + 0xc0),(int)*param_2 - (int)*pcVar7,0,param_1);
      pcVar7 = pcVar7 + -1;
    }
    if ((2 < (int)*param_4 - (int)param_4[1]) && (2 < (int)param_4[1] - (int)param_4[2])) {
      param_2[3] = '\x02';
      iVar6 = (int)(char)((char)param_3 + -1);
      while ('\0' < (char)iVar6) {
        pcVar7 = param_4 + iVar6;
        pcVar1 = param_4 + iVar6;
        iVar6 = iVar6 + -1;
        if (*(short *)(param_2 + (*pcVar7 + 2) * 0x28 + 0xb8) <
            *(short *)(param_2 + *pcVar7 * 0x28 + 0xe0)) {
          cVar4 = *pcVar1 + '\x01';
        }
        else {
          cVar4 = *pcVar1 + '\x02';
        }
        DailyHR(1,0,(int)*param_2 - (int)cVar4,1,param_1);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


