// FUN_0ca557f0 @ 0xca557f0  (thumb)

int FUN_0ca557f0(uint param_1,uint param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int extraout_r1;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint *puVar12;
  undefined4 uVar13;
  int unaff_r8;
  uint uVar14;
  int in_r12;
  bool bVar15;
  bool bVar16;
  ulonglong uVar17;
  undefined1 *puVar18;
  undefined1 auStack_30 [4];
  uint uStack_2c;
  
  puVar18 = auStack_30;
  puVar12 = *(uint **)(param_1 + 0x1c);
  iVar2 = FUN_0ca42594(puVar12 + 10);
  if (iVar2 < 0) {
    return 0;
  }
  uVar5 = *(int *)(param_1 + 0xc) + puVar12[3];
  if (uVar5 < 8) {
    uVar5 = 8;
  }
  puVar3 = (uint *)FUN_0ca55744(puVar12,uVar5,puVar12[3] + param_2);
  if ((puVar3 != (uint *)0x0) && (uVar5 = puVar12[0x16], uVar5 != 0)) {
    uVar6 = puVar12[0x13];
    uVar8 = puVar12[0x14];
    uVar14 = uVar6 >> (uVar8 & 0xff);
    bVar16 = uVar14 <= puVar12[0x15];
    if (puVar12[0x15] <= uVar14) {
      uVar8 = 0;
      bVar15 = false;
      uVar4 = 0xca558b7;
      uVar17 = FUN_0ca3dfe4(0x2ccfd984);
      uVar6 = (uint)(uVar17 >> 0x20);
      iVar2 = (int)uVar17;
      if (!bVar16 || bVar15) {
        while( true ) {
          puVar3[8] = uVar8 + (int)uVar17;
          *(uint **)(uVar5 + 4) = puVar12;
          *(uint **)(uVar5 + 8) = puVar12;
          *(uint *)(uVar5 + 0xc) = uVar5;
          *(int *)(uVar5 + 0x10) = (int)(uVar17 >> 0x20);
          uVar6 = puVar3[0xf];
          *(uint *)((int)puVar12 + param_2) = uVar6;
          if (uVar6 == 0) {
            puVar3[0x10] = uVar5;
          }
          puVar3[0xf] = uVar5;
          iVar2 = param_1 * ((*(int *)(uVar5 + 8) + (param_1 - 1)) / param_1);
          if ((uint)(iVar2 + unaff_r8) <= *(uint *)(uVar5 + 0xc)) break;
          param_2 = puVar3[0x12];
          puVar12 = (uint *)(*(code *)puVar3[5])(puVar3[4],puVar3[2],param_2 + 0x14);
          if (puVar12 == (uint *)0x0) {
            return 0;
          }
          puVar3[0x12] = puVar3[0x11];
          uVar5 = (*(code *)puVar3[6])(puVar3[4],puVar12);
          uVar17 = (ulonglong)uVar5;
          uVar8 = puVar3[8];
          uVar5 = (int)puVar12 + param_2;
        }
        if (iVar2 == 0) {
          return 0;
        }
        *(int *)(uVar5 + 8) = iVar2 + unaff_r8;
        *(int *)(uVar5 + 0x10) = *(int *)(uVar5 + 0x10) + 1;
        return iVar2;
      }
      puVar3 = (uint *)(iVar2 + 0x28);
      iVar10 = FUN_0ca42594(puVar3);
      if (iVar10 < 0) {
        return iVar10;
      }
      for (puVar11 = *(undefined4 **)(iVar2 + 0x3c); puVar11 != (undefined4 *)0x0;
          puVar11 = (undefined4 *)*puVar11) {
        uVar8 = puVar11[1];
        if ((uVar8 <= uVar6) && (uVar6 < (uint)puVar11[2])) {
          iVar10 = puVar11[4];
          puVar11[4] = iVar10 + -1;
          if (iVar10 + -1 == 0) {
            puVar7 = *(undefined4 **)(iVar2 + 0x3c);
            if (puVar7 == (undefined4 *)0x0) goto LAB_0ca55936;
            if (puVar11 != puVar7) {
              puVar9 = (undefined4 *)*puVar7;
              goto joined_r0x0ca5590c;
            }
            *(undefined4 *)(iVar2 + 0x3c) = *puVar11;
            if (puVar11 == *(undefined4 **)(iVar2 + 0x40)) {
              *(undefined4 *)(iVar2 + 0x40) = 0;
              uVar8 = puVar11[1];
            }
            else {
              uVar8 = puVar11[1];
              *puVar11 = 0;
            }
            goto LAB_0ca55936;
          }
          break;
        }
      }
      goto code_r0x0ca42720;
    }
    iVar2 = *(int *)(uVar5 + uVar14 * 4);
    if (iVar2 == 0) {
      uStack_2c = uVar5;
      uVar4 = FUN_0ca55744(puVar12,4,0xc << (uVar8 & 0xff));
      *(undefined4 *)(uStack_2c + uVar14 * 4) = uVar4;
      iVar2 = *(int *)(puVar12[0x16] + uVar14 * 4);
    }
    iVar10 = (uVar6 - (uVar14 << (uVar8 & 0xff))) * 0xc;
    *(uint *)(iVar2 + iVar10) = param_1;
    *(uint **)(*(int *)(puVar12[0x16] + uVar14 * 4) + iVar10 + 4) = puVar3;
    *(uint *)(iVar10 + *(int *)(puVar12[0x16] + uVar14 * 4) + 8) = puVar12[3] + param_2;
    uVar5 = puVar12[0x13];
    puVar12[0x13] = uVar5 + 1;
    *puVar3 = uVar5;
  }
  uVar5 = puVar12[3];
  FUN_0ca42720(puVar12 + 10);
  return (int)puVar3 + uVar5;
joined_r0x0ca5590c:
  if (puVar11 == puVar9) {
    if (*(int *)(iVar2 + 0x3c) != 0) {
      bVar16 = puVar11 == *(undefined4 **)(iVar2 + 0x40);
      if (bVar16) {
        uVar13 = 0;
      }
      else {
        uVar13 = *puVar11;
      }
      if (bVar16) {
        *(undefined4 **)(iVar2 + 0x40) = puVar7;
      }
      *puVar7 = uVar13;
      *puVar9 = 0;
      puVar9 = (undefined4 *)*puVar7;
      goto joined_r0x0ca55932;
    }
  }
  else {
joined_r0x0ca55932:
    if (puVar9 == (undefined4 *)0x0) goto LAB_0ca55934;
  }
  puVar7 = puVar9;
  puVar9 = (undefined4 *)*puVar9;
  goto joined_r0x0ca5590c;
LAB_0ca55934:
  uVar8 = puVar11[1];
LAB_0ca55936:
  (**(code **)(iVar2 + 0x1c))(*(undefined4 *)(iVar2 + 0x10),uVar8);
code_r0x0ca42720:
  uVar6 = *puVar3 & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar6) {
    puVar12 = puVar3;
    if (*(int *)(iVar2 + 0x38) != 0) {
      iVar10 = *(int *)(iVar2 + 0x38) + -1;
      *(int *)(iVar2 + 0x38) = iVar10;
      if (iVar10 == 0) {
        ExclusiveAccess(puVar3);
        bVar16 = *puVar3 == (*puVar3 & 0x7fffffff);
        if (bVar16) {
          *puVar3 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar16 || in_r12 != 0) {
          iVar10 = FUN_0ca67ffc();
          if (-1 < iVar10) {
            return iVar10;
          }
          *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + 1;
          return iVar10;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar6,uVar5,puVar12,puVar18,uVar4);
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)puVar12 + 2) = uVar1;
  puVar11 = (undefined4 *)(extraout_r1 + 8);
  *puVar11 = 0;
  uVar5 = uRam0000000b & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  uVar6 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar6 == uVar5) {
    *puVar11 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar16 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar16) {
      uRam0000000b = 0x7fffffff;
      uVar6 = 0;
    }
    if (!bVar16 || uVar6 != 0) {
      iVar2 = FUN_0ca67ffc();
      if (-1 < iVar2) {
        return iVar2;
      }
      uRam0000001b = *puVar11;
      return iVar2;
    }
  }
  return 0;
}


