// FUN_0c5e480a @ 0xc5e480a  (thumb)

void FUN_0c5e480a(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  uRam20124490 = 1;
  uRam20124494 = FUN_0c67e40c(*(undefined4 *)(*(int *)(param_1 + 0x14) + 8),
                              *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc));
  FUN_0c130d20(6,0x2cbf8f2c,0x2cbf71b0,0x2cd43070,uRam20124494);
  iVar2 = FUN_0c67e40c(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18),
                       *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1c));
  bVar1 = iVar2 == 1;
  FUN_0c130d20(6,0x2cbf8f44,0x2cbf71b0,0x2cd43070,iVar2);
  uRam20124491 = bVar1;
  iVar3 = FUN_0c5e14b0();
  if (iVar3 == 4) {
    FUN_0c5e45d8();
  }
  else {
    FUN_0c130d20(4,0x2cbf8e9c,0x2cbf71b0,0x2cd42ff4,iVar2);
  }
  FUN_0c5e44bc();
  return;
}


