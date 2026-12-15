// FUN_0c32a5fc @ 0xc32a5fc  (thumb)

byte * FUN_0c32a5fc(byte *param_1,uint param_2)

{
  if (param_1 != (byte *)0x0) {
    param_1 = (byte *)((uint)*param_1 - param_2 * (*param_1 / param_2));
  }
  return param_1;
}


