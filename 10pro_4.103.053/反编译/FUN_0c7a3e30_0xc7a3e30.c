// FUN_0c7a3e30 @ 0xc7a3e30  (thumb)

void FUN_0c7a3e30(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_40 [12];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x178);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4,0x2cde3388);
    }
    else {
      uStack_30 = *param_2;
      uStack_34 = param_2[2];
      uStack_24 = 0;
      uStack_1c = 0;
      uStack_20 = (uint)*(byte *)(param_2 + 1);
      uStack_2c = 0;
      uStack_28 = 0;
      (**(code **)(iVar1 + 0x20))(auStack_40,iVar1,0x21,&uStack_34);
    }
    return;
  }
  return;
}


