// FUN_0c556ee0 @ 0xc556ee0  (thumb)

void FUN_0c556ee0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(3,0x2cb8b68c,0x2cb8b454,0x2cd36924);
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 0x10);
  FUN_0c130d20(6,0x2cbd5434,0x2cbd4ddc,0x2cd36924,iVar2);
  if (iVar2 << 0xd < 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  FUN_0c31af80(0x2cbd5450,uVar1);
  return;
}


