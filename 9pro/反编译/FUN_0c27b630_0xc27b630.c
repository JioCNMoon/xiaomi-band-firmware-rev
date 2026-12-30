// FUN_0c27b630 @ 0xc27b630  (thumb)

undefined4 FUN_0c27b630(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    uVar1 = FUN_0c27b46c(uVar3 & 0xff);
    iVar2 = (*param_1)(uVar3,uVar1,param_2);
    if (iVar2 != 0) {
      return uVar1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x9f);
  FUN_0c06b0e8(4,0x2c6bd68e,0x2c6bf31a,0x2c6c0364,param_4);
  return 0;
}


