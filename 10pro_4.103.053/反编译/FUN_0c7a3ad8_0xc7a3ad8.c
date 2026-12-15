// FUN_0c7a3ad8 @ 0xc7a3ad8  (thumb)

void FUN_0c7a3ad8(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 auStack_18 [2];
  
  iVar1 = *(int *)(param_1 + 0x178);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4,0x2cde3960);
    auStack_18[0] = 0;
  }
  else {
    (**(code **)(iVar1 + 0x1c))(auStack_18,iVar1,0x2d,0);
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = auStack_18[0];
  }
  return;
}


