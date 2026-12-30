// FUN_0c1fb42c @ 0xc1fb42c  (thumb)

undefined8 FUN_0c1fb42c(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack00000000;
  undefined8 uStack00000008;
  undefined8 uStack00000010;
  undefined8 uStack00000018;
  
  iVar4 = param_2 + 4;
  do {
    uStack00000018 = 0x300000000;
    uStack00000010 = 0x300000000;
    uStack00000008 = 0x300000000;
    uStack00000000 = *(undefined4 *)(iVar4 + unaff_r4 * 8);
    iVar1 = FUN_0c1c86a8();
    unaff_r4 = unaff_r4 + 1;
    if (iVar1 < 0) {
      if (param_2 != 0) {
        iVar1 = 0;
        do {
          iVar3 = *(int *)(iVar4 + iVar1 * 8);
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
        (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10,param_2);
      }
      unaff_r6 = (int *)0x0;
      uVar5 = 6;
      goto LAB_0c1fb3d4;
    }
  } while (unaff_r8 != unaff_r4);
  uVar5 = *(undefined4 *)(unaff_r7 + 4);
  if (param_2 != 0) {
    iVar1 = 0;
    do {
      iVar3 = *(int *)(iVar4 + iVar1 * 8);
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
    (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10,param_2);
  }
  *unaff_r6 = *unaff_r6 + 1;
LAB_0c1fb3d4:
  return CONCAT44(uVar5,unaff_r6);
}


