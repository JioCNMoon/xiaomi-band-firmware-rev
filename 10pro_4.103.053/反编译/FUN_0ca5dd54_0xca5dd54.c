// FUN_0ca5dd54 @ 0xca5dd54  (thumb)

undefined4 FUN_0ca5dd54(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  int unaff_r6;
  
  piVar1 = *(int **)(param_1 + 0xc0);
  if (piVar1 == (int *)0x0) {
    return 0xffffffea;
  }
  puVar5 = (undefined2 *)piVar1[4];
  puVar3 = (undefined4 *)piVar1[5];
  if (puVar5 != (undefined2 *)0x0) {
    if (puVar3 == (undefined4 *)0x0) goto LAB_0ca5dde6;
    *puVar5 = 2;
    puVar5[1] = *(undefined2 *)(param_2 + 0x6e);
    unaff_r6 = *(int *)(param_2 + 0x38);
    *(undefined4 *)(puVar5 + 4) = 0;
    *(int *)(puVar5 + 2) = unaff_r6;
    *(undefined4 *)(puVar5 + 6) = 0;
    *puVar3 = 0x10;
  }
  piVar1[6] = param_2;
  piVar1[7] = 0;
  if (*(char *)(param_2 + 0x48) == '\x01') {
    iVar2 = *piVar1;
    if ((piVar1[1] & 4U) == 0) {
      if (-1 < iVar2) {
        if (iVar2 == 0x7fffffff) goto LAB_0ca5ddc4;
        ExclusiveAccess(piVar1);
        iVar4 = *piVar1;
        if (iVar4 == iVar2) {
          *piVar1 = iVar2 + 1;
          unaff_r6 = 0;
        }
        if (iVar4 == iVar2 && unaff_r6 == 0) goto LAB_0ca5ddc4;
      }
      FUN_0ca67ffc();
LAB_0ca5ddc4:
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 0;
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfe538,0xac,0,*(char *)(param_2 + 0x48),param_4);
  }
  FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
LAB_0ca5dde6:
  FUN_0ca3dfe4(0x2ccfe538,0x5a);
  return 0xffffffea;
}


