// FUN_0c0d8eb8 @ 0xc0d8eb8  (thumb)

void FUN_0c0d8eb8(int *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  piVar5 = param_2;
  if (param_2 != (int *)0x0) {
    piVar5 = (int *)((int)param_2 + iRam200ec27c);
    iRam200ec27c = iRam200ec27c + param_3 * 4;
    piVar1 = piVar5;
    do {
      piVar2 = piVar1 + 1;
      *piVar1 = iRam200ec27c + (int)param_2;
      iRam200ec27c = iRam200ec27c + param_4 * 8;
      iVar3 = 0;
      do {
        puVar4 = (undefined4 *)(*piVar1 + iVar3 * 8);
        iVar3 = iVar3 + 1;
        *puVar4 = 0;
        puVar4[1] = 0;
      } while (param_4 != iVar3);
      piVar1 = piVar2;
    } while (piVar2 != piVar5 + param_3);
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = (int)piVar5;
  return;
}


