//  @ 0xc25c190  (thumb)

void FUN_0c25c190(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  
  uRam200cd134 = param_2;
  uRam200cd74c = param_1;
  func_0x0c3ce76c(0x2c6655dc,0x10);
  func_0x0c3b466c(0x24,1);
  func_0x0c1c1158(uRam200cd134,&UNK_0c2dc129,1,0);
  FUN_0c258170(0);
  func_0x0c1bba44(uRam200cd134,0x10);
  uVar1 = uRam200cd134;
  uRam200cd128 = func_0x0c1bf09c(uRam200cd134);
  func_0x0c1bbaba(uVar1,0x10);
  func_0x0c2f3a00(uRam200cd128);
  func_0x0c1c2f4a(uRam200cd128,0);
  func_0x0c1baf58(uRam200cd128,0x150,0x1e0);
  if (iRam200ccc44 == 0) {
    iRam200ccc44 = func_0x0c434594(9,&UNK_0c2dc94d);
  }
  if (iRam200ccc2c == 0) {
    iRam200ccc2c = func_0x0c434594(3,&UNK_0c2d9065);
  }
  if (iRam200cd47c == 0) {
    iRam200cd47c = func_0x0c3b4534(0x22,&UNK_0c2d3d15,0);
  }
  func_0x0c3c8980(&UNK_0c2dc2e1);
  FUN_0c258c18();
  FUN_0c258e28();
  FUN_0c25c0f4();
  uRam200cd750 = 0;
  func_0x0c06b0e8(6,0x2c6b1d34,0x2c6655dc,0x2c6b3c5a,param_3);
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    FUN_0c258f7c(0);
  }
  else {
    uRam200bd27b = 1;
    FUN_0c258f7c(1,0);
    func_0x0c4349c0(&uStack_e0,0,200);
    uStack_e0 = 0x50003;
    uStack_dc = 2;
    func_0x0c433d4c(&uStack_e0,0);
  }
  FUN_0c258600(0x2c6b0c32);
  return;
}


