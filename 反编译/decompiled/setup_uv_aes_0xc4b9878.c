/* setup_uv_aes @ 0xc4b9878 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setup_uv_aes(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int unaff_r7;
  
  func_0x0c4c89d4(unaff_r7 + 4,param_2,0x2c);
  puVar1 = _DAT_0c4b989c;
  *(undefined4 *)(unaff_r7 + 8) = _DAT_0c4b9898;
  (*(code *)*puVar1)(unaff_r7 + 4);
  func_0x0c4c9c64();
  return;
}

