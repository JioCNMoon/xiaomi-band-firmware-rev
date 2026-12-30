// FUN_0c20f424 @ 0xc20f424  (thumb)

undefined8 FUN_0c20f424(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  bool bVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_0c1e8d40();
  if ((iVar1 < 0) || (uVar5 = FUN_0c1c4928(), (int)((ulonglong)uVar5 >> 0x20) == 6)) {
    iVar1 = *(int *)(unaff_r6 + 0xe4);
    iVar3 = *(int *)(iVar1 + 4);
    while (bVar4 = unaff_r6 + 0xe0 != iVar1, iVar2 = iVar1, iVar1 = iVar3, bVar4) {
      while (*(char *)(iVar2 + 0x4f) != '\0') {
        bVar4 = iVar1 == unaff_r6 + 0xe0;
        iVar2 = iVar1;
        iVar1 = *(int *)(iVar1 + 4);
        if (bVar4) goto FUN_0c20f07c;
      }
      FUN_0c1ba660();
      iVar3 = *(int *)(iVar1 + 4);
    }
FUN_0c20f07c:
    uVar5 = 0x600000000;
  }
  return uVar5;
}


