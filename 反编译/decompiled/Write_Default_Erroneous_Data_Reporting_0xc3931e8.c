/* Write_Default_Erroneous_Data_Reporting @ 0xc3931e8 */

undefined1 Write_Default_Erroneous_Data_Reporting(void)

{
  int in_r3;
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
  func_0x0c367470(*(int *)(in_r3 + -0xc) + unaff_r4 + 0x30);
  iVar1 = *(int *)(*(int *)(unaff_r4 + 0x180) + -0xc) + unaff_r9;
  func_0x0c367470(*(int *)(*(int *)(unaff_r6 + unaff_r8) + -0xc) + unaff_r4 + 0x30,
                  *(int *)(iVar1 + 0xc0) + 1,*(ushort *)(iVar1 + 0x96) - 1);
  func_0x0c38624c();
  return *(undefined1 *)(unaff_r4 + 0x5cc);
}

