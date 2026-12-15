// FUN_0c639c50 @ 0xc639c50  (thumb)

void FUN_0c639c50(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  if ((param_2 != 0) && (iVar1 = FUN_0c8fb718(), iVar1 != 0)) {
    if (*(int *)(param_1 + 0xc0) != 0) {
      (**(code **)(*(int *)(param_1 + 0xc0) + 0x54))(1);
    }
    FUN_0c8fb754(0);
    func_0x0c596508(param_1 + 0x124,0);
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    (**(code **)(*(int *)(param_1 + 0xc0) + 0x44))(0x2cc4e038,param_2);
  }
  func_0x0c596508(param_1 + 0x164,param_2);
  uStack_20 = 1;
  uStack_18 = param_2 & 0xff;
  uStack_1c = 0;
  uStack_14 = 0;
  FUN_0c85e8f8(1,9,1,&uStack_20);
  return;
}


