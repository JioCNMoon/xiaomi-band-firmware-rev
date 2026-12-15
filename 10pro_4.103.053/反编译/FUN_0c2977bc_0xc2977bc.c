// FUN_0c2977bc @ 0xc2977bc  (thumb)

int FUN_0c2977bc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_2c [16];
  
  iVar4 = *(int *)(param_2 + 0x2e8);
  iVar3 = *(int *)(param_1 + 0x800);
  if (iVar4 == 0) {
    return param_1;
  }
  iVar1 = param_1;
  if ((param_3 != 0) && (*(int *)(param_1 + 0x80) != 0)) {
    iVar1 = FUN_0c2bcf0c(param_1,5,2);
  }
  for (piVar2 = *(int **)(iVar4 + 8); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[2]) {
    if (param_2 == *piVar2) {
      iVar1 = FUN_0c2ad9f0(iVar4 + 8,piVar2,0);
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
      *(undefined4 *)(param_2 + 0x2e8) = 0;
      break;
    }
  }
  if (*(int *)(iVar4 + 4) == 0) {
    if (iVar3 == 0) {
      *(undefined4 *)(param_2 + 0x2e8) = 0;
      goto LAB_0c297822;
    }
    FUN_0c2a5da4(iVar3,auStack_2c);
    do {
      iVar1 = FUN_0c2a5db8(auStack_2c);
      if (iVar1 == 0) {
        *(undefined4 *)(param_2 + 0x2e8) = 0;
        iVar1 = 0;
        goto LAB_0c297818;
      }
    } while (iVar4 != *(int *)(iVar1 + 0xc));
    iVar1 = FUN_0c2a5b84(iVar3,iVar1 + 0x14,*(undefined4 *)(iVar1 + 0x10));
    *(undefined4 *)(param_2 + 0x2e8) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x2e8) = 0;
    if (iVar3 == 0) goto LAB_0c297822;
  }
LAB_0c297818:
  *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + -1;
LAB_0c297822:
  if ((param_3 != 0) && (*(int *)(param_1 + 0x80) != 0)) {
    iVar3 = *(int *)(param_1 + 0x80);
    if (iVar3 == 0) {
      return 3;
    }
    if (((*(uint *)(iVar3 + 4) & 0x20) != 0) && (*(code **)(iVar3 + 0x10) != (code *)0x0)) {
      (**(code **)(iVar3 + 0x10))(param_1,5,*(undefined4 *)(iVar3 + 0x14));
    }
    return 0;
  }
  return iVar1;
}


