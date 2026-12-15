// FUN_0c468d64 @ 0xc468d64  (thumb)

void FUN_0c468d64(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_2c [4];
  uint uStack_28;
  undefined4 uStack_20;
  
  iVar1 = FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xd0));
  if ((int)((uint)*(byte *)(iVar1 + 4) << 0x1f) < 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  else {
    iVar2 = iVar1 + 5;
  }
  iVar2 = func_0x0c597140(param_2,iVar2);
  if (iVar2 != 0) {
    FUN_0c3e2368(auStack_2c,param_2,*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0x12));
    FUN_0c3e2464(*(undefined4 *)(param_1 + 0xd0),auStack_2c);
    if ((int)(uStack_28 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_20,uStack_28 & 0xfffffffe);
      return;
    }
  }
  return;
}


