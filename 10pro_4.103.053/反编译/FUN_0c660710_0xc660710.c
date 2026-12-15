// FUN_0c660710 @ 0xc660710  (thumb)

undefined4 FUN_0c660710(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc5902c,0x2cc59350,0x2cdcbac8);
  }
  else {
    iVar1 = FUN_0c914388(0x2cc58eb0,0x2cc58ea4,param_1,param_2);
    if (param_2 == iVar1) {
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cc58ecc,0x2cc59350,0x2cdcbac8,iVar1);
  }
  return 0;
}


