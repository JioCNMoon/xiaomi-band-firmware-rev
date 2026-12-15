// FUN_0ca47568 @ 0xca47568  (thumb)

uint FUN_0ca47568(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  byte bStack_11;
  
  FUN_0ca47e70();
  iVar1 = FUN_0ca471b0(&bStack_11,1,param_1);
  if (iVar1 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)bStack_11;
  }
  FUN_0ca47e80(param_1);
  return uVar2;
}


