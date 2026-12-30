// FUN_0c9d02ec @ 0xc9d02ec  (FUN_0c3a2658)

undefined4 FUN_0c9d02ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2ccb3540,0x2cb8991c,0x2cdbe45c,param_4);
  }
  else {
    iVar1 = func_0x0c9cfdc0();
    if (-1 < iVar1) {
      return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb0);
    }
  }
  return 0xffffffff;
}


