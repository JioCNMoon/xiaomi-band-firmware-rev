// get_train_load_week_records @ 0xc4ca6c0  (thumb)

void get_train_load_week_records(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 8);
    puVar2[2] = iVar4;
    *puVar2 = 0x2cdb3f88;
    puVar2[1] = uVar3;
    if (iVar4 != 0) {
      piVar5 = (int *)(iVar4 + 4);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
  }
  return;
}


