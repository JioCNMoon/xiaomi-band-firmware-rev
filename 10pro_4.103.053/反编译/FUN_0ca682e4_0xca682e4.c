// FUN_0ca682e4 @ 0xca682e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca68362) */
/* WARNING: Removing unreachable block (ram,0x0ca68350) */

uint FUN_0ca682e4(uint *param_1,int param_2)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *unaff_r4;
  byte bVar11;
  uint *puVar13;
  bool bVar14;
  longlong lVar15;
  undefined8 uVar16;
  uint *puStack_30;
  int iStack_2c;
  undefined4 uVar12;
  
  iVar6 = iRam200b8060;
  uVar10 = 0x200b8060;
  puVar7 = (uint *)param_1[0x1f];
  if (puVar7 == (uint *)0x0) {
    FUN_0ca3dfe4(0x2ccff444,0x85);
    param_2 = extraout_r1_01;
LAB_0ca68376:
    if ((int)*puVar7 < 0) {
LAB_0ca6830a:
      uVar3 = *unaff_r4;
      puVar13 = (uint *)unaff_r4[1];
      if (puVar13 == (uint *)0x0) {
        puVar7[2] = uVar3;
      }
      else {
        *puVar13 = uVar3;
      }
      if (uVar3 == 0) {
        puVar7[3] = (uint)puVar13;
      }
      else {
        *(uint **)(uVar3 + 4) = puVar13;
      }
      *unaff_r4 = 0;
      unaff_r4[1] = 0;
      if (uVar10 == 0) {
        *puVar7 = *puVar7 + 1;
      }
      else if (puVar7[2] == 0) {
        *puVar7 = *puVar7 & 0x7fffffff;
      }
      *(short *)((int)unaff_r4 + 0x52) = (short)param_2;
      unaff_r4[0x1f] = 0;
      iVar4 = FUN_0ca665ac(unaff_r4);
      if (iVar4 != 0) {
        if (iVar6 == 0) {
          uVar3 = FUN_0ca67af4(unaff_r4);
          uVar10 = 0;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            uVar10 = getCurrentExceptionNumber();
            uVar10 = uVar10 & 0x1f;
          }
          if (uVar10 == 0) {
            software_interrupt(0);
            bVar14 = (bool)isCurrentModePrivileged();
            if (bVar14) {
              getCurrentExceptionNumber();
            }
            return 1;
          }
        }
        else {
          FUN_0ca67a9c(iVar6);
          uVar3 = FUN_0ca67af4(unaff_r4);
          uVar10 = 0;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            uVar10 = getCurrentExceptionNumber();
            uVar10 = uVar10 & 0x1f;
          }
          if (uVar10 == 0) {
            uVar3 = 2;
            software_interrupt(0);
          }
        }
        bVar14 = (bool)isCurrentModePrivileged();
        if (bVar14) {
          getCurrentExceptionNumber();
        }
        return uVar3;
      }
      return 0;
    }
    FUN_0ca3dfe4(0x2ccff444,0x89,uVar10);
  }
  else {
    uVar10 = puVar7[1] & 4;
    unaff_r4 = param_1;
    if (uVar10 == 0) goto LAB_0ca68376;
    uVar3 = *puVar7;
    if ((int)uVar3 < 0) {
      if (param_2 == 4) {
        return uVar3;
      }
      if (param_2 == 0x7d) {
        return uVar3;
      }
      goto LAB_0ca6830a;
    }
  }
  uVar2 = FUN_0ca3dfe4(0x2ccff444,0x8a,0);
  *(undefined2 *)((int)unaff_r4 + 2) = uVar2;
  uVar10 = 0xb;
  uVar3 = (uint)unaff_r4 | 0x67800;
  uVar8 = *(uint *)(iRam200b8060 + 0x34);
  puStack_30 = unaff_r4;
  iStack_2c = iVar6;
  while( true ) {
    bVar14 = uRam0000000b == 0x7fffffff;
    if (bVar14) {
      bVar14 = (bool)hasExclusiveAccess(0xb);
      if (bVar14) {
        uRam0000000b = uVar8;
      }
      uVar10 = (uint)!bVar14;
      bVar14 = uVar10 == 0;
    }
    if (((bVar14) || (uVar8 = FUN_0ca67ca8(0xb), uVar10 = uVar8, -1 < (int)uVar8)) ||
       ((uVar10 = uVar8 + 4, uVar10 != 0 && (uVar8 != 0xffffff83)))) break;
    uVar8 = *(uint *)(iRam200b8060 + 0x34);
  }
  uVar16 = CONCAT44(iRam0000002b,uVar10);
  iVar6 = iRam00000033;
  if (iRam0000002b == *(int *)(iRam200b8060 + 0x34)) {
LAB_0ca6846a:
    iRam00000033 = iVar6 + 1;
  }
  else {
    while( true ) {
      iVar6 = (int)((ulonglong)uVar16 >> 0x20);
      uVar10 = (uint)uVar16;
      if (iRam00000033 < 1) break;
      iRam0000002f = iRam0000002f + 1;
      ExclusiveAccess(0xb);
      bVar14 = uRam0000000b != (uRam0000000b & 0x7fffffff);
      if (!bVar14) {
        uRam0000000b = 0x7fffffff;
        iVar6 = 0;
      }
      if (bVar14 || iVar6 != 0) {
        FUN_0ca67ffc(0xb);
      }
      iVar6 = iRam0000001b;
      if (iRam0000001f << 0x1d < 0) {
        uVar10 = FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
        goto LAB_0ca6846a;
      }
      if (iRam0000001b < 1) {
LAB_0ca68456:
        uVar16 = FUN_0ca67ca8(0x1b);
      }
      else {
        bVar14 = (bool)hasExclusiveAccess(0x1b);
        if (bVar14) {
          iRam0000001b = iRam0000001b + -1;
        }
        uVar16 = CONCAT44(iVar6,(uint)!bVar14);
        if (!bVar14 != 0) goto LAB_0ca68456;
      }
      uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
      uVar8 = (uint)uVar16;
      bVar14 = uRam0000000b == 0x7fffffff;
      if (bVar14) {
        bVar1 = (bool)hasExclusiveAccess(0xb);
        uVar10 = 1;
        if (bVar1) {
          uVar10 = 0;
          uRam0000000b = *(uint *)(iRam200b8060 + 0x34);
        }
      }
      if (bVar14) {
        bVar14 = uVar10 == 0;
      }
      while (uVar16 = CONCAT44(uVar10,uVar8), !bVar14) {
        uVar16 = FUN_0ca67ca8(0xb);
        uVar10 = uRam0000000b;
        uVar8 = (uint)uVar16;
        if ((-1 < (int)uVar8) || ((uVar8 != 0xfffffffc && (uVar8 != 0xffffff83)))) break;
        bVar14 = uRam0000000b == 0x7fffffff;
        if (bVar14) {
          bVar14 = (bool)hasExclusiveAccess(0xb);
          if (bVar14) {
            uRam0000000b = *(uint *)(iRam200b8060 + 0x34);
          }
          uVar8 = (uint)!bVar14;
          bVar14 = uVar8 == 0;
        }
      }
      iRam0000002f = iRam0000002f + -1;
    }
    iRam00000037 = iRam00000037 + 1;
  }
  ExclusiveAccess(0xb);
  bVar14 = uRam0000000b == (uRam0000000b & 0x7fffffff);
  if (bVar14) {
    uRam0000000b = 0x7fffffff;
    uVar10 = 0;
  }
  lVar15 = CONCAT44(uRam0000000b,0xb);
  if (bVar14 && uVar10 == 0) {
    return uVar10;
  }
  puVar7 = (uint *)0xb;
  uVar10 = (uint)puRam0000000f & 4;
  bVar11 = 0;
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    uVar12 = getBasePriority();
    bVar11 = (byte)uVar12;
  }
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority(0x80);
  }
  uVar8 = uRam0000000b;
  if (uVar10 == 0) {
    do {
      uVar9 = uRam0000000b;
      if (uVar8 == 0x7fffffff) {
        uVar10 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0xb);
      bVar14 = uRam0000000b != uVar8;
      if (!bVar14) {
        uVar3 = 0;
        uRam0000000b = uVar8 + 1;
      }
      uVar8 = uVar9;
    } while (bVar14 || uVar3 != 0);
    if (-1 < (int)uVar9) goto LAB_0ca68062;
  }
  else {
    uVar3 = 0;
    bVar14 = (bool)isCurrentModePrivileged();
    if (bVar14) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    if (uVar3 == 0) {
      uVar3 = uRam0000000b | 0x80000000;
      bVar14 = uRam0000000b == 0xffffffff;
      puVar7 = (uint *)0xb;
      uRam0000000b = uVar3;
      if (bVar14) goto LAB_0ca68030;
    }
    else {
      lVar15 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar7 = (uint *)lVar15;
    uVar3 = (uint)((ulonglong)lVar15 >> 0x20) & 0x7fffffff;
    if (uVar3 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar12 = 0xca680e9;
      uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar3 + 2) = uVar2;
      puVar7 = puRam00000087;
      uVar8 = 0xb;
      uVar9 = 0;
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        uVar9 = getBasePriority();
      }
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar9,uVar10,uVar3,&puStack_30,uVar12);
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
          puVar7[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar5 = puVar7[1] & 4;
        puVar13 = puVar7;
        if (uVar5 != 0) {
          puVar13 = (uint *)puVar7[2];
          if (puVar13 != (uint *)0x0) {
LAB_0ca68106:
            bVar14 = (bool)isCurrentModePrivileged();
            if (bVar14) {
              setBasePriority(uVar9 & 0xff);
            }
            return uVar8;
          }
          uVar8 = *puVar7;
          *puVar7 = uVar8 & 0x7fffffff;
          if ((int)uVar8 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar9,uVar10,uVar3,&puStack_30,uVar12);
          uVar5 = extraout_r1;
        }
        if ((int)*puVar13 < 0) {
          uVar10 = *puVar13;
          *puVar13 = uVar10 + 1;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            setBasePriority(uVar9 & 0xff);
          }
          return uVar10 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar15) {
      *puVar7 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar13 = (uint *)puVar7[2];
  if (puVar13 != (uint *)0x0) {
    uVar3 = *puVar13;
    if (uVar3 == 0) {
      puVar7[2] = 0;
      puVar7[3] = 0;
    }
    else {
      puVar7[2] = uVar3;
      *(undefined4 *)(uVar3 + 4) = 0;
    }
    *puVar13 = 0;
    puVar13[1] = 0;
    iVar6 = iRam200b8060;
    if (uVar10 != 0) {
      uVar10 = puVar7[2];
      if (uVar10 != 0) {
        uVar10 = 1;
      }
      *puVar7 = puVar13[0xd] | uVar10 << 0x1f;
    }
    FUN_0ca6c034(puVar13 + 0x16);
    puVar13[0x1f] = 0;
    iVar4 = FUN_0ca665ac(puVar13);
    if (iVar4 != 0) {
      FUN_0ca67360(iRam200b8060,iVar6);
    }
  }
LAB_0ca68062:
  uVar10 = 0;
LAB_0ca68064:
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority((uint)bVar11);
  }
  return uVar10;
}


