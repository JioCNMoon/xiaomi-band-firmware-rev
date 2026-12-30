// FUN_0c23a150 @ 0xc23a150  (thumb)

void FUN_0c23a150(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_2c [16];
  
  iVar4 = *(int *)(param_2 + 0x2e8);
  iVar3 = *(int *)(param_1 + 0x800);
  if (iVar4 == 0) {
    return;
  }
  if ((param_3 != 0) && (*(int *)(param_1 + 0x80) != 0)) {
    FUN_0c25fcb0(param_1,5,2);
  }
  for (piVar2 = *(int **)(iVar4 + 8); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[2]) {
    if (param_2 == *piVar2) {
      FUN_0c250450(iVar4 + 8,piVar2,0);
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
      *(undefined4 *)(param_2 + 0x2e8) = 0;
      break;
    }
  }
  if (*(int *)(iVar4 + 4) == 0) {
    if (iVar3 == 0) {
      *(undefined4 *)(param_2 + 0x2e8) = 0;
      goto LAB_0c23a1b6;
    }
    FUN_0c24873c(iVar3,auStack_2c);
    do {
      iVar1 = FUN_0c248750(auStack_2c);
      if (iVar1 == 0) {
        *(undefined4 *)(param_2 + 0x2e8) = 0;
        goto LAB_0c23a1ac;
      }
    } while (iVar4 != *(int *)(iVar1 + 0xc));
    FUN_0c24851c(iVar3,iVar1 + 0x14,*(undefined4 *)(iVar1 + 0x10));
    *(undefined4 *)(param_2 + 0x2e8) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x2e8) = 0;
    if (iVar3 == 0) goto LAB_0c23a1b6;
  }
LAB_0c23a1ac:
  *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + -1;
LAB_0c23a1b6:
  if ((param_3 != 0) && (*(int *)(param_1 + 0x80) != 0)) {
    FUN_0c25fcd8(param_1,5);
  }
  return;
}


