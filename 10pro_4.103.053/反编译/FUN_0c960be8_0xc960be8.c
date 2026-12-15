// FUN_0c960be8 @ 0xc960be8  (thumb)

undefined4 FUN_0c960be8(int *param_1,undefined4 param_2,int param_3)

{
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cced1f4,0x5b1,0);
  }
  else {
    FUN_0c983d1c(0x2ce0e34c,0x2cced2ac,*param_1);
    if (*param_1 == 0xe) {
      func_0x0c595e30(param_3,0x200ebc78,0x60);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1[0x1a] + 0x24);
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1[0x1a] + 0x1c);
      *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1[0x1a] + 0xc);
      *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1[0x1a] + 0xc);
      return 0;
    }
  }
  return 0xffffffea;
}


