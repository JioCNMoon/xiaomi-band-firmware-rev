// FUN_0c7a8d3c @ 0xc7a8d3c  (thumb)

void FUN_0c7a8d3c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  undefined1 *unaff_r8;
  uint unaff_r10;
  undefined4 unaff_r11;
  char in_NG;
  undefined1 in_CY;
  char in_OV;
  
  if (in_NG == in_OV) {
    software_interrupt(0x4b03);
  }
  else {
    *param_1 = param_3;
    param_1 = param_1 + 0x80;
  }
  if (!(bool)in_OV) {
    uVar1 = (uint)unaff_r8 & 0xff;
    in_CY = uVar1 == 0 && (bool)in_CY ||
            uVar1 != 0 && (bool)((byte)((uint)unaff_r8 >> 0x20 - uVar1) & 1);
    unaff_r7 = (undefined4 *)(unaff_r10 & (int)unaff_r8 << uVar1);
    in_NG = (int)unaff_r7 < 0;
    param_1 = (undefined4 *)func_0x0c8b0a9a();
  }
  *unaff_r8 = (char)unaff_r4;
  if (in_NG != in_OV) {
    param_1 = param_1 + 4;
  }
  if ((bool)in_NG) {
    param_1 = (undefined4 *)func_0x0cbdeb42();
  }
  if ((bool)in_OV) {
    puVar2 = param_1;
    if ((bool)in_CY) {
      puVar2 = (undefined4 *)((int)param_1 + -0x19b);
      *param_1 = unaff_r11;
      unaff_r4 = unaff_r6 & (int)puVar2 << ((uint)unaff_r7 & 0xff);
    }
    *unaff_r7 = unaff_r5;
    *(short *)unaff_r7 = (short)unaff_r4;
    unaff_r7[1] = unaff_r4;
    FUN_0ca4ef40(puVar2,0,0x2cc8d9a0,0x2cca1904);
    FUN_0c771f40(0x33,0x28,unaff_r7,8);
    return;
  }
  return;
}


