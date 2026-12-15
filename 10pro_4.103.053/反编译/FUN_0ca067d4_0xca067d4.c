// FUN_0ca067d4 @ 0xca067d4  (thumb)

int FUN_0ca067d4(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  uint auStack_2c [2];
  
  uVar8 = *(uint *)(iRam200b8060 + 0x34);
  iVar6 = *(int *)(param_1 + 0x14);
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  puVar3 = (uint *)(iVar5 + 0x8064);
  bVar9 = *puVar3 == 0x7fffffff;
  if ((bVar9) && (bVar9 = (bool)hasExclusiveAccess(puVar3), bVar9)) {
    *puVar3 = uVar8;
  }
  while (!bVar9) {
    iVar4 = FUN_0ca67ca8(puVar3);
    if (-1 < iVar4) goto LAB_0ca0680e;
    if ((iVar4 != -4) && (iVar4 != -0x7d)) {
      return iVar4;
    }
    uVar2 = *puVar3;
    if (uVar2 == 0x7fffffff) {
      bVar9 = (bool)hasExclusiveAccess(puVar3);
      uVar8 = 1;
      if (bVar9) {
        uVar8 = 0;
        *puVar3 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    bVar9 = uVar2 == 0x7fffffff && uVar8 == 0;
  }
  iVar4 = 0;
LAB_0ca0680e:
  uVar8 = *(uint *)(iVar6 + 0x118);
  uVar2 = *(uint *)(iVar6 + 0x11c);
  if (uVar2 < param_4 || param_4 - uVar2 < (uint)(uVar8 <= param_3)) {
    if (param_4 < uVar2 || uVar2 - param_4 < (uint)(param_3 <= uVar8)) {
      iVar6 = 0;
    }
    else {
      iVar7 = iVar6 + 0x108;
      iVar4 = FUN_0ca0c288(iVar7,uVar8,uVar8);
      if ((iVar4 != 0) && (iVar1 = FUN_0ca05b80(), iVar4 = iVar1, iVar1 < 0)) goto LAB_0ca0682e;
      uVar8 = param_3 - *(uint *)(iVar6 + 0x118);
      iVar1 = (param_4 - *(int *)(iVar6 + 0x11c)) - (uint)(param_3 < *(uint *)(iVar6 + 0x118));
      iVar6 = FUN_0ca42be8(*(undefined2 *)(iVar5 + 0xc));
      if (iVar6 == 0) goto LAB_0ca0687e;
      func_0x0cbbb510(iVar6,0,*(undefined2 *)(iVar5 + 0xc));
      if ((int)(uint)(uVar8 == 0) <= iVar1) {
        do {
          uVar2 = (uint)*(ushort *)(iVar5 + 0xc);
          if (iVar1 < (int)(uint)(uVar8 < *(ushort *)(iVar5 + 0xc))) {
            uVar2 = uVar8;
          }
          iVar4 = FUN_0ca0bbac(iVar7,iVar6,uVar2,auStack_2c);
          if ((iVar4 != 0) && (iVar4 = FUN_0ca05b80(), iVar4 < 0)) goto LAB_0ca06828;
          bVar9 = uVar8 < auStack_2c[0];
          uVar8 = uVar8 - auStack_2c[0];
          iVar1 = iVar1 - (uint)bVar9;
        } while ((int)(uint)(uVar8 == 0) <= iVar1);
      }
      iVar4 = FUN_0ca0cba4(iVar7);
      if (iVar4 != 0) {
        iVar4 = FUN_0ca05b80();
      }
    }
  }
  else {
    iVar5 = FUN_0ca0c288(iVar6 + 0x108,uVar8,param_3,param_4);
    if ((iVar5 != 0) && (iVar1 = FUN_0ca05b80(), iVar4 = iVar1, iVar1 < 0)) goto LAB_0ca0682e;
    iVar5 = FUN_0ca0cba4(iVar6 + 0x108);
    if (iVar5 == 0) {
LAB_0ca0687e:
      iVar4 = 0;
      iVar6 = 0;
    }
    else {
      iVar4 = FUN_0ca05b80();
      iVar6 = 0;
    }
  }
LAB_0ca06828:
  iVar1 = FUN_0ca42c48(iVar6);
LAB_0ca0682e:
  ExclusiveAccess(puVar3);
  bVar9 = *puVar3 != (*puVar3 & 0x7fffffff);
  if (!bVar9) {
    *puVar3 = 0x7fffffff;
    iVar1 = 0;
  }
  if (bVar9 || iVar1 != 0) {
    FUN_0ca67ffc(puVar3);
  }
  return iVar4;
}


