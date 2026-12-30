// FUN_0c58d744 @ 0xc58d744  (thumb)

void FUN_0c58d744(undefined4 param_1,int param_2)

{
  FUN_0c130d20(6,0x2cbe18d4,0x2cb8629c,0x2cd3bed8);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbe10a0,0x2cbe1664,0x2cd3bed8);
    return;
  }
  *(undefined4 *)(param_2 + 0x18) = param_1;
  iRam2011e724 = param_2;
  FUN_0c58d4a4(param_2);
  if ((iRam2011e720 != 0) && (*(int *)(iRam2011e720 + 0x14) != 0)) {
    FUN_0c409234();
  }
  if (iRam2011e71c != 0) {
    return;
  }
  iRam2011e71c = FUN_0c981450(0xe0002,&UNK_0c64d6b1,0);
  return;
}


