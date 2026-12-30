// FUN_0c11cfbc @ 0xc11cfbc  (thumb)

int FUN_0c11cfbc(int param_1,byte *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  byte bStack_60;
  byte *pbVar10;
  
  iVar4 = *(int *)(param_1 + 0xf4);
  if ((param_3 < iVar4) || (*(int *)(param_1 + 0xf8) < param_3)) {
    if (iRam200c8568 << 1 < 0) {
      FUN_0c130d20(6,0x2cb2766c,param_3);
    }
    FUN_0c114418(0x2cb276a8,0x1e);
    iVar4 = *(int *)(param_1 + 0xf4);
  }
  puVar5 = (uint *)(*(int *)(param_1 + 0x13c) + (param_3 - iVar4) * 8);
  iVar4 = *(int *)(param_1 + 0xc0) + -0x10;
  piVar1 = (int *)FUN_0c116230(param_1);
  iVar6 = *(int *)(param_1 + 0xc) * param_3;
  iVar11 = *(int *)(param_1 + 0xe34) + iVar6;
  iVar7 = 1 - iVar11;
  iVar13 = *(int *)(param_1 + 0xe34) * 0xc;
  pbVar14 = param_2;
  do {
    iVar12 = iVar4;
    if (iVar13 <= iVar4) {
      iVar12 = iVar13;
    }
    iVar2 = FUN_0c11c8d0(param_1,iVar11,piVar1,&iStack_70);
    if ((((iStack_68 != iVar7 + iVar11) || (iStack_6c != 0x10)) || (iStack_70 == 0)) ||
       ((2 < bStack_60 || (iStack_64 != iVar12 + 0x10)))) {
      FUN_0c1162c0(param_1,piVar1);
      return 0;
    }
    if (iVar2 != 1) {
      FUN_0c1162c0(param_1,piVar1);
      return iVar2;
    }
    if (*(byte **)(param_1 + 0xe38) == param_2) {
      FUN_0c114850(param_1,param_3,iVar11 - iVar6);
      *puVar5 = *puVar5 & 0xfff003ff | (((*puVar5 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
    }
    iVar2 = *piVar1;
    uVar3 = piVar1[2];
    iVar8 = piVar1[3];
    iVar13 = iVar13 - iVar12;
    func_0x0c4c8db0(pbVar14,piVar1 + 4,iVar12);
    pbVar14 = pbVar14 + iVar12;
    iVar11 = iVar11 + 1;
  } while (0 < iVar13);
  FUN_0c1162c0(param_1,piVar1);
  if ((iVar2 == 1) && (uVar3 == puVar5[1])) {
    iVar4 = *(int *)(param_1 + 0xe34) * 0xc;
    pbVar14 = *(byte **)(param_1 + 0xe38);
    if (iVar4 < 1) {
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      pbVar10 = pbVar14;
      do {
        pbVar9 = pbVar10 + 1;
        iVar6 = iVar6 + (uint)*pbVar10;
        pbVar10 = pbVar9;
      } while (pbVar14 + iVar4 != pbVar9);
    }
    if (iVar8 == iVar6) {
      if (param_2 == pbVar14) {
        *(byte *)((int)puVar5 + 3) = *(byte *)((int)puVar5 + 3) | 0x40;
        return 1;
      }
      return 1;
    }
  }
  return 0;
}


