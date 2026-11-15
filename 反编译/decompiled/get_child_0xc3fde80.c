/* get_child @ 0xc3fde80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_child(undefined4 param_1)

{
  int unaff_r4;
  undefined4 uStack00000008;
  
  uStack00000008 = param_1;
  func_0x0c130d74(6,_DAT_0c3fdec8);
  if (*(char *)(unaff_r4 + 1) == '\x01') {
    func_0x0c3f8b54();
  }
  if ((code *)*_DAT_0c3fdecc != (code *)0x0) {
    (*(code *)*_DAT_0c3fdecc)(*(char *)(unaff_r4 + 1) == '\x02');
  }
  func_0x0c9815d8(9,0);
  return;
}

