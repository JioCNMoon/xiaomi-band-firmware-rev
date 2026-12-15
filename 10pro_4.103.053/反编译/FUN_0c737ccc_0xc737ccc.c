// FUN_0c737ccc @ 0xc737ccc  (thumb)

void FUN_0c737ccc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [12];
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x28))(auStack_18,iVar1,0x23,param_2);
    return;
  }
  return;
}


