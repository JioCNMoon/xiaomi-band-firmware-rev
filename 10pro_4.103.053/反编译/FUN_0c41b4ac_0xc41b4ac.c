// FUN_0c41b4ac @ 0xc41b4ac  (thumb)

void FUN_0c41b4ac(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*param_1 != 0) {
    FUN_0c41b4ac();
  }
  if (param_1[1] != 0) {
    FUN_0c41b4ac();
  }
  iVar3 = param_1[8];
  if (iVar3 != 0) {
    iVar1 = param_1[9];
    if (iVar3 != iVar1) {
      do {
        while (iVar2 = iVar1 + -0x58, -1 < (int)((uint)*(byte *)(iVar1 + -0x24) << 0x1f)) {
          iVar1 = iVar2;
          if (iVar3 == iVar2) goto LAB_0c41b4e2;
        }
        FUN_0c9c1eac(*(undefined4 *)(iVar1 + -0x1c),*(uint *)(iVar1 + -0x24) & 0xfffffffe);
        iVar1 = iVar2;
      } while (iVar3 != iVar2);
LAB_0c41b4e2:
      iVar1 = param_1[8];
    }
    param_1[9] = iVar3;
    FUN_0c9c1eac(iVar1,param_1[10] - iVar1);
  }
  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[7],param_1[5] & 0xfffffffe);
  }
  FUN_0c9c1e9c(param_1,0x2c);
  return;
}


