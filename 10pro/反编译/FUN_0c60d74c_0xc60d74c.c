// FUN_0c60d74c @ 0xc60d74c  (thumb)

int * FUN_0c60d74c(int *param_1,int *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (param_3 == -1) {
    return param_1;
  }
  iVar6 = *param_2;
  if (iVar6 == -1) {
    *param_2 = param_3;
    return param_1;
  }
  do {
    uVar3 = *(uint *)(*(int *)(*param_1 + 0x34) + iVar6 * 4);
    iVar10 = iVar6 * 4;
    uVar4 = uVar3 >> 7;
    iVar9 = iVar6 + 1;
    if (uVar4 == 0xfffffe) break;
    iVar6 = (uVar4 - 0xffffff) + iVar9;
  } while (iVar6 != -1);
  uVar4 = (param_3 - iVar9) + 0xffffff;
  if (uVar4 < 0x2000000) {
    *(uint *)(*(int *)(*param_1 + 0x34) + iVar10) = uVar3 & 0x7f | uVar4 * 0x80;
    return param_1;
  }
  piVar2 = (int *)FUN_0c61865c(param_1[2],0x2cc04c2c);
  iVar10 = *piVar2;
  iVar6 = FUN_0c618770(*(undefined4 *)(piVar2[2] + 0x34),*(undefined4 *)(iVar10 + 0x34),piVar2[4],
                       iVar10 + 0x14,4,0x3fffffff,0x2cc04c24);
  *(int *)(iVar10 + 0x34) = iVar6;
  iVar9 = piVar2[4];
  piVar2[4] = iVar9 + 1;
  *(undefined4 *)(iVar6 + iVar9 * 4) = 0x7fffff38;
  iVar6 = piVar2[2];
  iVar8 = *(int *)(iVar6 + 8);
  uVar3 = iVar8 - piVar2[6];
  iVar9 = piVar2[4] + -1;
  if (((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < 0x80) &&
     (bVar1 = *(byte *)((int)piVar2 + 0x35), *(byte *)((int)piVar2 + 0x35) = bVar1 + 1, bVar1 < 0x79
     )) {
    uVar7 = (undefined1)uVar3;
  }
  else {
    uVar7 = 0x80;
    iVar6 = FUN_0c618770(*(undefined4 *)(iVar6 + 0x34),*(undefined4 *)(iVar10 + 0x44),piVar2[9],
                         iVar10 + 0x24,8,0x1fffffff,0x2cb4dfe4);
    *(int *)(iVar10 + 0x44) = iVar6;
    *(int *)(iVar6 + piVar2[9] * 8) = iVar9;
    iVar6 = *(int *)(iVar10 + 0x44);
    iVar5 = piVar2[9];
    piVar2[9] = iVar5 + 1;
    *(int *)(iVar6 + iVar5 * 8 + 4) = iVar8;
    iVar6 = piVar2[2];
    *(undefined1 *)((int)piVar2 + 0x35) = 0;
  }
  iVar6 = FUN_0c618770(*(undefined4 *)(iVar6 + 0x34),*(undefined4 *)(iVar10 + 0x40),iVar9,
                       iVar10 + 0x18,1,0x7fffffff,0x2cc04c24);
  *(int *)(iVar10 + 0x40) = iVar6;
  *(undefined1 *)(iVar6 + iVar9) = uVar7;
  piVar2[6] = iVar8;
  return (int *)(piVar2[4] + -1);
}


