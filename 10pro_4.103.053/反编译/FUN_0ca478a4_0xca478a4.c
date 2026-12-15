// FUN_0ca478a4 @ 0xca478a4  (thumb)

uint * FUN_0ca478a4(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  bool bVar5;
  
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  do {
    bVar5 = *param_1 == 0x7fffffff;
    if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(param_1), bVar5)) {
      *param_1 = *(uint *)(iRam200b8060 + 0x34);
    }
  } while (((!bVar5) && (iVar2 = FUN_0ca67ca8(param_1), iVar2 < 0)) &&
          ((iVar2 == -4 || (iVar2 == -0x7d))));
  FUN_0ca479c0(param_1 + 4);
  FUN_0ca479c0(param_1 + 0x25);
  puVar1 = (uint *)FUN_0ca479c0(param_1 + 0x46);
  puVar3 = (uint *)param_1[0x67];
  puVar4 = puVar3;
  if (puVar3 != (uint *)0x0) {
    puVar4 = (uint *)0x0;
    do {
      while ((int)((uint)(ushort)puVar3[0x1f] << 0x1e) < 0) {
        puVar1 = (uint *)FUN_0ca479c0(puVar3);
        puVar3 = (uint *)*puVar3;
        puVar4 = (uint *)((uint)puVar4 & ~((int)puVar1 >> 0x20));
        if ((int)puVar1 < 0) {
          puVar4 = puVar1;
        }
        if (puVar3 == (uint *)0x0) goto LAB_0ca4790c;
      }
      puVar3 = (uint *)*puVar3;
    } while (puVar3 != (uint *)0x0);
  }
LAB_0ca4790c:
  ExclusiveAccess(param_1);
  bVar5 = *param_1 != (*param_1 & 0x7fffffff);
  if (!bVar5) {
    *param_1 = 0x7fffffff;
    puVar1 = (uint *)0x0;
  }
  if (bVar5 || puVar1 != (uint *)0x0) {
    FUN_0ca67ffc(param_1);
  }
  return puVar4;
}


