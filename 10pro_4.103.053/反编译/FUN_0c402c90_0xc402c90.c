// FUN_0c402c90 @ 0xc402c90  (thumb)

undefined4 FUN_0c402c90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)(param_1 + 0x40);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar3 = (int *)(param_1 + 0x18);
  *piVar3 = *piVar3 + 1;
  iVar1 = *piVar2;
  *piVar2 = 1;
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 4);
    uVar4 = *(undefined4 *)(iVar1 + 0x144);
    do {
      iVar1 = FUN_0ca2a76c(uVar4,0x2ccef414,1,iVar1,param_4);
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


