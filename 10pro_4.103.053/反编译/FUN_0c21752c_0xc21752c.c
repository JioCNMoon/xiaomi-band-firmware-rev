// FUN_0c21752c @ 0xc21752c  (thumb)

void FUN_0c21752c(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_r5;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  if (*param_2 < 1) {
    FUN_0ca3dfe4(0x2cbe1774,0x14e7,0);
    param_1 = unaff_r5;
  }
  else {
    iVar3 = *param_2 + -1;
    *param_2 = iVar3;
    if (iVar3 != 0) {
      return;
    }
    if (-1 < (int)((uint)*(byte *)((int)param_2 + 5) << 0x1f)) {
      iVar3 = param_2[6];
      piVar2 = (int *)param_2[7];
      *(int **)(iVar3 + 4) = piVar2;
      *piVar2 = iVar3;
      piVar2 = (int *)param_2[8];
      param_2[6] = 0;
      param_2[7] = 0;
      if (((piVar2 != (int *)0x0) && (iVar3 = *piVar2, *piVar2 = iVar3 + -1, iVar3 + -1 == 0)) &&
         (*(char *)(param_1 + 0x68) != '\x02')) {
        iVar3 = piVar2[2];
        piVar1 = (int *)piVar2[3];
        *(int **)(iVar3 + 4) = piVar1;
        *piVar1 = iVar3;
        piVar2[2] = 0;
        piVar2[3] = 0;
        piVar1 = *(int **)(param_1 + 0x5c);
        *(int **)(param_1 + 0x5c) = piVar2 + 2;
        piVar2[2] = param_1 + 0x58;
        piVar2[3] = (int)piVar1;
        *piVar1 = (int)(piVar2 + 2);
        if (*(char *)(param_1 + 0x68) == '\0') {
          iVar3 = *(int *)(param_1 + 0x5c);
          *(undefined1 *)(param_1 + 0x68) = 1;
          while (param_1 + 0x58 != iVar3) {
            if (*(int *)(iVar3 + -8) != 0) {
              FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
              return;
            }
            FUN_0c216590(param_1,iVar3 + -8);
            iVar3 = *(int *)(param_1 + 0x5c);
          }
          *(undefined1 *)(param_1 + 0x68) = 0;
        }
      }
      goto LAB_0c217560;
    }
    if (((uint)param_2[7] < 0xfffffff5) ||
       (iVar3 = *(int *)param_2[6] + -1, *(int *)param_2[6] = iVar3, 0 < iVar3)) goto LAB_0c217560;
  }
  FUN_0c2149a4();
LAB_0c217560:
  iVar3 = param_2[2];
  piVar2 = (int *)param_2[3];
  *(int **)(iVar3 + 4) = piVar2;
  *piVar2 = iVar3;
  param_2[2] = 0;
  param_2[3] = 0;
                    /* WARNING: Could not recover jumptable at 0x0c21757c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 4))(param_1 + 0x10,param_2);
  return;
}


