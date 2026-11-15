//  @ 0xc42a064  (thumb)

uint FUN_0c42a064(float param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 *puStack_38;
  undefined4 uStack_32;
  
  if (param_2 == 0x16) {
    puStack_38 = (undefined4 *)func_0x0c260900(0,0x16,0xd);
    uVar1 = func_0x0c0645fa(*puStack_38,puStack_38[1],(uint)(0.0 < param_1) * (int)param_1 & 0xff);
    uVar3 = func_0x0c486028(param_1);
  }
  else {
    func_0x0c4349c0(&puStack_38,0,0x17);
    func_0x0c26082c(param_1,param_2,&puStack_38);
    if ((0x1b < param_2) || (uVar2 = 0x8100001U >> (param_2 & 0xff) & 1, uVar2 == 0)) {
      func_0x0c068350(param_3,0x80,0x2c69c717,uStack_32);
      return 0;
    }
    if ((uint)param_1 < 1000) {
      func_0x0c068350(param_3,0x80,0x2c7af0ac,param_1);
      return uVar2;
    }
    uVar1 = func_0x0c258920(param_1,2);
    uVar3 = func_0x0c486028(uVar1);
    uVar1 = 0x2c6b0074;
  }
  func_0x0c068350(param_3,0x80,uVar1,2,uVar3);
  return 0;
}


