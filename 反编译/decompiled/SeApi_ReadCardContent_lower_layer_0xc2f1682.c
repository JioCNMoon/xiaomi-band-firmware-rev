/* SeApi_ReadCardContent_lower_layer @ 0xc2f1682 */

char SeApi_ReadCardContent_lower_layer
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  char cVar1;
  char in_stack_00000010;
  undefined4 uStack00000044;
  undefined2 uStack00000048;
  undefined2 uStack0000004a;
  
  uStack00000044 = *param_3;
  uStack00000048 = *(undefined2 *)(param_3 + 1);
  uStack0000004a = param_4;
  cVar1 = func_0x0c2ec4d0(param_2,&stack0x00000004,0xf7);
  if (cVar1 == '\0' && in_stack_00000010 == '\0') {
    in_stack_00000010 = '\0';
  }
  return in_stack_00000010;
}

