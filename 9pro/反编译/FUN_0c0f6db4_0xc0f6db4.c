//  @ 0xc0f6db4  (thumb)

void FUN_0c0f6db4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r6;
  int unaff_r7;
  
LAB_0c0f6d4a:
  while( true ) {
    func_0x0c083400(*unaff_r6,unaff_r7 + 7);
    if (*(char *)(unaff_r7 + 7) == '\0') {
      return;
    }
    iVar1 = func_0x0c083440();
    if (iVar1 == 0) break;
    func_0x0c06b0e8(3,0x2c649490);
  }
  switch(*(undefined1 *)(unaff_r7 + 4)) {
  case 1:
    func_0x0c06b0e8(6,0x2c64939c);
    func_0x0c47cc80();
    break;
  case 2:
    func_0x0c06b0e8(6,0x2c6493d0);
    alipay_index_7_key();
    break;
  case 3:
    uVar2 = 0x2c6493fe;
    goto code_r0x0c0f6daa;
  case 4:
    func_0x0c06b0e8(6,0x2c649423);
    alipay_index_7_key();
    goto LAB_0c0f6d4a;
  case 5:
    uVar2 = 0x2c64944c;
code_r0x0c0f6daa:
    func_0x0c06b0e8(6,uVar2);
    FUN_0c0f6ce8();
    goto LAB_0c0f6d4a;
  default:
    goto LAB_0c0f6dd0;
  }
  FUN_0c0e8e38();
  goto LAB_0c0f6d4a;
LAB_0c0f6dd0:
  func_0x0c06b0e8(3,0x2c64946c);
  goto LAB_0c0f6d4a;
}


