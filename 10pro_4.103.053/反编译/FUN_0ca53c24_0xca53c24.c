// FUN_0ca53c24 @ 0xca53c24  (thumb)

undefined * FUN_0ca53c24(undefined *param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = 0x200b8060;
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  bVar5 = uRam200ee740 == 0x7fffffff;
  puVar1 = param_1;
  while( true ) {
    if (bVar5) {
      bVar5 = (bool)hasExclusiveAccess(0x200ee740);
      if (bVar5) {
        uRam200ee740 = uVar2;
      }
      puVar1 = (undefined *)(uint)!bVar5;
      bVar5 = puVar1 == (undefined *)0x0;
    }
    if ((bVar5) || (puVar1 = (undefined *)FUN_0ca67ca8(0x200ee740), -1 < (int)puVar1)) break;
    if ((puVar1 != (undefined *)0xfffffffc) && (puVar1 != (undefined *)0xffffff83)) {
      return puVar1;
    }
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    bVar5 = uRam200ee740 == 0x7fffffff;
  }
  uVar2 = 0x20132ae0;
  puVar3 = puRam20132ae0;
  if (puRam20132ae0 == (undefined *)0x0) goto LAB_0ca53c8e;
  if (iRam20132ae4 != 0) {
    if (iRam20132ae8 == 0) {
      puVar3 = (undefined *)0x2;
      goto LAB_0ca53c8e;
    }
    if (iRam20132aec == 0) {
      puVar3 = (undefined *)0x3;
      goto LAB_0ca53c8e;
    }
    if (iRam20132af0 == 0) {
      puVar3 = (undefined *)0x4;
      goto LAB_0ca53c8e;
    }
    if (iRam20132af4 == 0) {
      puVar3 = (undefined *)0x5;
      goto LAB_0ca53c8e;
    }
    if (iRam20132af8 == 0) {
      puVar3 = (undefined *)0x6;
      goto LAB_0ca53c8e;
    }
    if (iRam20132afc == 0) {
      puVar3 = (undefined *)0x7;
      goto LAB_0ca53c8e;
    }
    uVar2 = uRam200ee740 & 0x7fffffff;
    ExclusiveAccess(0x200ee740);
    bVar5 = uRam200ee740 != uVar2;
    if (!bVar5) {
      uRam200ee740 = 0x7fffffff;
      puVar1 = (undefined *)0x0;
    }
    if (bVar5 || puVar1 != (undefined *)0x0) {
      FUN_0ca67ffc(0x200ee740);
    }
    FUN_0ca3dfe4(0x2ccfd784,0x6d,0);
  }
  puVar3 = (undefined *)0x1;
LAB_0ca53c8e:
  if (param_1 == (undefined *)0x0) {
    param_1 = &UNK_0ca53c19;
  }
  *(undefined **)(uVar2 + (int)puVar3 * 4) = param_1;
  ExclusiveAccess(0x200ee740);
  bVar5 = uRam200ee740 != (uRam200ee740 & 0x7fffffff);
  if (!bVar5) {
    uRam200ee740 = 0x7fffffff;
    iVar4 = 0;
  }
  if (bVar5 || iVar4 != 0) {
    FUN_0ca67ffc(0x200ee740);
  }
  return puVar3;
}


