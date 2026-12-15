// FUN_0c7a4ec4 @ 0xc7a4ec4  (thumb)

void FUN_0c7a4ec4(int param_1,undefined4 *param_2,undefined4 param_3,undefined2 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 auStack_30 [3];
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_4;
  
  puStack_24 = param_2;
  uStack_20 = param_3;
  if (param_5 == (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x178);
    if (iVar1 != 0) {
      _uStack_1c = CONCAT22(uStack_1a,param_4);
      (**(code **)(iVar1 + 0x1c))(auStack_30,iVar1,2,&puStack_24);
      return;
    }
  }
  else {
    *param_5 = 0;
    iVar1 = *(int *)(param_1 + 0x178);
    if (iVar1 != 0) {
      _uStack_1c = CONCAT22(uStack_1a,param_4);
      (**(code **)(iVar1 + 0x1c))(auStack_30,iVar1,2,&puStack_24);
      *param_5 = auStack_30[0];
      return;
    }
  }
  uStack_4 = 0x2cc966e4;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc48ff4,&puStack_24);
  }
  return;
}


