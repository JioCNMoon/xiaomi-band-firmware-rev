/* LE_Read_Buffer_Size @ 0xc39aecc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LE_Read_Buffer_Size(void)

{
  undefined2 uVar1;
  int unaff_r4;
  
  func_0x0c361088();
  uVar1 = *(undefined2 *)(_DAT_0c39af10 + 4);
  *(undefined4 *)(unaff_r4 + 0x150) = 5;
  func_0x0c2297f4(*(undefined4 *)(unaff_r4 + 0xf0),unaff_r4 + 0x28,uVar1);
  return;
}

