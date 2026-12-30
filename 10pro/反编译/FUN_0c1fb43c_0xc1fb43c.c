// FUN_0c1fb43c @ 0xc1fb43c  (thumb)

undefined8 FUN_0c1fb43c(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar4;
  undefined4 uStack00000000;
  
  do {
    uStack00000000 = *(undefined4 *)(unaff_r9 + unaff_r4 * 8);
    iVar1 = FUN_0c1c86a8();
    unaff_r4 = unaff_r4 + 1;
    if (iVar1 < 0) {
      if (unaff_r10 != 0) {
        iVar1 = 0;
        do {
          iVar3 = *(int *)(unaff_r9 + iVar1 * 8);
          if (0xd3 < iVar3) {
            piVar2 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + iVar3 * 4);
            iVar3 = *piVar2 + -1;
            *piVar2 = iVar3;
            if (iVar3 < 1) {
              FUN_0c1b3ab0();
            }
          }
          iVar1 = iVar1 + 1;
        } while (unaff_r8 != iVar1);
        (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10);
      }
      unaff_r6 = (int *)0x0;
      uVar4 = 6;
      goto LAB_0c1fb3d4;
    }
  } while (unaff_r8 != unaff_r4);
  uVar4 = *(undefined4 *)(unaff_r7 + 4);
  if (unaff_r10 != 0) {
    iVar1 = 0;
    do {
      iVar3 = *(int *)(unaff_r9 + iVar1 * 8);
      if (0xd3 < iVar3) {
        piVar2 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + iVar3 * 4);
        iVar3 = *piVar2 + -1;
        *piVar2 = iVar3;
        if (iVar3 < 1) {
          FUN_0c1b3ab0();
        }
      }
      iVar1 = iVar1 + 1;
    } while (unaff_r8 != iVar1);
    (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10);
  }
  *unaff_r6 = *unaff_r6 + 1;
LAB_0c1fb3d4:
  return CONCAT44(uVar4,unaff_r6);
}


