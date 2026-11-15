//  @ 0xc0f6d38  (thumb)

void FUN_0c0f6d38(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte abStack_24 [3];
  char acStack_21 [5];
  
LAB_0c0f6d4a:
  while( true ) {
    uVar2 = *param_1;
    func_0x0c083400(uVar2,acStack_21);
    if (acStack_21[0] == '\0') {
      return;
    }
    iVar1 = func_0x0c083440(0x2c64a5c0,uVar2,abStack_24);
    if (iVar1 == 0) break;
    func_0x0c06b0e8(3,0x2c649490,0x2c7439c5,0x2c64a161);
  }
  switch(abStack_24[0]) {
  case 1:
    func_0x0c06b0e8(6,0x2c64939c,0x2c7439c5,0x2c64a161);
    func_0x0c47cc80();
    break;
  case 2:
    func_0x0c06b0e8(6,0x2c6493d0,0x2c7439c5,0x2c64a161);
    alipay_index_7_key();
    break;
  case 3:
    uVar2 = 0x2c6493fe;
    goto code_r0x0c0f6daa;
  case 4:
    func_0x0c06b0e8(6,0x2c649423,0x2c7439c5,0x2c64a161);
    alipay_index_7_key();
    goto LAB_0c0f6d4a;
  case 5:
    uVar2 = 0x2c64944c;
code_r0x0c0f6daa:
    func_0x0c06b0e8(6,uVar2,0x2c7439c5,0x2c64a161);
    FUN_0c0f6ce8();
    goto LAB_0c0f6d4a;
  default:
    goto LAB_0c0f6dd0;
  }
  FUN_0c0e8e38();
  goto LAB_0c0f6d4a;
LAB_0c0f6dd0:
  func_0x0c06b0e8(3,0x2c64946c,0x2c7439c5,0x2c64a161,abStack_24[0]);
  goto LAB_0c0f6d4a;
}


