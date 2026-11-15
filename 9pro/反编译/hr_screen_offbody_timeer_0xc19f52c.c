// hr_screen_offbody_timeer @ 0xc19f52c  (thumb)

void hr_screen_offbody_timeer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  float fVar3;
  
  uVar1 = *(undefined1 *)(param_1 + 0x1f);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  func_0x0c4349c0(param_1 + 0xc,0,0x24,param_4,param_4);
  fVar3 = *(float *)(param_1 + 0x10c);
  *(undefined1 *)(param_1 + 0x1a) = 7;
  *(float *)(param_1 + 0x10c) = fVar3 - (float)((uint)(0.0 < fVar3) * (int)fVar3 & 0xffff);
  fVar3 = *(float *)(param_1 + 0x110);
  *(float *)(param_1 + 0x110) = fVar3 - (float)((uint)(0.0 < fVar3) * (int)fVar3 & 0xffff);
  fVar3 = *(float *)(param_1 + 0x114);
  *(undefined1 *)(param_1 + 0x1f) = uVar1;
  *(float *)(param_1 + 0x114) = fVar3 - (float)((uint)(0.0 < fVar3) * (int)fVar3 & 0xffff);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x118) = 0;
  return;
}


