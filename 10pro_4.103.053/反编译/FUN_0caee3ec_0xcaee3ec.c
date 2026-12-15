// FUN_0caee3ec @ 0xcaee3ec  (thumb)

void FUN_0caee3ec(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = param_2;
  if (param_2 != 0) {
    iVar5 = param_2 + iRam2013f280;
    iRam2013f280 = iRam2013f280 + param_3 * 4;
    piVar4 = (int *)(iVar5 + -4);
    for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
      piVar4 = piVar4 + 1;
      *piVar4 = iRam2013f280 + param_2;
      iRam2013f280 = iRam2013f280 + param_4 * 8;
      for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
        puVar3 = (undefined4 *)(*piVar4 + iVar1 * 8);
        *puVar3 = 0;
        puVar3[1] = 0;
      }
    }
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = iVar5;
  return;
}


