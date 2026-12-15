// FUN_0c7a54d8 @ 0xc7a54d8  (thumb)

void FUN_0c7a54d8(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_18 [12];
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 0x178);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4,0x2cde336c);
    }
    else {
      (**(code **)(iVar1 + 0x20))(auStack_18,iVar1,0x20,param_2);
    }
    return;
  }
  return;
}


