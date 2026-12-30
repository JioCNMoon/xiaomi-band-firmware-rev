// FUN_0c004408 @ 0xc004408  (thumb)

void FUN_0c004408(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c004250();
  iVar1 = *(int *)((int)uVar3 * 4 + 0x2009d8f0);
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


