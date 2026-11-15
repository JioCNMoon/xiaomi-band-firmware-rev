/* Read_Encryption_Key_Size @ 0xc399f24 */

undefined4 * Read_Encryption_Key_Size(undefined4 *param_1)

{
  int unaff_r4;
  int in_stack_000001b4;
  
  *(char *)(unaff_r4 + 0x12) = (char)unaff_r4;
  *(char *)(in_stack_000001b4 + 0x12) = (char)unaff_r4;
  *param_1 = uRam0c399f68;
  func_0x0c370830(param_1,0x4c08);
  func_0x0c370830(param_1,0x4d08);
  func_0x0c130d74(6,uRam0c399f70,uRam0c399f6c);
  return param_1;
}

