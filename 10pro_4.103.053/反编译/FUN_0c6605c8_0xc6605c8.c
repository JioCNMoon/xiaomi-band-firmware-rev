// FUN_0c6605c8 @ 0xc6605c8  (thumb)

undefined4 FUN_0c6605c8(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc58f64,0x2cc59350,0x2cdcbae0);
  }
  else {
    uVar1 = FUN_0c9141f0(0x2cc58eb0,param_1);
    if ((uVar1 == 0) || (param_3 < uVar1)) {
      FUN_0ca4ef40(3,0,0x2cc58f94,0x2cc59350,0x2cdcbae0,uVar1,param_3);
    }
    else {
      uVar1 = FUN_0c914678(0x2cc58eb0,param_1,param_2,param_3);
      if ((uVar1 != 0) && (uVar1 <= param_3)) {
        return 1;
      }
      FUN_0ca4ef40(3,0,0x2cc58fd4,0x2cc59350,0x2cdcbae0,uVar1);
    }
  }
  return 0;
}


