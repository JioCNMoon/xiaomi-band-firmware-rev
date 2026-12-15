// get_train_load_week_records @ 0xc4ca6c1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_train_load_week_records(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  puVar3 = (undefined4 *)func_0x0c9c1e5c(0xc);
  uVar2 = _DAT_0c4ca6f0;
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = *(undefined4 *)(param_1 + 4);
    iVar5 = *(int *)(param_1 + 8);
    puVar3[2] = iVar5;
    *puVar3 = uVar2;
    puVar3[1] = uVar4;
    if (iVar5 != 0) {
      piVar6 = (int *)(iVar5 + 4);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
    }
  }
  return;
}


