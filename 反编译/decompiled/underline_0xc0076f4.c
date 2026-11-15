/* underline @ 0xc0076f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int underline(void)

{
  int iVar1;
  
  iVar1 = (*(code *)*_DAT_0c007714)(1,0x148);
  func_0x0c0076b0();
  *(undefined1 *)(iVar1 + 0x138) = 2;
  return iVar1;
}

