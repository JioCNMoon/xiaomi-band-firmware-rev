// FUN_0c1f04d0 @ 0xc1f04d0  (thumb)

undefined8 FUN_0c1f04d0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r11;
  
  do {
    piVar1 = *(int **)(*(int *)(param_1 + 0x38) + param_4 * 4);
    iVar2 = *piVar1 + -1;
    *piVar1 = iVar2;
    if (iVar2 < 1) {
      FUN_0c1b3ab0();
    }
    do {
      unaff_r6 = unaff_r6 + 1;
      if (unaff_r5 == unaff_r6) {
        (**(code **)(*(int *)(unaff_r4 + 0x10) + 4))
                  (*(int *)(unaff_r4 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x10));
        if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) &&
           (iVar2 = *unaff_r11, *unaff_r11 = iVar2 + -1, iVar2 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
        }
        return CONCAT44(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c));
      }
      param_4 = *(int *)(unaff_r8 + unaff_r6 * 8);
      param_1 = *(int *)(unaff_r4 + 0x10);
    } while (param_4 < 0xd4);
  } while( true );
}


