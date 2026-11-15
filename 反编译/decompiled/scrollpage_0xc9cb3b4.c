/* scrollpage @ 0xc9cb3b4 */

void scrollpage(int param_1)

{
  float in_s15;
  
  if ((float)(longlong)(int)*(short *)(param_1 + 0xb0) != in_s15) {
    *(short *)(param_1 + 0xb0) = (short)(int)in_s15;
    func_0x0ca0108c();
  }
  return;
}

