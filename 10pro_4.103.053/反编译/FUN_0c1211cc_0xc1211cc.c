// FUN_0c1211cc @ 0xc1211cc  (thumb)

void FUN_0c1211cc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,undefined4 param_9,int param_10)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_38;
  
  iStack_38 = 0;
  do {
    piVar1 = (int *)(param_6 + (param_2 + 0x3fffffff) * 4);
    iVar3 = param_2;
    if (param_2 < param_3) {
      while (param_10 <= param_8) {
        piVar1 = piVar1 + 1;
        if ((*piVar1 < 8) && (*(int *)(param_7 + iVar3 * 4) == iStack_38)) {
          iVar6 = 0;
          do {
            iVar5 = (int)(~(uint)*(ushort *)(param_5 + (*(int *)(param_1 + 8) * iVar6 + iVar3) * 2)
                         << 0x10) >> 0x1f;
            FUN_0c121fd8(param_9,-iVar5,1);
            iVar4 = *(int *)(param_1 + 8) * iVar6 + iVar3;
            sVar2 = (short)(iVar5 * -0x400 + -0x200 >> (*piVar1 + 1U & 0xff));
            *(short *)(param_4 + iVar4 * 2) = *(short *)(param_4 + iVar4 * 2) + sVar2;
            iVar5 = *(int *)(param_1 + 8) * iVar6 + iVar3;
            iVar6 = iVar6 + 1;
            *(short *)(param_5 + iVar5 * 2) = *(short *)(param_5 + iVar5 * 2) - sVar2;
          } while (iVar6 < param_10);
          iVar6 = -(param_10 + -1);
          if (param_10 < 1) {
            iVar6 = 0;
          }
          param_8 = iVar6 + param_8 + -1;
        }
        if (param_3 == iVar3 + 1) break;
        iVar3 = iVar3 + 1;
      }
    }
    if (iStack_38 != 0) {
      return;
    }
    iStack_38 = 1;
  } while( true );
}


