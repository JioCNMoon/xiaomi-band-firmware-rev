// FUN_0c39f762 @ 0xc39f762  (thumb)

void FUN_0c39f762(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [20];
  
  uVar1 = FUN_0c38f1c4();
  iVar3 = *(int *)(param_1 + 0x28c);
  *(uint *)(param_1 + 0x288) = uVar1;
  if ((uint)*(ushort *)(iVar3 + 0x14) != (uVar1 & 0xffff)) {
    if ((int)((uint)*(byte *)(iVar3 + 8) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar3 + 0x10);
    }
    else {
      iVar2 = iVar3 + 9;
    }
    FUN_0c468c9a(auStack_24,iVar2,uVar1 & 0xffff,*(undefined2 *)(iVar3 + 0x16));
    iVar3 = FUN_0c39916c(*(undefined4 *)(param_1 + 0x28c),auStack_24);
    if (iVar3 != 0) {
      (**(code **)(**(int **)(param_1 + 0x2a0) + 0x28))
                (*(int **)(param_1 + 0x2a0),*(undefined4 *)(*(int *)(param_1 + 0x28c) + 4));
    }
    FUN_0c0761d8(auStack_20);
  }
  return;
}


