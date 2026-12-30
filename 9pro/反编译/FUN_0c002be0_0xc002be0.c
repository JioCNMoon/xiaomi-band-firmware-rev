// FUN_0c002be0 @ 0xc002be0  (thumb)

void FUN_0c002be0(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c0029fc();
  iVar1 = *(int *)((int)uVar3 * 4 + 0x2007fa20);
  uVar2 = *(uint *)(iVar1 + 0x14);
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    uVar2 = uVar2 & 0xffffffdf;
  }
  else {
    uVar2 = uVar2 | 0x20;
  }
  *(uint *)(iVar1 + 0x14) = uVar2;
  return;
}


