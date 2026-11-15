//  @ 0xc0284d4  (thumb)

void FUN_0c0284d4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  short *psVar11;
  short asStack_60 [16];
  short asStack_40 [16];
  
  sensor_gyro_uncal(param_2 + 0x10,param_1 + 0xab0,param_1 + 0x908,param_4 == 0,
                    *(undefined4 *)(param_1 + 0x914));
  iVar8 = param_2 + 0x40;
  func_0x0c02d65c(asStack_60,param_1 + 0xab8,*(undefined4 *)(param_1 + 0xaac));
  func_0x0c02f968(iVar8,asStack_60,*(undefined4 *)(param_1 + 0x924),
                  *(undefined4 *)(param_1 + 0x1048));
  if (*(int *)(param_1 + 0x948) == 1) {
    *(undefined1 *)(param_1 + 0xacf) = 4;
  }
  else {
    cVar1 = *(char *)(param_1 + 0xacf);
    if (cVar1 < 4) {
      iVar4 = *(int *)(param_1 + 0x924);
      if (0 < iVar4) {
        psVar3 = (short *)(param_1 + 0x926);
        psVar10 = psVar3 + iVar4;
        psVar9 = asStack_60;
        psVar11 = asStack_40;
        do {
          psVar3 = psVar3 + 1;
          *psVar11 = *psVar3 + (short)((int)cVar1 * ((int)*psVar9 - (int)*psVar3) >> 2);
          psVar9 = psVar9 + 1;
          psVar11 = psVar11 + 1;
        } while (psVar10 != psVar3);
      }
      func_0x0c02f968(param_2 + 0x20,asStack_40,iVar4,*(undefined4 *)(param_1 + 0x1048));
      goto LAB_0c028570;
    }
  }
  func_0x0c034bec(param_2 + 0x20,iVar8,*(int *)(param_1 + 0x924) << 1);
LAB_0c028570:
  iVar4 = *(int *)(param_1 + 0x924);
  func_0x0c034bec(param_1 + 0x928,asStack_60,iVar4 << 1);
  if (*(int *)(param_1 + 0x1040) != 0) {
    func_0x0c02c9b4(param_2 + 0x20,iVar4,0xf852);
    func_0x0c02c9b4(iVar8,*(undefined4 *)(param_1 + 0x924),0xf852);
  }
  if (*(char *)(param_1 + 0xacd) != '\x02') {
    func_0x0c034bd4(param_2,0,*(int *)(param_1 + 0x914) << 2);
    func_0x0c034bd4(param_2 + 0x60,0,*(int *)(param_1 + 0x914) * 10);
    *(undefined1 *)(param_1 + 0xad0) = 0;
    *(undefined4 *)(param_2 + 0x88) = 0;
    return;
  }
  func_0x0c02ddfc((int)*(short *)(param_1 + 0xaca),(int)*(char *)(param_1 + 0xacc),param_2,
                  *(undefined4 *)(param_1 + 0x90c),*(undefined4 *)(param_1 + 0x914));
  iVar8 = *(int *)(*(char *)(param_1 + 0xad0) * 4 + 0x3c02b4d8);
  if (0 < *(int *)(param_1 + 0x914)) {
    iVar4 = param_2;
    pcVar7 = (char *)(param_1 + 0xab3);
    do {
      iVar2 = pcVar7[1] * 5;
      iVar5 = iVar8 + iVar2;
      *(short *)(iVar4 + 0x60) = (short)((int)*(char *)(iVar8 + iVar2) << 7);
      *(short *)(iVar4 + 0x62) = (short)((int)*(char *)(iVar5 + 1) << 7);
      *(short *)(iVar4 + 100) = (short)((int)*(char *)(iVar5 + 2) << 7);
      *(short *)(iVar4 + 0x66) = (short)((int)*(char *)(iVar5 + 3) << 7);
      *(short *)(iVar4 + 0x68) = (short)((int)*(char *)(iVar5 + 4) << 7);
      pcVar6 = pcVar7 + (-0xab2 - param_1);
      iVar4 = iVar4 + 10;
      pcVar7 = pcVar7 + 1;
    } while ((int)pcVar6 < *(int *)(param_1 + 0x914));
  }
  *(int *)(param_2 + 0x88) = (int)*(short *)(*(char *)(param_1 + 0xad1) * 2 + 0x3c02a1f4);
  return;
}


