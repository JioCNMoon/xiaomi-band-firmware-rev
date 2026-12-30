// FUN_0c39e050 @ 0xc39e050  (thumb)

void FUN_0c39e050(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x25c) == '\x01') {
    uVar1 = 0x2c74620b;
  }
  else if (*(char *)(param_1 + 0x25c) == '\x02') {
    uVar1 = 0x2c746211;
  }
  else {
    uVar1 = 0x2c6ee447;
  }
  FUN_0c0783be(param_1 + 0xd8,uVar1);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


