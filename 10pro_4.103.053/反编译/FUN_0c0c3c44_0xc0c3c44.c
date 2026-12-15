// FUN_0c0c3c44 @ 0xc0c3c44  (thumb)

void FUN_0c0c3c44(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c0c3a68();
  iVar1 = *(int *)((int)uVar3 * 4 + 0x200a3850);
  uVar2 = *(uint *)(iVar1 + 0x14);
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    uVar2 = uVar2 & 0xffffffef;
  }
  else {
    uVar2 = uVar2 | 0x10;
  }
  *(uint *)(iVar1 + 0x14) = uVar2;
  return;
}


