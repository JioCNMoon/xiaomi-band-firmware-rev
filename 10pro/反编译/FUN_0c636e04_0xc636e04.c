// FUN_0c636e04 @ 0xc636e04  (thumb)

undefined4 FUN_0c636e04(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*param_1 == 0) {
    FUN_0c130d20(6,0x2cc0bec4,0x2cd48ce8,param_4,param_4);
  }
  else {
    iVar1 = FUN_0c149b54();
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cc0be74,0x2cd48ce8,iVar1,param_4);
      return 0xffffffff;
    }
    *param_1 = 0;
    FUN_0c130d20(6,0x2cc0be9c,0x2cd48ce8,0,param_4);
  }
  return 0;
}


