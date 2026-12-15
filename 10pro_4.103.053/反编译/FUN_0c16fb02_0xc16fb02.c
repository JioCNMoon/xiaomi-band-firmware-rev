// FUN_0c16fb02 @ 0xc16fb02  (thumb)

undefined4
FUN_0c16fb02(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 in_r12;
  undefined4 auStack_2d0 [33];
  undefined1 auStack_24c [108];
  undefined4 auStack_1e0 [7];
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  
  auStack_1e0[0] = func_0x0c1963ec(auStack_2d0);
  auStack_2d0[0] = 0x1c05b841;
  iVar1 = func_0x0c196264(auStack_24c);
  if (iVar1 == 0) {
    func_0x0c196204(auStack_1e0,0x3e,0x1d0);
    func_0x0c195c1c(auStack_1e0,in_r12,param_2);
    func_0x0c19622c(auStack_1e0,0xe1,0xffff);
    iVar1 = func_0x0c1962c4(auStack_1e0,1);
    if (iVar1 == 1) {
      uVar2 = FUN_0c16f9c0(auStack_1e0);
      *param_3 = uStack_1c4;
      *param_4 = uStack_1c0;
      if (4 < uVar2) {
        uVar3 = *param_3;
        *param_3 = uStack_1c0;
        *param_4 = uVar3;
      }
      func_0x0c19603c(auStack_1e0);
      return 1;
    }
    FUN_0c175ce8(2,0x2cbdf830,0x1ce,0x2cd860dc,0x2cbdf890,iVar1);
    func_0x0c19603c(auStack_1e0);
  }
  else {
    FUN_0c175ce8(2,0x2cbdf830,0x1c5,0x2cd860dc,0x2cbdf878);
    func_0x0c19603c(auStack_1e0);
  }
  return 0;
}


