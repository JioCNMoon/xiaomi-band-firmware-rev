// FUN_0c0048c6 @ 0xc0048c6  (thumb)

void FUN_0c0048c6(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  FUN_0c003dc4();
  iVar1 = FUN_0c002f60(param_1);
  if (iVar1 == 0) {
    ftl_mtd_erase(param_1,1);
  }
  FUN_0c002a68(param_1,0xb9,0);
  if (iVar1 == 0) {
    uVar3 = FUN_0c0029fc(param_1,0);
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
  return;
}


