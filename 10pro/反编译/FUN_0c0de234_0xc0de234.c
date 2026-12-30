// FUN_0c0de234 @ 0xc0de234  (thumb)

void FUN_0c0de234(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  
  FUN_0c0e78f0(0x200c7ff8);
  cVar1 = *(char *)(param_1 + 0x30);
  if (cVar1 == '\0') {
    if (param_3 == 0) {
      func_0x0c4c8c38(param_2,(uint)(param_4 * *(char *)(param_1 + 5)) >> 3);
      FUN_0c0e79b4(0x200c7ff8);
      return;
    }
    func_0x0c4c89f8(param_2,param_3);
  }
  else if (cVar1 == '\x01') {
    if (param_3 != 0) {
      func_0x0c4c8ff8(param_2,param_3);
      FUN_0c0e79b4(0x200c7ff8);
      return;
    }
    func_0x0c4c7db0(param_2,(uint)(param_4 * *(char *)(param_1 + 5)) >> 3);
  }
  else if (cVar1 == '\x02') {
    if (param_3 == 0) {
      func_0x0c4c93b8(param_2,(uint)(param_4 * *(char *)(param_1 + 5)) >> 3);
    }
    else {
      func_0x0c4c8948(param_2,param_3);
    }
  }
  FUN_0c0e79b4(0x200c7ff8);
  return;
}


