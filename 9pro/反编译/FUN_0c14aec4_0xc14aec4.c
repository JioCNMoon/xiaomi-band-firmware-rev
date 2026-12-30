// FUN_0c14aec4 @ 0xc14aec4  (thumb)

undefined4 FUN_0c14aec4(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == -7) {
    if ((*(uint *)(param_1 + 4) & 0x7fffffff) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


