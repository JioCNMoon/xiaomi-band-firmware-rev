// FUN_0c83a570 @ 0xc83a570  (thumb)

void FUN_0c83a570(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined *puStack00000060;
  undefined4 uStack000000f0;
  
  puStack00000060 = &UNK_0c83a898;
  uStack000000f0 = param_2;
  puVar2 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 8);
    puVar2[2] = iVar4;
    *puVar2 = 0x2cda90d0;
    puVar2[1] = uVar3;
    if (iVar4 != 0) {
      piVar5 = (int *)(iVar4 + 8);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
  }
  return;
}


