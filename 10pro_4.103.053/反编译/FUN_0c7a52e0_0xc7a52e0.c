// FUN_0c7a52e0 @ 0xc7a52e0  (thumb)

void FUN_0c7a52e0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 auStack_18 [2];
  
  iVar1 = *(int *)(param_1 + 0x178);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4,0x2cde34c4);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
  }
  else {
    (**(code **)(iVar1 + 0x20))(auStack_18,iVar1,0x1d,param_2);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = auStack_18[0];
    }
  }
  return;
}


