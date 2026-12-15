// FUN_0cafc25c @ 0xcafc25c  (thumb)

undefined4 FUN_0cafc25c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else if (param_2 - 0xfU < 0x4c) {
    *(undefined4 *)(param_1 + 0x30) = param_3;
    *(undefined4 *)(param_1 + 0x34) = param_4;
    *(char *)(param_1 + 0x28) = (char)param_2;
    *(undefined1 *)(param_1 + 0x38) = 1;
    FUN_0c561638(2,0x2ce1a825,0x2ce1a8ec,param_2,param_3,param_4);
    uVar1 = 0;
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


