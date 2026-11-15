//  @ 0xc3eec04  (thumb)

undefined4
FUN_0c3eec04(undefined4 param_1,char *param_2,int param_3,char *param_4,char param_5,char param_6,
            char param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  
  iVar5 = (int)*(short *)(param_2 + *param_4 * 0x28 + 0xb8) -
          (int)*(short *)(param_2 + param_4[1] * 0x28 + 0xb8);
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  cVar4 = -1;
  if (iVar5 < 0x33) {
    cVar4 = '\0';
  }
  iVar5 = (int)(short)((short)*(undefined4 *)(param_2 + *param_4 * 0x28 + 0xc0) -
                      (short)*(undefined4 *)(param_2 + param_4[1] * 0x28 + 0xc0));
  for (iVar3 = 1; iVar3 < param_3 + -1; iVar3 = (int)(char)((char)iVar3 + '\x01')) {
    iVar2 = (int)(short)((short)*(undefined4 *)(param_2 + param_4[iVar3] * 0x28 + 0xc0) -
                        (short)*(undefined4 *)(param_2 + param_4[iVar3 + 1] * 0x28 + 0xc0));
    if ((param_5 < iVar5) && (param_5 < iVar2)) {
      iVar5 = iVar5 - iVar2;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 <= param_6) {
        iVar5 = (int)*(short *)(param_2 + param_4[iVar3] * 0x28 + 0xb8) -
                (int)*(short *)(param_2 + param_4[iVar3 + 1] * 0x28 + 0xb8);
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        if (*(short *)(param_2 + param_4[iVar3] * 0x28 + 0xb8) < 0xc9) {
          iVar7 = 0x3c;
        }
        else {
          iVar7 = 0x50;
        }
        if (iVar5 < iVar7) {
          cVar4 = cVar4 + '\x01';
        }
      }
    }
    iVar5 = iVar2;
  }
  if (cVar4 < param_7) {
    uVar1 = 0;
  }
  else {
    func_0x0c4404b8(1,*(short *)(param_2 + param_4[param_3 + -1] * 0x28 + 0xae) + 10,
                    (int)*param_2 - (int)param_4[param_3 + -1],0,param_1);
    cVar4 = (char)param_3 + -2;
    pcVar6 = param_4 + cVar4;
    for (; -1 < cVar4; cVar4 = cVar4 + -1) {
      func_0x0c4404b8(1,*(int *)(param_2 + *pcVar6 * 0x28 + 0xc0) -
                        *(int *)(param_2 + pcVar6[1] * 0x28 + 0xc0),(int)*param_2 - (int)*pcVar6,0,
                      param_1);
      pcVar6 = pcVar6 + -1;
    }
    if ((2 < (int)*param_4 - (int)param_4[1]) && (2 < (int)param_4[1] - (int)param_4[2])) {
      param_2[3] = '\x02';
      for (iVar5 = (int)(char)((char)param_3 + -1); '\0' < (char)iVar5; iVar5 = iVar5 + -1) {
        if (*(short *)(param_2 + (param_4[iVar5] + 2) * 0x28 + 0xb8) <
            *(short *)(param_2 + param_4[iVar5] * 0x28 + 0xe0)) {
          cVar4 = param_4[iVar5] + '\x01';
        }
        else {
          cVar4 = param_4[iVar5] + '\x02';
        }
        func_0x0c4404b8(1,0,(int)*param_2 - (int)cVar4,1,param_1);
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}


