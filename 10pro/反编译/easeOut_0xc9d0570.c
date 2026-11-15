// easeOut @ 0xc9d0570  (FUN_0c3a2658)

void easeOut(uint param_1,int param_2)

{
  if (param_2 == 0) {
    func_0x0c130d20(3,0x2ccb357c,0x2cb8991c,0x2cdbe3c0);
    return;
  }
  if (param_1 < 0xc) {
    (**(code **)(param_1 * 4 + 0x2cdbe588))(param_2);
    return;
  }
  func_0x0c130d20(3,0x2ccaed00,0x2cb8991c,0x2cdbe3c0);
  return;
}


