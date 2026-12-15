// FUN_0c7a4c5c @ 0xc7a4c5c  (thumb)

void FUN_0c7a4c5c(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 auStack_18 [8];
  
  if (param_2 == (undefined1 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x178);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x1c))(auStack_18,iVar1,0x39,0);
      return;
    }
  }
  else {
    *param_2 = 0;
    iVar1 = *(int *)(param_1 + 0x178);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x1c))(auStack_18,iVar1,0x39);
      *param_2 = auStack_18[0];
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4,0x2cde3730);
  return;
}


