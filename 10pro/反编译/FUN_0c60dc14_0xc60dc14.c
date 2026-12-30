// FUN_0c60dc14 @ 0xc60dc14  (thumb)

int FUN_0c60dc14(int *param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  
  iVar5 = *param_1;
  iVar2 = FUN_0c618770(*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar5 + 0x34),param_1[4],
                       iVar5 + 0x14,4,0x3fffffff,0x2cc04c24);
  *(int *)(iVar5 + 0x34) = iVar2;
  iVar3 = param_1[4];
  param_1[4] = iVar3 + 1;
  *(uint *)(iVar2 + iVar3 * 4) = param_2 | param_3 << 7 | param_4 << 0xf;
  iVar2 = param_1[2];
  iVar8 = *(int *)(iVar2 + 8);
  uVar7 = iVar8 - param_1[6];
  iVar3 = param_1[4] + -1;
  if (((int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) < 0x80) &&
     (bVar1 = *(byte *)((int)param_1 + 0x35), *(byte *)((int)param_1 + 0x35) = bVar1 + 1,
     bVar1 < 0x79)) {
    uVar6 = (undefined1)uVar7;
  }
  else {
    uVar6 = 0x80;
    iVar2 = FUN_0c618770(*(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar5 + 0x44),param_1[9],
                         iVar5 + 0x24,8,0x1fffffff,0x2cb4dfe4);
    *(int *)(iVar5 + 0x44) = iVar2;
    *(int *)(iVar2 + param_1[9] * 8) = iVar3;
    iVar2 = *(int *)(iVar5 + 0x44);
    iVar4 = param_1[9];
    param_1[9] = iVar4 + 1;
    *(int *)(iVar2 + iVar4 * 8 + 4) = iVar8;
    iVar2 = param_1[2];
    *(undefined1 *)((int)param_1 + 0x35) = 0;
  }
  iVar2 = FUN_0c618770(*(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar5 + 0x40),iVar3,
                       iVar5 + 0x18,1,0x7fffffff,0x2cc04c24);
  *(int *)(iVar5 + 0x40) = iVar2;
  *(undefined1 *)(iVar2 + iVar3) = uVar6;
  param_1[6] = iVar8;
  return param_1[4] + -1;
}


