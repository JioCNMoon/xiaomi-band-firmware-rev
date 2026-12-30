// FUN_0c4d6e24 @ 0xc4d6e24  (thumb)

void FUN_0c4d6e24(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 auStack_50 [64];
  
  func_0x0c4c8980(auStack_50,0,0x40);
  uVar1 = param_2 / 1000 + 1;
  if (2 < uVar1) {
    uVar1 = 3;
  }
  FUN_0c12a8bc(auStack_50,0x40,0x2cbb8294,uVar1);
  if ((*(uint *)(param_1 + 0x18) == 0) || (*(uint *)(param_1 + 0x18) != uVar1)) {
    func_0x0c4c7fa0(param_1,auStack_50);
    *(uint *)(param_1 + 0x18) = uVar1;
  }
  return;
}


