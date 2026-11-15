/* appAlarmHour @ 0xc2ef624 */

char appAlarmHour(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  char in_stack_00000010;
  undefined1 uStack0000007f;
  
  uVar2 = func_0x0c4c8604(param_2);
  if (uVar2 < 0x41) {
    uStack0000007f = 0;
    func_0x0c130c2c(&stack0x00000040,param_2,0x3f);
    cVar1 = func_0x0c2ec4d0(param_1,&stack0x00000004,0x22);
    if (cVar1 == '\0') {
      cVar1 = in_stack_00000010;
    }
    return cVar1;
  }
  return '\a';
}

