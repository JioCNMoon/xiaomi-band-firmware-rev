// FUN_0c0cbc50 @ 0xc0cbc50  (thumb)

undefined4 FUN_0c0cbc50(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 0x48) == *(int *)(param_1 + 0x10)) {
    if (param_3 != 0) {
      FUN_0c0b6174(param_2 + 0x6c);
    }
    if (param_4 == (undefined4 *)0x0) {
      uVar1 = 0;
    }
    else {
      FUN_0c0b6140(param_2 + 0x6c,*param_4,param_4[1]);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}


