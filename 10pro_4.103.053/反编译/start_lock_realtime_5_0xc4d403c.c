// start_lock_realtime_5 @ 0xc4d403c  (thumb)

void start_lock_realtime_5(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    uVar6 = *(undefined4 *)(param_1 + 0x18);
    iVar4 = *(int *)(param_1 + 0x1c);
    uVar3 = *(undefined4 *)(param_1 + 8);
    *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(param_1 + 0x10);
    puVar2[6] = uVar6;
    *puVar2 = 0x2cdb452c;
    puVar2[2] = uVar3;
    puVar2[7] = iVar4;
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


