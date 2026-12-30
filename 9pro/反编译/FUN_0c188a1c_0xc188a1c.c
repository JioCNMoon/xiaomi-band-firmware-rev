// FUN_0c188a1c @ 0xc188a1c  (thumb)

void FUN_0c188a1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  FUN_0c1889e0();
  uVar1 = *(uint *)(*(int *)(param_1 + 0x48) + 0x10);
  if ((*(uint *)(param_1 + 0x4c) < uVar1) || (uVar1 + 0x15180 <= *(uint *)(param_1 + 0x4c))) {
    *(uint *)(param_1 + 0x4c) = uVar1;
    func_0x0c4349c0(param_1 + 0x5e,0,0x3a,uVar1,param_4);
  }
  return;
}


