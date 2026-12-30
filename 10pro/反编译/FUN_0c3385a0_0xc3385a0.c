// FUN_0c3385a0 @ 0xc3385a0  (thumb)

undefined4 FUN_0c3385a0(uint param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = bRam20106cdc;
  uVar3 = (uint)bRam20106cdc;
  if (uVar3 == 0) {
    bRam20106cdc = 1;
    uRam20106d00 = uVar3;
    bRam20106cf4 = bVar1;
    lRam20106cf8 = (ulonglong)param_1 << 0x20;
    return 0;
  }
  if (lRam20106cf8._4_4_ == 0) {
    iVar2 = 1;
  }
  else {
    if (uRam20106d00 != 0) {
      return 0xfffffff0;
    }
    iVar2 = 2;
  }
  *(uint *)((iVar2 + 4) * 4 + 0x20106ce8) = param_1;
  return 0;
}


