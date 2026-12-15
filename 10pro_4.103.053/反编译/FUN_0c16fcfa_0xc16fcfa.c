// FUN_0c16fcfa @ 0xc16fcfa  (thumb)

undefined4 FUN_0c16fcfa(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_2d0 [33];
  undefined1 auStack_24c [108];
  undefined4 auStack_1e0 [117];
  
  auStack_1e0[0] = func_0x0c1963ec(auStack_2d0);
  auStack_2d0[0] = 0x1c05b841;
  iVar1 = func_0x0c196264(auStack_24c);
  if (iVar1 != 0) {
    FUN_0c175ce8(2,0x2cbdf830,0x1e6,0x2cd86110,0x2cbdf918);
    func_0x0c19603c(auStack_1e0);
    return 0;
  }
  func_0x0c196204(auStack_1e0,0x3e,0x1d0);
  func_0x0c195c1c(auStack_1e0,param_4,param_2);
  func_0x0c19622c(auStack_1e0,0xe1,0xffff);
  uVar2 = FUN_0c16f9c0(auStack_1e0);
  func_0x0c19603c(auStack_1e0);
  return uVar2;
}


