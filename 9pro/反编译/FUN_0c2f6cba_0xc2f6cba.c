// FUN_0c2f6cba @ 0xc2f6cba  (thumb)

uint FUN_0c2f6cba(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_80 [112];
  
  FUN_0c2f6c30(param_1,auStack_80);
  uVar1 = FUN_0c2f6c48(auStack_80);
  if (uVar1 != 0) {
    uVar1 = FUN_0c2ffd28(auStack_80);
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  FUN_0c2f6c18(param_1,auStack_80);
  uVar2 = FUN_0c2f6c48(auStack_80);
  if (uVar2 != 0) {
    uVar2 = FUN_0c2ffd28(auStack_80);
    uVar2 = uVar2 & (int)uVar2 >> 0x1f;
  }
  if (uVar1 != 0) {
    uVar2 = uVar1;
  }
  return uVar2;
}


