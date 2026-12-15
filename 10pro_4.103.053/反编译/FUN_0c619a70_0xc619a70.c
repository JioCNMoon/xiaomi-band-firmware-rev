// FUN_0c619a70 @ 0xc619a70  (thumb)

void FUN_0c619a70(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 0xb0) + 0xa4))();
  uVar3 = (uVar1 ^ 1) & 0xff;
  iVar2 = (**(code **)(*(int *)(param_1 + 0xb0) + 0xa8))(*(int *)(param_1 + 0xb0),uVar3);
  if (iVar2 != 0) {
    func_0x0c596508(0x201057f8,uVar3);
    FUN_0ca4ef40(6,0,0x2cc4bbbc,0x2cc4a27c,0x2cdc6c1c,uVar1,uVar3);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4bbe4,0x2cc4a27c,0x2cdc6c1c);
  return;
}


