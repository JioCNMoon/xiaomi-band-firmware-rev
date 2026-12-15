// FUN_0c143f58 @ 0xc143f58  (thumb)

int * FUN_0c143f58(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  uVar4 = (uint)*(ushort *)(piVar1 + 0xd);
  if (param_2 < 0) {
    param_2 = param_2 + 1;
    iVar3 = uVar4 - 1;
    if (uVar4 != 0) {
      puVar5 = (undefined4 *)(*piVar1 + iVar3 * 4);
      do {
        iVar3 = iVar3 + -1;
        if (*(int *)*puVar5 == param_3) {
          if (param_2 == 0) {
            return (int *)*puVar5;
          }
          param_2 = param_2 + 1;
        }
        puVar5 = puVar5 + -1;
      } while (iVar3 != -1);
    }
  }
  else if (uVar4 != 0) {
    uVar2 = 0;
    puVar5 = (undefined4 *)(*piVar1 + -4);
    do {
      while( true ) {
        puVar5 = puVar5 + 1;
        uVar2 = uVar2 + 1;
        if (*(int *)*puVar5 != param_3) break;
        if (param_2 == 0) {
          return (int *)*puVar5;
        }
        param_2 = param_2 + -1;
        if (uVar4 == uVar2) {
          return (int *)0x0;
        }
      }
    } while (uVar4 != uVar2);
  }
  return (int *)0x0;
}


