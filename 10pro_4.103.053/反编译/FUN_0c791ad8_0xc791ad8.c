// FUN_0c791ad8 @ 0xc791ad8  (thumb)

void FUN_0c791ad8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [12];
  
  iVar1 = *(int *)(param_1 + 0x9c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc95454,0x2cc946f0,0x2cde0fa0);
  }
  else {
    (**(code **)(iVar1 + 0x1c))(auStack_18,iVar1,0xe,param_2);
  }
  return;
}


