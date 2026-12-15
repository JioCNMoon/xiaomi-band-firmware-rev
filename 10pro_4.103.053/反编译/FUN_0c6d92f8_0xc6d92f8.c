// FUN_0c6d92f8 @ 0xc6d92f8  (thumb)

int FUN_0c6d92f8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != 0) && (0 < param_2)) {
    if (cRam20108f9c == '\0') {
      func_0x0c596e18(0x20108fa0,0,0x420,param_4,param_4);
      FUN_0ca4ecfc(0x20108fa0,0x2cc6f4e4,0x40);
      FUN_0ca4ecfc(0x20109020,0x2cc6f508);
      uRam20109120 = 0x66666666;
      uRam20109124 = 0x40406666;
      uRam20109128 = 0xb;
      uRam2010912d = 1;
      FUN_0ca4ecfc(0x201091b0,0x2cc6f518,0x40);
      FUN_0ca4ecfc(0x20109230,0x2cc6f52c,0x80);
      uRam2010933d = 1;
      uRam20109338 = 0x51;
      cRam20108f9c = '\x01';
    }
    if (1 < param_2) {
      param_2 = 2;
    }
    func_0x0c595e30(param_1,0x20108fa0,param_2 * 0x210);
    return param_2;
  }
  return 0;
}


