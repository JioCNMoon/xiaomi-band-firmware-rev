// create_album_dir @ 0xc38f106  (thumb)

void create_album_dir(undefined4 param_1,int param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  int *unaff_r4;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  undefined4 *unaff_r11;
  uint in_r12;
  int in_lr;
  
  do {
    if (param_3[3] == *(int *)(*(int *)(unaff_r7 + 4) + 0xc) && param_3[2] == *(int *)(param_2 + 8))
    goto LAB_0c38f0fa;
    do {
      *unaff_r11 = *(undefined4 *)(unaff_r7 + 4);
      *unaff_r10 = **(int **)(*unaff_r4 + unaff_r9);
      **(undefined4 **)(*unaff_r4 + unaff_r9) = param_3;
      uVar1 = in_r12;
      param_3 = unaff_r11;
      while( true ) {
        do {
          unaff_r11 = param_3;
          in_r12 = uVar1;
          param_3 = (undefined4 *)*unaff_r11;
          if (param_3 == (undefined4 *)0x0) {
            return;
          }
          uVar1 = param_3[1];
          if (in_lr == 0) {
            uVar1 = uVar1 & unaff_r8;
          }
          else if (param_4 <= uVar1) {
            uVar1 = uVar1 - param_4 * (uVar1 / param_4);
          }
        } while (in_r12 == uVar1);
        unaff_r9 = uVar1 << 2;
        if (*(int *)(*unaff_r4 + uVar1 * 4) != 0) break;
        *(undefined4 **)(*unaff_r4 + uVar1 * 4) = unaff_r11;
      }
      *(undefined4 **)(unaff_r7 + 4) = param_3;
LAB_0c38f0fa:
      unaff_r10 = *(int **)(unaff_r7 + 4);
      param_2 = *unaff_r10;
      *(int *)(unaff_r7 + 4) = param_2;
    } while (param_2 == 0);
  } while( true );
}


