/* file_access_or_delete @ 0xc142ac4 */

undefined4 file_access_or_delete(int param_1,int param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r6;
  char in_ZR;
  
  if (((in_ZR == '\0') && (func_0x0c0f9380(param_1 + 0x2d0,param_2 + 0x2d0), unaff_r6 != 0)) &&
     ((*(uint *)(unaff_r4 + 0x40) & 3) != 2)) {
    uVar1 = func_0x0c149598();
    return uVar1;
  }
  return 0;
}

