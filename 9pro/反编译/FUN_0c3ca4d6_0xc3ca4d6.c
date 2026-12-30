// FUN_0c3ca4d6 @ 0xc3ca4d6  (thumb)

int FUN_0c3ca4d6(int param_1,int param_2,ushort param_3,int param_4)

{
  int *piVar1;
  ushort unaff_r4;
  ushort uVar2;
  char in_ZR;
  
code_r0x0c3ca4d6:
  if (in_ZR != '\0') {
    while( true ) {
      param_3 = param_3 - unaff_r4;
      param_4 = *(int *)(param_1 + *(int *)(param_2 + 4) + 4);
      if (param_4 == 0) break;
      unaff_r4 = *(ushort *)(param_4 + 4);
      param_1 = param_4;
      if (param_3 < unaff_r4) {
        uVar2 = 0;
        for (piVar1 = *(int **)(param_4 + 0x10); piVar1 != (int *)0x0;
            piVar1 = *(int **)((int)piVar1 + *(int *)(param_4 + 0xc) + 4)) {
          if (param_3 == uVar2) {
            in_ZR = *piVar1 == 0;
            param_4 = *piVar1;
            goto code_r0x0c3ca4d6;
          }
          uVar2 = uVar2 + 1;
        }
      }
    }
  }
  return param_4;
}


