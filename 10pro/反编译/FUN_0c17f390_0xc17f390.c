// FUN_0c17f390 @ 0xc17f390  (thumb)

undefined4 FUN_0c17f390(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((*(char *)param_3[param_2 + 0x3fffffff] == ']') &&
     (((char *)param_3[param_2 + 0x3fffffff])[1] == '\0')) {
    uVar1 = FUN_0c17efe8(param_1,param_2 + -2,param_3 + 1);
    return uVar1;
  }
  (**(code **)(param_1 + 0x18))(param_1,0x2ccdb268,*param_3);
  return 0xffffffff;
}


