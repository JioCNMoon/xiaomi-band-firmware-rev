/* topic_voice_onoff_handler @ 0xc66b096 */

undefined4 topic_voice_onoff_handler(int param_1)

{
  int unaff_r4;
  
  if (param_1 != 0) {
    func_0x0c66092c();
    *(undefined4 *)(unaff_r4 + 0x34) = 0;
  }
  return 1;
}

