// bond_status_handler @ 0xc59f250  (thumb)

void bond_status_handler(void)

{
  if (iRam2011f870 != 0) {
    return;
  }
  iRam2011f870 = FUN_0c9e5048(0x2cd4648c,&UNK_0c65effd);
  FUN_0c130d20(6,0x2cbe0bb8,0x2cb8d474,0x2cd3d84c);
  return;
}


