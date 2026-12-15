// FUN_0c1a1cc8 @ 0xc1a1cc8  (thumb)

int * FUN_0c1a1cc8(int *param_1,uint param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  if (param_1[5] < param_1[4]) {
    iVar10 = param_1[4] + 0x3fffffff;
    uVar4 = *(uint *)(*(int *)(*param_1 + 0x34) + iVar10 * 4);
    if ((uVar4 & 0x7f) == 8) {
      uVar9 = (uVar4 << 0x11) >> 0x18;
      iVar5 = ((uVar4 << 8) >> 0x18) + uVar9;
      if ((int)param_2 < (int)uVar9) {
        if ((int)uVar9 <= (int)(param_2 + param_3)) goto LAB_0c1a1d22;
      }
      else if ((int)param_2 <= iVar5 + 1) {
LAB_0c1a1d22:
        if ((int)param_2 <= (int)uVar9) {
          uVar9 = param_2;
        }
        iVar6 = param_2 + param_3 + -1;
        if (iVar6 < iVar5) {
          uVar2 = iVar5 - uVar9;
        }
        else {
          uVar2 = iVar6 - uVar9;
        }
        *(uint *)(*(int *)(*param_1 + 0x34) + iVar10 * 4) =
             uVar4 & 0xff00807f | (uVar9 & 0xff) << 7 | (uVar2 & 0xff) << 0x10;
        return param_1;
      }
    }
  }
  iVar6 = *param_1;
  iVar10 = FUN_0c1ac8fc(*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar6 + 0x34),param_1[4],
                        iVar6 + 0x14,4,0x3fffffff,0x2cbbcf78);
  *(int *)(iVar6 + 0x34) = iVar10;
  iVar5 = param_1[4];
  param_1[4] = iVar5 + 1;
  *(uint *)(iVar10 + iVar5 * 4) = param_2 << 7 | (param_3 + -1) * 0x10000 | 8;
  iVar10 = param_1[2];
  iVar8 = *(int *)(iVar10 + 8);
  uVar4 = iVar8 - param_1[6];
  iVar5 = param_1[4] + -1;
  if (((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) < 0x80) &&
     (bVar1 = *(byte *)((int)param_1 + 0x35), *(byte *)((int)param_1 + 0x35) = bVar1 + 1,
     bVar1 < 0x79)) {
    uVar7 = (undefined1)uVar4;
  }
  else {
    uVar7 = 0x80;
    iVar10 = FUN_0c1ac8fc(*(undefined4 *)(iVar10 + 0x34),*(undefined4 *)(iVar6 + 0x44),param_1[9],
                          iVar6 + 0x24,8,0x1fffffff,0x2cbf56a4);
    *(int *)(iVar6 + 0x44) = iVar10;
    *(int *)(iVar10 + param_1[9] * 8) = iVar5;
    iVar10 = *(int *)(iVar6 + 0x44);
    iVar3 = param_1[9];
    param_1[9] = iVar3 + 1;
    *(int *)(iVar10 + iVar3 * 8 + 4) = iVar8;
    iVar10 = param_1[2];
    *(undefined1 *)((int)param_1 + 0x35) = 0;
  }
  iVar10 = FUN_0c1ac8fc(*(undefined4 *)(iVar10 + 0x34),*(undefined4 *)(iVar6 + 0x40),iVar5,
                        iVar6 + 0x18,1,0x7fffffff,0x2cbbcf78);
  *(int *)(iVar6 + 0x40) = iVar10;
  *(undefined1 *)(iVar10 + iVar5) = uVar7;
  param_1[6] = iVar8;
  return (int *)(param_1[4] + -1);
}


