// FUN_0c396a04 @ 0xc396a04  (thumb)

undefined4 FUN_0c396a04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(param_1 + 0x230);
  piVar3 = (int *)(iVar1 + 0x40);
  if (*piVar3 != 0) {
    return 0;
  }
  piVar4 = (int *)(iVar1 + 0x18);
  *piVar4 = *piVar4 + 1;
  iVar2 = *piVar3;
  *piVar3 = 1;
  if (iVar2 == 0) {
    iVar1 = *(int *)(iVar1 + 4);
    uVar5 = *(undefined4 *)(iVar1 + 0x144);
    do {
      iVar1 = FUN_0ca2a76c(uVar5,0x2ccef414,1,iVar1,param_4);
      if (iVar1 != -1) {
        if (iVar1 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar3 = (int *)FUN_0ca40254();
      iVar1 = *piVar3;
    } while (iVar1 == 4);
    while ((piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb &&
           (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar4 = *piVar4 + -1;
  return 0;
}


