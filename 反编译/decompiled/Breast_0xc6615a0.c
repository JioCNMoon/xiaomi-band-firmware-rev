/* Breast @ 0xc6615a0 */

undefined1 Breast(void)

{
  int iVar1;
  char *unaff_r4;
  int unaff_r7;
  
  iVar1 = iRam0c6615e4;
  if (*unaff_r4 == '\0') {
    (**(code **)(iRam0c6615e4 + 0x1c))(4,unaff_r7 + 4);
    (**(code **)(iVar1 + 0x1c))(8,unaff_r7 + 3);
  }
  func_0x0c6570c4();
  return *(undefined1 *)(unaff_r7 + 3);
}

