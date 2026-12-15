// FUN_0c278b0c @ 0xc278b0c  (thumb)

int FUN_0c278b0c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 uStack_14;
  
  if (param_1 < 0) {
    FUN_0ca3dfe4(0x2cbe4fbc,0x234,0);
    do {
      FUN_0ca3dfe4(0x2cbe4fbc,0x286,0);
LAB_0c278bca:
      piVar3 = (int *)FUN_0ca40254();
      iVar4 = *piVar3;
      if (iVar4 == 0) {
        return unaff_r4;
      }
LAB_0c278b90:
      iVar4 = -iVar4;
    } while (unaff_r4 < 3);
    puVar1 = (undefined4 *)FUN_0ca40254();
    uVar5 = *puVar1;
    iVar2 = FUN_0ca2661c(unaff_r4);
    if (iVar2 == -1) {
      FUN_0ca40254();
      puVar1 = (undefined4 *)FUN_0ca40254();
      *puVar1 = uVar5;
    }
  }
  else {
    do {
      unaff_r4 = FUN_0ca440dc(param_1,0);
      if (unaff_r4 != -1) goto LAB_0c278b3e;
      piVar3 = (int *)FUN_0ca40254();
    } while (*piVar3 == 4);
    piVar3 = (int *)FUN_0ca40254();
    iVar4 = -*piVar3;
  }
  return iVar4;
  while (piVar3 = (int *)FUN_0ca40254(), *piVar3 == 4) {
LAB_0c278b3e:
    iVar4 = FUN_0ca26840(unaff_r4,8,1);
    if (iVar4 != -1) {
      if (iVar4 == 0) goto LAB_0c278b4e;
      break;
    }
  }
  piVar3 = (int *)FUN_0ca40254();
  iVar4 = *piVar3;
  if (iVar4 != 0) goto LAB_0c278b90;
LAB_0c278b4e:
  uStack_14 = 1;
  while (iVar4 = FUN_0ca27b7c(unaff_r4,0x30a,&uStack_14), iVar4 == -1) {
    piVar3 = (int *)FUN_0ca40254();
    if (*piVar3 != 4) goto LAB_0c278bca;
  }
  if (iVar4 != 0) goto LAB_0c278bca;
  return unaff_r4;
}


