// FUN_0ca07808 @ 0xca07808  (thumb)

uint FUN_0ca07808(void)

{
  undefined8 uStack_48;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  uStack_48 = FUN_0ca4fa14(0);
  FUN_0ca53124(&uStack_48,&iStack_3c);
  return (iStack_38 << 5 | iStack_34 << 0xb | iStack_3c >> 1) & 0xffffU |
         ((iStack_2c + 1) * 0x20 | (iStack_28 + -0x50) * 0x200 | uStack_30) << 0x10;
}


