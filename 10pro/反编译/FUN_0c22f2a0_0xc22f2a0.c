// FUN_0c22f2a0 @ 0xc22f2a0  (thumb)

undefined4 FUN_0c22f2a0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x10) == 0x79b1) && (*(int *)(param_1 + 100) == 0)) {
    if (-1 < param_3) {
      uVar1 = FUN_0c22f158();
      return uVar1;
    }
    FUN_0c22e958(param_1,0xfffffffd,0x2cb40178,0,param_4);
  }
  return 0;
}


