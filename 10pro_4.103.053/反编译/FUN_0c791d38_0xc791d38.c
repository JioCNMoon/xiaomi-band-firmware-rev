// FUN_0c791d38 @ 0xc791d38  (thumb)

void FUN_0c791d38(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [12];
  
  iVar1 = *(int *)(param_1 + 0x9c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc95454,0x2cc946f0,0x2cde0f2c);
  }
  else {
    (**(code **)(iVar1 + 0x1c))(auStack_18,iVar1,3,param_2);
  }
  return;
}


