/* view_section_init @ 0xc7fa11c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void view_section_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int *unaff_r4;
  char in_NG;
  
  *param_1 = param_4;
  param_1[2] = param_2;
  if (in_NG == '\0') {
    bVar1 = *(byte *)(unaff_r4 + 0x10);
  }
  else {
    func_0x0c6888b8(param_1[0x15],param_1[0x13] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r4 + 0x10);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r4[0x12],unaff_r4[0x10] & 0xfffffffe);
  }
  iVar2 = _DAT_0c7fa16c + 0x50;
  *unaff_r4 = _DAT_0c7fa16c;
  unaff_r4[2] = iVar2;
  func_0x0c7ef454();
  func_0x0c7ef460();
  return;
}

