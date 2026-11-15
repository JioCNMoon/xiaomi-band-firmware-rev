//  @ 0xc3e97ac  (thumb)

undefined4 FUN_0c3e97ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  int in_stack_000001a4;
  
  if (unaff_r4 + -0x62 < 0) {
    iVar1 = func_0x0c434c78(param_1,0x2c661d6c,param_3,param_4,param_1,param_2,param_3);
    if (iVar1 == 0) {
      func_0x0c108804();
      return 1;
    }
    iVar1 = func_0x0c434c78();
    if (iVar1 != 0) {
      return 0;
    }
  }
  else if (-1 < unaff_r4 + -0x75) {
    func_0x0c06b0e8(6,0x2c759b43,0x2c759b38,0x2c75b497,*(undefined4 *)(in_stack_000001a4 + 0x14));
    uRam200d6ef0 = func_0x0c3b5124(uRam200d1208,0,&UNK_0c46453d);
    return uRam200d6ef0;
  }
  func_0x0c107540();
  return 1;
}


