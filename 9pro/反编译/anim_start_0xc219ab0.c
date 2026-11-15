// anim_start @ 0xc219ab0  (thumb)

void anim_start(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c69a6b4,0x2c6ea7f5,0x2c69c06c);
  }
  else {
    uRam200cad90 = 0x2c69a6e5;
    uRam200cad98 = 0x2c69a6f5;
    iRam200caca8 = param_2;
    iRam200cacac = param_1;
    FUN_0c2199cc(param_2);
  }
  return;
}


