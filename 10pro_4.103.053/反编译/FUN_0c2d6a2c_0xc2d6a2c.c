// FUN_0c2d6a2c @ 0xc2d6a2c  (thumb)

int FUN_0c2d6a2c(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  bVar1 = *(int *)(param_1 + 0x2c8) == 0;
  if (*(char *)(param_1 + 0x1bf) == '\0') {
LAB_0c2d6a48:
    if (((*(int *)(param_1 + 0xb0) != 0) && (*(int *)(param_1 + 0x290) == 0)) &&
       (iVar2 = FUN_0c2d61c8(0x2cbf44f4,param_2,bVar1,param_1 + 0xb0), iVar2 != 0)) {
      return iVar2;
    }
    if ((*(int *)(param_1 + 0xd0) != 0) &&
       (iVar2 = FUN_0c2d61c8(0x2cbe20c4,param_2,bVar1,param_1 + 0xd0), iVar2 != 0)) {
      return iVar2;
    }
    if (*(int *)(param_1 + 4) == 0) {
      iVar2 = FUN_0ca4e878(0x2cbf3710);
      *(int *)(param_1 + 4) = iVar2;
      if (iVar2 == 0) {
        FUN_0c2d1c7c(*(undefined4 *)(param_1 + 0x2c0),0x2cbf6e20);
        goto LAB_0c2d6b1c;
      }
    }
    iVar2 = 0;
  }
  else {
    piVar4 = *(int **)(param_1 + 0x1f0);
    iVar2 = func_0x0c5975d8(0x2cbea6b8);
    for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
      iVar3 = FUN_0c2be474(*piVar4,0x2cbea6b8,iVar2);
      if ((iVar3 != 0) && (*(byte *)(*piVar4 + iVar2) - 0x3a < 2)) {
        piVar4 = *(int **)(param_1 + 0x1f0);
        iVar2 = func_0x0c5975d8(0x2cbc2eec);
        goto joined_r0x0c2d6b02;
      }
    }
    piVar4 = (int *)FUN_0c2bcf8c(*(undefined4 *)(param_1 + 0x1f0),0x2cbf36d4);
    if (piVar4 != (int *)0x0) {
      *(int **)(param_1 + 0x1f0) = piVar4;
      iVar2 = func_0x0c5975d8(0x2cbc2eec);
      do {
        iVar3 = FUN_0c2be474(*piVar4,0x2cbc2eec,iVar2);
        if ((iVar3 != 0) && (*(byte *)(*piVar4 + iVar2) - 0x3a < 2)) goto LAB_0c2d6a48;
        piVar4 = (int *)piVar4[1];
joined_r0x0c2d6b02:
      } while (piVar4 != (int *)0x0);
      iVar2 = FUN_0c2bcf8c(*(undefined4 *)(param_1 + 0x1f0),0x2cbf36f4);
      if (iVar2 != 0) {
        *(int *)(param_1 + 0x1f0) = iVar2;
        goto LAB_0c2d6a48;
      }
    }
LAB_0c2d6b1c:
    iVar2 = 0x1b;
  }
  return iVar2;
}


