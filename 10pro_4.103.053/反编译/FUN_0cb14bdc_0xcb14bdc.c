// FUN_0cb14bdc @ 0xcb14bdc  (thumb)

undefined4 FUN_0cb14bdc(char *param_1)

{
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\x02') {
      FUN_0c561638(2,0x2cd55aac,0x2cd11c14,(int)cRam2ce47c6a,0x2cd55aac,2,
                   *(int *)(param_1 + 0x1c) << 1,*(int *)(param_1 + 0x28) << 1,
                   *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x34));
    }
    else {
      FUN_0c561638(2,0x2cd55aac,0x2cd11c14,(int)cRam2ce47c6a,0x2cd55aac,*param_1,
                   *(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c)
                   ,*(undefined4 *)(param_1 + 0x34));
    }
    FUN_0cb14b4c(param_1 + 0x8c);
    FUN_0cb14b94(param_1 + 0xd8);
    FUN_0cb14b94(param_1 + 0x40);
    FUN_0cacc2d0(*(undefined4 *)(param_1 + 0x10));
    FUN_0cacc2d0(*(undefined4 *)(param_1 + 0x14));
    FUN_0cacc2d0(*(undefined4 *)(param_1 + 0x18));
    FUN_0c561468(param_1);
    return 0;
  }
  return 2;
}


