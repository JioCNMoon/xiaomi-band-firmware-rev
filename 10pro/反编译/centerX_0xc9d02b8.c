// centerX @ 0xc9d02b8  (thumb)

undefined4 centerX(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb3540,0x2cb8991c,0x2cdbe470,param_4);
  }
  else {
    iVar1 = FUN_0c9cfdc0();
    if (-1 < iVar1) {
      return **(undefined4 **)(param_1 + 0xc);
    }
  }
  return 0xffffffff;
}


