// FUN_0c3b675c @ 0xc3b675c  (thumb)

undefined4 FUN_0c3b675c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0c25c7d8(param_1,param_2,*param_2,param_2[1]);
  if ((int)uVar1 != 0) {
    uVar1 = FUN_0c224460(param_1,(int)((ulonglong)uVar1 >> 0x20),*param_2,param_2[1],param_3);
    if ((int)((ulonglong)uVar1 >> 0x20) != 6) {
      return (int)uVar1;
    }
  }
  return 0;
}


