// FUN_0c27a588 @ 0xc27a588  (thumb)

void FUN_0c27a588(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam200cdf18 == '\0') {
    FUN_0c1d920c(0x200cdf1c);
    FUN_0c1d9e50(0x200cdf1c,0xff000000);
    FUN_0c1d9e96(0x200cdf1c,0);
    FUN_0c1d9e5e(0x200cdf1c,0);
    FUN_0c1d284c(0x200cdf1c,0);
    FUN_0c1d289e(0x200cdf1c,0);
    FUN_0c1d9eea(0x200cdf1c,0xffffffff);
    cRam200cdf18 = '\x01';
  }
  iVar2 = *param_1;
  if (iVar2 == 0x2c6c07c0) {
    FUN_0c1c2d28(param_1,0x200cdf1c,0,0x2c6c07c0,param_4);
    uVar1 = FUN_0c1d1eb0(param_1);
    FUN_0c2eee14(uVar1,0x200cdec0,0xff,0);
    uVar1 = FUN_0c1c073c(param_1,2);
    FUN_0c2eee14(uVar1,0x200c90a0,0xff,0);
  }
  else if ((iVar2 == 0x2c6c0820) || (iVar2 == 0x2c6c0800)) {
    FUN_0c279648(param_1);
  }
  return;
}


