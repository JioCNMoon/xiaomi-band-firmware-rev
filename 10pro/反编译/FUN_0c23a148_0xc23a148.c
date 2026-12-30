// FUN_0c23a148 @ 0xc23a148  (thumb)

void FUN_0c23a148(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_stack_000003b0;
  undefined1 auStack_2c [16];
  
  iVar1 = iRam0000080c;
  iVar4 = *(int *)(param_2 + 0x2e8);
  if (iVar4 == 0) {
    return;
  }
  if ((in_stack_000003b0 != 0) && (iRam0000008c != 0)) {
    FUN_0c25fcb0(0xc,5,2);
  }
  for (piVar3 = *(int **)(iVar4 + 8); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2]) {
    if (param_2 == *piVar3) {
      FUN_0c250450(iVar4 + 8,piVar3,0);
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
      *(undefined4 *)(param_2 + 0x2e8) = 0;
      break;
    }
  }
  if (*(int *)(iVar4 + 4) == 0) {
    if (iVar1 == 0) {
      *(undefined4 *)(param_2 + 0x2e8) = 0;
      goto LAB_0c23a1b6;
    }
    FUN_0c24873c(iVar1,auStack_2c);
    do {
      iVar2 = FUN_0c248750(auStack_2c);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0x2e8) = 0;
        goto LAB_0c23a1ac;
      }
    } while (iVar4 != *(int *)(iVar2 + 0xc));
    FUN_0c24851c(iVar1,iVar2 + 0x14,*(undefined4 *)(iVar2 + 0x10));
    *(undefined4 *)(param_2 + 0x2e8) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x2e8) = 0;
    if (iVar1 == 0) goto LAB_0c23a1b6;
  }
LAB_0c23a1ac:
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -1;
LAB_0c23a1b6:
  if ((in_stack_000003b0 != 0) && (iRam0000008c != 0)) {
    FUN_0c25fcd8(0xc,5);
  }
  return;
}


