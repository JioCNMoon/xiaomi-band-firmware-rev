// FUN_0c655266 @ 0xc655266  (thumb)

void FUN_0c655266(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (*(char *)(param_2 + 0x240) != '\x01') {
    return;
  }
  *(undefined1 *)(param_2 + 0x240) = 0;
  if (*(char *)(param_2 + 0x264) == '!') {
    FUN_0c65a310(0x8003);
    FUN_0c65a310(0x8002);
  }
  uVar1 = *(byte *)(param_2 + 0x12) - 3;
  *(undefined2 *)(param_2 + 0x242) = 9;
  if (1 < uVar1) {
    FUN_0c654c68();
    return;
  }
  FUN_0c654dbc(param_2,0,9,uVar1,param_4);
  return;
}


