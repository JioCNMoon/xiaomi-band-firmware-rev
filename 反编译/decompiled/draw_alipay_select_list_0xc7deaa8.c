/* draw_alipay_select_list @ 0xc7deaa8 */

void draw_alipay_select_list(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  puVar4 = (undefined4 *)~param_4;
  *(undefined4 **)(param_4 + 0x7c) = puVar4;
  *(undefined4 **)(unaff_r6 + 0x7c) = puVar4;
  *(int *)(unaff_r7 + 0x78) = unaff_r4;
  *(undefined4 **)(unaff_r4 + 0xc) = puVar4;
  uVar3 = uRam0c7deaf8;
  uVar2 = uRam0c7deaf4;
  uVar1 = uRam0c7deaec;
  *puVar4 = uRam0c7deaf0;
  puVar4[1] = uVar2;
  puVar4[3] = uVar3;
  puVar4[5] = 0;
  puVar4[2] = uVar1;
  puVar4[4] = 0;
  puVar4[6] = param_2;
  return;
}

