// FUN_0c2f7244 @ 0xc2f7244  (thumb)

undefined4 FUN_0c2f7244(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = *(int *)(param_1 + 0x90);
  iVar1 = FUN_0c1e828c(param_1 + 0x28);
  if (iVar1 - *(int *)(param_1 + 100) < 0) {
    uVar6 = *(int *)(param_1 + 100) - iVar1;
  }
  else {
    uVar6 = 0;
  }
  uVar2 = FUN_0c2f661e(iVar5,param_1);
  if (uVar6 < uVar2) {
    uVar4 = *(uint *)(param_1 + 0x94);
    if (uVar4 != 0) {
      uVar4 = *(uint *)(uVar4 + 8);
    }
    if (uVar4 < *(uint *)(param_1 + 0x74)) {
      uVar4 = *(uint *)(param_1 + 0x74) - uVar4;
      if (0xfffe < uVar4) {
        uVar4 = 0xffff;
      }
      if ((uVar2 - uVar6) * 2 < uVar4) {
        if (uVar2 - uVar6 <
            ((*(ushort *)(iVar5 + 0x1c) - 0x28) - (uint)*(byte *)(iVar5 + 0x19) & 0xffff) << 1) {
          return 0;
        }
        return 1;
      }
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


