// FUN_0c639a30 @ 0xc639a30  (thumb)

void FUN_0c639a30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc0) != 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc0) + 0x40))(0x2cc4e058,0);
    func_0x0c596508(param_1 + 0x1c4,uVar1);
  }
  (*(code *)0x1c0655f5)(param_1 + 0x1c4,param_2,param_3,param_4);
  return;
}


