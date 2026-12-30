// FUN_0c609788 @ 0xc609788  (thumb)

undefined4 FUN_0c609788(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x14);
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 == -0xf4628) {
        uVar2 = *(int *)(param_1 + 0x10) + 0x28;
      }
      else {
        if ((char)((int *)*piVar5)[2] != '\x16') {
          iVar4 = *(int *)*piVar5;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar4 + 6)) {
            uVar2 = iVar4 + (-0xf4628 - param_2) * 0x10;
            goto LAB_0c60979e;
          }
        }
LAB_0c60981c:
        uVar2 = *(int *)(param_1 + 0x10) + 0x38;
      }
    }
    else {
      uVar2 = *(int *)(param_1 + 0xc) + param_2 * 0x10;
    }
  }
  else {
    uVar2 = *piVar5 + param_2 * 0x10;
    if (*(uint *)(param_1 + 0xc) <= uVar2) goto LAB_0c60981c;
  }
LAB_0c60979e:
  if (param_3 < 1) {
    if (-0xf4628 < param_3) {
      uVar3 = *(int *)(param_1 + 0xc) + param_3 * 0x10;
      goto LAB_0c6097ae;
    }
    if (param_3 == -0xf4628) {
      uVar3 = *(int *)(param_1 + 0x10) + 0x28;
      goto LAB_0c6097ae;
    }
    if ((char)((int *)*piVar5)[2] != '\x16') {
      iVar4 = *(int *)*piVar5;
      if (-0xf4628 - param_3 <= (int)(uint)*(byte *)(iVar4 + 6)) {
        uVar3 = iVar4 + (-0xf4628 - param_3) * 0x10;
        goto LAB_0c6097ae;
      }
    }
  }
  else {
    uVar3 = *piVar5 + param_3 * 0x10;
    if (uVar3 < *(uint *)(param_1 + 0xc)) goto LAB_0c6097ae;
  }
  uVar3 = *(int *)(param_1 + 0x10) + 0x38;
LAB_0c6097ae:
  if ((((*(byte *)(uVar2 + 8) & 0xf) != 0) || (uVar2 != *(int *)(param_1 + 0x10) + 0x38U)) &&
     (((*(byte *)(uVar3 + 8) & 0xf) != 0 || (uVar3 != *(int *)(param_1 + 0x10) + 0x38U)))) {
    if (param_4 == 1) {
      uVar1 = FUN_0c620438();
      return uVar1;
    }
    if (param_4 == 2) {
      uVar1 = FUN_0c6204e0();
      return uVar1;
    }
    if (param_4 == 0) {
      uVar1 = FUN_0c620588();
      return uVar1;
    }
  }
  return 0;
}


