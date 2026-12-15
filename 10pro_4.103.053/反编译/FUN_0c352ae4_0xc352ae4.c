// FUN_0c352ae4 @ 0xc352ae4  (thumb)

undefined4 FUN_0c352ae4(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r5;
  undefined4 uVar5;
  
  FUN_0c2799f4(param_2 + 0x8c);
  iVar1 = *(int *)(param_2 + 0xe4);
  **(int **)(param_2 + 0xd0) = iVar1;
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 0xd0);
  **(int **)(param_2 + 0xe8) = param_2 + 0xcc;
  *(int *)(param_2 + 0xe4) = param_2 + 0xe4;
  *(undefined4 *)(param_2 + 0xd0) = *(undefined4 *)(param_2 + 0xe8);
  *(int *)(param_2 + 0xe8) = param_2 + 0xe4;
  FUN_0c279a10(param_2 + 0x8c);
  iVar1 = *(int *)(param_2 + 0xec);
  if (iVar1 != 0) {
    FUN_0c280a18(iVar1);
    FUN_0c278508(iVar1,0xc3529c5);
  }
  *(undefined4 *)(param_2 + 0xec) = 0;
  uVar5 = 0;
  piVar2 = (int *)(param_2 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar3 = (int *)(param_2 + 0x5c);
  *piVar3 = *piVar3 + 1;
  iVar1 = *piVar2;
  *piVar2 = 1;
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 0x48);
    uVar4 = *(undefined4 *)(iVar1 + 0x144);
    do {
      iVar1 = FUN_0ca2a76c(uVar4,0x2ccef414,1,iVar1,uVar5,unaff_r4,unaff_r5);
      if (iVar1 != -1) {
        if (iVar1 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar2 = (int *)FUN_0ca40254();
      iVar1 = *piVar2;
    } while (iVar1 == 4);
    while ((piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb &&
           (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar3 = *piVar3 + -1;
  return 0;
}


