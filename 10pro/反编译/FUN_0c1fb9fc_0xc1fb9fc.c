// FUN_0c1fb9fc @ 0xc1fb9fc  (thumb)

undefined4 FUN_0c1fb9fc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  
  do {
    piVar1 = *(int **)(*(int *)(param_1 + 0x38) + param_4 * 4);
    iVar2 = *piVar1 + -1;
    *piVar1 = iVar2;
    if (iVar2 < 1) {
      FUN_0c1b3ab0();
    }
    do {
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r10 == unaff_r4) {
        (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))
                  (*(int *)(unaff_r6 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x18));
        if (0xfffffff4 < unaff_r11) {
          iVar2 = **(int **)(unaff_r7 + 0x1c) + -1;
          **(int **)(unaff_r7 + 0x1c) = iVar2;
          if (iVar2 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
          }
        }
        *(undefined4 *)(unaff_r7 + 0x14) = 0xffffffff;
        return 0xffffffff;
      }
      param_4 = *(int *)(unaff_r8 + unaff_r4 * 8);
      param_1 = *(int *)(unaff_r6 + 0x10);
    } while (param_4 < 0xd4);
  } while( true );
}


