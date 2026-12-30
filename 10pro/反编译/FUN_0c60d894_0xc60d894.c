// FUN_0c60d894 @ 0xc60d894  (thumb)

void FUN_0c60d894(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  
  if (param_3 == 0) {
    uVar3 = 0x47;
  }
  else if (param_3 == 1) {
    uVar3 = 0x48;
  }
  else {
    uVar3 = 0x46;
  }
  iVar7 = *param_1;
  iVar2 = FUN_0c618770(*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar7 + 0x34),param_1[4],
                       iVar7 + 0x14,4,0x3fffffff,0x2cc04c24);
  *(int *)(iVar7 + 0x34) = iVar2;
  iVar4 = param_1[4];
  param_1[4] = iVar4 + 1;
  *(uint *)(iVar2 + iVar4 * 4) = param_2 << 7 | (param_3 + 1) * 0x10000 | uVar3;
  iVar2 = param_1[2];
  iVar8 = *(int *)(iVar2 + 8);
  uVar3 = iVar8 - param_1[6];
  iVar4 = param_1[4] + -1;
  if (((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < 0x80) &&
     (bVar1 = *(byte *)((int)param_1 + 0x35), *(byte *)((int)param_1 + 0x35) = bVar1 + 1,
     bVar1 < 0x79)) {
    uVar6 = (undefined1)uVar3;
  }
  else {
    uVar6 = 0x80;
    iVar2 = FUN_0c618770(*(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar7 + 0x44),param_1[9],
                         iVar7 + 0x24,8,0x1fffffff,0x2cb4dfe4);
    *(int *)(iVar7 + 0x44) = iVar2;
    *(int *)(iVar2 + param_1[9] * 8) = iVar4;
    iVar2 = *(int *)(iVar7 + 0x44);
    iVar5 = param_1[9];
    param_1[9] = iVar5 + 1;
    *(int *)(iVar2 + iVar5 * 8 + 4) = iVar8;
    iVar2 = param_1[2];
    *(undefined1 *)((int)param_1 + 0x35) = 0;
  }
  iVar2 = FUN_0c618770(*(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar7 + 0x40),iVar4,
                       iVar7 + 0x18,1,0x7fffffff,0x2cc04c24);
  *(int *)(iVar7 + 0x40) = iVar2;
  *(undefined1 *)(iVar2 + iVar4) = uVar6;
  param_1[6] = iVar8;
  return;
}


