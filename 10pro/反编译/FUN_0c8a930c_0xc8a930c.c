// FUN_0c8a930c @ 0xc8a930c  (thumb)

void FUN_0c8a930c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*param_1 != 0) {
    FUN_0c8a930c();
  }
  if (param_1[1] != 0) {
    FUN_0c8a930c();
  }
  iVar3 = param_1[8];
  if (iVar3 != 0) {
    iVar1 = param_1[9];
    if (iVar3 != iVar1) {
      do {
        while (iVar2 = iVar1 + -0x58, -1 < (int)((uint)*(byte *)(iVar1 + -0x24) << 0x1f)) {
          iVar1 = iVar2;
          if (iVar3 == iVar2) goto LAB_0c8a9342;
        }
        FUN_0c688864(*(undefined4 *)(iVar1 + -0x1c),*(uint *)(iVar1 + -0x24) & 0xfffffffe);
        iVar1 = iVar2;
      } while (iVar3 != iVar2);
LAB_0c8a9342:
      iVar1 = param_1[8];
    }
    param_1[9] = iVar3;
    FUN_0c688864(iVar1,param_1[10] - iVar1);
  }
  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0) {
    FUN_0c688864(param_1[7],param_1[5] & 0xfffffffe);
    FUN_0c688864(param_1,0x2c);
    return;
  }
  FUN_0c688864(param_1,0x2c);
  return;
}


