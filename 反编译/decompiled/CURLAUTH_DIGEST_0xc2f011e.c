/* CURLAUTH_DIGEST @ 0xc2f011e */

char CURLAUTH_DIGEST(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint in_stack_00000010;
  undefined1 auStack_2c4 [12];
  char cStack_2b8;
  uint uStack_288;
  undefined1 auStack_284 [64];
  undefined4 uStack_244;
  undefined2 uStack_240;
  
  if ((param_1 != 0) && (in_stack_00000010 < 0x41)) {
    uStack_244 = *param_2;
    uStack_240 = *(undefined2 *)(param_2 + 1);
    func_0x0c4c8e04(auStack_284,param_4,in_stack_00000010);
    uStack_288 = in_stack_00000010;
    cVar1 = func_0x0c2ec4d0(param_1,auStack_2c4,99);
    if (cVar1 == '\0') {
      cVar1 = cStack_2b8;
    }
    return cVar1;
  }
  return '\a';
}

