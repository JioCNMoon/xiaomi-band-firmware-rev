/* _101_ @ 0xc1b5770 */

void _101_(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  uint unaff_r11;
  uint in_r12;
  
  do {
    iVar1 = param_1;
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(unaff_r4 + (param_4 & unaff_r11) * 4);
    *(int *)(unaff_r4 + (param_4 & unaff_r11) * 4) = param_2;
    if (iVar1 == 0) {
      do {
        in_r12 = in_r12 + 1;
        if (*(uint *)(unaff_r5 + 0x24) <= in_r12) {
          (**(code **)(unaff_r5 + 4))();
          *(int *)(unaff_r5 + 0x34) = unaff_r4;
          *(int *)(unaff_r5 + 0x24) = unaff_r8;
          *(int *)(unaff_r5 + 0x30) = unaff_r8 << 1;
          return;
        }
        iVar1 = *(int *)(*(int *)(unaff_r5 + 0x34) + in_r12 * 4);
      } while (iVar1 == 0);
    }
    param_3 = *(int *)(*(int *)(unaff_r5 + 0x38) + iVar1 * 4);
    param_4 = *(uint *)(param_3 + 8) & 0x3fffffff;
    param_1 = *(int *)(param_3 + 0xc);
    param_2 = iVar1;
  } while( true );
}

