// FUN_0c329098 @ 0xc329098  (thumb)

undefined4 FUN_0c329098(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  
  if (param_1[0x85] != 0) {
    FUN_0ca57f88();
  }
  if (param_1[0x86] != 0) {
    FUN_0ca57f88();
  }
  piVar6 = param_1 + 5;
  func_0x0c596e18(piVar6,0,0x208);
  iVar5 = 0;
  while( true ) {
    iVar1 = (**(code **)(*param_1 + 8))(param_1[2],piVar6,0x200,*(code **)(*param_1 + 8),param_4);
    iVar5 = iVar5 + 1;
    if (iVar1 != 0x200) {
      if (iVar1 == 0) {
        return 1;
      }
      goto LAB_0c329118;
    }
    if ((char)param_1[5] != '\0') break;
    if ((-1 < param_1[4] << 0x1c) && (iVar5 != 1)) {
      return 1;
    }
  }
  iVar1 = FUN_0c32901c(param_1);
  if (iVar1 == 0) {
    return 1;
  }
  if (iVar1 != 0x200) {
LAB_0c329118:
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    goto LAB_0c32914e;
  }
  cVar4 = (char)param_1[0x2c];
  if (cVar4 == 'K') {
    uVar3 = FUN_0c32a3c4(param_1 + 0x24);
    uVar7 = uVar3 >> 9;
    if ((uVar3 & 0x1ff) == 0) {
      iVar5 = FUN_0ca57fd4(uVar7 << 9);
      param_1[0x86] = iVar5;
      if (iVar5 == 0) {
        return 0xffffffff;
      }
      if (uVar7 != 0) goto LAB_0c329184;
    }
    else {
      uVar7 = uVar7 + 1;
      if (uVar7 == 0x800000) goto LAB_0c32923a;
      iVar5 = FUN_0ca57fd4(uVar7 * 0x200);
      param_1[0x86] = iVar5;
      if (iVar5 == 0) {
        return 0xffffffff;
      }
LAB_0c329184:
      uVar3 = 0;
      do {
        iVar1 = (**(code **)(*param_1 + 8))(param_1[2],iVar5,0x200);
        uVar3 = uVar3 + 1;
        iVar5 = iVar5 + 0x200;
        if (iVar1 != 0x200) goto LAB_0c329118;
      } while (uVar3 < uVar7);
    }
    iVar5 = 0;
    do {
      iVar1 = (**(code **)(*param_1 + 8))(param_1[2],piVar6,0x200);
      iVar5 = iVar5 + 1;
      if (iVar1 != 0x200) goto LAB_0c329118;
      if ((char)param_1[5] != '\0') {
        iVar1 = FUN_0c32901c(param_1);
        if (iVar1 != 0x200) goto LAB_0c329118;
        cVar4 = (char)param_1[0x2c];
        goto LAB_0c32910a;
      }
    } while ((param_1[4] << 0x1c < 0) || (iVar5 == 1));
    goto LAB_0c32914e;
  }
LAB_0c32910a:
  if (cVar4 != 'L') {
    return 0;
  }
  uVar3 = FUN_0c32a3c4(param_1 + 0x24);
  uVar7 = uVar3 >> 9;
  if ((uVar3 & 0x1ff) == 0) {
    iVar5 = FUN_0ca57fd4(uVar7 << 9);
    param_1[0x85] = iVar5;
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    if (uVar7 != 0) goto LAB_0c3291d6;
  }
  else {
    uVar7 = uVar7 + 1;
    if (uVar7 == 0x800000) {
LAB_0c32923a:
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = 7;
      return 0xffffffff;
    }
    iVar5 = FUN_0ca57fd4(uVar7 * 0x200);
    param_1[0x85] = iVar5;
    if (iVar5 == 0) {
      return 0xffffffff;
    }
LAB_0c3291d6:
    uVar3 = 0;
    do {
      iVar1 = (**(code **)(*param_1 + 8))(param_1[2],iVar5,0x200);
      uVar3 = uVar3 + 1;
      iVar5 = iVar5 + 0x200;
      if (iVar1 != 0x200) goto LAB_0c329118;
    } while (uVar3 < uVar7);
  }
  iVar5 = 0;
  do {
    iVar1 = (**(code **)(*param_1 + 8))(param_1[2],piVar6,0x200);
    iVar5 = iVar5 + 1;
    if (iVar1 != 0x200) goto LAB_0c329118;
    if ((char)param_1[5] != '\0') {
      iVar1 = FUN_0c32901c(param_1);
      if (iVar1 == 0x200) {
        return 0;
      }
      goto LAB_0c329118;
    }
  } while ((param_1[4] << 0x1c < 0) || (iVar5 == 1));
LAB_0c32914e:
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = 0x16;
  return 0xffffffff;
}


