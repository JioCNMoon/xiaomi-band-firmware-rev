// FUN_0c2270d4 @ 0xc2270d4  (thumb)

undefined4 FUN_0c2270d4(int param_1,int param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_2 != 0) {
    FUN_0c25f9e4(*(undefined4 *)(param_1 + 0x18),0x3c);
    FUN_0c25f9e4(*(undefined4 *)(param_1 + 0x18),0x271f,param_2);
    return 0;
  }
  return 0xffffffea;
}


