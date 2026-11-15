// arm_memfault @ 0xc01ba88  (thumb)

void arm_memfault(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iStack_38;
  
  iStack_38 = 0;
  while( true ) {
    if ((param_2 < param_3) && (param_9 <= param_7)) {
      iVar4 = param_2;
      piVar5 = (int *)(param_5 + (param_2 + 0x3fffffff) * 4);
      do {
        piVar5 = piVar5 + 1;
        if ((*piVar5 < 8) && (*(int *)(param_6 + iVar4 * 4) == iStack_38)) {
          iVar3 = 0;
          do {
            iVar1 = hynitron_worker(param_8,1);
            iVar2 = *(int *)(param_1 + 8) * iVar3 + iVar4;
            iVar3 = iVar3 + 1;
            *(short *)(param_4 + iVar2 * 2) =
                 (short)((short)(iVar1 << 10) + -0x200 >> (*piVar5 + 1U & 0xff)) +
                 *(short *)(param_4 + iVar2 * 2);
          } while (iVar3 < param_9);
          iVar3 = -(param_9 + -1);
          if (param_9 < 1) {
            iVar3 = 0;
          }
          param_7 = param_7 + -1 + iVar3;
        }
      } while ((param_3 != iVar4 + 1) && (iVar4 = iVar4 + 1, param_9 <= param_7));
    }
    if (iStack_38 != 0) break;
    iStack_38 = 1;
  }
  return;
}


