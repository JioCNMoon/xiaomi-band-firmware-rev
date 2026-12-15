// FUN_0c20fc94 @ 0xc20fc94  (thumb)

void FUN_0c20fc94(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,code *param_5
                 )

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_3 + 0x20);
  if (piVar2 != (int *)0x0) {
    for (piVar1 = (int *)piVar2[2]; piVar1 != piVar2 + 1; piVar1 = (int *)piVar1[1]) {
      while( true ) {
        if ((*piVar2 == 0) && (0xfffffffd < (uint)piVar1[5])) {
          (*param_5)(param_1,piVar1[4]);
        }
        if (0xfffffffd < (uint)piVar1[7]) break;
        piVar1 = (int *)piVar1[1];
        if (piVar1 == piVar2 + 1) {
          return;
        }
      }
      (*param_5)(param_1,piVar1[6]);
    }
  }
  return;
}


