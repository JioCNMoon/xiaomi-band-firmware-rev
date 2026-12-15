// FUN_0ca05914 @ 0xca05914  (thumb)

int FUN_0ca05914(uint *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  int in_r12;
  bool bVar9;
  
  iVar5 = *(int *)(param_1[4] + 0x20);
  if ((int)(*param_1 << 0x14) < 0) {
    iVar4 = FUN_0ca57fd4(0x60);
    if (iVar4 != 0) {
      piVar6 = (int *)(iVar5 + 0x8064);
      iVar1 = *(int *)(iRam200b8060 + 0x34);
      iVar2 = *piVar6;
      while( true ) {
        bVar9 = iVar2 == 0x7fffffff;
        if ((bVar9) && (bVar9 = (bool)hasExclusiveAccess(piVar6), bVar9)) {
          *piVar6 = iVar1;
        }
        if ((bVar9) || (iVar1 = FUN_0ca67ca8(piVar6), -1 < iVar1)) break;
        if ((iVar1 != -4) && (iVar1 != -0x7d)) {
          FUN_0ca57f88(iVar4);
          return iVar1;
        }
        iVar1 = *(int *)(iRam200b8060 + 0x34);
        iVar2 = *piVar6;
      }
      iVar1 = func_0x0cbbb388(iVar4,param_1[5],0x60);
      param_2[5] = iVar4;
      goto LAB_0ca059bc;
    }
  }
  else {
    uVar8 = param_1[5];
    if (*param_2 << 0x16 < 0) {
      iVar1 = 0x168;
      iVar4 = 0x168;
    }
    else {
      iVar1 = *(ushort *)(iVar5 + 0xc) + 0x168;
      iVar4 = iVar1;
      if ((*param_1 & 0x200) != 0) {
        iVar4 = 0x168;
      }
    }
    iVar2 = FUN_0ca57fd4(iVar1);
    if (iVar2 != 0) {
      piVar6 = (int *)(iVar5 + 0x8064);
      while( true ) {
        iVar1 = *piVar6;
        if (iVar1 == 0x7fffffff) {
          bVar9 = (bool)hasExclusiveAccess(piVar6);
          in_r12 = 1;
          if (bVar9) {
            in_r12 = 0;
            *piVar6 = *(int *)(iRam200b8060 + 0x34);
          }
        }
        if ((iVar1 == 0x7fffffff && in_r12 == 0) || (iVar1 = FUN_0ca67ca8(piVar6), -1 < iVar1))
        break;
        if ((iVar1 != -4) && (iVar1 != -0x7d)) {
          FUN_0ca57f88(iVar2);
          return iVar1;
        }
      }
      func_0x0cbbb388(iVar2,uVar8,iVar4);
      iVar4 = *param_2;
      *(undefined4 *)(iVar2 + 0x140) = 0;
      *(undefined4 *)(iVar2 + 0x144) = 0;
      bVar3 = (byte)iVar4 & 1;
      *(undefined4 *)(iVar2 + 0x150) = 0;
      *(undefined4 *)(iVar2 + 0x154) = 0;
      if (iVar4 << 0x1e < 0) {
        bVar3 = bVar3 | 2;
      }
      iVar1 = iVar4 << 0x1d;
      if (iVar1 < 0) {
        bVar3 = bVar3 | 0x10;
      }
      if (iVar4 << 0x1b < 0) {
        bVar3 = bVar3 | 0x30;
      }
      if (iVar4 << 0x1a < 0) {
        bVar3 = bVar3 | 8;
      }
      *(byte *)(iVar2 + 0x138) = bVar3;
      param_2[5] = iVar2;
      *(undefined4 *)(iVar2 + 0x164) = 0;
LAB_0ca059bc:
      puVar7 = (uint *)(iVar5 + 0x8064);
      ExclusiveAccess(puVar7);
      bVar9 = *puVar7 != (*puVar7 & 0x7fffffff);
      if (!bVar9) {
        *puVar7 = 0x7fffffff;
        iVar1 = 0;
      }
      if (bVar9 || iVar1 != 0) {
        FUN_0ca67ffc(puVar7);
      }
      return 0;
    }
  }
  return -0xc;
}


