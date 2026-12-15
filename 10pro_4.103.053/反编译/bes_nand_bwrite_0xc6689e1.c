// bes_nand_bwrite @ 0xc6689e1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool bes_nand_bwrite(undefined4 param_1,uint param_2)

{
  if ((*_LAB_0c668a0c == 0) || (*(char *)(*_LAB_0c668a0c + 0x10) == '\0')) {
    return param_2 == 0;
  }
  return param_2 < 2;
}


