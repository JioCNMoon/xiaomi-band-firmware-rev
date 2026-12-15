// FUN_0c7a5140 @ 0xc7a5140  (thumb)

void FUN_0c7a5140(int param_1,undefined1 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 auStack_28 [3];
  
  if (param_2 == (undefined1 *)0x0) {
    if (param_3 == (undefined4 *)0x0) {
      if (*(int *)(param_1 + 0x178) != 0) {
        return;
      }
    }
    else {
      *param_3 = 0;
      iVar1 = *(int *)(param_1 + 0x178);
      if (iVar1 != 0) goto LAB_0c7a516c;
    }
  }
  else {
    *param_2 = 0;
    if (param_3 == (undefined4 *)0x0) {
      iVar1 = *(int *)(param_1 + 0x178);
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x1c))(auStack_28,iVar1,9,0);
        *param_2 = (char)auStack_28[0];
        return;
      }
    }
    else {
      *param_3 = 0;
      iVar1 = *(int *)(param_1 + 0x178);
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x1c))(auStack_28,iVar1,9);
        *param_2 = (char)auStack_28[0];
LAB_0c7a516c:
        (**(code **)(iVar1 + 0x1c))(auStack_28,iVar1,8,0);
        *param_3 = auStack_28[0];
        return;
      }
    }
  }
  FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4,0x2cde3584);
  return;
}


