// FUN_0c65f528 @ 0xc65f528  (thumb)

undefined4 FUN_0c65f528(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c9141f0(0x2cc580e4,param_3);
  if (iVar1 < 1) {
    FUN_0ca4ef40(3,0,0x2cc58190,0x2cc58188,0x2cdcb900);
    FUN_0ca4ef40(4,0,0x2cc581e0,0x2cc587a0,0x2cdcb8e8,param_3);
  }
  else if (param_2 == iVar1) {
    iVar1 = FUN_0c65f300(param_3,0,param_1,param_2);
    if (-1 < iVar1) {
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cc58244,0x2cc587a0,0x2cdcb8e8,param_3);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc58208,0x2cc587a0,0x2cdcb8e8,param_3);
  }
  return 0;
}


