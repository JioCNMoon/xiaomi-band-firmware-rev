// FUN_0c3ca4b8 @ 0xc3ca4b8  (thumb)

int FUN_0c3ca4b8(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint unaff_r4;
  ushort uVar2;
  char in_CY;
  
  do {
    if (in_CY == '\0') {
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
    }
    param_1 = *(int *)(param_1 + *(int *)(param_2 + 4) + 4);
    param_3 = param_3 - unaff_r4 & 0xffff;
    if (param_1 == 0) {
      return 0;
    }
    unaff_r4 = (uint)*(ushort *)(param_1 + 4);
    in_CY = unaff_r4 <= param_3;
  } while( true );
}


