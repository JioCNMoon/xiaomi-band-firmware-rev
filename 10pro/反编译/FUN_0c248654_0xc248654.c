// FUN_0c248654 @ 0xc248654  (thumb)

void FUN_0c248654(int *param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 != (int *)0x0) {
    iVar5 = *param_1;
    if ((iVar5 != 0) && (iVar1 = param_1[4], 0 < iVar1)) {
      if (param_3 == (code *)0x0) {
        while( true ) {
          iVar6 = *(int *)(iVar5 + (int)param_3 * 0x10);
          if (iVar6 != 0) {
            do {
              iVar4 = *(int *)(iVar6 + 8);
              FUN_0c250450(iVar5 + (int)param_3 * 0x10,iVar6,param_1,iVar1,param_4);
              iVar1 = param_1[5] + -1;
              param_1[5] = iVar1;
              iVar6 = iVar4;
            } while (iVar4 != 0);
            iVar1 = param_1[4];
          }
          param_3 = param_3 + 1;
          if (iVar1 <= (int)param_3) break;
          iVar5 = *param_1;
        }
      }
      else {
        iVar6 = 0;
        while( true ) {
          piVar2 = *(int **)(iVar5 + iVar6 * 0x10);
          if (piVar2 != (int *)0x0) {
            do {
              piVar3 = (int *)piVar2[2];
              iVar1 = (*param_3)(param_2,*(undefined4 *)(*piVar2 + 0xc));
              if (iVar1 != 0) {
                FUN_0c250450(iVar5 + iVar6 * 0x10,piVar2,param_1);
                param_1[5] = param_1[5] + -1;
              }
              piVar2 = piVar3;
            } while (piVar3 != (int *)0x0);
            iVar1 = param_1[4];
          }
          iVar6 = iVar6 + 1;
          if (iVar1 <= iVar6) break;
          iVar5 = *param_1;
        }
      }
    }
    return;
  }
  return;
}


