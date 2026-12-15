// FUN_0c0c3f40 @ 0xc0c3f40  (thumb)

void FUN_0c0c3f40(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c0c3a68();
  iVar1 = *(int *)((int)uVar3 * 4 + 0x200a3850);
  uVar2 = *(uint *)(iVar1 + 0x204);
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    uVar2 = uVar2 & 0xfff7ffff;
  }
  else {
    uVar2 = uVar2 | 0x80000;
  }
  *(uint *)(iVar1 + 0x204) = uVar2;
  return;
}


