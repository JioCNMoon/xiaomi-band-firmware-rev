// bes_nand_bwrite @ 0xc6689e0  (thumb)

bool bes_nand_bwrite(undefined4 param_1,uint param_2)

{
  if ((iRam2010701c != 0) && (*(char *)(iRam2010701c + 0x10) != '\0')) {
    return param_2 < 2;
  }
  return param_2 == 0;
}


