/* LE_Write_Suggested_Default_Data_Length @ 0xc39d490 */

void LE_Write_Suggested_Default_Data_Length(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  char *unaff_r5;
  undefined4 *unaff_r7;
  
  func_0x0c130d74(param_1);
  if (*unaff_r5 == '\x01') {
    func_0x0c39d304();
  }
  *unaff_r7 = 0;
  uVar1 = func_0x0c2296b0(uRam0c39d4e0);
  *(undefined4 *)(unaff_r4 + 0x868) = uVar1;
  func_0x0c36f52c();
  return;
}

