// FUN_0ca1b61c @ 0xca1b61c  (thumb)

int FUN_0ca1b61c(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  uint auStack_2c [4];
  
  for (piVar7 = *(int **)(param_1 + 0x28); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
    uVar14 = CONCAT44(param_2,param_1);
    if (piVar7 == (int *)param_2) goto LAB_0ca1b642;
  }
  param_3 = 0;
  uVar14 = FUN_0ca3dfe4(0x2ccf87fc,0x17e9);
LAB_0ca1b642:
  iVar10 = (int)((ulonglong)uVar14 >> 0x20);
  iVar3 = (int)uVar14;
  uVar6 = (uint)*(ushort *)(iVar10 + 4) << 10 | (param_3 + 0x300) * 0x100000;
  if (*(uint *)(iVar3 + 0x74) < param_5) {
    uVar6 = uVar6 | *(uint *)(iVar3 + 0x74);
  }
  else {
    uVar6 = uVar6 | param_5;
  }
  puVar4 = (uint *)(iVar10 + 8);
  uVar8 = uVar6 & 0x3ff;
  auStack_2c[0] = *(uint *)(iVar10 + 0x18);
  uVar12 = *(uint *)(iVar3 + 0x3c) >> 0x14 & 0x700;
  uVar9 = *(uint *)(iVar10 + 0x14);
  if (uVar12 != 0) {
    if (*(uint *)(iVar3 + 0x40) != *puVar4) {
      if (((*(uint *)(iVar3 + 0x44) != *(uint *)(iVar10 + 0xc)) &&
          (*(uint *)(iVar3 + 0x40) != *(uint *)(iVar10 + 0xc))) &&
         (*puVar4 != *(uint *)(iVar3 + 0x44))) {
        uVar12 = 0;
        goto LAB_0ca1542c;
      }
    }
    if ((uVar6 << 0xc) >> 0x16 < (*(uint *)(iVar3 + 0x3c) << 0xc) >> 0x16) {
      uVar12 = 0;
    }
    else {
      uVar12 = 0xfffffc00;
    }
  }
LAB_0ca1542c:
  while( true ) {
    uVar1 = auStack_2c[0];
    iVar10 = (int)(auStack_2c[0] << 0x16) >> 0x16;
    uVar11 = auStack_2c[0];
    if (iVar10 == -1) {
      uVar11 = auStack_2c[0] + 1;
    }
    bVar13 = uVar9 < (uVar11 & 0x3ff) + 8;
    uVar9 = (uVar9 - 4) - (uVar11 & 0x3ff);
    uVar11 = uVar9 + 4;
    if (bVar13) {
      return -2;
    }
    if (*(uint *)(*(int *)(iVar3 + 0x68) + 0x20) <= *puVar4) {
      return -0x54;
    }
    if (*(uint *)(*(int *)(iVar3 + 0x68) + 0x1c) < uVar11) break;
    iVar2 = FUN_0ca14018(iVar3,0,iVar3,4,*puVar4,uVar9,auStack_2c,4);
    if (iVar2 != 0) {
      return iVar2;
    }
    auStack_2c[0] =
         ((auStack_2c[0] << 0x18 | (auStack_2c[0] >> 8 & 0xff) << 0x10 |
           (auStack_2c[0] >> 0x10 & 0xff) << 8 | auStack_2c[0] >> 0x18) ^ uVar1) & 0x7fffffff;
    uVar5 = uVar6 - uVar12;
    if ((uVar1 >> 0x14 & 0x700) == 0x400) {
      if ((uVar1 << 0xc) >> 0x16 <= uVar5 * 0x1000 >> 0x16) {
        uVar12 = uVar12 + (char)(uVar1 >> 0x14) * 0x400;
        if ((uVar5 & 0xffc00 | 0x40100000) == uVar1) {
          return -2;
        }
        uVar5 = uVar6 - uVar12;
      }
    }
    if (((uVar5 ^ uVar1) & 0x7ffffc00) == 0) {
      if (iVar10 == -1) {
        return -2;
      }
      uVar6 = uVar1 & 0x3ff;
      if (uVar8 <= (uVar1 & 0x3ff)) {
        uVar6 = uVar8;
      }
      if ((*puVar4 < *(uint *)(*(int *)(iVar3 + 0x68) + 0x20)) &&
         (uVar6 + uVar11 <= *(uint *)(*(int *)(iVar3 + 0x68) + 0x1c))) {
        iVar3 = FUN_0ca14018(iVar3,0,iVar3,uVar6,*puVar4,uVar11,param_4,uVar6);
        if (iVar3 == 0) {
          func_0x0cbbb510(param_4 + uVar6,0,uVar8 - uVar6);
          iVar3 = uVar1 + uVar12;
        }
        return iVar3;
      }
      return -0x54;
    }
  }
  return -0x54;
}


