// FUN_0c1a1f90 @ 0xc1a1f90  (thumb)

int FUN_0c1a1f90(int *param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  uint in_r12;
  uint auStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined1 uStack_20;
  undefined3 uStack_1f;
  
  uVar6 = param_2 << 7;
  uVar3 = param_4 + (uint)CARRY4(param_3,in_r12);
  if (uVar3 == 0 && (0x1ffff < param_3 + in_r12) <= uVar3) {
    uVar3 = uVar6 | (param_3 + in_r12) * 0x8000 | 1;
  }
  else {
    _uStack_20 = CONCAT31(uStack_1f,3);
    uStack_30 = CONCAT31(uStack_30._1_3_,2);
    auStack_38[0] = param_3;
    uStack_28 = param_3;
    iStack_24 = param_4;
    iVar2 = FUN_0c1a1298(param_1,auStack_38,&uStack_28);
    if (iVar2 < 0x20000) {
      uVar3 = uVar6 | iVar2 << 0xf | 3;
    }
    else {
      FUN_0c1a1be4(param_1,uVar6 | 4);
      uVar3 = iVar2 << 7 | 0x52;
    }
  }
  iVar7 = *param_1;
  uStack_30 = 4;
  uStack_2c = 0x3fffffff;
  uStack_28 = 0x2cbbcf78;
  iVar2 = FUN_0c1ac8fc(*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar7 + 0x34),param_1[4],
                       iVar7 + 0x14);
  *(int *)(iVar7 + 0x34) = iVar2;
  iVar4 = param_1[4];
  param_1[4] = iVar4 + 1;
  *(uint *)(iVar2 + iVar4 * 4) = uVar3;
  iVar2 = param_1[2];
  iVar9 = *(int *)(iVar2 + 8);
  uVar3 = iVar9 - param_1[6];
  iVar4 = param_1[4] + -1;
  if (((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < 0x80) &&
     (bVar1 = *(byte *)((int)param_1 + 0x35), *(byte *)((int)param_1 + 0x35) = bVar1 + 1,
     bVar1 < 0x79)) {
    uVar8 = (undefined1)uVar3;
  }
  else {
    uStack_30 = 8;
    uStack_2c = 0x1fffffff;
    uVar8 = 0x80;
    uStack_28 = 0x2cbf56a4;
    iVar2 = FUN_0c1ac8fc(*(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar7 + 0x44),param_1[9],
                         iVar7 + 0x24);
    *(int *)(iVar7 + 0x44) = iVar2;
    *(int *)(iVar2 + param_1[9] * 8) = iVar4;
    iVar2 = *(int *)(iVar7 + 0x44);
    iVar5 = param_1[9];
    param_1[9] = iVar5 + 1;
    *(int *)(iVar2 + iVar5 * 8 + 4) = iVar9;
    iVar2 = param_1[2];
    *(undefined1 *)((int)param_1 + 0x35) = 0;
  }
  uStack_2c = 0x7fffffff;
  uStack_28 = 0x2cbbcf78;
  uStack_30 = 1;
  iVar2 = FUN_0c1ac8fc(*(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar7 + 0x40),iVar4,
                       iVar7 + 0x18);
  *(int *)(iVar7 + 0x40) = iVar2;
  *(undefined1 *)(iVar2 + iVar4) = uVar8;
  param_1[6] = iVar9;
  return param_1[4] + -1;
}


