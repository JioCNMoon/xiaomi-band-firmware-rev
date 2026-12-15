// FUN_0c51a588 @ 0xc51a588  (thumb)

void FUN_0c51a588(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x2cdba334;
  if (-1 < (int)((uint)*(byte *)(param_1 + 4) << 0x1f)) {
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = uVar2;
    param_2[3] = uVar3;
    return;
  }
  uVar4 = *(uint *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  if (uVar4 < 0xb) {
    iVar1 = (int)param_2 + 5;
    *(char *)(param_2 + 1) = (char)(uVar4 << 1);
  }
  else {
    if (0xffffffef < uVar4) {
      iVar1 = FUN_0ca47fd4();
      if (-1 < (int)((uint)*(byte *)(iVar1 + 4) << 0x1f)) {
        return;
      }
      FUN_0c9c1e9c(*(undefined4 *)(iVar1 + 0xc),*(uint *)(iVar1 + 4) & 0xfffffffe);
      return;
    }
    uVar5 = uVar4 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c9c1e5c(uVar5);
    param_2[1] = uVar5 | 1;
    param_2[2] = uVar4;
    param_2[3] = iVar1;
  }
  (*(code *)0x2768a1)(iVar1,uVar2,uVar4 + 1);
  return;
}


