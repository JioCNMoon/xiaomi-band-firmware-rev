// FUN_0c216c84 @ 0xc216c84  (thumb)

void FUN_0c216c84(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  if (((param_4 != -1) || (*(short *)(param_3 + 6) != 0x32)) ||
     (iVar3 = *(int *)(param_3 + 0x20), iVar3 == 0)) {
    return;
  }
  iVar5 = *(int *)(iVar3 + 0x10);
  if (iVar5 != iVar3 + 0xc) {
    iVar6 = *(int *)(iVar5 + 4);
    do {
      if ((0xfffffff4 < *(uint *)(iVar5 + 0x14)) &&
         (iVar1 = **(int **)(iVar5 + 0x10) + -1, **(int **)(iVar5 + 0x10) = iVar1, iVar1 < 1)) {
        FUN_0c2149a4(param_1);
      }
      if ((0xfffffff4 < *(uint *)(iVar5 + 0x1c)) &&
         (iVar1 = **(int **)(iVar5 + 0x18) + -1, **(int **)(iVar5 + 0x18) = iVar1, iVar1 < 1)) {
        FUN_0c2149a4(param_1);
      }
      if ((0xfffffff4 < *(uint *)(iVar5 + 0x24)) &&
         (iVar1 = **(int **)(iVar5 + 0x20) + -1, **(int **)(iVar5 + 0x20) = iVar1, iVar1 < 1)) {
        FUN_0c2149a4(param_1);
      }
      if ((0xfffffff4 < *(uint *)(iVar5 + 0x2c)) &&
         (iVar1 = **(int **)(iVar5 + 0x28) + -1, **(int **)(iVar5 + 0x28) = iVar1, iVar1 < 1)) {
        FUN_0c2149a4(param_1);
      }
      (**(code **)(param_1 + 4))(param_1 + 0x10,iVar5);
      bVar7 = iVar6 != iVar3 + 0xc;
      iVar5 = iVar6;
      iVar6 = *(int *)(iVar6 + 4);
    } while (bVar7);
  }
  piVar4 = *(int **)(iVar3 + 8);
  if (((piVar4 != (int *)0x0) && (iVar5 = *piVar4, *piVar4 = iVar5 + -1, iVar5 + -1 == 0)) &&
     (*(char *)(param_1 + 0x68) != '\x02')) {
    iVar5 = piVar4[2];
    piVar2 = (int *)piVar4[3];
    *(int **)(iVar5 + 4) = piVar2;
    *piVar2 = iVar5;
    piVar4[2] = 0;
    piVar4[3] = 0;
    piVar2 = *(int **)(param_1 + 0x5c);
    *(int **)(param_1 + 0x5c) = piVar4 + 2;
    piVar4[2] = param_1 + 0x58;
    piVar4[3] = (int)piVar2;
    *piVar2 = (int)(piVar4 + 2);
    if (*(char *)(param_1 + 0x68) == '\0') {
      iVar5 = *(int *)(param_1 + 0x5c);
      *(undefined1 *)(param_1 + 0x68) = 1;
      while (param_1 + 0x58 != iVar5) {
        if (*(int *)(iVar5 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          break;
        }
        FUN_0c216590(param_1,iVar5 + -8);
        iVar5 = *(int *)(param_1 + 0x5c);
      }
      *(undefined1 *)(param_1 + 0x68) = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c216c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 4))(param_1 + 0x10,iVar3);
  return;
}


