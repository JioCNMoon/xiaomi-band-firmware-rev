// FUN_0c39f768 @ 0xc39f768  (thumb)

void FUN_0c39f768(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  
  uVar1 = FUN_0c38f1c4();
  iVar3 = *(int *)(unaff_r4 + 0x28c);
  *(uint *)(unaff_r4 + 0x288) = uVar1;
  if ((uint)*(ushort *)(iVar3 + 0x14) != (uVar1 & 0xffff)) {
    if ((int)((uint)*(byte *)(iVar3 + 8) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar3 + 0x10);
    }
    else {
      iVar2 = iVar3 + 9;
    }
    FUN_0c468c9a(&stack0x00000004,iVar2,uVar1 & 0xffff,*(undefined2 *)(iVar3 + 0x16));
    iVar3 = FUN_0c39916c(*(undefined4 *)(unaff_r4 + 0x28c),&stack0x00000004);
    if (iVar3 != 0) {
      (**(code **)(**(int **)(unaff_r4 + 0x2a0) + 0x28))
                (*(int **)(unaff_r4 + 0x2a0),*(undefined4 *)(*(int *)(unaff_r4 + 0x28c) + 4));
    }
    FUN_0c0761d8(&stack0x00000008);
  }
  return;
}


