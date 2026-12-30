// FUN_0c3ca4c0 @ 0xc3ca4c0  (thumb)

int FUN_0c3ca4c0(int param_1,int param_2,ushort param_3)

{
  int *piVar1;
  ushort unaff_r4;
  ushort uVar2;
  
  do {
    do {
      param_3 = param_3 - unaff_r4;
      param_1 = *(int *)(param_1 + *(int *)(param_2 + 4) + 4);
      if (param_1 == 0) {
        return 0;
      }
      unaff_r4 = *(ushort *)(param_1 + 4);
    } while (unaff_r4 <= param_3);
    uVar2 = 0;
    for (piVar1 = *(int **)(param_1 + 0x10); piVar1 != (int *)0x0;
        piVar1 = *(int **)((int)piVar1 + *(int *)(param_1 + 0xc) + 4)) {
      if (param_3 == uVar2) {
        if (*piVar1 != 0) {
          return *piVar1;
        }
        break;
      }
      uVar2 = uVar2 + 1;
    }
  } while( true );
}


