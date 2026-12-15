// FUN_0c8e5f50 @ 0xc8e5f50  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19ddb4) */
/* WARNING: Removing unreachable block (ram,0x0c19ddbc) */
/* WARNING: Removing unreachable block (ram,0x0c19ddbe) */
/* WARNING: Removing unreachable block (ram,0x0c19ddc0) */
/* WARNING: Removing unreachable block (ram,0x0c19ddca) */

int FUN_0c8e5f50(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_0c19d920();
  if (iVar1 != 0) {
    if (param_2 < 1) {
      if (-0xf4628 < param_2) {
        piVar2 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
        goto LAB_0c19df22;
      }
      if (param_2 == -0xf4628) {
        piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
        goto LAB_0c19df22;
      }
      piVar2 = (int *)**(int **)(param_1 + 0x14);
      if ((char)piVar2[2] != '\x16') {
        iVar1 = *piVar2;
        if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar1 + 6)) {
          piVar2 = (int *)(iVar1 + (-0xf4628 - param_2) * 0x10);
          goto LAB_0c19df22;
        }
      }
    }
    else {
      piVar2 = (int *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
      if (piVar2 < *(int **)(param_1 + 0xc)) goto LAB_0c19df22;
    }
    piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
LAB_0c19df22:
    iVar1 = *piVar2;
    if ((*(byte *)(piVar2 + 2) & 0xf) != 2) {
      if ((*(byte *)(piVar2 + 2) & 0xf) == 7) {
        if (*(ushort *)(iVar1 + 6) == 0) {
          iVar3 = 0x10;
        }
        else {
          iVar3 = (uint)*(ushort *)(iVar1 + 6) * 0x10 + 0x18;
        }
        return iVar1 + iVar3;
      }
      iVar1 = 0;
    }
    return iVar1;
  }
  iVar1 = FUN_0c19d8b0(param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 == -0xf4628) {
        piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
      }
      else {
        piVar2 = (int *)**(int **)(param_1 + 0x14);
        if ((char)piVar2[2] != '\x16') {
          iVar1 = *piVar2;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar1 + 6)) {
            piVar2 = (int *)(iVar1 + (-0xf4628 - param_2) * 0x10);
            goto LAB_0c19dd7a;
          }
        }
LAB_0c19dde6:
        piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
      }
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
    }
  }
  else {
    piVar2 = (int *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (*(int **)(param_1 + 0xc) <= piVar2) goto LAB_0c19dde6;
  }
LAB_0c19dd7a:
  if ((*(byte *)(piVar2 + 2) & 0xf) == 4) goto LAB_0c19ddc2;
  if ((*(byte *)(piVar2 + 2) & 0xf) != 3) {
    return 0;
  }
  FUN_0c1ad308(param_1);
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    FUN_0c1aa764(param_1);
  }
  if (param_2 < 1) {
    if (-0xf4628 < param_2) {
      piVar2 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
      goto LAB_0c19ddc2;
    }
    if (param_2 == -0xf4628) {
      piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
      goto LAB_0c19ddc2;
    }
    piVar2 = (int *)**(int **)(param_1 + 0x14);
    if ((char)piVar2[2] != '\x16') {
      iVar1 = *piVar2;
      if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar1 + 6)) {
        piVar2 = (int *)(iVar1 + (-0xf4628 - param_2) * 0x10);
        goto LAB_0c19ddc2;
      }
    }
  }
  else {
    piVar2 = (int *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (piVar2 < *(int **)(param_1 + 0xc)) goto LAB_0c19ddc2;
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
LAB_0c19ddc2:
  return *piVar2 + 0x10;
}


