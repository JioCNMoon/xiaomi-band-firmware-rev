// FUN_0c0f6d80 @ 0xc0f6d80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f6d80(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r6;
  int unaff_r7;
  
code_r0x0c0f6d80:
  FUN_0c06b0e8(6,0x2c64939c);
  FUN_0c47cc80();
LAB_0c0f6d8c:
  FUN_0c0e8e38();
LAB_0c0f6d4a:
  while( true ) {
    FUN_0c083400(*unaff_r6,unaff_r7 + 7);
    if (*(char *)(unaff_r7 + 7) == '\0') {
      return;
    }
    iVar1 = FUN_0c083440();
    if (iVar1 == 0) break;
    FUN_0c06b0e8(3,0x2c649490);
  }
  switch(*(undefined1 *)(unaff_r7 + 4)) {
  case 1:
    goto code_r0x0c0f6d80;
  case 2:
    goto code_r0x0c0f6d92;
  case 3:
    uVar2 = 0x2c6493fe;
    break;
  case 4:
    FUN_0c06b0e8(6,0x2c649423);
    alipay_index_7_key();
    goto LAB_0c0f6d4a;
  case 5:
    uVar2 = 0x2c64944c;
    break;
  default:
    goto LAB_0c0f6dd0;
  }
  FUN_0c06b0e8(6,uVar2);
  FUN_0c0f6ce8();
  goto LAB_0c0f6d4a;
LAB_0c0f6dd0:
  FUN_0c06b0e8(3,_FUN_0c0f6e14);
  goto LAB_0c0f6d4a;
code_r0x0c0f6d92:
  FUN_0c06b0e8(6,0x2c6493d0);
  alipay_index_7_key();
  goto LAB_0c0f6d8c;
}


