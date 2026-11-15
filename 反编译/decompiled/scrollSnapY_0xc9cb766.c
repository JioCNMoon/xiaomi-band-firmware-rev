/* scrollSnapY @ 0xc9cb766 */

void scrollSnapY(int param_1)

{
  char in_NG;
  float in_s14;
  float in_s15;
  
  if (in_NG != '\0') {
    in_s15 = in_s15 + in_s14;
  }
  if ((float)(longlong)(int)*(short *)(param_1 + 0xb0) != in_s15) {
    *(short *)(param_1 + 0xb0) = (short)(int)in_s15;
    func_0x0ca0108c();
    return;
  }
  return;
}

