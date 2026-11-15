/* hidden_and_show_app_cb @ 0xc004ecc */

undefined4 hidden_and_show_app_cb(void)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  byte bStack00000004;
  byte bStack00000005;
  int in_stack_00000028;
  
  do {
    func_0x0c004290();
    uVar1 = func_0x0c004210();
    iVar2 = unaff_r10 + 1;
    *(undefined1 *)((int)&stack0x00000004 + unaff_r10) = uVar1;
    if (unaff_r10 == 1) {
      *(byte *)(in_stack_00000028 + unaff_r6) = bStack00000005 & 0xf | bStack00000004 << 4;
      bStack00000005 = bStack00000005 >> 4;
      iVar2 = 0;
      *(byte *)(unaff_r5 + unaff_r6) = bStack00000005 | bStack00000004 & 0xf0;
      unaff_r6 = unaff_r6 + 1;
      bStack00000004 = bStack00000004 >> 4;
    }
    unaff_r9 = unaff_r9 + 1;
    unaff_r10 = iVar2;
  } while (unaff_r9 < unaff_r8);
  return 0;
}

