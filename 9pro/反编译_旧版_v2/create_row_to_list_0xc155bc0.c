// create_row_to_list @ 0xc155bc0  (thumb)

undefined4 create_row_to_list(void)

{
  undefined4 uVar1;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  
  uStack00000020 = 0x2000;
  uStack00000018 = 0;
  uStack0000001c = 3;
  uStack00000010 = 0;
  uStack00000014 = 3;
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x50);
  uVar1 = on_create();
  FUN_0c14c0d0();
  return uVar1;
}


