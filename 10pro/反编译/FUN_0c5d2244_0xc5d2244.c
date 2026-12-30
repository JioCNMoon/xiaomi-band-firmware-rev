// FUN_0c5d2244 @ 0xc5d2244  (thumb)

void FUN_0c5d2244(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack00000000;
  
  uStack00000000 = param_1;
  FUN_0c130d20(6,0x2cbf536c,0x2cbf5344,0x2cd41aa4);
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 1) {
    func_0x0c4c91b0(uRam20122168,1);
  }
  else {
    iVar1 = func_0x0c4c8210();
    if (iVar1 != 8) {
      FUN_0c130d20(4,0x2cbf537c,0x2cbf5344,0x2cd41aa4);
      return;
    }
    FUN_0c5d10f4(2);
    func_0x0c4c8960(uRam20122168);
  }
  return;
}


