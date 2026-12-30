// FUN_0c002ea4 @ 0xc002ea4  (thumb)

void FUN_0c002ea4(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c0029fc();
  iVar1 = *(int *)((int)uVar3 * 4 + 0x2007fa20);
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


