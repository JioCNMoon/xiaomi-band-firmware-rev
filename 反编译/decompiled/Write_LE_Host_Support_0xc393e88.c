/* Write_LE_Host_Support @ 0xc393e88 */

void Write_LE_Host_Support(int param_1)

{
  int unaff_r4;
  
  func_0x0c130d74(param_1 + 0xd8);
  if (*(code **)(unaff_r4 + 0xc0) != (code *)0x0) {
    (**(code **)(unaff_r4 + 0xc0))(1,*(undefined4 *)(unaff_r4 + 0xc4));
  }
  return;
}

