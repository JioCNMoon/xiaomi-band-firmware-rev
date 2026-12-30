// FUN_0c92ae58 @ 0xc92ae58  (thumb)

void FUN_0c92ae58(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint auStack_1c [2];
  undefined4 uStack_14;
  
  FUN_0c971258(auStack_1c,*(undefined4 *)(param_1 + 0x26c));
  uVar1 = FUN_0c8da194(param_1,auStack_1c);
  *param_2 = uVar1;
  if (-1 < (int)(auStack_1c[0] << 0x1f)) {
    return;
  }
  FUN_0c688864(uStack_14,auStack_1c[0] & 0xfffffffe);
  return;
}


