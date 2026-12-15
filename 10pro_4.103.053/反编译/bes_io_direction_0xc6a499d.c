// bes_io_direction @ 0xc6a499d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bes_io_direction(void)

{
  int iVar1;
  
  if (*_DAT_0c6a49c8 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6a49d8,_DAT_0c6a49d4,_DAT_0c6a49d0,_DAT_0c6a49cc);
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*_DAT_0c6a49c8 + 0x4c) + 1;
  }
  return iVar1;
}


