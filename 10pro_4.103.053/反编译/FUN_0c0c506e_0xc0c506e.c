// FUN_0c0c506e @ 0xc0c506e  (thumb)

void FUN_0c0c506e(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  FUN_0c0c4560();
  iVar1 = FUN_0c0c3f68(param_1);
  if (iVar1 == 0) {
    FUN_0c0c3f40(param_1,1);
  }
  FUN_0c0c3ad4(param_1,0xb9,0);
  if (iVar1 == 0) {
    uVar3 = FUN_0c0c3a68(param_1,0);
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
  return;
}


