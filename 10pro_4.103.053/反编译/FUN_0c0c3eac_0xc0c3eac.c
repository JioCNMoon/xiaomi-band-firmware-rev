// FUN_0c0c3eac @ 0xc0c3eac  (thumb)

void FUN_0c0c3eac(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c0c3a68();
  iVar1 = *(int *)((int)uVar3 * 4 + 0x200a3850);
  uVar2 = *(uint *)(iVar1 + 0x40);
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    uVar2 = uVar2 & 0xfffffff3;
  }
  else {
    uVar2 = uVar2 | 0xc;
  }
  *(uint *)(iVar1 + 0x40) = uVar2;
  return;
}


