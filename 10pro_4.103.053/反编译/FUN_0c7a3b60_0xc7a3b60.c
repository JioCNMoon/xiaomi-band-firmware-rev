// FUN_0c7a3b60 @ 0xc7a3b60  (thumb)

void FUN_0c7a3b60(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [12];
  
  iVar1 = *(int *)(param_1 + 0x178);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4,0x2cde3918);
  }
  else {
    (**(code **)(iVar1 + 0x20))(auStack_18,iVar1,0x11,param_2);
  }
  return;
}


