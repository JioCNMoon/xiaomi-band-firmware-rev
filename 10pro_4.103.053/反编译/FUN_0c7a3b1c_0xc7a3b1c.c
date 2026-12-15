// FUN_0c7a3b1c @ 0xc7a3b1c  (thumb)

void FUN_0c7a3b1c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = *(int *)(param_1 + 0x178);
  uStack_18 = param_2;
  uStack_14 = param_3;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4,0x2cde393c);
  }
  else {
    (**(code **)(iVar1 + 0x20))(auStack_20,iVar1,0x2c,&uStack_18);
  }
  return;
}


