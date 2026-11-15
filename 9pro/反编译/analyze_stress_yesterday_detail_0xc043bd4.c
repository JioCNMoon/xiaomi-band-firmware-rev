// analyze_stress_yesterday_detail @ 0xc043bd4  (thumb)

void analyze_stress_yesterday_detail(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  
  sVar2 = *(short *)(param_1 + 0x7a);
  bVar5 = *(short *)(param_1 + 0x78) == sVar2;
  if (bVar5) {
    sVar2 = 0;
  }
  if (bVar5) {
    *(short *)(param_1 + 0x78) = sVar2;
  }
  if (bVar5) {
    *(short *)(param_1 + 0x7a) = sVar2;
  }
  iVar1 = (int)*(short *)(param_1 + 0x7c);
  iVar3 = *(short *)(param_1 + 0x78) + 1;
  if (iVar1 <= iVar3) {
    iVar3 = 0;
  }
  if (*(short *)(param_1 + 0x7a) != iVar3) {
    *(int *)(param_1 + 0x98) = (int)*(short *)(param_1 + 0x78) + *(int *)(param_1 + 0x80);
    if (*(short *)(param_1 + 0x78) < *(short *)(param_1 + 0x7a)) {
      *(int *)(param_1 + 0xa0) =
           ((int)*(short *)(param_1 + 0x7a) - (int)*(short *)(param_1 + 0x78)) + -1;
      iVar3 = 0;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    else {
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x80);
      if (*(short *)(param_1 + 0x7a) < 1) {
        iVar3 = 0;
        *(int *)(param_1 + 0xa0) = (iVar1 - *(short *)(param_1 + 0x78)) + -1;
      }
      else {
        *(int *)(param_1 + 0xa0) = iVar1 - *(short *)(param_1 + 0x78);
        iVar3 = *(short *)(param_1 + 0x7a) + -1;
      }
    }
    *(int *)(param_1 + 0xa4) = iVar3;
    pcVar4 = *(code **)(*(int *)(param_1 + 0xac) + 0x24);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)();
    }
  }
  return;
}


