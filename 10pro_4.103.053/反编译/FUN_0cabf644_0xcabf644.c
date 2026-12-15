// FUN_0cabf644 @ 0xcabf644  (thumb)

undefined4 FUN_0cabf644(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  param_1 = param_1 + param_2 * 0x30;
  if (*(char *)(param_1 + 0xe) != '\x04') {
    return 0;
  }
  FUN_0cac03fc(param_1,param_3,param_3,4,param_4);
  return 0;
}


