// FUN_0c14ace0 @ 0xc14ace0  (thumb)

uint FUN_0c14ace0(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 < 0x80) {
    uVar1 = *(uint *)(((int)param_1 >> 5) * 4 + 0x2c661000) >> (param_1 & 0x1f) & 1;
  }
  else {
    iVar2 = remove_watchface();
    if (iVar2 == 0) {
      uVar1 = (uint)(param_1 - 0x200c < 2);
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


