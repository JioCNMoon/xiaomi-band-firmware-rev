/* CURLPROXY_HTTP @ 0xc2f05a8 */

char CURLPROXY_HTTP(undefined4 *param_1,undefined2 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  int unaff_r6;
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
    func_0x0c4c8e04(&stack0x0000004c,*(undefined1 *)(unaff_r6 + 0x14),param_4);
    cVar1 = func_0x0c2ec4d0(*param_1,&stack0x00000004,0x7c);
    if (cVar1 == '\0') {
      cVar1 = in_stack_00000010;
    }
    return cVar1;
  }
  return '\a';
}

