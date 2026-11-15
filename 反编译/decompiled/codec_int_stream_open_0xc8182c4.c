/* codec_int_stream_open @ 0xc8182c4 */

void codec_int_stream_open(int param_1)

{
  int unaff_r4;
  
  if (param_1 != 0) {
    *(int *)(unaff_r4 + 0xc) = param_1;
    func_0x0c6888b8(param_1,*(int *)(unaff_r4 + 0x10) - param_1);
  }
  return;
}

