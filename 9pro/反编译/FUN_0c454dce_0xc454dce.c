//  @ 0xc454dce  (thumb)

void FUN_0c454dce(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r6;
  
  *unaff_r6 = param_1;
  unaff_r6[1] = param_2;
  unaff_r6[2] = param_3;
  unaff_r6[3] = param_4;
  func_0x0c06870a();
  iVar1 = func_0x0c06874c();
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r4 + 0xac) = 2;
  }
  else {
    func_0x0c064120();
  }
  return;
}


