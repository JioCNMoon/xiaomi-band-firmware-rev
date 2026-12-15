// FUN_0c27b974 @ 0xc27b974  (thumb)

undefined4 FUN_0c27b974(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_10 [4];
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (((param_2 == 0) || (param_3 == 0)) || (iVar2 = *(int *)(param_1 + 0x30), iVar2 << 0x1f < 0)) {
    return 0xffffffea;
  }
  if (iVar2 << 0x13 < 0) {
    return 0xffffff8e;
  }
  if (-1 < iVar2 << 0x11) {
    return 0xffffff95;
  }
  uVar3 = (uint)*(byte *)(param_1 + 8);
  if (((uVar3 & 0xfd) == 0xc) || (uVar3 == 7)) {
    uVar3 = *(uint *)(param_1 + 0x30) & 0xfffff7ff | 0x1000;
    *(uint *)(param_1 + 0x30) = uVar3;
    if (-1 < *(int *)(param_1 + 0x6c)) {
      if (param_2 != 0) {
        *(int *)(param_1 + 0x38) = param_2;
        *(int *)(param_1 + 0x3c) = param_3;
        FUN_0c278e90(*(undefined4 *)(param_1 + 4),param_1 + 0x48,1);
        uVar3 = *(uint *)(param_1 + 0x30);
        if ((-1 < (int)(uVar3 << 0x1d)) &&
           (*(uint *)(param_1 + 0x30) = uVar3 | 4, (int)(uVar3 << 0x1c) < 0)) {
          *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
        }
        return 0;
      }
      goto LAB_0c27dca2;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe5d14,0x5ab,0);
  }
  FUN_0ca3dfe4(0x2cbe5d14,0x5b4,0);
  param_2 = extraout_r1;
LAB_0c27dca2:
  uVar5 = 0xc27dcaf;
  iVar2 = FUN_0ca3dfe4(0x2cbe5d14,0x5b5);
  uVar1 = *(undefined1 *)(param_2 + param_1);
  if ((int)(*(uint *)(iVar2 + 0x30) << 0x13) < 0) {
    uVar4 = *(uint *)(iVar2 + 0x30) & 0xffffefff;
    *(uint *)(iVar2 + 0x30) = uVar4;
    FUN_0c279000(*(undefined4 *)(iVar2 + 4),iVar2 + 0x48,1,uVar4,uVar3,uVar1,auStack_10,uVar5);
    uVar3 = *(uint *)(iVar2 + 0x30);
    if (((int)(uVar3 << 0x1d) < 0) &&
       (*(uint *)(iVar2 + 0x30) = uVar3 & 0xfffffffb, (int)(uVar3 << 0x1c) < 0)) {
      *(int *)(*(int *)(iVar2 + 4) + 4) = *(int *)(*(int *)(iVar2 + 4) + 4) + -1;
    }
    *(undefined4 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    return 0;
  }
  return 0;
}


