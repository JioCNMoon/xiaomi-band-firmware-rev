// FUN_0c0ec1f8 @ 0xc0ec1f8  (thumb)

int FUN_0c0ec1f8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  iVar3 = *piVar4 + 0xf4;
  iVar1 = lv_cache_entry_dec_ref(iVar3);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_3 == 0) {
    piVar5 = *(int **)(param_2 + 0x14);
  }
  else if ((piVar4[0x17] == 0) && (piVar4[0x18] == 0)) {
    piVar5 = piVar4 + 0x17;
  }
  else {
    if ((piVar4[0x19] != 0) || (piVar4[0x1a] != 0)) {
      FUN_0c12697c(iVar3);
      return -0x10;
    }
    piVar5 = piVar4 + 0x19;
  }
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 << 0x1f < 0) {
    *(int *)(param_2 + 0x14) = *piVar5;
    iVar1 = FUN_0c110ba4(piVar4 + 2,param_2,param_3);
    if (iVar1 < 0) goto LAB_0c0ec256;
    *piVar5 = *(int *)(param_2 + 0x14);
    iVar2 = *(int *)(param_2 + 4);
  }
  if (iVar2 << 0x1d < 0) {
    *(int *)(param_2 + 0x14) = piVar5[1];
    iVar1 = FUN_0c110ba4(piVar4 + 10,param_2,param_3);
    if (iVar1 < 0) {
      if (*piVar5 != 0) {
        *(int *)(param_2 + 0x14) = *piVar5;
        FUN_0c110ba4(piVar4 + 2,param_2,0);
        *piVar5 = 0;
      }
      goto LAB_0c0ec256;
    }
    piVar5[1] = *(int *)(param_2 + 0x14);
  }
  if (param_3 != 0) {
    *(int **)(param_2 + 0x14) = piVar5;
  }
LAB_0c0ec256:
  FUN_0c12697c(iVar3);
  return iVar1;
}


