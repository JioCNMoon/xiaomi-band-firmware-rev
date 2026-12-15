// FUN_0c7a4fa0 @ 0xc7a4fa0  (thumb)

void FUN_0c7a4fa0(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 auStack_30 [12];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  
  uStack_24 = param_2;
  uStack_20 = param_3;
  if (param_4 == (undefined1 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x178);
    if (iVar1 != 0) {
      puStack_1c = param_4;
      (**(code **)(iVar1 + 0x1c))(auStack_30,iVar1,0xb,&uStack_24);
      return;
    }
  }
  else {
    *param_4 = 0;
    iVar1 = *(int *)(param_1 + 0x178);
    if (iVar1 != 0) {
      puStack_1c = (undefined1 *)0x0;
      (**(code **)(iVar1 + 0x1c))(auStack_30,iVar1,0xb,&uStack_24);
      *param_4 = auStack_30[0];
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4,0x2cde360c);
  return;
}


