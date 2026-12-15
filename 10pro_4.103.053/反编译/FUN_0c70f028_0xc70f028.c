// FUN_0c70f028 @ 0xc70f028  (thumb)

void FUN_0c70f028(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7a958,0x2cc7b4b4,0x2cdd5f3c);
  }
  else if (*(int *)(param_1 + 0x40) == 0) {
    uVar1 = FUN_0c8ee498(0x2cd80e68,&UNK_0c70f075,param_1);
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    return;
  }
  return;
}


