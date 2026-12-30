// watch_sport_result @ 0xc1bb10a  (thumb)

void watch_sport_result(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = interconnect_state_clear();
  for (iVar3 = 0; iVar3 != iVar1; iVar3 = iVar3 + 1) {
    iVar2 = *(int *)(**(int **)(param_1 + 8) + iVar3 * 4);
    if ((param_4 == 0) || (-1 < *(int *)(iVar2 + 0x1c) << 0xd)) {
      *(short *)(iVar2 + 0x14) = *(short *)(iVar2 + 0x14) + (short)param_2;
      *(short *)(iVar2 + 0x16) = *(short *)(iVar2 + 0x16) + (short)param_3;
      *(short *)(iVar2 + 0x18) = *(short *)(iVar2 + 0x18) + (short)param_2;
      *(short *)(iVar2 + 0x1a) = *(short *)(iVar2 + 0x1a) + (short)param_3;
      watch_sport_result(iVar2,param_2,param_3,0);
    }
  }
  return;
}


