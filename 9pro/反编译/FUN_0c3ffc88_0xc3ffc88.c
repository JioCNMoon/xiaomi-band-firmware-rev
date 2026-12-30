// FUN_0c3ffc88 @ 0xc3ffc88  (thumb)

undefined4 FUN_0c3ffc88(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  undefined4 uStack00000000;
  undefined4 in_stack_00000010;
  
  uStack00000000 = param_3;
  FUN_0c440228();
  in_stack_00000010._2_1_ = in_stack_00000010._3_1_;
  if (in_stack_00000010._3_1_ < 3) {
    nuttx_audio_opus_decode();
    in_stack_00000010._2_1_ = 0;
    if (in_stack_00000010._3_1_ != 0) {
      in_stack_00000010._2_1_ = in_stack_00000010._3_1_;
    }
  }
  *(byte *)(unaff_r4 + 0x34) = in_stack_00000010._2_1_;
  FUN_0c3fc2e0();
  return 0;
}


