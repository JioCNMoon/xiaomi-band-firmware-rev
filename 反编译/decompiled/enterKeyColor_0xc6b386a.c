/* enterKeyColor @ 0xc6b386a */

undefined4 enterKeyColor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  float fVar2;
  undefined4 in_stack_0000000c;
  
  *unaff_r4 = param_2;
  unaff_r4[1] = param_3;
  unaff_r4[2] = param_4;
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    if (in_stack_0000000c._1_1_ < 0xc) {
      in_stack_0000000c._1_1_ = 0xc;
    }
    if (0x45 < in_stack_0000000c._1_1_) {
      in_stack_0000000c._1_1_ = 0x46;
    }
    fVar2 = fRam0c6b38b8 + -(float)in_stack_0000000c._1_1_ * fRam0c6b38b4;
    *(char *)(param_1 + 0xdd) = (0.0 < fVar2) * (char)(int)fVar2;
    *(undefined1 *)(param_1 + 0xdc) = 1;
    uVar1 = 0;
  }
  return uVar1;
}

