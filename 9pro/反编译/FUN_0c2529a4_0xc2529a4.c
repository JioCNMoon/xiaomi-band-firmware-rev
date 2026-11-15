//  @ 0xc2529a4  (thumb)

void FUN_0c2529a4(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_e0 [2];
  undefined2 uStack_de;
  undefined1 uStack_dc;
  
  func_0x0c06b0e8(6,0x2c6ae92f,0x2c6ba2a4,0x2c6afe0e);
  uRam200cd118 = param_2;
  iRam200ccc30 = FUN_0c252774(param_2);
  iRam200cd174 = func_0x0c25019c(uRam200cd118);
  if (*(int *)(iRam200ccc30 + 0x1c) << 0x1f < 0) {
    func_0x0c1bbaba(iRam200ccc30,1);
  }
  if (-1 < *(int *)(iRam200cd174 + 0x1c) << 0x1f) {
    func_0x0c1bba44(iRam200cd174,1);
  }
  func_0x0c4349c0(auStack_e0,0,200);
  uStack_de = 0x17;
  uStack_dc = 1;
  auStack_e0[0] = 0x15;
  func_0x0c433d4c(auStack_e0,0);
  if (iRam200cd140 == 0) {
    iRam200cd140 = func_0x0c434594(0x15,&UNK_0c2d2b59);
  }
  else {
    func_0x0c06b0e8(3,0x2c6ae967,0x2c6ae95b,0x2c6afe0e);
  }
  if (iRam200cd20c == 0) {
    iRam200cd20c = func_0x0c3dbca6(0x2c646fbc,&UNK_0c2d2659);
    func_0x0c06b0e8(6,0x2c6ae983,0x2c6ba2a4,0x2c6af9b1);
  }
  uRam200ccff6 = 1;
  return;
}


