// miwear_bind_info_handler @ 0xc15e5bc  (thumb)

undefined4 miwear_bind_info_handler(undefined4 param_1,code *param_2)

{
  undefined4 uVar1;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x30);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x28);
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x2c);
  uVar1 = (*param_2)();
  return uVar1;
}


