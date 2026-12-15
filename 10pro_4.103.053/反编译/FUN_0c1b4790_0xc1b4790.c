// FUN_0c1b4790 @ 0xc1b4790  (thumb)

/* WARNING: Type propagation algorithm not settling */

bool FUN_0c1b4790(int param_1,longlong *param_2,longlong *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  
  bVar1 = *(byte *)(param_2 + 1);
  bVar2 = *(byte *)(param_3 + 1);
  if (((bVar1 ^ bVar2) & 0x3f) != 0) {
    if (((bVar1 ^ bVar2) & 0xf) != 0) {
      return false;
    }
    if ((bVar1 & 0xf) != 3) {
      return false;
    }
    if (bVar1 == 3) {
      lVar9 = *param_2;
    }
    else {
      if (bVar1 != 0x13) {
        return false;
      }
      lVar9 = *param_2;
      uVar5 = *(undefined4 *)((int)param_2 + 4);
      uVar8 = FUN_0caa4820((int)lVar9);
      uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar7 = (undefined4)uVar8;
      iVar3 = FUN_0ca9d8dc((int)lVar9,uVar5,uVar7,uVar6);
      if (iVar3 == 0) {
        return false;
      }
      iVar3 = FUN_0ca9d918(uVar7,uVar6,0,0xc3e00000);
      if (iVar3 == 0) {
        return false;
      }
      iVar3 = FUN_0ca9d8f0(uVar7,uVar6,0,0x43e00000);
      if (iVar3 == 0) {
        return false;
      }
      lVar9 = FUN_0ca9de14(uVar7,uVar6);
    }
    if (bVar2 == 3) {
      lVar10 = *param_3;
    }
    else {
      if (bVar2 != 0x13) {
        return false;
      }
      lVar10 = *param_3;
      uVar5 = *(undefined4 *)((int)param_3 + 4);
      uVar8 = FUN_0caa4820((int)lVar10);
      uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar7 = (undefined4)uVar8;
      iVar3 = FUN_0ca9d8dc((int)lVar10,uVar5,uVar7,uVar6);
      if (iVar3 == 0) {
        return false;
      }
      iVar3 = FUN_0ca9d918(uVar7,uVar6,0,0xc3e00000);
      if (iVar3 == 0) {
        return false;
      }
      iVar3 = FUN_0ca9d8f0(uVar7,uVar6,0,0x43e00000);
      if (iVar3 == 0) {
        return false;
      }
      lVar10 = FUN_0ca9de14(uVar7,uVar6);
    }
    return lVar9 == lVar10;
  }
  switch(bVar1 & 0x3f) {
  case 0:
  case 1:
  case 0x11:
    return true;
  default:
    return (int)*param_2 == (int)*param_3;
  case 3:
    return *(int *)((int)param_2 + 4) == *(int *)((int)param_3 + 4) &&
           (int)*param_2 == (int)*param_3;
  case 5:
    iVar3 = (int)*param_3;
    if ((int)*param_2 == iVar3) {
      return true;
    }
    if (param_1 == 0) {
      return false;
    }
    iVar4 = *(int *)((int)*param_2 + 0x18);
    if ((iVar4 != 0) && (-1 < (int)((uint)*(byte *)(iVar4 + 6) << 0x1a))) {
      iVar3 = FUN_0c1b2a04(iVar4,5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xbc));
      if (iVar3 != 0) goto code_r0x0c1b495e;
      iVar3 = (int)*param_3;
    }
    iVar3 = *(int *)(iVar3 + 0x18);
    break;
  case 7:
    iVar3 = (int)*param_3;
    if ((int)*param_2 == iVar3) {
      return true;
    }
    if (param_1 == 0) {
      return false;
    }
    iVar4 = *(int *)((int)*param_2 + 0xc);
    if ((iVar4 != 0) && (-1 < (int)((uint)*(byte *)(iVar4 + 6) << 0x1a))) {
      iVar3 = FUN_0c1b2a04(iVar4,5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xbc));
      if (iVar3 != 0) goto code_r0x0c1b495e;
      iVar3 = (int)*param_3;
    }
    iVar3 = *(int *)(iVar3 + 0xc);
    break;
  case 0x13:
    iVar3 = FUN_0ca9d8dc((int)*param_2,*(undefined4 *)((int)param_2 + 4),(int)*param_3,
                         *(undefined4 *)((int)param_3 + 4));
    if (iVar3 == 0) {
      return false;
    }
    return true;
  case 0x14:
    iVar4 = (int)*param_3;
    iVar3 = (int)*param_2;
    if (iVar3 == iVar4) {
      return true;
    }
    if (*(int *)(iVar4 + 0xc) != *(int *)(iVar3 + 0xc)) {
      return false;
    }
    iVar3 = FUN_0ca4ed90(iVar3 + 0x10,iVar4 + 0x10);
    return iVar3 == 0;
  }
  if (iVar3 == 0) {
    return false;
  }
  if ((int)((uint)*(byte *)(iVar3 + 6) << 0x1a) < 0) {
    return false;
  }
  iVar3 = FUN_0c1b2a04(iVar3,5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xbc));
  if (iVar3 == 0) {
    return false;
  }
code_r0x0c1b495e:
  FUN_0c1b2b4c(param_1,iVar3,param_2,param_3,*(undefined4 *)(param_1 + 0xc));
  bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 8);
  if (bVar1 == 1) {
    return false;
  }
  if ((bVar1 & 0xf) != 0) {
    return true;
  }
  return (bool)(bVar1 & 0xf);
}


