// FUN_0c2dc6b8 @ 0xc2dc6b8  (thumb)

int FUN_0c2dc6b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 in_r3;
  undefined8 uVar2;
  
  iVar1 = FUN_0c67e3e0(param_1,param_2,param_1,param_2,in_r3);
  if (iVar1 == 0) {
    iVar1 = FUN_0c67e3e0(param_3,param_4,param_3,param_4,in_r3);
    if (iVar1 != 0) {
      return 0;
    }
    uVar2 = FUN_0c67db3c(param_1,param_2,param_3,param_4);
    iVar1 = FUN_0c67e390((int)uVar2,(uint)((ulonglong)uVar2 >> 0x20) & 0x7fffffff,0xeb1c432d,
                         0x3f1a36e2);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = FUN_0c67e3e0(param_3,param_4,param_3,param_4,in_r3);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}


