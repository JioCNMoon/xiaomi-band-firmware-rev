/* restart_play_sound_demo @ 0xc72180c */

void restart_play_sound_demo(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool in_ZR;
  bool in_CY;
  undefined8 in_d2;
  undefined8 in_d7;
  undefined4 uStack00000000;
  
  VectorMultiplyAccumulate(in_d7,in_d2,4,1);
  if (!in_CY || in_ZR) {
    return;
  }
  uStack00000000 = param_3;
  func_0x0c130d4c(6,uRam0c721824);
  return;
}

