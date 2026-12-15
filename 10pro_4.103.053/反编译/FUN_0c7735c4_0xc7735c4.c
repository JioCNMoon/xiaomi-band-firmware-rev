// FUN_0c7735c4 @ 0xc7735c4  (thumb)

undefined4
FUN_0c7735c4(int param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4,undefined2 param_5
            )

{
  undefined4 uVar1;
  undefined2 auStack_288 [4];
  undefined1 auStack_280 [256];
  undefined1 uStack_180;
  undefined1 uStack_17f;
  undefined2 uStack_17e;
  undefined1 auStack_178 [348];
  
  if (param_1 < 0) {
    uVar1 = 0xffffffff;
  }
  else {
    func_0x0c596e18(&uStack_180,0,0x160);
    func_0x0c596e18(auStack_288,0,0x108);
    auStack_288[0] = param_3;
    func_0x0c595e30(auStack_280,param_4,param_5);
    uStack_180 = 8;
    uStack_17e = 10;
    uStack_17f = param_2;
    func_0x0c595e30(auStack_178,auStack_288,0x108);
    FUN_0ca4ef40(6,0,0x2cc8dd28,0x2cca1904,0x2cddcbbc,param_1);
    uVar1 = FUN_0c8ee668(param_1,&uStack_180,0);
  }
  return uVar1;
}


