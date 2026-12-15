// FUN_0c7a50d4 @ 0xc7a50d4  (thumb)

void FUN_0c7a50d4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 auStack_28 [2];
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = param_2;
  if (param_3 == (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x178);
    if (iVar1 != 0) {
      puStack_20 = param_3;
      (**(code **)(iVar1 + 0x1c))(auStack_28,iVar1,4,&puStack_20);
      return;
    }
  }
  else {
    *param_3 = 0;
    iVar1 = *(int *)(param_1 + 0x178);
    if (iVar1 != 0) {
      puStack_20 = (undefined4 *)0x0;
      (**(code **)(iVar1 + 0x1c))(auStack_28,iVar1,4,&puStack_20);
      *param_3 = auStack_28[0];
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4,0x2cde35a4);
  return;
}


