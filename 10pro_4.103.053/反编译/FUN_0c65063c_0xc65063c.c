// FUN_0c65063c @ 0xc65063c  (thumb)

undefined4 FUN_0c65063c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0c65411c();
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    FUN_0c651e70(*(undefined4 *)(param_1 + 0x24));
    FUN_0c651e34(*(undefined4 *)(param_1 + 0x2c));
    FUN_0c651e70(*(undefined4 *)(param_1 + 0x28));
    FUN_0c651e34(*(undefined4 *)(param_1 + 0x30));
    FUN_0c64e28c(*(undefined4 *)(param_1 + 0x20));
    FUN_0c64ede4(*(undefined4 *)(param_1 + 0x1c));
    FUN_0c64eb88(*(undefined4 *)(param_1 + 0x18));
    FUN_0ca57f88(param_1);
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cc548f4,0x2cdca628,param_4);
  return 0xffffffff;
}


