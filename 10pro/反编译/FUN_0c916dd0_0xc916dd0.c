// FUN_0c916dd0 @ 0xc916dd0  (thumb)

void FUN_0c916dd0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_2c [4];
  uint uStack_28;
  undefined4 uStack_20;
  
  iVar1 = FUN_0c8611b0(*(undefined4 *)(param_1 + 0x284));
  if ((int)((uint)*(byte *)(iVar1 + 4) << 0x1f) < 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  else {
    iVar2 = iVar1 + 5;
  }
  iVar2 = func_0x0ca00a48(param_2,iVar2);
  if (iVar2 != 0) {
    FUN_0c861150(auStack_2c,param_2,*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0x12));
    FUN_0c86124c(*(undefined4 *)(param_1 + 0x284),auStack_2c);
    if ((int)(uStack_28 << 0x1f) < 0) {
      FUN_0c688864(uStack_20,uStack_28 & 0xfffffffe);
      return;
    }
  }
  return;
}


