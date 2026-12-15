// FUN_0c837114 @ 0xc837114  (thumb)

undefined4 FUN_0c837114(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc456cc,0x2ccbb310,0x2cdeda88);
  }
  else {
    uVar1 = FUN_0c9141f0(0x2ccb33b8,param_1);
    if ((param_3 < uVar1) || (uVar1 == 0)) {
      FUN_0ca4ef40(3,0,0x2ccb34b0,0x2ccbb310,0x2cdeda88,param_1);
    }
    else {
      uVar1 = FUN_0c914678(0x2ccb33b8,param_1,param_2,param_3);
      if ((uVar1 <= param_3) && (uVar1 != 0)) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccb34cc,0x2ccbb310,0x2cdeda88,param_1);
    }
  }
  return 0xffffffff;
}


