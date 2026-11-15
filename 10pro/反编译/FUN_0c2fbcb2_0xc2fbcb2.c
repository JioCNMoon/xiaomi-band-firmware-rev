// FUN_0c2fbcb2 @ 0xc2fbcb2  (FUN_0c3a2658)

undefined4 FUN_0c2fbcb2(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    param_2 = param_2 + 4;
  }
  iVar1 = func_0x0c75807c(param_1,param_2,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb55584,0x2ccff378,iVar1);
  }
  return 1;
}


