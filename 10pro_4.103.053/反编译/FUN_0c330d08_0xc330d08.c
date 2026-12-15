// FUN_0c330d08 @ 0xc330d08  (thumb)

undefined4 FUN_0c330d08(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  piVar4 = *(int **)(param_1[8] + 0x2c);
  if (param_1[0x15] == 0) {
    *(uint *)(piVar4[6] + (piVar4[10] - 1U & *param_1) * 4) = param_1[0x14];
  }
  else {
    *(uint *)(param_1[0x15] + 0x50) = param_1[0x14];
  }
  if (param_1[0x14] != 0) {
    *(uint *)(param_1[0x14] + 0x54) = param_1[0x15];
  }
  puVar2 = (uint *)piVar4[7];
  bVar6 = puVar2 == param_1;
  if (bVar6) {
    puVar2 = (uint *)param_1[0x12];
  }
  if (bVar6) {
    piVar4[7] = (int)puVar2;
  }
  if (param_1[0x13] != 0) {
    *(uint *)(param_1[0x13] + 0x48) = param_1[0x12];
  }
  if (param_1[0x12] != 0) {
    *(uint *)(param_1[0x12] + 0x4c) = param_1[0x13];
  }
  puVar2 = (uint *)piVar4[8];
  iVar5 = piVar4[9];
  bVar6 = puVar2 == param_1;
  if (bVar6) {
    puVar2 = (uint *)param_1[0x13];
  }
  if (bVar6) {
    piVar4[8] = (int)puVar2;
  }
  piVar4[9] = iVar5 + -1;
  if (iVar5 + -1 == 0) {
    FUN_0c32fbc0(*piVar4 + 4,piVar4[6]);
    piVar4[6] = 0;
    piVar4[10] = 0;
  }
  if (((param_1[0x11] & 6) == 0) && (param_1[0x10] != 0)) {
    FUN_0c32fbc0(param_1[0xd],param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  iVar5 = *piVar4;
  piVar4 = (int *)(iVar5 + 4);
  if ((*piVar4 == 0) || (*(int *)(iVar5 + 0x1c) == 0)) {
    uVar1 = param_1[-1];
    if (uVar1 >> 0x10 != 0xdead) {
      return 0xffffffe8;
    }
  }
  else {
    (**(code **)(*piVar4 + 0x10))();
    uVar1 = param_1[-1];
    if (uVar1 >> 0x10 != 0xdead) {
      uVar3 = 0xffffffe8;
      goto LAB_0c32f6d0;
    }
  }
  if ((uVar1 & 0xffff) == 0xffff) {
    if (*(int *)(iVar5 + 0x10) != 0) {
      puVar2 = *(uint **)(iVar5 + 0xc);
      bVar6 = param_1 + -3 == puVar2;
      if (bVar6) {
        puVar2 = (uint *)param_1[-3];
      }
      if (bVar6) {
        *(uint **)(iVar5 + 0xc) = puVar2;
      }
      if ((uint *)param_1[-2] != (uint *)0x0) {
        *(uint *)param_1[-2] = param_1[-3];
      }
      if (param_1[-3] != 0) {
        *(uint *)(param_1[-3] + 4) = param_1[-2];
      }
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + -1;
      (**(code **)(*(int *)(iVar5 + 8) + 8))();
    }
  }
  else {
    param_1[-1] = piVar4[(uVar1 & 0xf) + 8];
    piVar4[(uVar1 & 0xf) + 8] = (int)(param_1 + -1);
  }
  uVar3 = 0;
LAB_0c32f6d0:
  if ((*piVar4 != 0) && (*(int *)(iVar5 + 0x1c) != 0)) {
    (**(code **)(*piVar4 + 0x18))();
  }
  return uVar3;
}


