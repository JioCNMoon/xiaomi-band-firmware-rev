// FUN_0c7911c8 @ 0xc7911c8  (thumb)

void FUN_0c7911c8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 auStack_18 [2];
  
  iVar1 = *(int *)(param_1 + 0x9c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc95454,0x2cc946f0,0x2cde0dc4);
    auStack_18[0] = 0;
  }
  else {
    (**(code **)(iVar1 + 0x1c))(auStack_18,iVar1,0xd,param_2);
  }
  (*(code *)0x1c0658c5)(param_1 + 200,auStack_18[0]);
  return;
}


