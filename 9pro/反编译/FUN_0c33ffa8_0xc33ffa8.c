// FUN_0c33ffa8 @ 0xc33ffa8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c33ffa8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c33ff5c(param_1,0x2c6fb45e,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c33ff5c(param_1,0x2c6f8570);
    if (iVar1 != 0) {
      return 0x200ad43c;
    }
    iVar1 = FUN_0c33ff5c(param_1,0x2c6fc01e);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = 0x200ad390;
    uVar2 = _FUN_0c340008;
  }
  else {
    iVar1 = 0x200ad374;
    uRam200ad388 = 0x2c6fd654;
    uRam200ad38c = 0x2c6fd684;
    uVar2 = 0x2c6fd5d4;
  }
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  return iVar1;
}


