// isNaN @ 0xc283a10  (thumb)

void isNaN(int param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined1 uStack_d3;
  undefined1 uStack_d2;
  undefined1 uStack_d1;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 uStack_cd;
  undefined4 uStack_cc;
  undefined2 uStack_c8;
  undefined1 uStack_c4;
  
  func_0x0c06b0e8(6,0x2c6c15a3,0x2c624167,0x2c6c3ae8);
  if ((param_1 != 0) && (*(short *)(param_1 + 0x90) == 4)) {
    param_3[0x12] = 0;
    uVar1 = func_0x0c2eaefc(param_3 + 0xc);
    func_0x0c06b0e8(4,0x2c6c15cd,0x2c624167,0x2c6c3ae8,uVar1);
  }
  func_0x0c4349c0(&uStack_d8,0,200);
  uStack_d8 = 0x30001;
  uStack_d4 = *param_3;
  uStack_d3 = param_3[0xc];
  uStack_d2 = param_3[0xd];
  uStack_d1 = param_3[0xe];
  uStack_d0 = param_3[0xf];
  uStack_cf = param_3[0x10];
  uStack_ce = param_3[0x11];
  uStack_cd = 1;
  uStack_cc = *(undefined4 *)(param_3 + 4);
  uStack_c8 = 5;
  uStack_c4 = param_3[0x12];
  func_0x0c433d4c(&uStack_d8,0);
  if (*(int *)(param_3 + 0x14) != 0) {
    func_0x0c070790();
    *(undefined4 *)(param_3 + 0x14) = 0;
  }
  func_0x0c070790(param_3);
  return;
}


