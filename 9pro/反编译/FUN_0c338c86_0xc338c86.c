// FUN_0c338c86 @ 0xc338c86  (thumb)

undefined8 FUN_0c338c86(byte *param_1,uint param_2,byte *param_3,uint param_4)

{
  for (; param_1 != param_3; param_1 = param_1 + 1) {
    param_2 = param_2 << 8 | param_4 >> 0x18;
    param_4 = (uint)*param_1 | param_4 << 8;
  }
  return CONCAT44(param_2,param_4);
}


