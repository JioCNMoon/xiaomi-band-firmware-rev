// FUN_0c0de3fc @ 0xc0de3fc  (thumb)

void FUN_0c0de3fc(int param_1,byte param_2,int param_3,undefined4 param_4)

{
  *(byte *)(param_1 + 0x26) = param_2;
  if (param_2 < 4) {
    if (param_3 == 0) {
      if (param_2 == 0) {
        FUN_0c0de16c(0x1403d,1,0,param_4,param_4);
        param_2 = *(byte *)(param_1 + 0x26);
      }
      func_0x0c4c8408(param_2);
    }
    else {
      func_0x0c4c87f8(param_1 + 0x20);
      if (*(char *)(param_1 + 0x26) == '\0') {
        FUN_0c0de16c(0x1403d);
        return;
      }
    }
  }
  return;
}


