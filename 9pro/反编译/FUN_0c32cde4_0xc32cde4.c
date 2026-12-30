// FUN_0c32cde4 @ 0xc32cde4  (thumb)

int FUN_0c32cde4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [6];
  ushort uStack_12;
  
  iVar1 = FUN_0c06674e(param_1,param_2,6);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    func_0x0c4349f0(auStack_18,param_1,6);
    uStack_12 = 0x301;
    iVar1 = FUN_0c31690c(auStack_18,param_2);
    if (iVar1 == 0) {
      uStack_12 = uStack_12 & 0xff00;
      iVar1 = FUN_0c31690c(auStack_18,param_2);
    }
  }
  return iVar1;
}


