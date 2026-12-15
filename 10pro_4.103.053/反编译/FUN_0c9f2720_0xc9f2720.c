// FUN_0c9f2720 @ 0xc9f2720  (thumb)

uint FUN_0c9f2720(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int in_lr;
  bool bVar7;
  
  iVar3 = *(int *)(param_1 + 0x14);
  piVar6 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  puVar4 = (uint *)(piVar6 + 1);
  uVar2 = *puVar4;
  bVar7 = uVar2 == 0x7fffffff;
  if (bVar7) {
    bVar1 = (bool)hasExclusiveAccess(puVar4);
    in_lr = 1;
    if (bVar1) {
      in_lr = 0;
      *puVar4 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar7) {
    bVar7 = in_lr == 0;
  }
  while ((!bVar7 && (uVar2 = FUN_0ca67ca8(puVar4), (int)uVar2 < 0))) {
    if ((uVar2 != 0xfffffffc) && (uVar2 != 0xffffff83)) {
      return uVar2;
    }
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    bVar7 = *puVar4 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar4), bVar7)) {
      *puVar4 = uVar2;
    }
  }
  switch(param_2) {
  case 0xe01:
    if (param_3 != 0) {
      uVar2 = (**(code **)*piVar6)(piVar6);
      uVar5 = uVar2;
      goto LAB_0c9f277e;
    }
    break;
  default:
    uVar5 = 0xffffffe7;
    goto LAB_0c9f277e;
  case 0xe03:
    if (param_3 != 0) {
      uVar2 = (**(code **)(*piVar6 + 4))(piVar6);
      uVar5 = uVar2;
      goto LAB_0c9f277e;
    }
    break;
  case 0xe04:
    if (param_3 != 0) {
      uVar2 = (**(code **)(*piVar6 + 8))(piVar6);
      uVar5 = uVar2;
      goto LAB_0c9f277e;
    }
    break;
  case 0xe05:
    if (param_3 != 0) {
      uVar2 = (**(code **)(*piVar6 + 0x10))(piVar6);
      uVar5 = uVar2;
      goto LAB_0c9f277e;
    }
    break;
  case 0xe07:
    if (param_3 != 0) {
      uVar2 = (**(code **)(*piVar6 + 0xc))(piVar6);
      uVar5 = uVar2;
      goto LAB_0c9f277e;
    }
    break;
  case 0xe08:
    if (param_3 != 0) {
      uVar2 = (**(code **)(*piVar6 + 0x1c))(piVar6);
      uVar5 = uVar2;
      goto LAB_0c9f277e;
    }
    break;
  case 0xe0a:
    if (param_3 != 0) {
      uVar2 = (**(code **)(*piVar6 + 0x14))(piVar6);
      uVar5 = uVar2;
      goto LAB_0c9f277e;
    }
    break;
  case 0xe11:
    if (param_3 != 0) {
      uVar2 = (**(code **)(*piVar6 + 0x18))(piVar6);
      uVar5 = uVar2;
      goto LAB_0c9f277e;
    }
    break;
  case 0xe15:
    *(int *)(iVar3 + 0x30) = param_3;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    uVar5 = 0;
    goto LAB_0c9f277e;
  }
  uVar5 = 0xffffffea;
LAB_0c9f277e:
  ExclusiveAccess(puVar4);
  bVar7 = *puVar4 != (*puVar4 & 0x7fffffff);
  if (!bVar7) {
    *puVar4 = 0x7fffffff;
    uVar2 = 0;
  }
  if (bVar7 || uVar2 != 0) {
    FUN_0ca67ffc(puVar4);
  }
  return uVar5;
}


