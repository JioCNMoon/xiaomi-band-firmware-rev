// FUN_0c9f201c @ 0xc9f201c  (thumb)

uint FUN_0c9f201c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int in_lr;
  bool bVar7;
  
  iVar3 = *(int *)(param_1 + 0x14);
  piVar5 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  puVar4 = (uint *)(piVar5 + 1);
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
    if (param_3 != (undefined4 *)0x0) {
      uVar2 = (**(code **)*piVar5)(piVar5);
      uVar6 = uVar2;
      goto LAB_0c9f207c;
    }
    break;
  case 0xe02:
    if (param_3 != (undefined4 *)0x0) {
      uVar2 = (**(code **)(*piVar5 + 4))(piVar5);
      uVar6 = uVar2;
      goto LAB_0c9f207c;
    }
    break;
  case 0xe03:
    if (param_3 != (undefined4 *)0x0) {
      uVar2 = (**(code **)(*piVar5 + 8))(piVar5);
      uVar6 = uVar2;
      goto LAB_0c9f207c;
    }
    break;
  case 0xe04:
    if (param_3 != (undefined4 *)0x0) {
      uVar2 = (**(code **)(*piVar5 + 0xc))(piVar5,*param_3);
      uVar6 = uVar2;
      goto LAB_0c9f207c;
    }
    break;
  case 0xe05:
    if (param_3 != (undefined4 *)0x0) {
      uVar2 = (**(code **)(*piVar5 + 0x10))(piVar5,*param_3);
      uVar6 = uVar2;
      goto LAB_0c9f207c;
    }
    break;
  case 0xe06:
    if (param_3 != (undefined4 *)0x0) {
      uVar2 = (**(code **)(*piVar5 + 0x14))(piVar5,*param_3);
      uVar6 = uVar2;
      goto LAB_0c9f207c;
    }
    break;
  default:
    uVar6 = 0xffffffe7;
    goto LAB_0c9f207c;
  case 0xe08:
    if (param_3 != (undefined4 *)0x0) {
      uVar2 = (**(code **)(*piVar5 + 0x18))(piVar5);
      uVar6 = uVar2;
      goto LAB_0c9f207c;
    }
    break;
  case 0xe11:
    if (param_3 != (undefined4 *)0x0) {
      uVar2 = (**(code **)(*piVar5 + 0x1c))(piVar5);
      uVar6 = uVar2;
      goto LAB_0c9f207c;
    }
    break;
  case 0xe12:
    if (param_3 != (undefined4 *)0x0) {
      uVar2 = (**(code **)(*piVar5 + 0x20))(piVar5);
      uVar6 = uVar2;
      goto LAB_0c9f207c;
    }
    break;
  case 0xe13:
    if (param_3 != (undefined4 *)0x0) {
      uVar2 = (**(code **)(*piVar5 + 0x24))(piVar5);
      uVar6 = uVar2;
      goto LAB_0c9f207c;
    }
    break;
  case 0xe14:
    if (param_3 != (undefined4 *)0x0) {
      if (*(code **)(*piVar5 + 0x28) != (code *)0x0) {
        uVar2 = (**(code **)(*piVar5 + 0x28))(piVar5);
        uVar6 = uVar2;
        goto LAB_0c9f207c;
      }
      *param_3 = 0;
      goto LAB_0c9f20a6;
    }
    break;
  case 0xe15:
    *(undefined4 **)(iVar3 + 0x30) = param_3;
    *(undefined4 *)(iVar3 + 0x34) = 0;
LAB_0c9f20a6:
    uVar6 = 0;
    goto LAB_0c9f207c;
  }
  uVar6 = 0xffffffea;
LAB_0c9f207c:
  ExclusiveAccess(puVar4);
  bVar7 = *puVar4 != (*puVar4 & 0x7fffffff);
  if (!bVar7) {
    *puVar4 = 0x7fffffff;
    uVar2 = 0;
  }
  if (bVar7 || uVar2 != 0) {
    FUN_0ca67ffc(puVar4);
  }
  return uVar6;
}


