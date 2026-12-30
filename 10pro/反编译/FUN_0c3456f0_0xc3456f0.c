// FUN_0c3456f0 @ 0xc3456f0  (thumb)

undefined4 FUN_0c3456f0(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  if ((param_1 != 0) && (param_4 != (undefined4 *)0x0)) {
    FUN_0c130d20(6,0x2cb6c16c);
    if (param_3 == 0xa6a) {
      uRam200cc448 = 5;
      FUN_0c130d20(6,0x2cb6c190,param_4[1]);
    }
    else {
      if (param_3 != 0xa7f) {
        return 0xffffffe7;
      }
      *param_4 = 0xe48;
      FUN_0c130d20(6,0x2cb6c1bc);
    }
    return 0;
  }
  FUN_0c130d20(6,0x2cb6c1e8);
  return 0xffffffe7;
}


