// FUN_0cb2f050 @ 0xcb2f050  (thumb)

undefined4 FUN_0cb2f050(int param_1,int param_2,undefined4 param_3)

{
  int iStack_10;
  undefined4 uStack_c;
  
  iStack_10 = param_2;
  uStack_c = param_3;
  (**(code **)(param_1 + 0x208))(*(undefined4 *)(param_1 + 0x200),&iStack_10);
  if (iStack_10 == 0) {
    uStack_c = 0xffff9700;
  }
  return uStack_c;
}


