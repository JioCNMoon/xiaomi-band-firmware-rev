// FUN_0c97d434 @ 0xc97d434  (thumb)

undefined4 FUN_0c97d434(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x24) == 0)) {
    FUN_0ca3dfe4(0x2cceefa8,0x797,0);
  }
  else {
    FUN_0c983d1c(0x2ce0f254,0x2ccef150);
    if (param_3 == 0x30a) {
      FUN_0c983d1c(0x2ce0f254,0x2ccef1d0,0x30a);
      return 0;
    }
    if (param_3 != 0xa7f) {
      FUN_0c983d6c(0x2ce0f254,0x2ccee348);
      return 0xffffffea;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0xbb65;
      FUN_0c983d1c(0x2ce0f254,0x2ccef1b4);
      return 0;
    }
  }
  FUN_0c983d6c(0x2ce0f254,0x2ccef17c);
  return 0xffffffea;
}


