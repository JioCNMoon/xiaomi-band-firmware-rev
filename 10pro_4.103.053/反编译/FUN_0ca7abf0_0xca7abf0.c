// FUN_0ca7abf0 @ 0xca7abf0  (thumb)

int FUN_0ca7abf0(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return -0x3080;
  }
  uVar1 = FUN_0ca71b14();
  if (param_3 <= uVar1) {
    iVar2 = FUN_0ca71be0(param_1 + 0x30,param_2,param_3);
    if (iVar2 == 0) {
      return 0;
    }
    return iVar2 + -0x3200;
  }
  return -0x3080;
}


