// FUN_0c40f2ea @ 0xc40f2ea  (thumb)

void FUN_0c40f2ea(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  int *unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  city_list_create(4,param_2,0x2c764503);
  *(undefined1 *)(unaff_r4 + 0xec) = 1;
  *(short *)(*unaff_r7 + 0x12) = *(short *)(*unaff_r7 + 0x12) + 1;
  *(undefined1 *)(unaff_r4 + 0xed) = 0;
  *(undefined4 *)(unaff_r4 + 0xf0) = 0;
  *(undefined4 *)(unaff_r4 + 0xe8) = 0;
  *(undefined4 *)(unaff_r4 + 0xe4) = 0;
  *(undefined1 *)(unaff_r4 + 0x3c) = 0;
  return;
}


