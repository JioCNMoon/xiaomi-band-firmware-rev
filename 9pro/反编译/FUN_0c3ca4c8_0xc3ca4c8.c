// FUN_0c3ca4c8 @ 0xc3ca4c8  (thumb)

int FUN_0c3ca4c8(int param_1,int param_2)

{
  int *piVar1;
  ushort unaff_r4;
  ushort uVar2;
  
  do {
    if (param_1 == 0) {
      return 0;
    }
    if (unaff_r4 < *(ushort *)(param_1 + 4)) {
      uVar2 = 0;
      for (piVar1 = *(int **)(param_1 + 0x10); piVar1 != (int *)0x0;
          piVar1 = *(int **)((int)piVar1 + *(int *)(param_1 + 0xc) + 4)) {
        if (unaff_r4 == uVar2) {
          if (*piVar1 != 0) {
            return *piVar1;
          }
          break;
        }
        uVar2 = uVar2 + 1;
      }
    }
    unaff_r4 = unaff_r4 - *(ushort *)(param_1 + 4);
    param_1 = *(int *)(param_1 + *(int *)(param_2 + 4) + 4);
  } while( true );
}


