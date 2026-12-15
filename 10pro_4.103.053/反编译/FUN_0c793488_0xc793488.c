// FUN_0c793488 @ 0xc793488  (thumb)

void FUN_0c793488(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [12];
  
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc956c4,0x2cc946f0,0x2cde13c8);
  }
  else {
    (**(code **)(iVar1 + 0x20))(auStack_18,iVar1,0xb,param_2);
  }
  return;
}


