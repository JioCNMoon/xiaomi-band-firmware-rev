// FUN_0c50bde8 @ 0xc50bde8  (thumb)

void FUN_0c50bde8(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar4 = *(undefined4 *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
    *puVar2 = 0x2cdba10c;
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    puVar2[3] = iVar5;
    if (iVar5 != 0) {
      piVar6 = (int *)(iVar5 + 8);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
    }
  }
  return;
}


