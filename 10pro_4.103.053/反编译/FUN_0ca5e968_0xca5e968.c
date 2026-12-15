// FUN_0ca5e968 @ 0xca5e968  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca5e968(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  int *piVar5;
  uint uVar6;
  byte bVar7;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  int *piVar15;
  int in_r12;
  bool bVar16;
  longlong lVar17;
  undefined4 uVar8;
  
  if ((char)param_1[0x12] != '\0') {
    FUN_0ca3dfe4(0x2ccfe5ac,800,0,(char)param_1[0x12],param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((*(ushort *)((int)param_1 + 0x86) & 0xc) == 4) &&
     (uVar10 = FUN_0ca6c348(1,param_1 + 0x2a), uVar10 != 0)) {
    return uVar10;
  }
  if (param_1[0x22] != 0) {
    FUN_0ca42594(param_1[0x22] + 0x14);
  }
  piVar15 = param_1 + 4;
  FUN_0ca42594(piVar15);
  FUN_0ca60a0c(param_1,0x8000);
  if ((int *)param_1[2] != (int *)0x0) {
    piVar5 = (int *)param_1[2];
    do {
      piVar12 = (int *)*piVar5;
      FUN_0ca58100(param_1[0x22],piVar5,param_1 + 2,param_1 + 3);
      piVar5 = piVar12;
    } while (piVar12 != (int *)0x0);
  }
  iVar13 = param_1[0x22];
  FUN_0ca42720(piVar15);
  if (iVar13 != 0) {
    FUN_0ca42720(iVar13 + 0x14);
  }
  if (*(char *)((int)param_1 + 0x4d) != '\x01') {
    FUN_0ca42594(0x200ee8fc);
    iVar2 = *param_1;
    piVar5 = (int *)param_1[1];
    iVar13 = iVar2;
    if (piVar5 != (int *)0x0) {
      *piVar5 = iVar2;
      iVar13 = iRam20134174;
    }
    iRam20134174 = iVar13;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar5;
      piVar5 = piRam20134178;
    }
    piRam20134178 = piVar5;
    *param_1 = 0;
    param_1[1] = 0;
    FUN_0ca42720(0x200ee8fc);
  }
  FUN_0ca5f320(param_1);
  FUN_0ca54a04(param_1[0x23]);
  param_1[0x23] = 0;
  FUN_0ca4284c(piVar15);
  FUN_0ca4284c(piVar15);
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  bVar7 = 0;
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    setBasePriority(0x80);
  }
  iRam200ee8dc = iRam200ee8dc + -1;
  *param_1 = 0;
  piVar15 = param_1;
  if (piRam200ee8c8 != (int *)0x0) {
    *piRam200ee8cc = (int)param_1;
    piVar15 = piRam200ee8c8;
  }
  piRam200ee8c8 = piVar15;
  piRam200ee8cc = param_1;
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    setBasePriority((uint)bVar7);
  }
  if ((cRam200ee8b0 == '\0') || (iRam200ee8a4 != 0)) {
    return 0x200ee898;
  }
  puVar9 = (uint *)0x200ee8e0;
  lVar17 = CONCAT44(uRam200ee8e0,0x200ee8e0);
  if (0 < (int)uRam200ee8e0) {
    return 0x200ee898;
  }
  if ((int)(uRam200ee8e4 << 0x1d) < 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (-1 < (int)uRam200ee8e0) {
    if (uRam200ee8e0 == 0x7fffffff) {
      return uRam200ee8e4 << 0x1d;
    }
    ExclusiveAccess(0x200ee8e0);
    uVar10 = uRam200ee8e0;
    uRam200ee8e0 = uRam200ee8e0 + 1;
    return uVar10;
  }
  uVar10 = uRam200ee8e4 & 4;
  bVar7 = 0;
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    setBasePriority(0x80);
  }
  uVar6 = uRam200ee8e0;
  if (uVar10 == 0) {
    do {
      uVar3 = uRam200ee8e0;
      if (uVar6 == 0x7fffffff) {
        uVar10 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200ee8e0);
      bVar16 = uRam200ee8e0 != uVar6;
      if (!bVar16) {
        in_r12 = 0;
        uRam200ee8e0 = uVar6 + 1;
      }
      uVar6 = uVar3;
    } while (bVar16 || in_r12 != 0);
    if (-1 < (int)uVar3) goto LAB_0ca68062;
  }
  else {
    uVar6 = 0;
    bVar16 = (bool)isCurrentModePrivileged();
    if (bVar16) {
      uVar6 = getCurrentExceptionNumber();
      uVar6 = uVar6 & 0x1f;
    }
    if (uVar6 == 0) {
      uVar6 = uRam200ee8e0 | 0x80000000;
      bVar16 = uRam200ee8e0 == 0xffffffff;
      uRam200ee8e0 = uVar6;
      if (bVar16) goto LAB_0ca68030;
    }
    else {
      lVar17 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar9 = (uint *)lVar17;
    uVar6 = (uint)((ulonglong)lVar17 >> 0x20) & 0x7fffffff;
    if (uVar6 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar8 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar6 + 2) = uVar1;
      puVar9 = puRam00000087;
      uVar3 = 0xb;
      uVar11 = 0;
      bVar16 = (bool)isCurrentModePrivileged();
      if (bVar16) {
        uVar11 = getBasePriority();
      }
      bVar16 = (bool)isCurrentModePrivileged();
      if (bVar16) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar11,uVar10,uVar6,&stack0xffffffe8,uVar8);
        uVar4 = extraout_r1_00;
      }
      else {
        if (puRam0000000f == (uint *)0x0) {
          puRam00000087[2] = uRam0000000b;
        }
        else {
          *puRam0000000f = uRam0000000b;
        }
        if (uRam0000000b == 0) {
          puVar9[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar4 = puVar9[1] & 4;
        puVar14 = puVar9;
        if (uVar4 != 0) {
          puVar14 = (uint *)puVar9[2];
          if (puVar14 != (uint *)0x0) {
LAB_0ca68106:
            bVar16 = (bool)isCurrentModePrivileged();
            if (bVar16) {
              setBasePriority(uVar11 & 0xff);
            }
            return uVar3;
          }
          uVar3 = *puVar9;
          *puVar9 = uVar3 & 0x7fffffff;
          if ((int)uVar3 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar11,uVar10,uVar6,&stack0xffffffe8,uVar8);
          uVar4 = extraout_r1;
        }
        if ((int)*puVar14 < 0) {
          uVar10 = *puVar14;
          *puVar14 = uVar10 + 1;
          bVar16 = (bool)isCurrentModePrivileged();
          if (bVar16) {
            setBasePriority(uVar11 & 0xff);
          }
          return uVar10 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar17) {
      *puVar9 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar14 = (uint *)puVar9[2];
  if (puVar14 != (uint *)0x0) {
    uVar6 = *puVar14;
    if (uVar6 == 0) {
      puVar9[2] = 0;
      puVar9[3] = 0;
    }
    else {
      puVar9[2] = uVar6;
      *(undefined4 *)(uVar6 + 4) = 0;
    }
    *puVar14 = 0;
    puVar14[1] = 0;
    iVar13 = iRam200b8060;
    if (uVar10 != 0) {
      uVar10 = puVar9[2];
      if (uVar10 != 0) {
        uVar10 = 1;
      }
      *puVar9 = puVar14[0xd] | uVar10 << 0x1f;
    }
    FUN_0ca6c034(puVar14 + 0x16);
    puVar14[0x1f] = 0;
    iVar2 = FUN_0ca665ac(puVar14);
    if (iVar2 != 0) {
      FUN_0ca67360(iRam200b8060,iVar13);
    }
  }
LAB_0ca68062:
  uVar10 = 0;
LAB_0ca68064:
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    setBasePriority((uint)bVar7);
  }
  return uVar10;
}


