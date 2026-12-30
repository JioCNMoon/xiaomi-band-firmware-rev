// FUN_0c89be3c @ 0xc89be3c  (thumb)

void FUN_0c89be3c(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_0c689664(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 8);
    puVar2[2] = iVar4;
    *puVar2 = 0x2cdb298c;
    puVar2[1] = uVar3;
    if (iVar4 != 0) {
      piVar5 = (int *)(iVar4 + 4);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    iVar4 = *(int *)(param_1 + 0x10);
    puVar2[3] = *(undefined4 *)(param_1 + 0xc);
    puVar2[4] = iVar4;
    if (iVar4 != 0) {
      piVar5 = (int *)(iVar4 + 4);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    puVar2[5] = *(undefined4 *)(param_1 + 0x14);
  }
  return;
}


