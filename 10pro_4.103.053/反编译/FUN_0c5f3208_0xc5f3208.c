// FUN_0c5f3208 @ 0xc5f3208  (thumb)

undefined4 FUN_0c5f3208(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) &&
     (uVar1 = FUN_0ca46938(param_2,param_3,0x2cbe62ec,param_1,param_4), -1 < (int)uVar1)) {
    uVar2 = 0xffffffff;
    if (uVar1 < param_3) {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0xffffffff;
}


