// FUN_0c1ca038 @ 0xc1ca038  (thumb)

undefined4
FUN_0c1ca038(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = func_0x0c5975d8(*param_3);
  if (uVar1 < 2) {
    uVar1 = *(byte *)*param_3 - 0x30;
    if (uVar1 < 5) {
      iVar2 = FUN_0c34b044(param_1,uVar1);
      if (iVar2 == 0) {
        FUN_0ca4ef40(6,0,0x2cbc326c,uVar1,param_4);
        return 0;
      }
      return 0xfffffff7;
    }
  }
  return 0xffffffff;
}


