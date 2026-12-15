// bes_io_direction_14 @ 0xc6a499c  (thumb)

int bes_io_direction_14(void)

{
  int iVar1;
  
  if (iRam20108ba8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf828,0x2cc52434);
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iRam20108ba8 + 0x4c) + 1;
  }
  return iVar1;
}


