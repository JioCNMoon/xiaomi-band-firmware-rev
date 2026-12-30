// FUN_0c1fba60 @ 0xc1fba60  (thumb)

undefined4 FUN_0c1fba60(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  
  do {
    iVar3 = *param_2;
    *param_2 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c1b3ab0();
    }
    do {
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r8 == unaff_r4) {
        (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10);
        iVar3 = *(int *)(unaff_r7 + 0x18);
        if (iVar3 != 0) {
          if (unaff_r10 != 0) {
            iVar4 = 0;
            do {
              iVar2 = *(int *)(iVar3 + 4 + iVar4 * 8);
              if ((0xd3 < iVar2) &&
                 (piVar1 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar2 * 4),
                 iVar2 = *piVar1 + -1, *piVar1 = iVar2, iVar2 < 1)) {
                FUN_0c1b3ab0();
              }
              iVar4 = iVar4 + 1;
            } while (unaff_r10 != iVar4);
          }
          (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))
                    (*(int *)(unaff_r6 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x18));
        }
        if ((0xfffffff4 < unaff_r11) &&
           (iVar3 = **(int **)(unaff_r7 + 0x1c) + -1, **(int **)(unaff_r7 + 0x1c) = iVar3, iVar3 < 1
           )) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
        }
        *(undefined4 *)(unaff_r7 + 0x14) = 0xffffffff;
        return 0xffffffff;
      }
      iVar3 = *(int *)(unaff_r5 + unaff_r4 * 8);
    } while (iVar3 < 0xd4);
    param_2 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar3 * 4);
  } while( true );
}


