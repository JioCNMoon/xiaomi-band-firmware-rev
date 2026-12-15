// FUN_0ca606f8 @ 0xca606f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0ca606f8(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  int *piVar4;
  uint uVar5;
  byte bVar6;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  undefined4 unaff_r4;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  int in_r12;
  bool bVar15;
  longlong lVar16;
  undefined1 auStack_18 [4];
  undefined4 uVar7;
  
  *(ushort *)((int)param_1 + 0x86) = *(ushort *)((int)param_1 + 0x86) | 8;
  if ((char)param_1[0x12] != '\0') {
    return param_1;
  }
  uVar9 = (uint)*(byte *)((int)param_1 + 0x4d);
  if (uVar9 != 0) {
    return param_1;
  }
  if (param_1[0x22] != 0) {
    FUN_0ca42594(param_1[0x22] + 0x14);
  }
  FUN_0ca42594(param_1 + 4);
  FUN_0ca60a0c(param_1,0x8000);
  iVar14 = param_1[0x22];
  FUN_0ca42720(param_1 + 4);
  if (iVar14 != 0) {
    FUN_0ca42720(iVar14 + 0x14);
  }
  if ((char)param_1[0x12] != '\0') {
    FUN_0ca3dfe4(0x2ccfe5ac,800,0,(char)param_1[0x12],uVar9,unaff_r4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((*(ushort *)((int)param_1 + 0x86) & 0xc) == 4) &&
     (piVar12 = (int *)FUN_0ca6c348(1,param_1 + 0x2a), piVar12 != (int *)0x0)) {
    return piVar12;
  }
  if (param_1[0x22] != 0) {
    FUN_0ca42594(param_1[0x22] + 0x14);
  }
  piVar12 = param_1 + 4;
  FUN_0ca42594(piVar12);
  FUN_0ca60a0c(param_1,0x8000);
  if ((int *)param_1[2] != (int *)0x0) {
    piVar4 = (int *)param_1[2];
    do {
      piVar11 = (int *)*piVar4;
      FUN_0ca58100(param_1[0x22],piVar4,param_1 + 2,param_1 + 3);
      piVar4 = piVar11;
    } while (piVar11 != (int *)0x0);
  }
  iVar14 = param_1[0x22];
  FUN_0ca42720(piVar12);
  if (iVar14 != 0) {
    FUN_0ca42720(iVar14 + 0x14);
  }
  if (*(char *)((int)param_1 + 0x4d) != '\x01') {
    FUN_0ca42594(0x200ee8fc);
    iVar2 = *param_1;
    piVar4 = (int *)param_1[1];
    iVar14 = iVar2;
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar2;
      iVar14 = iRam20134174;
    }
    iRam20134174 = iVar14;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar4;
      piVar4 = piRam20134178;
    }
    piRam20134178 = piVar4;
    *param_1 = 0;
    param_1[1] = 0;
    FUN_0ca42720(0x200ee8fc);
  }
  FUN_0ca5f320(param_1);
  FUN_0ca54a04(param_1[0x23]);
  param_1[0x23] = 0;
  FUN_0ca4284c(piVar12);
  FUN_0ca4284c(piVar12);
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  bVar6 = 0;
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority(0x80);
  }
  iRam200ee8dc = iRam200ee8dc + -1;
  *param_1 = 0;
  piVar12 = param_1;
  if (piRam200ee8c8 != (int *)0x0) {
    *piRam200ee8cc = (int)param_1;
    piVar12 = piRam200ee8c8;
  }
  piRam200ee8c8 = piVar12;
  piRam200ee8cc = param_1;
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority((uint)bVar6);
  }
  if ((cRam200ee8b0 == '\0') || (iRam200ee8a4 != 0)) {
    return (int *)0x200ee898;
  }
  puVar8 = (uint *)0x200ee8e0;
  lVar16 = CONCAT44(piRam200ee8e0,0x200ee8e0);
  if (0 < (int)piRam200ee8e0) {
    return (int *)0x200ee898;
  }
  if ((int)(uRam200ee8e4 << 0x1d) < 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (-1 < (int)piRam200ee8e0) {
    if (piRam200ee8e0 == (int *)0x7fffffff) {
      return (int *)(uRam200ee8e4 << 0x1d);
    }
    ExclusiveAccess(0x200ee8e0);
    piVar12 = piRam200ee8e0;
    piRam200ee8e0 = (int *)((int)piRam200ee8e0 + 1);
    return piVar12;
  }
  uVar9 = uRam200ee8e4 & 4;
  bVar6 = 0;
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority(0x80);
  }
  piVar12 = piRam200ee8e0;
  if (uVar9 == 0) {
    do {
      piVar4 = piRam200ee8e0;
      if (piVar12 == (int *)0x7fffffff) {
        piVar12 = (int *)0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200ee8e0);
      bVar15 = piRam200ee8e0 != piVar12;
      if (!bVar15) {
        in_r12 = 0;
        piRam200ee8e0 = (int *)((int)piVar12 + 1);
      }
      piVar12 = piVar4;
    } while (bVar15 || in_r12 != 0);
    if (-1 < (int)piVar4) goto LAB_0ca68062;
  }
  else {
    uVar5 = 0;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 == 0) {
      piVar12 = (int *)((uint)piRam200ee8e0 | 0x80000000);
      bVar15 = piRam200ee8e0 == (int *)0xffffffff;
      piRam200ee8e0 = piVar12;
      if (bVar15) goto LAB_0ca68030;
    }
    else {
      lVar16 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar8 = (uint *)lVar16;
    uVar5 = (uint)((ulonglong)lVar16 >> 0x20) & 0x7fffffff;
    if (uVar5 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar7 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar5 + 2) = uVar1;
      puVar8 = puRam00000087;
      piVar12 = (int *)0xb;
      uVar10 = 0;
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        uVar10 = getBasePriority();
      }
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar10,uVar9,uVar5,auStack_18,uVar7);
        uVar3 = extraout_r1_00;
      }
      else {
        if (puRam0000000f == (uint *)0x0) {
          puRam00000087[2] = uRam0000000b;
        }
        else {
          *puRam0000000f = uRam0000000b;
        }
        if (uRam0000000b == 0) {
          puVar8[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar3 = puVar8[1] & 4;
        puVar13 = puVar8;
        if (uVar3 != 0) {
          puVar13 = (uint *)puVar8[2];
          if (puVar13 != (uint *)0x0) {
LAB_0ca68106:
            bVar15 = (bool)isCurrentModePrivileged();
            if (bVar15) {
              setBasePriority(uVar10 & 0xff);
            }
            return piVar12;
          }
          piVar12 = (int *)*puVar8;
          *puVar8 = (uint)piVar12 & 0x7fffffff;
          if ((int)piVar12 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar10,uVar9,uVar5,auStack_18,uVar7);
          uVar3 = extraout_r1;
        }
        if ((int)*puVar13 < 0) {
          uVar9 = *puVar13;
          *puVar13 = uVar9 + 1;
          bVar15 = (bool)isCurrentModePrivileged();
          if (bVar15) {
            setBasePriority(uVar10 & 0xff);
          }
          return (int *)(uVar9 + 1);
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar16) {
      *puVar8 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar13 = (uint *)puVar8[2];
  if (puVar13 != (uint *)0x0) {
    uVar5 = *puVar13;
    if (uVar5 == 0) {
      puVar8[2] = 0;
      puVar8[3] = 0;
    }
    else {
      puVar8[2] = uVar5;
      *(undefined4 *)(uVar5 + 4) = 0;
    }
    *puVar13 = 0;
    puVar13[1] = 0;
    iVar14 = iRam200b8060;
    if (uVar9 != 0) {
      uVar9 = puVar8[2];
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      *puVar8 = puVar13[0xd] | uVar9 << 0x1f;
    }
    FUN_0ca6c034(puVar13 + 0x16);
    puVar13[0x1f] = 0;
    iVar2 = FUN_0ca665ac(puVar13);
    if (iVar2 != 0) {
      FUN_0ca67360(iRam200b8060,iVar14);
    }
  }
LAB_0ca68062:
  piVar12 = (int *)0x0;
LAB_0ca68064:
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority((uint)bVar6);
  }
  return piVar12;
}


