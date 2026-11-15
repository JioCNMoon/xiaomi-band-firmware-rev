/* sport_triathlon_control_next @ 0xc5a4f00 */

void sport_triathlon_control_next(void)

{
  int in_r3;
  
  if (*(int *)(in_r3 + 0x40) != 0) {
    func_0x0c990930();
    func_0x0c59f1bc();
    return;
  }
  func_0x0c59f1bc();
  return;
}

