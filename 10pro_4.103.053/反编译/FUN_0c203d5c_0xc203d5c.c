// FUN_0c203d5c @ 0xc203d5c  (thumb)

undefined4 FUN_0c203d5c(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_3 == '\x04') {
    param_3 = param_3 + 1;
    iVar1 = func_0x0c597140(param_3,0x2cc774f8);
    if ((iVar1 != 0) && (iVar1 = func_0x0c597140(param_3,0x2cbc9d20), iVar1 != 0)) {
      uVar2 = FUN_0c208090(param_1,param_2,param_3);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd96c4,uVar2);
      iVar1 = FUN_0c207fac(param_1,0x2cd038ac,uVar2,0xc2036a9,param_4);
      if (iVar1 == 0) {
        FUN_0c207fac(param_1,0x2cd038ac,uVar2,0xc203d5d,param_4);
      }
      FUN_0ca57f88(uVar2);
    }
  }
  return 0;
}


