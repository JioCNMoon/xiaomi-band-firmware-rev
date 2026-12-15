// FUN_0c1a5af0 @ 0xc1a5af0  (thumb)

int FUN_0c1a5af0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  
  if (param_2 == 0) {
    if (*(char *)(*(int *)(param_1 + 0xc) + -8) != 'F') {
      return 0;
    }
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + -0x10) + 0xc);
    iVar1 = *(int *)(iVar3 + 0x20);
    if (0 < iVar1) {
      iVar6 = 0;
      piVar2 = *(int **)(iVar3 + 0x48);
      do {
        iVar6 = iVar6 + 1;
        if (0 < piVar2[1]) {
          return 0;
        }
        if ((0 < piVar2[2]) && (param_3 = param_3 + -1, param_3 == 0)) {
          return *piVar2 + 0x10;
        }
        piVar2 = piVar2 + 3;
      } while (iVar6 != iVar1);
    }
    return 0;
  }
  piVar5 = *(int **)(param_2 + 0x68);
  piVar2 = (int *)*piVar5;
  if ((int)((uint)*(ushort *)((int)piVar5 + 0x22) << 0x1e) < 0) {
LAB_0c1a5b0c:
    if (piVar5 == *(int **)(param_1 + 0x14)) {
      iVar3 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar3 = *(int *)piVar5[3];
    }
    if ((iVar3 - (int)(piVar2 + 4) >> 4 < param_3) || (param_3 < 1)) {
      return 0;
    }
    iVar1 = 0x2cbbd014;
    if ((*(ushort *)((int)piVar5 + 0x22) & 2) == 0) {
      iVar1 = 0x2cbbd024;
    }
  }
  else {
    iVar3 = *(int *)(*piVar2 + 0xc);
    if (param_3 < 0) {
      if (*(char *)(iVar3 + 7) == '\0') {
        return 0;
      }
      iVar3 = piVar5[6];
      if (-iVar3 != param_3 && iVar3 <= -param_3) {
        return 0;
      }
      iVar1 = 0x2cbbd030;
      piVar2 = piVar2 + ((0xfffffff - param_3) - iVar3) * 4;
      goto LAB_0c1a5b3c;
    }
    iVar1 = FUN_0c1a8a04(iVar3,param_3,(piVar5[4] - *(int *)(iVar3 + 0x34) >> 2) + -1);
    if (iVar1 == 0) goto LAB_0c1a5b0c;
  }
  piVar2 = piVar2 + 4 + (param_3 + 0xfffffff) * 4;
LAB_0c1a5b3c:
  puVar4 = *(undefined8 **)(param_1 + 0xc);
  *puVar4 = *(undefined8 *)piVar2;
  *(char *)(puVar4 + 1) = (char)piVar2[2];
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return iVar1;
}


