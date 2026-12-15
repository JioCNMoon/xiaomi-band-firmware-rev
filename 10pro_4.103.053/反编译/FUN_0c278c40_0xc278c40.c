// FUN_0c278c40 @ 0xc278c40  (thumb)

int FUN_0c278c40(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_r5;
  
  if (param_1 < 3) {
    FUN_0ca3dfe4(0x2cbe4fbc,0x286,0);
  }
  else {
    puVar1 = (undefined4 *)FUN_0ca40254();
    unaff_r5 = *puVar1;
    iVar2 = FUN_0ca2661c(param_1);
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


