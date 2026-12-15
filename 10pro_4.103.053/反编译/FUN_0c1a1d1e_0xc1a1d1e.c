// FUN_0c1a1d1e @ 0xc1a1d1e  (thumb)

int * FUN_0c1a1d1e(int *param_1,uint param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  int iVar7;
  undefined4 uVar8;
  int unaff_r5;
  undefined1 uVar9;
  undefined4 uVar10;
  int unaff_r6;
  undefined4 uVar11;
  undefined4 *unaff_r7;
  undefined4 uVar12;
  int iVar13;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  uint in_r12;
  int in_lr;
  
  if (unaff_r5 < (int)in_r12) {
    uVar6 = *unaff_r7;
    uVar8 = unaff_r7[1];
    uVar10 = unaff_r7[2];
    uVar11 = unaff_r7[3];
    uVar12 = unaff_r7[4];
    unaff_r7[5] = unaff_r7[5];
    unaff_r7[4] = unaff_r10;
    unaff_r7[3] = unaff_r9;
    unaff_r7[2] = uVar12;
    unaff_r7[1] = uVar11;
    *unaff_r7 = uVar10;
    unaff_r7[-1] = uVar8;
    unaff_r7[-2] = uVar6;
    iVar7 = *param_1;
    uVar6 = *(undefined4 *)(param_1[2] + 0x34);
    uVar8 = *(undefined4 *)(iVar7 + 0x34);
    unaff_r7[-6] = 4;
    unaff_r7[-5] = 0x3fffffff;
    unaff_r7[-4] = 0x2cbbcf78;
    iVar2 = FUN_0c1ac8fc(uVar6,uVar8,param_1[4],iVar7 + 0x14);
    *(int *)(iVar7 + 0x34) = iVar2;
    iVar4 = param_1[4];
    param_1[4] = iVar4 + 1;
    *(uint *)(iVar2 + iVar4 * 4) = param_2 << 7 | (param_3 + -1) * 0x10000 | 8;
    iVar2 = param_1[2];
    iVar13 = *(int *)(iVar2 + 8);
    uVar3 = iVar13 - param_1[6];
    iVar4 = param_1[4] + -1;
    if (((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < 0x80) &&
       (bVar1 = *(byte *)((int)param_1 + 0x35), *(byte *)((int)param_1 + 0x35) = bVar1 + 1,
       bVar1 < 0x79)) {
      uVar9 = (undefined1)uVar3;
    }
    else {
      uVar6 = *(undefined4 *)(iVar2 + 0x34);
      uVar8 = *(undefined4 *)(iVar7 + 0x44);
      unaff_r7[-6] = 8;
      unaff_r7[-5] = 0x1fffffff;
      uVar9 = 0x80;
      unaff_r7[-4] = 0x2cbf56a4;
      iVar2 = FUN_0c1ac8fc(uVar6,uVar8,param_1[9],iVar7 + 0x24);
      *(int *)(iVar7 + 0x44) = iVar2;
      *(int *)(iVar2 + param_1[9] * 8) = iVar4;
      iVar2 = *(int *)(iVar7 + 0x44);
      iVar5 = param_1[9];
      param_1[9] = iVar5 + 1;
      *(int *)(iVar2 + iVar5 * 8 + 4) = iVar13;
      iVar2 = param_1[2];
      *(undefined1 *)((int)param_1 + 0x35) = 0;
    }
    uVar6 = *(undefined4 *)(iVar2 + 0x34);
    uVar8 = *(undefined4 *)(iVar7 + 0x40);
    unaff_r7[-5] = 0x7fffffff;
    unaff_r7[-4] = 0x2cbbcf78;
    unaff_r7[-6] = 1;
    iVar2 = FUN_0c1ac8fc(uVar6,uVar8,iVar4,iVar7 + 0x18);
    *(int *)(iVar7 + 0x40) = iVar2;
    *(undefined1 *)(iVar2 + iVar4) = uVar9;
    param_1[6] = iVar13;
    return (int *)(param_1[4] + -1);
  }
  if ((int)param_2 <= (int)in_r12) {
    in_r12 = param_2;
  }
  if (unaff_r5 + -1 < unaff_r4) {
    uVar3 = unaff_r4 - in_r12;
  }
  else {
    uVar3 = (unaff_r5 + -1) - in_r12;
  }
  *(uint *)(unaff_r6 + in_lr * 4) =
       param_4 & 0xff00807f | (in_r12 & 0xff) << 7 | (uVar3 & 0xff) << 0x10;
  return param_1;
}


