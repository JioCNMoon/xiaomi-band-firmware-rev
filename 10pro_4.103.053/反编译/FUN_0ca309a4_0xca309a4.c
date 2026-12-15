// FUN_0ca309a4 @ 0xca309a4  (thumb)

byte * FUN_0ca309a4(int param_1,uint param_2,int param_3,int *param_4)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 unaff_r4;
  byte *pbVar10;
  int *piVar11;
  
  if (0 < (int)param_2) {
    iVar8 = param_1 + (param_2 & 0xff) * 0xc;
    for (param_4 = *(int **)(iVar8 + 0x174); param_4 != (int *)(iVar8 + 0x174);
        param_4 = (int *)*param_4) {
      if (param_2 == param_4[9]) {
        if ((*param_4 & 0x20000000000) == 0) {
          return (byte *)(param_4 + -3);
        }
        break;
      }
    }
  }
  if (-1 < (int)param_2) goto LAB_0ca30566;
  param_2 = *(int *)(param_1 + 0xd74) + 1U & 0xff;
  iVar8 = *(int *)(param_1 + param_2 * 0xc + 0x17c);
  if (iVar8 < 999999) {
    uVar4 = param_2;
    if (4 < iVar8) {
      uVar4 = param_2 + 1 & 0xff;
      iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x17c);
      if (iVar5 < iVar8) goto LAB_0ca30830;
      goto LAB_0ca30700;
    }
  }
  else {
    uVar4 = param_2 + 1 & 0xff;
    iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x17c);
    if (iVar5 < 999999) {
LAB_0ca30830:
      param_2 = uVar4;
      iVar8 = iVar5;
      uVar4 = param_2;
      if (iVar8 < 5) goto LAB_0ca307da;
    }
    else {
      param_2 = 999;
      iVar8 = 999999;
    }
LAB_0ca30700:
    uVar4 = uVar4 + 1 & 0xff;
    iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x17c);
    if ((iVar8 <= iVar5) || (iVar8 = iVar5, param_2 = uVar4, 4 < iVar5)) {
      uVar4 = uVar4 + 1 & 0xff;
      iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x17c);
      if ((iVar8 <= iVar5) || (iVar8 = iVar5, param_2 = uVar4, 4 < iVar5)) {
        uVar4 = uVar4 + 1 & 0xff;
        iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x17c);
        if ((iVar8 <= iVar5) || (iVar8 = iVar5, param_2 = uVar4, 4 < iVar5)) {
          uVar4 = uVar4 + 1 & 0xff;
          iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x17c);
          if ((iVar8 <= iVar5) || (iVar8 = iVar5, param_2 = uVar4, 4 < iVar5)) {
            uVar4 = uVar4 + 1 & 0xff;
            iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x17c);
            if ((iVar8 <= iVar5) || (iVar8 = iVar5, param_2 = uVar4, 4 < iVar5)) {
              uVar4 = uVar4 + 1 & 0xff;
              iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x17c);
              if ((iVar8 <= iVar5) || (iVar8 = iVar5, param_2 = uVar4, 4 < iVar5)) {
                uVar4 = uVar4 + 1 & 0xff;
                iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x17c);
                if (((iVar8 <= iVar5) || (iVar8 = iVar5, param_2 = uVar4, 4 < iVar5)) &&
                   (uVar4 = uVar4 + 1 & 0xff, *(int *)(param_1 + uVar4 * 0xc + 0x17c) < iVar8)) {
                  param_2 = uVar4;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0ca307da:
  *(uint *)(param_1 + 0xd74) = uVar4;
  iVar8 = param_1 + param_2 * 0xc;
  piVar11 = *(int **)(iVar8 + 0x174);
  piVar9 = (int *)(iVar8 + 0x174);
  do {
    param_2 = param_2 + 0x100;
    if (piVar9 == piVar11) break;
    bVar2 = true;
    piVar7 = piVar11;
    do {
      if ((piVar7 != (int *)0x0) && (param_2 == piVar7[9])) {
        bVar2 = false;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar9 != piVar7);
  } while (!bVar2);
LAB_0ca30566:
  if (param_3 == 1) {
    iVar8 = FUN_0ca2db48(param_1);
    if (iVar8 == 0) {
      *(undefined4 *)(param_1 + 0x140) = 0;
      return (byte *)0x0;
    }
    func_0x0cbbb510(iVar8,0,*(undefined4 *)(param_1 + 0xdc));
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + 1;
    pbVar1 = (byte *)FUN_0ca2dc68(param_1);
    if (pbVar1 == (byte *)0x0) {
      FUN_0ca2dc30(param_1,iVar8);
      *(undefined4 *)(param_1 + 0x140) = 0;
      *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + -1;
      return (byte *)0x0;
    }
  }
  else {
    pbVar1 = (byte *)FUN_0ca2dc68();
    if (pbVar1 == (byte *)0x0) {
      return (byte *)0x0;
    }
    iVar8 = 0;
  }
  iVar5 = *(int *)(param_1 + 0x168) + 1;
  *(int *)(param_1 + 0x168) = iVar5;
  func_0x0cbbb510(pbVar1,0,0xa0,iVar5,param_4,unaff_r4);
  pbVar1[1] = 4;
  *(byte **)(pbVar1 + 0x14) = pbVar1 + 0x14;
  *(byte **)(pbVar1 + 0x18) = pbVar1 + 0x14;
  pbVar10 = pbVar1 + 0xc;
  pbVar6 = pbVar1 + 0x20;
  *(byte **)(pbVar1 + 0xc) = pbVar10;
  *(byte **)(pbVar1 + 0x10) = pbVar10;
  *(byte **)(pbVar1 + 0x20) = pbVar6;
  *(byte **)(pbVar1 + 0x24) = pbVar6;
  *(int *)(pbVar1 + 8) = param_1;
  iVar5 = *(int *)(param_1 + 0xdb0);
  if (iVar5 != 0) {
    *(int *)(pbVar1 + 0x1c) = iVar5;
    iVar3 = *(int *)(iVar5 + 0x80);
    *(undefined4 *)(iVar5 + 0x80) = pbVar6;
    *(int *)(pbVar1 + 0x20) = iVar3;
    *(undefined4 **)(pbVar1 + 0x24) = (undefined4 *)(iVar5 + 0x80);
    *(byte **)(iVar3 + 4) = pbVar6;
  }
  if (*(int *)(param_1 + 0xdb4) != 0) {
    FUN_0ca30448(*(int *)(param_1 + 0xdb4),pbVar1);
  }
  pbVar1[1] = pbVar1[1] & 0xfb;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *pbVar1 = *pbVar1 & 199 | 0x30;
  *(uint *)(pbVar1 + 0x30) = param_2;
  iVar3 = *(int *)(pbVar1 + 8) +
          ((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f) & 0xff) * 0xc;
  iVar5 = *(int *)(iVar3 + 0x174);
  *(byte **)(iVar3 + 0x174) = pbVar10;
  *(int *)(pbVar1 + 0xc) = iVar5;
  *(int *)(pbVar1 + 0x10) = iVar3 + 0x174;
  *(byte **)(iVar5 + 4) = pbVar10;
  *(int *)(iVar3 + 0x17c) = *(int *)(iVar3 + 0x17c) + 1;
  *(int *)(pbVar1 + 0x78) = param_3;
  FUN_0ca3ae50(pbVar1,1);
  if (param_3 == 1) {
    pbVar1[0x80] = 0;
    pbVar1[0x81] = 0;
    pbVar1[0x82] = 0;
    pbVar1[0x83] = 0;
    pbVar1[0x84] = 0;
    pbVar1[0x85] = 0;
    pbVar1[0x86] = 0;
    pbVar1[0x87] = 0;
    pbVar1[0x88] = 0;
    pbVar1[0x89] = 0;
    pbVar1[0x8a] = 0;
    pbVar1[0x8b] = 0;
    pbVar1[0x8c] = 0;
    pbVar1[0x8d] = 0;
    pbVar1[0x8e] = 0;
    pbVar1[0x8f] = 0;
    uVar4 = *(uint *)(param_1 + 200);
    pbVar1[0x98] = 0;
    pbVar1[0x99] = 0;
    pbVar1[0x9a] = 0;
    pbVar1[0x9b] = 0;
    *(ulonglong *)(pbVar1 + 0x90) = (ulonglong)uVar4 * 0xfffffff;
    *(int *)(pbVar1 + 0x9c) = iVar8;
    return pbVar1;
  }
  if (param_3 == 3) {
    *(byte **)(pbVar1 + 0x80) = pbVar1 + 0x80;
    *(byte **)(pbVar1 + 0x84) = pbVar1 + 0x80;
    *(byte **)(pbVar1 + 0x88) = pbVar1 + 0x88;
    *(byte **)(pbVar1 + 0x8c) = pbVar1 + 0x88;
  }
  return pbVar1;
}


