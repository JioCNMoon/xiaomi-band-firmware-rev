/* CURLPROXY_HTTP_1_0 @ 0xc2f0602 */

char CURLPROXY_HTTP_1_0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  char in_stack_00000010;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined2 uStack00000048;
  undefined2 uStack0000004a;
  
  if ((param_1 != (undefined4 *)0x0) && (param_4 < 0x203)) {
    uStack00000040 = param_1[2];
    uStack0000004a = (undefined2)param_4;
    uStack00000044 = 0;
    uStack00000048 = param_2;
    func_0x0c4c8e04(&stack0x0000004c,param_3,param_4);
    cVar1 = func_0x0c2ec4d0(*param_1,&stack0x00000004,0x7d);
    if (cVar1 == '\0') {
      cVar1 = in_stack_00000010;
    }
    return cVar1;
  }
  return '\a';
}

