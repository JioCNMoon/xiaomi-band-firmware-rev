// FUN_0c0de530 @ 0xc0de530  (thumb)

undefined4 FUN_0c0de530(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 auStack_1c [2];
  undefined4 auStack_14 [2];
  
  auStack_14[0] = 0;
  auStack_1c[0] = param_2;
  FUN_0c0e78f0(0x200c7ff8);
  cVar1 = *(char *)(param_1 + 0x30);
  if (cVar1 == '\0') {
    func_0x0c4c89f8(auStack_1c,auStack_14,(uint)(int)*(char *)(param_1 + 5) >> 3);
  }
  else if (cVar1 == '\x01') {
    func_0x0c4c8ff8(auStack_1c,auStack_14,(uint)(int)*(char *)(param_1 + 5) >> 3);
  }
  else if (cVar1 == '\x02') {
    func_0x0c4c8948(auStack_1c,auStack_14,(uint)(int)*(char *)(param_1 + 5) >> 3);
  }
  FUN_0c0e79b4(0x200c7ff8);
  return auStack_14[0];
}


