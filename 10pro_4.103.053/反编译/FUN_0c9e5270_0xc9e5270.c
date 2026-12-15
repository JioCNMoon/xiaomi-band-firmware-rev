// FUN_0c9e5270 @ 0xc9e5270  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c9e52fa) */

byte * FUN_0c9e5270(byte *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined2 uVar3;
  byte *pbVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar12;
  uint *puVar13;
  int in_r12;
  bool bVar14;
  longlong lVar15;
  undefined1 auStack_18 [8];
  undefined4 uVar11;
  
  uVar10 = 0;
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    uVar10 = getCurrentExceptionNumber();
    uVar10 = uVar10 & 0x1f;
  }
  pbVar4 = param_1;
  if (((uVar10 != 0) || (pbVar4 = (byte *)FUN_0ca6711c(), pbVar4 != (byte *)0x0)) ||
     (7 < bRam200b9214)) {
    if (param_2 != 0) {
      bVar9 = 0;
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        uVar11 = getBasePriority();
        bVar9 = (byte)uVar11;
      }
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        setBasePriority(0x80);
      }
      *param_1 = bVar9;
      return pbVar4;
    }
    bVar14 = (bool)isCurrentModePrivileged();
    if (bVar14) {
      setBasePriority((uint)*param_1);
    }
    return pbVar4;
  }
  if (param_2 != 0) {
    do {
      if ((uRam2012d5bc & 4) != 0) {
        FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (0 < (int)pbRam2012d5b8) {
        bVar14 = (bool)hasExclusiveAccess(0x2012d5b8);
        if (bVar14) {
          pbRam2012d5b8 = pbRam2012d5b8 + -1;
          return (byte *)0x0;
        }
      }
      pbVar4 = (byte *)FUN_0ca67ca8(0x2012d5b8);
    } while (pbVar4 == (byte *)0xfffffffc);
    return pbVar4;
  }
  if ((int)(uRam2012d5bc << 0x1d) < 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
    return (byte *)0xb;
  }
  if (-1 < (int)pbRam2012d5b8) {
    if (pbRam2012d5b8 == (byte *)0x7fffffff) {
      return (byte *)0x0;
    }
    ExclusiveAccess(0x2012d5b8);
    pbVar4 = pbRam2012d5b8;
    pbRam2012d5b8 = pbRam2012d5b8 + 1;
    return pbVar4;
  }
  puVar5 = (uint *)0x2012d5b8;
  lVar15 = CONCAT44(pbRam2012d5b8,0x2012d5b8);
  uVar10 = uRam2012d5bc & 4;
  bVar9 = 0;
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    uVar11 = getBasePriority();
    bVar9 = (byte)uVar11;
  }
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority(0x80);
  }
  pbVar4 = pbRam2012d5b8;
  if (uVar10 == 0) {
    do {
      pbVar2 = pbRam2012d5b8;
      if (pbVar4 == (byte *)0x7fffffff) {
        pbVar4 = (byte *)0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x2012d5b8);
      bVar14 = pbRam2012d5b8 != pbVar4;
      if (!bVar14) {
        in_r12 = 0;
        pbRam2012d5b8 = pbVar4 + 1;
      }
      pbVar4 = pbVar2;
    } while (bVar14 || in_r12 != 0);
    if (-1 < (int)pbVar2) goto LAB_0ca68062;
  }
  else {
    uVar8 = 0;
    bVar14 = (bool)isCurrentModePrivileged();
    if (bVar14) {
      uVar8 = getCurrentExceptionNumber();
      uVar8 = uVar8 & 0x1f;
    }
    if (uVar8 == 0) {
      pbVar4 = (byte *)((uint)pbRam2012d5b8 | 0x80000000);
      bVar14 = pbRam2012d5b8 == (byte *)0xffffffff;
      pbRam2012d5b8 = pbVar4;
      if (bVar14) goto LAB_0ca68030;
    }
    else {
      lVar15 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar5 = (uint *)lVar15;
    uVar8 = (uint)((ulonglong)lVar15 >> 0x20) & 0x7fffffff;
    if (uVar8 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar11 = 0xca680e9;
      uVar3 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar8 + 2) = uVar3;
      puVar5 = puRam00000087;
      pbVar4 = (byte *)0xb;
      uVar12 = 0;
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        uVar12 = getBasePriority();
      }
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar12,uVar10,uVar8,auStack_18,uVar11);
        uVar7 = extraout_r1_00;
      }
      else {
        if (puRam0000000f == (uint *)0x0) {
          puRam00000087[2] = uRam0000000b;
        }
        else {
          *puRam0000000f = uRam0000000b;
        }
        if (uRam0000000b == 0) {
          puVar5[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar7 = puVar5[1] & 4;
        puVar13 = puVar5;
        if (uVar7 != 0) {
          puVar13 = (uint *)puVar5[2];
          if (puVar13 != (uint *)0x0) {
LAB_0ca68106:
            bVar14 = (bool)isCurrentModePrivileged();
            if (bVar14) {
              setBasePriority(uVar12 & 0xff);
            }
            return pbVar4;
          }
          pbVar4 = (byte *)*puVar5;
          *puVar5 = (uint)pbVar4 & 0x7fffffff;
          if ((int)pbVar4 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar12,uVar10,uVar8,auStack_18,uVar11);
          uVar7 = extraout_r1;
        }
        if ((int)*puVar13 < 0) {
          uVar10 = *puVar13;
          *puVar13 = uVar10 + 1;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            setBasePriority(uVar12 & 0xff);
          }
          return (byte *)(uVar10 + 1);
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar15) {
      *puVar5 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar13 = (uint *)puVar5[2];
  if (puVar13 != (uint *)0x0) {
    uVar8 = *puVar13;
    if (uVar8 == 0) {
      puVar5[2] = 0;
      puVar5[3] = 0;
    }
    else {
      puVar5[2] = uVar8;
      *(undefined4 *)(uVar8 + 4) = 0;
    }
    *puVar13 = 0;
    puVar13[1] = 0;
    iVar1 = iRam200b8060;
    if (uVar10 != 0) {
      uVar10 = puVar5[2];
      if (uVar10 != 0) {
        uVar10 = 1;
      }
      *puVar5 = puVar13[0xd] | uVar10 << 0x1f;
    }
    FUN_0ca6c034(puVar13 + 0x16);
    puVar13[0x1f] = 0;
    iVar6 = FUN_0ca665ac(puVar13);
    if (iVar6 != 0) {
      FUN_0ca67360(iRam200b8060,iVar1);
    }
  }
LAB_0ca68062:
  pbVar4 = (byte *)0x0;
LAB_0ca68064:
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority((uint)bVar9);
  }
  return pbVar4;
}


