/* db_version @ 0xc2ea6d8 */

void db_version(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *unaff_r4 = param_3;
  unaff_r4[1] = param_4;
  *(undefined4 **)(*(int *)(unaff_r5 + 0xec) + 4) = unaff_r4;
  *(undefined4 **)(unaff_r5 + 0xec) = unaff_r4;
  func_0x0c21ce18();
  func_0x0c2215f8(unaff_r5 + 0x40);
  func_0x0c21cf40(unaff_r7 + 0xc);
  func_0x0c21cf08(unaff_r7 + 0xc);
  return;
}

