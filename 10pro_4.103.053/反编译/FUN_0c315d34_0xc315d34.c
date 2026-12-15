// FUN_0c315d34 @ 0xc315d34  (thumb)

int FUN_0c315d34(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0x2c);
  if (uVar1 == 0) {
    return param_3;
  }
  if (uVar1 <= param_4) {
    return 0;
  }
  return uVar1 - param_4;
}


