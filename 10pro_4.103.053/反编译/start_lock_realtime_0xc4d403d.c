// start_lock_realtime @ 0xc4d403d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void start_lock_realtime(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  puVar3 = (undefined4 *)func_0x0c9c1e5c(0x20);
  uVar2 = _DAT_0c4d4078;
  if (puVar3 != (undefined4 *)0x0) {
    uVar7 = *(undefined4 *)(param_1 + 0x18);
    iVar5 = *(int *)(param_1 + 0x1c);
    uVar4 = *(undefined4 *)(param_1 + 8);
    *(undefined8 *)(puVar3 + 4) = *(undefined8 *)(param_1 + 0x10);
    puVar3[6] = uVar7;
    *puVar3 = uVar2;
    puVar3[2] = uVar4;
    puVar3[7] = iVar5;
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


