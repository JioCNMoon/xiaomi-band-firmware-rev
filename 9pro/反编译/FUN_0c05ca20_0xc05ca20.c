// FUN_0c05ca20 @ 0xc05ca20  (thumb)

bool FUN_0c05ca20(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 auStack_1c [4];
  
  auStack_1c[0] = param_1;
  FUN_0c05c7e8(param_2,auStack_1c,2);
  iVar1 = phOsalNfc_ConsumeSemaphore_WithTimeout(param_2,param_3,param_4);
  if (iVar1 != 0) {
    FUN_0c06b0e8(3,0x2c5dfa5d);
  }
  return iVar1 == 0;
}


