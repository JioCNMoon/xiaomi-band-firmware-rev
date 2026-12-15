// FUN_0ca8329c @ 0xca8329c  (thumb)

int FUN_0ca8329c(int *param_1,undefined1 *param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint *puVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbStack_6c;
  undefined1 auStack_68 [68];
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (iVar13 = param_1[2], iVar13 == 0)) {
    return -0x5100;
  }
  pbVar11 = (byte *)(uint)*(byte *)(*param_1 + 6);
  if (pbVar11 < param_3) {
    iVar2 = FUN_0ca82f04();
    if (iVar2 != 0) goto LAB_0ca833d4;
    iVar2 = FUN_0ca82f9c(param_1,param_2,param_3);
    param_2 = auStack_68;
    if ((iVar2 != 0) || (iVar2 = FUN_0ca83014(param_1,param_2), iVar2 != 0)) goto LAB_0ca833d4;
    iVar13 = param_1[2];
    param_3 = (byte *)(uint)*(byte *)(*param_1 + 5);
    pbVar11 = (byte *)(uint)*(byte *)(*param_1 + 6);
  }
  func_0x0cbbb510(iVar13,0x36,pbVar11);
  pbVar14 = pbVar11 + iVar13;
  func_0x0cbbb510(pbVar14,0x5c,*(undefined1 *)(*param_1 + 6));
  uVar1 = (uint)param_3 & 3;
  if (param_3 < (byte *)0x4) {
    if (uVar1 != 0) {
      pbStack_6c = (byte *)0x0;
LAB_0ca8333c:
      pbVar10 = param_2 + (int)(pbStack_6c + -1);
      pbVar3 = pbStack_6c + -1 + iVar13;
      do {
        pbVar10 = pbVar10 + 1;
        pbVar8 = pbVar3 + 1;
        pbVar7 = pbVar3 + (2 - iVar13);
        *pbVar8 = *pbVar10 ^ *pbVar8;
        pbVar3 = pbVar8;
      } while (pbVar7 < param_3);
      if ((byte *)0x3 < param_3) goto LAB_0ca83368;
      pbVar10 = (byte *)0x0;
LAB_0ca833ac:
      pbVar11 = param_2 + (int)(pbVar10 + -1);
      pbVar10 = pbVar10 + -1 + (int)pbVar14;
      do {
        pbVar11 = pbVar11 + 1;
        pbVar3 = pbVar10 + 1;
        pbVar8 = pbVar10 + (2 - (int)pbVar14);
        *pbVar3 = *pbVar11 ^ *pbVar3;
        pbVar10 = pbVar3;
      } while (pbVar8 < param_3);
    }
  }
  else {
    pbVar10 = (byte *)0x4;
    do {
      pbStack_6c = pbVar10;
      *(uint *)(pbStack_6c + iVar13 + -4) =
           *(uint *)(param_2 + (int)(pbStack_6c + -4)) ^ *(uint *)(pbStack_6c + iVar13 + -4);
      pbVar10 = pbStack_6c + 4;
    } while (pbStack_6c + 4 <= param_3);
    if ((uVar1 != 0) && (pbStack_6c < param_3)) {
      uVar15 = (int)param_3 - (int)pbStack_6c;
      if ((uVar15 - 1 < 4) ||
         ((param_3 < pbStack_6c + 1 ||
          (puVar6 = (uint *)(pbStack_6c + iVar13),
          (uint)((int)puVar6 - (int)(param_2 + (int)(pbStack_6c + 1))) < 3)))) goto LAB_0ca8333c;
      uVar4 = uVar15 & 0xfffffffc;
      puVar5 = puVar6;
      puVar12 = (uint *)(param_2 + (int)pbStack_6c);
      do {
        puVar9 = puVar5 + 1;
        *puVar5 = *puVar5 ^ *puVar12;
        puVar5 = puVar9;
        puVar12 = puVar12 + 1;
      } while (puVar9 != (uint *)((int)puVar6 + uVar4));
      pbStack_6c = pbStack_6c + uVar4;
      if (uVar15 != uVar4) {
        pbStack_6c[iVar13] = param_2[(int)pbStack_6c] ^ pbStack_6c[iVar13];
        pbVar10 = pbStack_6c + 1;
        if (pbVar10 < param_3) {
          pbStack_6c = pbStack_6c + 2;
          pbVar10[iVar13] = param_2[(int)pbVar10] ^ pbVar10[iVar13];
          if (pbStack_6c < param_3) {
            pbStack_6c[iVar13] = param_2[(int)pbStack_6c] ^ pbStack_6c[iVar13];
          }
        }
      }
    }
LAB_0ca83368:
    pbVar3 = (byte *)0x4;
    do {
      pbVar10 = pbVar3;
      *(uint *)(pbVar14 + -4 + (int)pbVar10) =
           *(uint *)(param_2 + (int)(pbVar10 + -4)) ^ *(uint *)(pbVar14 + -4 + (int)pbVar10);
      pbVar3 = pbVar10 + 4;
    } while (pbVar10 + 4 <= param_3);
    if ((uVar1 != 0) && (pbVar10 < param_3)) {
      uVar1 = (int)param_3 - (int)pbVar10;
      if ((uVar1 - 1 < 4) ||
         ((param_3 < pbVar10 + 1 ||
          (puVar6 = (uint *)(pbVar11 + (int)pbVar10 + iVar13),
          (uint)((int)puVar6 - (int)(param_2 + (int)(pbVar10 + 1))) < 3)))) goto LAB_0ca833ac;
      uVar15 = uVar1 & 0xfffffffc;
      puVar5 = (uint *)(param_2 + (int)pbVar10);
      puVar12 = puVar6;
      do {
        puVar9 = puVar12 + 1;
        *puVar12 = *puVar12 ^ *puVar5;
        puVar5 = puVar5 + 1;
        puVar12 = puVar9;
      } while (puVar9 != (uint *)((int)puVar6 + uVar15));
      pbVar10 = pbVar10 + uVar15;
      if (uVar15 != uVar1) {
        pbVar14[(int)pbVar10] = param_2[(int)pbVar10] ^ pbVar14[(int)pbVar10];
        pbVar11 = pbVar10 + 1;
        if (pbVar11 < param_3) {
          pbVar10 = pbVar10 + 2;
          pbVar14[(int)pbVar11] = param_2[(int)pbVar11] ^ pbVar14[(int)pbVar11];
          if (pbVar10 < param_3) {
            pbVar14[(int)pbVar10] = param_2[(int)pbVar10] ^ pbVar14[(int)pbVar10];
          }
        }
      }
    }
  }
  iVar2 = FUN_0ca82f04(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_0ca82f9c(param_1,iVar13,*(undefined1 *)(*param_1 + 6));
  }
LAB_0ca833d4:
  FUN_0ca87d4c(auStack_68,0x40);
  return iVar2;
}


