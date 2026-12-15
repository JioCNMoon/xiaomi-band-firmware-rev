// FUN_0c7a4e68 @ 0xc7a4e68  (thumb)

void FUN_0c7a4e68(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 auStack_18 [2];
  
  if (param_3 == (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x178);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x1c))(auStack_18,iVar1,0x30,param_2);
      return;
    }
  }
  else {
    *param_3 = 0x54;
    iVar1 = *(int *)(param_1 + 0x178);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x1c))(auStack_18,iVar1,0x30);
      *param_3 = auStack_18[0];
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4,0x2cde366c);
  return;
}


