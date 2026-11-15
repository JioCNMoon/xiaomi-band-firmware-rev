// ftl_mtd_erase @ 0xc002f38  (thumb)

void ftl_mtd_erase(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = func_0x0c0029fc();
  iVar1 = *(int *)((int)uVar3 * 4 + 0x2007fa20);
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


