// FUN_0c38fdc0 @ 0xc38fdc0  (thumb)

undefined4 FUN_0c38fdc0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  param_1 = param_1 + 0x18;
  puVar1 = (undefined4 *)func_0x0c597308(param_1);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      func_0x0c596c78(2,0x2cc096ec,0xd6,0x2cda4198,0x2cc097dc,param_2);
      return 0;
    }
    if (puVar1 == param_2) break;
    puVar1 = (undefined4 *)func_0x0c597628(param_1,puVar1);
  }
  func_0x0c597188(param_1,param_2);
  func_0x0c596c78(4,0x2cc096ec,0xce,0x2cda4198,0x2cc097f4,*param_2,param_2[1]);
  func_0x0c596b38(*param_2);
  func_0x0c596b38(param_2[1]);
  func_0x0c596b38(param_2);
  return 1;
}


