// FUN_0c14a984 @ 0xc14a984  (thumb)

void FUN_0c14a984(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 4) = 0;
  uVar1 = FUN_0c174cec(param_2,0xff);
  *(char *)(param_1 + 5) = (char)uVar1;
  *(char *)(param_1 + 6) = (char)((uint)uVar1 >> 8);
  *(char *)(param_1 + 7) = (char)((uint)uVar1 >> 0x10);
  *(char *)(param_1 + 8) = (char)((uint)uVar1 >> 0x18);
  return;
}


