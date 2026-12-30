// FUN_0c4ffea4 @ 0xc4ffea4  (thumb)

uint FUN_0c4ffea4(int param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  
  puVar11 = param_4;
  if (*param_4 == 0) {
    uVar2 = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0c4ff590(param_3);
    uVar2 = FUN_0c4ffe58(iVar1,param_2,param_3,*param_4);
    param_2 = iVar1;
  }
  uVar6 = param_4[1];
  uVar5 = param_4[3] >> 0x10;
  uVar7 = param_4[3] & 0xffff;
  while (param_3 = param_3 + -1, -1 < param_3) {
    uVar3 = uVar7 * (uVar2 >> 0x10);
    uVar8 = uVar7 * (uVar2 & 0xffff);
    iVar9 = uVar5 * (uVar2 >> 0x10);
    uVar10 = uVar5 * (uVar2 & 0xffff) + uVar3 + (uVar8 >> 0x10);
    uVar4 = *(uint *)(param_2 + param_3 * 4);
    uVar8 = (uVar8 & 0xffff) + uVar10 * 0x10000;
    if (uVar10 <= uVar3 && uVar3 - uVar10 != 0) {
      iVar9 = iVar9 + 0x10000;
    }
    iVar9 = uVar2 + 1 + (uVar10 >> 0x10) + (uint)CARRY4(uVar4,uVar8) + iVar9;
    uVar2 = uVar4 - iVar9 * uVar6;
    uVar3 = (uint)(uVar4 + uVar8 < uVar2);
    uVar2 = (-uVar3 & uVar6) + uVar2;
    iVar9 = iVar9 - uVar3;
    if (uVar6 <= uVar2) {
      uVar2 = uVar2 - uVar6;
      iVar9 = iVar9 + 1;
    }
    if (param_1 != 0) {
      *(int *)(param_1 + param_3 * 4) = iVar9;
    }
  }
  if (*param_4 != 0) {
    (*pcRam200af784)(iVar1,0,uVar6,pcRam200af784,puVar11);
  }
  return uVar2 >> (*param_4 & 0xff);
}


