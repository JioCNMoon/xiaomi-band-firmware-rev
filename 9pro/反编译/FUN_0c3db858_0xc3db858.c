// FUN_0c3db858 @ 0xc3db858  (thumb)

int FUN_0c3db858(int param_1)

{
  int iVar1;
  
  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
    iVar1 = (int)*(short *)((param_1 - 1U & 0xff) * 2 + 0x2c69b868);
    break;
  default:
    iVar1 = 0;
    break;
  case 8:
    iVar1 = 0x118;
    break;
  case 9:
    iVar1 = 0x188;
    break;
  case 10:
    iVar1 = 0x78;
  }
  return iVar1;
}


