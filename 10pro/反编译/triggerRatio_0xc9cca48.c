// triggerRatio @ 0xc9cca48  (FUN_0c3a2658)

void triggerRatio(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0ca004b0(param_2);
  iVar2 = func_0x0ca01068(param_2);
  if (iVar2 == iRam200eb89c) {
    func_0x0c9cc9b8(iVar1);
    return;
  }
  if (iVar2 == iRam200eb888) {
    puVar3 = (undefined4 *)func_0x0ca00b80(param_2);
    *puVar3 = *(undefined4 *)(iVar1 + 0x4c);
    uVar4 = *(undefined4 *)(iVar1 + 0x34);
    *(undefined1 *)(puVar3 + 2) = 1;
    puVar3[1] = uVar4;
    return;
  }
  if (iVar2 != iRam200eb8a0) {
    func_0x0ca00358(0x2cdbdfb8,param_2);
    return;
  }
  if (((*(int *)(iVar1 + 0x68) != 0) && (*(char *)(*(int *)(iVar1 + 0x68) + 0x1c) == '\x01')) &&
     (*(int *)(iVar1 + 0x38) != 0)) {
    func_0x0c99000c();
    return;
  }
  return;
}


