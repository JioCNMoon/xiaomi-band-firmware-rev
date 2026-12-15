// FUN_0c278bf0 @ 0xc278bf0  (thumb)

int FUN_0c278bf0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_r5;
  undefined4 uVar4;
  
  if (-1 < param_1) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    uVar4 = *puVar1;
    iVar2 = FUN_0ca2661c(param_1);
    if (iVar2 != -1) {
      return iVar2;
    }
    piVar3 = (int *)FUN_0ca40254();
    iVar2 = *piVar3;
    if ((iVar2 == 4) || (iVar2 == 0x73)) {
      iVar2 = 0;
    }
    else {
      iVar2 = -iVar2;
    }
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = uVar4;
    return iVar2;
  }
  iVar2 = FUN_0ca3dfe4(0x2cbe4fbc,0x276,0);
  if (iVar2 < 3) {
    FUN_0ca3dfe4(0x2cbe4fbc,0x286,0);
  }
  else {
    puVar1 = (undefined4 *)FUN_0ca40254();
    unaff_r5 = *puVar1;
    iVar2 = FUN_0ca2661c(iVar2);
    if (iVar2 != -1) {
      return iVar2;
    }
    piVar3 = (int *)FUN_0ca40254();
    iVar2 = *piVar3;
    if ((iVar2 != 4) && (iVar2 != 0x73)) {
      iVar2 = -iVar2;
      goto LAB_0c278c72;
    }
  }
  iVar2 = 0;
LAB_0c278c72:
  puVar1 = (undefined4 *)FUN_0ca40254();
  *puVar1 = unaff_r5;
  return iVar2;
}


