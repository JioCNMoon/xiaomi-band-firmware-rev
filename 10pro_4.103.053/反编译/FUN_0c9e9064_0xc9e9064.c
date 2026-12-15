// FUN_0c9e9064 @ 0xc9e9064  (thumb)

uint FUN_0c9e9064(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  bool bVar5;
  
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  puVar3 = (uint *)(piVar4 + 3);
  uVar1 = *puVar3;
  bVar5 = uVar1 == param_3;
  while( true ) {
    if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(puVar3), bVar5)) {
      *puVar3 = uVar2;
    }
    if (bVar5) break;
    uVar1 = FUN_0ca67ca8(puVar3);
    uVar2 = uVar1;
    if (-1 < (int)uVar1) goto LAB_0c9e9088;
    if ((uVar1 != 0xfffffffc) && (uVar1 != 0xffffff83)) {
      return uVar1;
    }
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *puVar3;
    bVar5 = uVar1 == 0x7fffffff;
  }
  uVar2 = 0;
LAB_0c9e9088:
  if (*(byte *)(piVar4 + 2) < 2) {
    *(undefined1 *)(piVar4 + 2) = 0;
    uVar1 = (**(code **)(*piVar4 + 0xc))(piVar4);
  }
  else {
    *(byte *)(piVar4 + 2) = *(byte *)(piVar4 + 2) - 1;
  }
  ExclusiveAccess(puVar3);
  bVar5 = *puVar3 != (*puVar3 & 0x7fffffff);
  if (!bVar5) {
    *puVar3 = 0x7fffffff;
    uVar1 = 0;
  }
  if (bVar5 || uVar1 != 0) {
    FUN_0ca67ffc(puVar3);
  }
  return uVar2;
}


