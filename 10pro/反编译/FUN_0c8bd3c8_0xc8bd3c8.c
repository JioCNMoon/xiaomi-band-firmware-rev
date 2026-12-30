// FUN_0c8bd3c8 @ 0xc8bd3c8  (thumb)

void FUN_0c8bd3c8(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar4 = *(int *)(param_1 + 0x270);
  iVar5 = *(int *)(param_1 + 0x274) - iVar4 >> 2;
  iVar6 = iVar5 * -0x49249249;
  if (param_2 + iVar5 * 0x49249249 < 0 == SBORROW4(param_2,iVar6)) {
    FUN_0c9089b4(1,0x2cca6fec,0x2cca6fc4,param_2,iVar6);
    return;
  }
  if (*(char *)(param_1 + 0x280) != '\0') {
    param_2 = (iVar6 + -1) - param_2;
  }
  iVar5 = iVar4 + param_2 * 0x1c;
  bVar1 = *(byte *)(iVar4 + param_2 * 0x1c);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    if (*(int *)(iVar5 + 4) == 0) goto LAB_0c8bd564;
    iVar9 = *(int *)(param_1 + 0x25c);
    iVar6 = *(int *)(iVar5 + 8);
  }
  else {
    if (bVar1 >> 1 == 0) {
LAB_0c8bd564:
      FUN_0c9089b4(2,0x2cca6fec,0x2cca7004,param_2);
      return;
    }
    iVar9 = *(int *)(param_1 + 0x25c);
    iVar6 = iVar5 + 1;
  }
  func_0x0c4c7fa0(iVar9,iVar6);
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  iVar6 = func_0x0c4c9448(uVar7,0,0x30);
  iVar2 = func_0x0c4c9448(uVar7,0,1);
  iVar3 = func_0x0c4c9448(uVar7,0,2);
  iVar10 = *(int *)(iVar9 + 0x44);
  iVar8 = *(int *)(iVar9 + 0x48);
  if ((iVar10 < 1) || (iVar8 < 1)) {
    if ((int)((uint)*(byte *)(iVar4 + param_2 * 0x1c) << 0x1f) < 0) {
      iVar4 = *(int *)(iVar5 + 8);
    }
    else {
      iVar4 = iVar5 + 1;
    }
    FUN_0c9089b4(2,0x2cca6fec,0x2cca701c,iVar4);
    if (*(char *)(param_1 + 0x281) != '\0') {
      if ((iVar10 < 1) || (iVar8 < 1)) {
        FUN_0c9089b4(2,0x2cca7044,0x2cca7038);
        func_0x0c4c9188(iVar9,9,0);
        return;
      }
      goto LAB_0c8bd464;
    }
LAB_0c8bd4bc:
    func_0x0c4c7c48(iVar9,*(undefined4 *)(iVar5 + 0x14));
    func_0x0c4c92b0(iVar9,*(undefined4 *)(iVar5 + 0x18));
    iVar4 = *(int *)(iVar5 + 0xc);
    if ((iVar4 < 1) || (iVar5 = *(int *)(iVar5 + 0x10), iVar5 < 1)) {
      iVar8 = 0x100;
      goto LAB_0c8bd49c;
    }
    if ((iVar10 < 1) || (iVar8 < 1)) {
      FUN_0c9089b4(2,0x2cca7044,0x2cca7038);
      return;
    }
    if (iVar8 * iVar4 - iVar10 * iVar5 == 0 || iVar8 * iVar4 < iVar10 * iVar5) {
      iVar8 = (iVar4 << 8) / iVar10;
    }
    else {
      iVar8 = (iVar5 << 8) / iVar8;
    }
  }
  else {
    if (*(char *)(param_1 + 0x281) == '\0') goto LAB_0c8bd4bc;
LAB_0c8bd464:
    iVar2 = iVar2 + iVar6 * -2;
    iVar3 = iVar3 + iVar6 * -2;
    iVar4 = iVar8 * iVar2;
    iVar5 = iVar10 * iVar3;
    if (iVar4 - iVar5 == 0 || iVar4 < iVar5) {
      iVar8 = (iVar2 * 0x100) / iVar10;
    }
    else {
      iVar8 = (iVar3 * 0x100) / iVar8;
    }
    func_0x0c4c9188(iVar9,9,0);
  }
  if (iVar8 < 1) {
    return;
  }
LAB_0c8bd49c:
  func_0x0c4c81b8(iVar9,iVar8);
  return;
}


