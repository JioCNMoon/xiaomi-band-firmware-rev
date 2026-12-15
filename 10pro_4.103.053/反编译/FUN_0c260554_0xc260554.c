// FUN_0c260554 @ 0xc260554  (thumb)

uint FUN_0c260554(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (((*(int *)(param_1 + 0x10) != -0x7d) || (*(int *)(param_1 + 0x20) != 0x29)) ||
     (*(int *)(param_1 + 0x24) != 0)) {
    return 0;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  uVar6 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  iVar1 = FUN_0c25fc14();
  if (iVar1 != 0) {
    uVar2 = 0xffffffff;
    goto LAB_0c2605ba;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0x5b) {
    if (iVar1 != 0x7b) {
      uVar2 = 0;
      if (iVar1 == -0x7d) {
        if (*(int *)(param_1 + 0x28) != 0) goto LAB_0c2605ba;
      }
      else if ((iVar1 != -0x2d) && (1 < iVar1 + 0x27U)) goto LAB_0c2605ba;
    }
    if (*(int *)(param_1 + 4) != *(int *)(param_1 + 0x14)) {
      uVar2 = (uint)(param_2 << 0x1d) >> 0x1f;
      goto LAB_0c2605ba;
    }
  }
  uVar2 = 1;
LAB_0c2605ba:
  *(undefined4 *)(param_1 + 0x14) = uVar6;
  *(undefined4 *)(param_1 + 8) = uVar5;
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  iVar1 = FUN_0c25fc14(param_1);
  if (iVar1 != 0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


