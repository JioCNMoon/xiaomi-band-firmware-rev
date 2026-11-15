/* CURLUSESSL_CONTROL @ 0xc2ef8d6 */

char CURLUSESSL_CONTROL(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  char cVar1;
  char in_stack_00000010;
  undefined2 uStack00000040;
  
  uStack00000040 = param_4;
  cVar1 = func_0x0c2ec4d0(param_1,&stack0x00000004,0x3b);
  if (cVar1 == '\0') {
    cVar1 = in_stack_00000010;
  }
  return cVar1;
}

