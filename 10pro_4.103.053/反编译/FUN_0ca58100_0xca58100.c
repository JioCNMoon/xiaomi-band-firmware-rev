// FUN_0ca58100 @ 0xca58100  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca58164) overlaps instruction at (ram,0x0ca58162)
    */

uint FUN_0ca58100(uint param_1,int *param_2,int *param_3,int *param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  int *piVar6;
  uint uVar7;
  byte bVar8;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint *puVar14;
  int in_r12;
  bool bVar15;
  longlong lVar16;
  undefined4 uVar9;
  
  uVar2 = param_1;
  if ((param_1 == 0) || (uVar2 = FUN_0ca5c254(), uVar2 == 0)) {
    param_1 = 0;
  }
  if (param_2 == (int *)0x0) {
    return uVar2;
  }
  if (param_3 == (int *)0x0) {
LAB_0ca5812c:
    bVar8 = *(byte *)(param_2 + 6);
  }
  else {
    iVar11 = *param_2;
    piVar6 = (int *)param_2[1];
    if (piVar6 == (int *)0x0) {
      *param_3 = iVar11;
    }
    else {
      *piVar6 = iVar11;
    }
    if (iVar11 != 0) {
      *(int **)(iVar11 + 4) = piVar6;
    }
    iVar11 = *param_2;
    if (iVar11 != 0) goto LAB_0ca5812c;
    if (param_4 == (int *)0x0) {
      uVar2 = FUN_0ca3dfe4(0x2ccfdebc,0x8d,0);
      bVar8 = (byte)iVar11;
      goto LAB_0ca58162;
    }
    *param_4 = (int)piVar6;
    bVar8 = *(byte *)(param_2 + 6);
  }
  if ((int)((uint)bVar8 << 0x1f) < 0) {
LAB_0ca58162:
    *(byte *)(param_2 + 6) = bVar8 | 2;
    return uVar2;
  }
  if ((param_1 != 0) && (piVar6 = *(int **)(param_1 + 0x5c), piVar6 != (int *)0x0)) {
    if (param_2 == piVar6) {
      *(int *)(param_1 + 0x5c) = param_2[2];
    }
    else {
      do {
        piVar12 = piVar6;
        piVar6 = (int *)piVar12[2];
        if (piVar6 == (int *)0x0) goto FUN_0ca55470;
      } while (param_2 != piVar6);
      piVar12[2] = param_2[2];
    }
  }
FUN_0ca55470:
  bVar8 = 0;
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority(0x80);
  }
  iRam200ee820 = iRam200ee820 + -1;
  *param_2 = 0;
  piVar6 = param_2;
  if (piRam200ee80c != (int *)0x0) {
    *piRam200ee810 = (int)param_2;
    piVar6 = piRam200ee80c;
  }
  piRam200ee80c = piVar6;
  piRam200ee810 = param_2;
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority((uint)bVar8);
  }
  if ((cRam200ee7f4 == '\0') || (iRam200ee7e8 != 0)) {
    return 0x200ee7dc;
  }
  puVar10 = (uint *)0x200ee824;
  lVar16 = CONCAT44(uRam200ee824,0x200ee824);
  if (0 < (int)uRam200ee824) {
    return 0x200ee7dc;
  }
  if ((int)(uRam200ee828 << 0x1d) < 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (-1 < (int)uRam200ee824) {
    if (uRam200ee824 == 0x7fffffff) {
      return uRam200ee828 << 0x1d;
    }
    ExclusiveAccess(0x200ee824);
    uVar2 = uRam200ee824;
    uRam200ee824 = uRam200ee824 + 1;
    return uVar2;
  }
  uVar2 = uRam200ee828 & 4;
  bVar8 = 0;
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority(0x80);
  }
  uVar7 = uRam200ee824;
  if (uVar2 == 0) {
    do {
      uVar4 = uRam200ee824;
      if (uVar7 == 0x7fffffff) {
        uVar2 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200ee824);
      bVar15 = uRam200ee824 != uVar7;
      if (!bVar15) {
        in_r12 = 0;
        uRam200ee824 = uVar7 + 1;
      }
      uVar7 = uVar4;
    } while (bVar15 || in_r12 != 0);
    if (-1 < (int)uVar4) goto LAB_0ca68062;
  }
  else {
    uVar7 = 0;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      uVar7 = getCurrentExceptionNumber();
      uVar7 = uVar7 & 0x1f;
    }
    if (uVar7 == 0) {
      uVar7 = uRam200ee824 | 0x80000000;
      bVar15 = uRam200ee824 == 0xffffffff;
      uRam200ee824 = uVar7;
      if (bVar15) goto LAB_0ca68030;
    }
    else {
      lVar16 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar10 = (uint *)lVar16;
    uVar7 = (uint)((ulonglong)lVar16 >> 0x20) & 0x7fffffff;
    if (uVar7 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar9 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar7 + 2) = uVar1;
      puVar10 = puRam00000087;
      uVar4 = 0xb;
      uVar13 = 0;
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        uVar13 = getBasePriority();
      }
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar13,uVar2,uVar7,&stack0xffffffe8,uVar9);
        uVar5 = extraout_r1_00;
      }
      else {
        if (puRam0000000f == (uint *)0x0) {
          puRam00000087[2] = uRam0000000b;
        }
        else {
          *puRam0000000f = uRam0000000b;
        }
        if (uRam0000000b == 0) {
          puVar10[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar5 = puVar10[1] & 4;
        puVar14 = puVar10;
        if (uVar5 != 0) {
          puVar14 = (uint *)puVar10[2];
          if (puVar14 != (uint *)0x0) {
LAB_0ca68106:
            bVar15 = (bool)isCurrentModePrivileged();
            if (bVar15) {
              setBasePriority(uVar13 & 0xff);
            }
            return uVar4;
          }
          uVar4 = *puVar10;
          *puVar10 = uVar4 & 0x7fffffff;
          if ((int)uVar4 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar13,uVar2,uVar7,&stack0xffffffe8,uVar9);
          uVar5 = extraout_r1;
        }
        if ((int)*puVar14 < 0) {
          uVar2 = *puVar14;
          *puVar14 = uVar2 + 1;
          bVar15 = (bool)isCurrentModePrivileged();
          if (bVar15) {
            setBasePriority(uVar13 & 0xff);
          }
          return uVar2 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar16) {
      *puVar10 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar14 = (uint *)puVar10[2];
  if (puVar14 != (uint *)0x0) {
    uVar7 = *puVar14;
    if (uVar7 == 0) {
      puVar10[2] = 0;
      puVar10[3] = 0;
    }
    else {
      puVar10[2] = uVar7;
      *(undefined4 *)(uVar7 + 4) = 0;
    }
    *puVar14 = 0;
    puVar14[1] = 0;
    iVar11 = iRam200b8060;
    if (uVar2 != 0) {
      uVar2 = puVar10[2];
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      *puVar10 = puVar14[0xd] | uVar2 << 0x1f;
    }
    FUN_0ca6c034(puVar14 + 0x16);
    puVar14[0x1f] = 0;
    iVar3 = FUN_0ca665ac(puVar14);
    if (iVar3 != 0) {
      FUN_0ca67360(iRam200b8060,iVar11);
    }
  }
LAB_0ca68062:
  uVar2 = 0;
LAB_0ca68064:
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority((uint)bVar8);
  }
  return uVar2;
}


