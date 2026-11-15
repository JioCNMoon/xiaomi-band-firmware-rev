// record_file_read_parse_v8 @ 0xc043e10  (thumb)

undefined4
record_file_read_parse_v8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  
  if ((param_1 == 0) || (unaff_r4 = *(int *)(param_1 + 0x1c), unaff_r4 == 0)) {
    func_0x0c064b8a(0x2c5d91ba,0x2de,0,param_4,param_4);
  }
  *(undefined1 *)(unaff_r4 + 0x78) = 1;
  if (*(short *)(unaff_r4 + 0x76) == 0) {
    if (*(int *)(unaff_r4 + 0x7c) != 0) {
      func_0x0c0707a4();
    }
    func_0x0c0707a4(unaff_r4);
  }
  return 0;
}


