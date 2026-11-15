// StartKernPairs0 @ 0xc743298  (FUN_0c3a2658)

void StartKernPairs0(int param_1,int param_2,short param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)*puRam2013bdbc;
  if (piVar3 != (int *)0x0) {
    if (param_1 == 0) {
      do {
        if ((short)piVar3[0x1d] == *(short *)(param_2 + 4)) {
LAB_0c7432c4:
          iVar2 = func_0x0c73fc08(piVar3,0,param_2 + 10,param_3 + -6,param_4);
          if (iVar2 == 0) {
            if (*(short *)(param_2 + 8) == 0) {
              if ((int)((uint)*(ushort *)(param_2 + 6) << 0x1f) < 0) {
                func_0x0c740890(param_1,piVar3);
                return;
              }
              uVar1 = *(ushort *)((int)piVar3 + 0x72);
              *(ushort *)((int)piVar3 + 0x72) = uVar1 | 1;
              if ((uVar1 & 3 | 1) != 3) {
                return;
              }
              PCC(piVar3);
              return;
            }
            if (*(short *)(param_2 + 8) == 1) {
              func_0x0c740890(param_1,piVar3,*(undefined2 *)((int)piVar3 + 0x36));
              return;
            }
          }
          func_0x0c740a94(piVar3);
          return;
        }
        piVar3 = (int *)piVar3[-2];
      } while (piVar3 != (int *)0x0);
    }
    else {
      do {
        if ((*piVar3 == param_1) && ((short)piVar3[0x1d] == *(short *)(param_2 + 4)))
        goto LAB_0c7432c4;
        piVar3 = (int *)piVar3[-2];
      } while (piVar3 != (int *)0x0);
    }
  }
  return;
}


