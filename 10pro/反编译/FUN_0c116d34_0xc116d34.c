// FUN_0c116d34 @ 0xc116d34  (thumb)

byte * FUN_0c116d34(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  int *piVar11;
  
  if (-1 < (int)param_2) goto LAB_0c116d46;
  param_2 = *(int *)(param_1 + 0xd6c) + 1U & 0xff;
  iVar9 = *(int *)(param_1 + param_2 * 0xc + 0x174);
  if (iVar9 < 999999) {
    uVar4 = param_2;
    if (4 < iVar9) {
      uVar4 = param_2 + 1 & 0xff;
      iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x174);
      if (iVar5 < iVar9) goto LAB_0c117018;
      goto LAB_0c116ee0;
    }
  }
  else {
    uVar4 = param_2 + 1 & 0xff;
    iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x174);
    if (iVar5 < 999999) {
LAB_0c117018:
      param_2 = uVar4;
      iVar9 = iVar5;
      uVar4 = param_2;
      if (iVar9 < 5) goto LAB_0c116fba;
    }
    else {
      param_2 = 999;
      iVar9 = 999999;
    }
LAB_0c116ee0:
    uVar4 = uVar4 + 1 & 0xff;
    iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x174);
    if ((iVar9 <= iVar5) || (iVar9 = iVar5, param_2 = uVar4, 4 < iVar5)) {
      uVar4 = uVar4 + 1 & 0xff;
      iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x174);
      if ((iVar9 <= iVar5) || (iVar9 = iVar5, param_2 = uVar4, 4 < iVar5)) {
        uVar4 = uVar4 + 1 & 0xff;
        iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x174);
        if ((iVar9 <= iVar5) || (iVar9 = iVar5, param_2 = uVar4, 4 < iVar5)) {
          uVar4 = uVar4 + 1 & 0xff;
          iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x174);
          if ((iVar9 <= iVar5) || (iVar9 = iVar5, param_2 = uVar4, 4 < iVar5)) {
            uVar4 = uVar4 + 1 & 0xff;
            iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x174);
            if ((iVar9 <= iVar5) || (iVar9 = iVar5, param_2 = uVar4, 4 < iVar5)) {
              uVar4 = uVar4 + 1 & 0xff;
              iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x174);
              if ((iVar9 <= iVar5) || (iVar9 = iVar5, param_2 = uVar4, 4 < iVar5)) {
                uVar4 = uVar4 + 1 & 0xff;
                iVar5 = *(int *)(param_1 + uVar4 * 0xc + 0x174);
                if (((iVar9 <= iVar5) || (iVar9 = iVar5, param_2 = uVar4, 4 < iVar5)) &&
                   (uVar4 = uVar4 + 1 & 0xff, *(int *)(param_1 + uVar4 * 0xc + 0x174) < iVar9)) {
                  param_2 = uVar4;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0c116fba:
  *(uint *)(param_1 + 0xd6c) = uVar4;
  iVar9 = param_1 + param_2 * 0xc;
  piVar11 = *(int **)(iVar9 + 0x16c);
  piVar8 = (int *)(iVar9 + 0x16c);
  do {
    param_2 = param_2 + 0x100;
    if (piVar8 == piVar11) break;
    bVar2 = true;
    piVar7 = piVar11;
    do {
      if ((piVar7 != (int *)0x0) && (param_2 == piVar7[9])) {
        bVar2 = false;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar8 != piVar7);
  } while (!bVar2);
LAB_0c116d46:
  if (param_3 == 1) {
    iVar9 = FUN_0c11443c(param_1);
    if (iVar9 == 0) {
      *(undefined4 *)(param_1 + 0x138) = 0;
      return (byte *)0x0;
    }
    func_0x0c4c8980(iVar9,0,*(undefined4 *)(param_1 + 0xd4));
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + 1;
    pbVar1 = (byte *)FUN_0c114550(param_1);
    if (pbVar1 == (byte *)0x0) {
      FUN_0c114520(param_1,iVar9);
      *(undefined4 *)(param_1 + 0x138) = 0;
      *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
      return (byte *)0x0;
    }
  }
  else {
    pbVar1 = (byte *)FUN_0c114550();
    if (pbVar1 == (byte *)0x0) {
      return (byte *)0x0;
    }
    iVar9 = 0;
  }
  iVar5 = *(int *)(param_1 + 0x160) + 1;
  *(int *)(param_1 + 0x160) = iVar5;
  func_0x0c4c8980(pbVar1,0,0xa0,iVar5,param_4);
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
  iVar5 = *(int *)(param_1 + 0xda4);
  if (iVar5 != 0) {
    *(int *)(pbVar1 + 0x1c) = iVar5;
    iVar3 = *(int *)(iVar5 + 0x80);
    *(undefined4 *)(iVar5 + 0x80) = pbVar6;
    *(int *)(pbVar1 + 0x20) = iVar3;
    *(undefined4 **)(pbVar1 + 0x24) = (undefined4 *)(iVar5 + 0x80);
    *(byte **)(iVar3 + 4) = pbVar6;
  }
  if (*(int *)(param_1 + 0xda8) != 0) {
    FUN_0c116c30(*(int *)(param_1 + 0xda8),pbVar1);
  }
  pbVar1[1] = pbVar1[1] & 0xfb;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *pbVar1 = *pbVar1 & 199 | 0x30;
  *(uint *)(pbVar1 + 0x30) = param_2;
  iVar3 = *(int *)(pbVar1 + 8) +
          ((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f) & 0xff) * 0xc;
  iVar5 = *(int *)(iVar3 + 0x16c);
  *(byte **)(iVar3 + 0x16c) = pbVar10;
  *(int *)(pbVar1 + 0xc) = iVar5;
  *(int *)(pbVar1 + 0x10) = iVar3 + 0x16c;
  *(byte **)(iVar5 + 4) = pbVar10;
  *(int *)(iVar3 + 0x174) = *(int *)(iVar3 + 0x174) + 1;
  *(int *)(pbVar1 + 0x78) = param_3;
  FUN_0c1215e4(pbVar1,1);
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
    uVar4 = *(uint *)(param_1 + 0xc0);
    pbVar1[0x98] = 0;
    pbVar1[0x99] = 0;
    pbVar1[0x9a] = 0;
    pbVar1[0x9b] = 0;
    *(ulonglong *)(pbVar1 + 0x90) = (ulonglong)uVar4 * 0xfffffff;
    *(int *)(pbVar1 + 0x9c) = iVar9;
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


