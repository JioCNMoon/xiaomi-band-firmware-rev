// FUN_0c0830e8 @ 0xc0830e8  (thumb)

undefined4 FUN_0c0830e8(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 2) && (iVar1 = func_0x0c434c78(param_3[1],0x2c5ea4ab), iVar1 != 0)) {
    (**(code **)(param_1 + 0x14))(param_1,0x2c5ea266,*param_3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0c07f01c(param_1,*param_3,0x2c5ea49b);
  }
  return uVar2;
}


