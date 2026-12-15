// FUN_0c9e5138 @ 0xc9e5138  (thumb)

undefined4 FUN_0c9e5138(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 auStack_1c [2];
  undefined4 auStack_14 [2];
  
  auStack_14[0] = 0;
  auStack_1c[0] = param_2;
  FUN_0c9f3454(0x200edd30);
  cVar1 = *(char *)(param_1 + 0x38);
  if (cVar1 == '\0') {
    func_0x0cbbb130(auStack_1c,auStack_14,(uint)(int)*(char *)(param_1 + 5) >> 3);
  }
  else if (cVar1 == '\x01') {
    func_0x0cbbadc0(auStack_1c,auStack_14,(uint)(int)*(char *)(param_1 + 5) >> 3);
  }
  else if (cVar1 == '\x02') {
    func_0x0cbbb3c8(auStack_1c,auStack_14,(uint)(int)*(char *)(param_1 + 5) >> 3);
  }
  FUN_0c9f2ce4(0x200edd30);
  return auStack_14[0];
}


