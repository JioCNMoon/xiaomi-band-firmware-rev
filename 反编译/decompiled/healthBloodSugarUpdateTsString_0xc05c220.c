/* healthBloodSugarUpdateTsString @ 0xc05c220 */

uint healthBloodSugarUpdateTsString(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r9;
  int iVar2;
  int unaff_r11;
  char in_NG;
  bool in_ZR;
  char in_OV;
  int iStack00000004;
  int iStack00000008;
  int iStack0000000c;
  int iStack00000010;
  undefined4 uStack00000014;
  short in_stack_00000024;
  int in_stack_00000028;
  int iStack0000002c;
  short in_stack_00000030;
  short in_stack_00000034;
  uint in_stack_0000003c;
  int in_stack_00000080;
  int in_stack_00000084;
  int in_stack_00000090;
  undefined4 in_stack_00000094;
  
  if (in_ZR || in_NG != in_OV) {
    uVar1 = param_4 + ((unaff_r5 << 3) >> (5U - in_stack_00000028 & 0xff));
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  else {
    uVar1 = param_4 - (param_4 >> (4U - unaff_r7 & 0xff));
  }
  uVar1 = (int)(in_stack_0000003c - uVar1) / 2;
  if ((int)in_stack_0000003c <= (int)uVar1) {
    uVar1 = in_stack_0000003c;
  }
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  iStack0000002c = *(int *)(unaff_r4 + 0x20) - param_2;
  *(int *)(unaff_r4 + 0x20) = iStack0000002c;
  if (in_stack_00000084 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = unaff_r11 + in_stack_00000084;
  }
  if ((int)uVar1 < (int)(in_stack_0000003c - uVar1)) {
    iStack0000000c = ((int)in_stack_00000024 * (int)in_stack_00000034 + 0x4000) * 2 >> 0x10;
    uStack00000014 = in_stack_00000094;
    iStack00000008 = in_stack_00000028;
    iStack00000010 = in_stack_00000090 >> (unaff_r9 & 0xff);
    iStack00000004 = iVar2;
    iVar2 = func_0x0c05be04();
    uStack00000014 = in_stack_00000094;
    iStack00000004 = in_stack_00000084;
    iStack0000000c = ((int)in_stack_00000024 * (int)in_stack_00000030 + 0x4000) * 2 >> 0x10;
    iStack00000008 = in_stack_00000028;
    iStack00000010 = in_stack_00000090;
    uVar1 = func_0x0c05be04();
    uVar1 = iVar2 << (in_stack_00000080 >> 1 & 0xffU) | uVar1;
  }
  else {
    iStack0000000c = ((int)in_stack_00000024 * (int)in_stack_00000030 + 0x4000) * 2 >> 0x10;
    uStack00000014 = in_stack_00000094;
    iStack00000008 = in_stack_00000028;
    iStack00000004 = in_stack_00000084;
    iStack00000010 = in_stack_00000090;
    uVar1 = func_0x0c05be04();
    uStack00000014 = in_stack_00000094;
    iStack0000000c = ((int)in_stack_00000024 * (int)in_stack_00000034 + 0x4000) * 2 >> 0x10;
    iStack00000010 = in_stack_00000090 >> (unaff_r9 & 0xff);
    iStack00000008 = in_stack_00000028;
    iStack00000004 = iVar2;
    iVar2 = func_0x0c05be04();
    uVar1 = iVar2 << (in_stack_00000080 >> 1 & 0xffU) | uVar1;
  }
  return uVar1;
}

