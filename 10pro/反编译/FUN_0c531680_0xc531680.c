// FUN_0c531680 @ 0xc531680  (thumb)

void FUN_0c531680(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (*(int *)(param_2 + 0x54) != 0) {
    func_0x0c4c7aa8();
    param_4 = 0;
    *(undefined4 *)(param_2 + 0x54) = 0;
  }
  func_0x0c4c8cd8(param_2 + 0x44,0,param_3,param_4,uVar1);
  return;
}


