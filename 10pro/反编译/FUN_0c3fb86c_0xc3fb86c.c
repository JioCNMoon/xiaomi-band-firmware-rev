// FUN_0c3fb86c @ 0xc3fb86c  (FUN_0c3a2658)

undefined4 FUN_0c3fb86c(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  
  uStack_20 = 0;
  auStack_1c[0] = 0;
  iVar1 = func_0x0c22965c(0x2cd19090,0,auStack_1c,1,0);
  if (-1 < iVar1) {
    uStack_20 = param_1;
    func_0x0c2297a0(iVar1,&uStack_20,4);
    func_0x0c229650(iVar1);
    return 1;
  }
  return 0;
}


