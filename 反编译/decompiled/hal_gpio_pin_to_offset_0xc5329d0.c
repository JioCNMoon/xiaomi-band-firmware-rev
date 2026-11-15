/* hal_gpio_pin_to_offset @ 0xc5329d0 */

void hal_gpio_pin_to_offset(int param_1)

{
  undefined4 *unaff_r5;
  undefined8 in_d7;
  undefined8 in_d22;
  undefined8 in_d24;
  
  VectorComplexMultiplyAccumulate(in_d22,in_d7,in_d24,0x10e,2);
  if (param_1 != 0) {
    func_0x0c9d5adc();
    func_0x0c9d5b44(*unaff_r5);
    func_0x0c4c95c4(*puRam0c532a14,uRam0c532a18);
    func_0x0c130d74(6,uRam0c532a1c,uRam0c532a04,uRam0c532a00);
    return;
  }
  return;
}

