/* CURL_SSLVERSION_TLSv1 @ 0xc2efcca */

char CURL_SSLVERSION_TLSv1(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  int unaff_r4;
  int unaff_r6;
  char in_stack_00000010;
  undefined4 in_stack_00000080;
  undefined2 in_stack_00000084;
  
  func_0x0c4c89d4(&stack0x00000004,0,0x2c4,*(undefined1 *)(unaff_r6 + 0x14));
  if (unaff_r4 != 0) {
    in_stack_00000080 = *param_2;
    in_stack_00000084 = *(undefined2 *)(param_2 + 1);
    func_0x0c130c2c(&stack0x00000040,param_3,0x3f);
    cVar1 = func_0x0c2ec4d0();
    if (cVar1 == '\0') {
      cVar1 = in_stack_00000010;
    }
    return cVar1;
  }
  return '\a';
}

