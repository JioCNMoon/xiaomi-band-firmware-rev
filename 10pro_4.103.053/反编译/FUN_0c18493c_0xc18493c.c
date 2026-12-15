// FUN_0c18493c @ 0xc18493c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c175a94) */

void FUN_0c18493c(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  while (*(int *)(param_2 + 0x38) != 0) {
    while (puVar1 = (undefined4 *)FUN_0c175b60(param_2 + 0x34), puVar1 != (undefined4 *)0x0) {
      uVar3 = (uint)*(byte *)(puVar1 + 4);
      if (-1 < (int)(uVar3 << 0x1d)) {
        FUN_0c17a334(puVar1[1]);
        uVar3 = (uint)*(byte *)(puVar1 + 4);
      }
      if (-1 < (int)(uVar3 << 0x1e)) {
        FUN_0c17a334(*puVar1);
      }
      FUN_0c175a30(param_2 + 0x34,puVar1);
      FUN_0c17a334(puVar1);
      if (*(int *)(param_2 + 0x38) == 0) goto LAB_0c184976;
    }
  }
LAB_0c184976:
  FUN_0c175a84();
  piVar6 = (int *)(param_2 + 0x40);
  iVar4 = *(int *)(param_2 + 0x44);
  while (iVar4 != 0) {
    uVar2 = FUN_0c175b60(piVar6);
    FUN_0c175a30(piVar6,uVar2);
    FUN_0c17a334(uVar2);
    iVar4 = *(int *)(param_2 + 0x44);
  }
  if (piVar6 != (int *)0x0) {
    iVar4 = *(int *)(param_2 + 0x44);
    while (iVar4 != 0) {
      iVar5 = *(int *)(*piVar6 + iVar4 + 4);
      FUN_0c175a30(piVar6,iVar4);
      FUN_0c17a334(iVar4);
      iVar4 = iVar5;
    }
    return;
  }
  return;
}


