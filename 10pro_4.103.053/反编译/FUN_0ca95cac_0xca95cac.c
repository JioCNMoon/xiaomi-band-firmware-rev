// FUN_0ca95cac @ 0xca95cac  (thumb)

undefined4 FUN_0ca95cac(int param_1,int param_2)

{
  if (param_2 == 4) {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x14) = 0xca94071;
  }
  else {
    if (param_2 != 5) {
      return 0xffffffff;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x14) = 0xca94175;
  }
  return 0;
}


