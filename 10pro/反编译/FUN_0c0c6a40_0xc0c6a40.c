// FUN_0c0c6a40 @ 0xc0c6a40  (thumb)

undefined4 FUN_0c0c6a40(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c076270(param_1,0x2cd1ab8c);
  if (iVar1 == 0) {
    FUN_0c0a9fa0(2,0x2cb8b7fc,0x158,0x2cd1aa68,0x2cb8b844);
    uVar2 = FUN_0c07c5e0(*(undefined4 *)(param_1 + 0x34));
  }
  else {
    uVar2 = FUN_0c07c5e0(*(undefined4 *)(param_1 + 0x34));
  }
  if (param_2 < uVar2) {
    uVar3 = FUN_0c07c548(*(undefined4 *)(param_1 + 0x34),param_2);
    return uVar3;
  }
  FUN_0c0a9fa0(3,0x2cb8b7fc,0x15d,0x2cd1aa68,0x2cb4febc);
  return 0;
}


