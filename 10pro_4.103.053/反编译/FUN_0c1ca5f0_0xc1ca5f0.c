// FUN_0c1ca5f0 @ 0xc1ca5f0  (thumb)

undefined4 FUN_0c1ca5f0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [8];
  
  if (1 < param_2) {
    iVar1 = FUN_0c347cb4(*param_3,auStack_18);
    if (iVar1 < 0) {
      uVar3 = 0xfffffffb;
    }
    else {
      uVar2 = func_0x0c5975d8(param_3[1]);
      if (uVar2 < 0x40) {
        FUN_0c34a510(param_1,auStack_18,param_3[1]);
        FUN_0ca4ef40(6,0,0x2cbc3578,*param_3,param_3[1]);
        uVar3 = 0;
      }
      else {
        FUN_0ca4ef40(6,0,0x2cbc3558);
        uVar3 = 0xffffffff;
      }
    }
    return uVar3;
  }
  return 0xfffffffa;
}


