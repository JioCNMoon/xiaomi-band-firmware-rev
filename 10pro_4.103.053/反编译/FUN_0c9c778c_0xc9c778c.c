// FUN_0c9c778c @ 0xc9c778c  (thumb)

int FUN_0c9c778c(byte *param_1,uint *param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 param_5,uint param_6,undefined4 param_7,undefined4 param_8,uint param_9,
                undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
                undefined4 param_18,undefined4 param_19,undefined4 param_20,undefined4 param_21,
                undefined4 param_22)

{
  uint uVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  byte *pbVar11;
  undefined4 uVar12;
  byte *pbVar13;
  uint uVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  undefined4 *unaff_r10;
  bool bVar19;
  undefined8 uVar20;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  byte *pbStack_20;
  uint *puStack_1c;
  
  uStack_28 = 0x2cbbe678;
  puStack_24 = param_3;
  pbStack_20 = param_1;
  puStack_1c = param_2;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    uVar4 = FUN_0c9c4dc0();
    param_3[1] = uVar4;
  }
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    param_1 = *(byte **)(param_1 + 8);
  }
  else {
    param_1 = param_1 + 1;
  }
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    pbVar11 = (byte *)param_2[2];
  }
  else {
    pbVar11 = (byte *)((int)param_2 + 1);
  }
  iVar5 = FUN_0ca28f60(param_1,pbVar11);
  if (iVar5 + 1 != 0) {
    return iVar5 + 1;
  }
  puVar6 = (undefined4 *)FUN_0ca40254();
  uVar4 = *puVar6;
  iVar5 = FUN_0c9c4d78();
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar4;
    param_3[1] = iVar5;
    return iVar5;
  }
  uVar4 = FUN_0c9c7714(&uStack_28);
  pbVar11 = (byte *)param_2[1];
  if (pbVar11 == (byte *)*param_2) {
    pbVar3 = (byte *)param_2[2];
    pbVar16 = (byte *)param_2[3];
    if (pbVar3 < pbVar16) {
      iVar5 = ((int)pbVar16 - (int)pbVar3 >> 2) + 1 >> 1;
      bVar19 = pbVar3 != pbVar11;
      pbVar11 = pbVar11 + iVar5 * 4;
      if (bVar19) {
        pbVar11 = (byte *)func_0x0cbbb490(pbVar11);
        pbVar3 = (byte *)param_2[2];
      }
      param_2[1] = (uint)pbVar11;
      param_2[2] = (uint)(pbVar3 + iVar5 * 4);
    }
    else {
      uVar8 = ((int)pbVar16 - (int)pbVar11 >> 2) * 2;
      if (uVar8 == 0) {
        uVar14 = 4;
        uVar8 = 1;
      }
      else {
        if (0x3fffffff < uVar8) goto LAB_0c9c76d8;
        uVar14 = uVar8 + 3;
      }
      uVar1 = FUN_0c9c1e5c(uVar8 * 4);
      puVar6 = (undefined4 *)param_2[1];
      pbVar11 = (byte *)((uVar14 & 0xfffffffc) + uVar1);
      pbVar3 = pbVar11 + (param_2[2] - (int)puVar6);
      if (pbVar11 != pbVar3) {
        uVar14 = (param_2[2] - (int)puVar6) - 4;
        if ((uVar14 < 0x19) || (pbVar11 == (byte *)(puVar6 + 1))) {
          puVar6 = puVar6 + -1;
          pbVar16 = pbVar11;
          do {
            puVar6 = puVar6 + 1;
            pbVar13 = pbVar16 + 4;
            *(undefined4 *)pbVar16 = *puVar6;
            pbVar16 = pbVar13;
          } while (pbVar3 != pbVar13);
        }
        else {
          uVar14 = (uVar14 >> 2) + 1;
          pbVar16 = pbVar11;
          puVar9 = puVar6;
          do {
            uVar12 = puVar9[1];
            *(undefined4 *)pbVar16 = *puVar9;
            *(undefined4 *)(pbVar16 + 4) = uVar12;
            pbVar16 = pbVar16 + 8;
            puVar9 = puVar9 + 2;
          } while (pbVar11 + (uVar14 >> 1) * 8 != pbVar16);
          pbStack_20 = pbVar11;
          if ((int)(uVar14 * -0x80000000) < 0) {
            *(undefined4 *)(pbVar11 + (uVar14 & 0xfffffffe) * 4) = puVar6[uVar14 & 0xfffffffe];
          }
        }
      }
      uVar14 = *param_2;
      uVar7 = param_2[3];
      param_2[1] = (uint)pbVar11;
      param_2[2] = (uint)pbVar3;
      *param_2 = uVar1;
      param_2[3] = uVar1 + uVar8 * 4;
      if (uVar14 != 0) {
        FUN_0c9c1eac(uVar14,uVar7 - uVar14);
        pbVar11 = (byte *)param_2[1];
      }
    }
  }
  *(undefined4 *)(pbVar11 + -4) = uVar4;
  uVar8 = param_2[1];
  puVar6 = (undefined4 *)param_2[2];
  param_2[1] = uVar8 - 4;
  uVar4 = *(undefined4 *)(uVar8 - 4);
  param_2[1] = uVar8;
  if (puVar6 == (undefined4 *)param_2[3]) {
    uVar14 = *param_2;
    if (uVar8 <= uVar14) {
      uVar8 = ((int)((int)puVar6 - uVar14) >> 2) << 1;
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      else if (0x3fffffff < uVar8) {
LAB_0c9c76d8:
        uVar20 = FUN_0ca47fd4();
        piVar10 = (int *)((ulonglong)uVar20 >> 0x20);
        iVar5 = (int)uVar20;
        if (piVar10 != (int *)0x0) {
          *piVar10 = 0;
          iVar17 = FUN_0c9c4dc0();
          piVar10[1] = iVar17;
        }
        if ((*(char *)(iVar5 + 8) == '\0') ||
           ((iVar17 = FUN_0c9c6da8(iVar5,piVar10), iVar17 == 0 &&
            ((piVar10 == (int *)0x0 || (*piVar10 == 0)))))) {
          *(undefined1 *)(iVar5 + 8) = 1;
          FUN_0c9c6b5c(iVar5,piVar10);
        }
        return iVar5;
      }
      uVar14 = FUN_0c9c1e5c(uVar8 * 4);
      puVar9 = (undefined4 *)param_2[1];
      puVar2 = (undefined4 *)(uVar14 + (uVar8 & 0xfffffffc));
      puVar6 = (undefined4 *)(((int)param_2[2] - (int)puVar9) + (int)puVar2);
      bVar19 = puVar2 != puVar6;
      puVar15 = (undefined4 *)param_2[2];
      if (bVar19) {
        puVar15 = puVar2;
      }
      while (bVar19) {
        if (puVar15 != (undefined4 *)0x0) {
          *puVar15 = *puVar9;
        }
        puVar15 = puVar15 + 1;
        bVar19 = puVar15 != puVar6;
        puVar9 = puVar9 + 1;
      }
      param_2[1] = (uint)puVar2;
      param_2[2] = (uint)puVar6;
      uVar1 = *param_2;
      uVar7 = param_2[3];
      *param_2 = uVar14;
      param_2[3] = uVar8 * 4 + uVar14;
      if (uVar1 != 0) {
        FUN_0c9c1eac(uVar1,uVar7 - uVar1);
        puVar6 = (undefined4 *)param_2[2];
      }
      goto LAB_0c9c72bc;
    }
    iVar5 = ((int)(uVar8 - uVar14) >> 2) + 1 >> 1;
    iVar17 = (int)puVar6 - uVar8;
    uVar1 = uVar8 + iVar5 * -4;
    uVar14 = uVar1;
    if (iVar17 != 0) {
      uVar14 = func_0x0cbbb490(uVar1,uVar8,iVar17);
      uVar1 = param_2[1] + iVar5 * -4;
    }
    puVar6 = (undefined4 *)(iVar17 + uVar14);
    param_2[1] = uVar1;
    param_2[2] = (uint)puVar6;
  }
  else {
LAB_0c9c72bc:
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c9c711a;
  }
  *puVar6 = uVar4;
  puVar6 = (undefined4 *)param_2[2];
LAB_0c9c711a:
  param_2[2] = (uint)(puVar6 + 1);
  if ((undefined4 *)param_2[1] != puVar6 + 1) {
    uVar8 = param_2[4] + param_2[5];
    uVar14 = uVar8 >> 3;
    iVar5 = ((undefined4 *)param_2[1])[uVar14 / 7];
    iVar17 = uVar8 + (uVar14 / 7) * -0x38;
    iVar18 = iVar5 + iVar17 * 0x48;
    if (iVar18 != 0) {
      *(uint **)(iVar5 + iVar17 * 0x48) = puStack_1c;
      *(uint *)(iVar18 + 4) = param_6;
      *(undefined4 *)(iVar18 + 8) = param_7;
      *(undefined4 *)(iVar18 + 0xc) = param_8;
      uVar4 = unaff_r10[1];
      uVar12 = unaff_r10[2];
      *(undefined4 *)(iVar18 + 0x10) = *unaff_r10;
      *(undefined4 *)(iVar18 + 0x14) = uVar4;
      *(undefined4 *)(iVar18 + 0x18) = uVar12;
      *(undefined4 *)(iVar18 + 0x20) = param_13;
      *(undefined4 *)(iVar18 + 0x24) = param_14;
      *(undefined4 *)(iVar18 + 0x28) = param_15;
      *(undefined4 *)(iVar18 + 0x2c) = param_16;
      *(undefined4 *)(iVar18 + 0x30) = param_17;
      *(undefined4 *)(iVar18 + 0x34) = param_18;
      *(undefined4 *)(iVar18 + 0x38) = param_19;
      *(undefined4 *)(iVar18 + 0x3c) = param_20;
      *(undefined4 *)(iVar18 + 0x40) = param_21;
      *(undefined4 *)(iVar18 + 0x44) = param_22;
      param_2[5] = param_2[5] + 1;
      return 1;
    }
  }
  param_2[5] = param_2[5] + 1;
  FUN_0c9c4dc0();
  iVar5 = FUN_0ca3e3ec(puStack_1c);
  if (iVar5 == -1) {
    FUN_0ca40254();
    FUN_0c9c4d78();
  }
  if ((param_9 & 1) != 0) {
    FUN_0c9c1eac(param_11,param_9 & 0xfffffffe);
  }
  if ((param_6 & 1) != 0) {
    FUN_0c9c1eac(param_8,param_6 & 0xfffffffe);
  }
  return 1;
}


