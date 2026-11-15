/* calendar @ 0xc27aee0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void calendar(void)

{
  int in_r12;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  iStack_10 = (int)((longlong)_DAT_0c27af1c * (longlong)in_r12 >> 0x26) - (in_r12 >> 0x1f);
  iStack_8 = (in_r12 + iStack_10 * -1000) * 1000;
  iStack_c = iStack_10 >> 0x1f;
  func_0x0c111774(0,0,0,0,&iStack_10);
  return;
}

