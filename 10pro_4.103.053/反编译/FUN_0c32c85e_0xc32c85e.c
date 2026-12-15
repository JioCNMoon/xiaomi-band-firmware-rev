// FUN_0c32c85e @ 0xc32c85e  (thumb)

undefined4 FUN_0c32c85e(void)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int unaff_r7;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(unaff_r7 + 0x18);
  iVar4 = *(int *)(unaff_r7 + 0x24);
  (**(code **)(iVar4 + 4))(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(unaff_r7 + 0x1c));
  if (*(int *)(unaff_r7 + 0x28) != 0) {
    uVar1 = 1;
    uVar3 = *(uint *)(unaff_r7 + 0x28);
    piVar2 = (int *)(unaff_r7 + 0x44);
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 != 0) {
        (**(code **)(iVar4 + 4))(*(undefined4 *)(iVar4 + 8));
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 <= uVar3);
  }
  if (iVar5 != 0) {
    (**(code **)(iVar4 + 4))(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(unaff_r7 + 0x10));
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  return 0;
}


