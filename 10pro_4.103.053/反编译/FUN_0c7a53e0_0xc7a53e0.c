// FUN_0c7a53e0 @ 0xc7a53e0  (thumb)

void FUN_0c7a53e0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_18 [12];
  
  iVar1 = *(int *)(param_1 + 0x178);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4,0x2cde3400);
  }
  else {
    (**(code **)(iVar1 + 0x20))(auStack_18,iVar1,0x29,param_3 | param_2 << 0x10);
  }
  return;
}


