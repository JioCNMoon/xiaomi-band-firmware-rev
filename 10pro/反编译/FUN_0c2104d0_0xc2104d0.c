// FUN_0c2104d0 @ 0xc2104d0  (thumb)

undefined8 FUN_0c2104d0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r7;
  
  FUN_0c1c9e88();
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  if (iVar2 != 0) {
    uVar4 = *(uint *)(unaff_r7 + 0x18);
    iVar1 = *(int *)(unaff_r7 + 4);
    if (uVar4 != 0) {
      uVar6 = 0;
      do {
        while (iVar5 = *(int *)(iVar2 + uVar6 * 4), 0xd3 < iVar5) {
          piVar3 = *(int **)(*(int *)(*(int *)(iVar1 + 0x10) + 0x38) + iVar5 * 4);
          iVar2 = *piVar3 + -1;
          *piVar3 = iVar2;
          if (iVar2 < 1) {
            FUN_0c1b3ab0();
          }
          uVar4 = *(uint *)(unaff_r7 + 0x18);
          uVar6 = uVar6 + 1;
          iVar1 = *(int *)(unaff_r7 + 4);
          iVar2 = *(int *)(unaff_r7 + 0x1c);
          if (uVar4 <= uVar6) goto LAB_0c210398;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar4);
    }
LAB_0c210398:
    (**(code **)(*(int *)(iVar1 + 0x10) + 4))(*(int *)(iVar1 + 0x10) + 0x10);
  }
  iVar2 = *(int *)(*(int *)(unaff_r7 + 4) + 0x10);
  (**(code **)(iVar2 + 4))(iVar2 + 0x10,*(undefined4 *)(unaff_r7 + 0x28));
  return 0x600000000;
}


