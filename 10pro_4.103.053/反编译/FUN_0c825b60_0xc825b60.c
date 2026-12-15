// FUN_0c825b60 @ 0xc825b60  (thumb)

undefined4 FUN_0c825b60(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = func_0x0c596050(param_2);
    iVar2 = FUN_0c8afcdc(param_3,uVar1);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2ccb2478,0x2cc66bd0,0x2cdffe0c);
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0xffffffff;
}


