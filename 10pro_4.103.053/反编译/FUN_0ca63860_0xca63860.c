// FUN_0ca63860 @ 0xca63860  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca63860(uint param_1,undefined4 param_2)

{
  short sVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar10;
  uint uVar11;
  int unaff_r4;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint unaff_r5;
  uint uVar14;
  undefined4 unaff_r6;
  byte bVar15;
  int in_r12;
  bool bVar17;
  undefined4 in_cr2;
  longlong lVar18;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uVar16;
  
  iVar10 = iRam20134bc4;
  puVar12 = puRam20134bc0;
  if (puRam20134bc0 == (undefined4 *)0x0) {
    return param_1;
  }
  bVar15 = 0;
  bVar17 = (bool)isCurrentModePrivileged();
  if (bVar17) {
    uVar16 = getBasePriority();
    bVar15 = (byte)uVar16;
  }
  bVar17 = (bool)isCurrentModePrivileged();
  if (bVar17) {
    setBasePriority(0x80);
  }
  iRam20134bc4 = iRam20134bc4 + 1;
  if (iRam20134bc4 != 0) {
    if ((uRam200b8060 == 0) || (0x7e < *(short *)(uRam200b8060 + 0x50))) {
      FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
    }
    else {
      *(short *)(uRam200b8060 + 0x50) = *(short *)(uRam200b8060 + 0x50) + 1;
      if (puVar12 != (undefined4 *)0x0) {
        do {
          puVar13 = (undefined4 *)puVar12[1];
          (*(code *)*puVar12)(puVar12,param_1,param_2);
          puVar12 = puVar13;
        } while (puVar13 != (undefined4 *)0x0);
        unaff_r4 = 0;
        unaff_r5 = param_1;
        unaff_r6 = param_2;
        if (iRam20134bc4 == 0) goto LAB_0ca63916;
        iVar10 = iRam20134bc4 + -1;
      }
      uVar7 = uRam200b8060;
      bVar17 = (bool)isCurrentModePrivileged();
      if (bVar17) {
        setBasePriority((uint)bVar15);
      }
      iRam20134bc4 = iVar10;
      if ((uRam200b8060 != 0) && (sVar1 = *(short *)(uRam200b8060 + 0x50), 0 < sVar1)) {
        if (sVar1 != 1) {
          *(short *)(uRam200b8060 + 0x50) = sVar1 + -1;
          return uVar7;
        }
        goto LAB_0ca63902;
      }
    }
    uVar7 = FUN_0ca3dfe4(0x2ccfecdc,0x5e,0);
LAB_0ca63902:
    uVar14 = 0;
    bVar17 = (bool)isCurrentModePrivileged();
    if (bVar17) {
      uVar14 = getBasePriority();
    }
    bVar17 = (bool)isCurrentModePrivileged();
    if (bVar17) {
      setBasePriority(0x80);
    }
    *(undefined2 *)(uVar7 + 0x50) = 0;
    bVar17 = (bool)isCurrentModePrivileged();
    if (bVar17) {
      getCurrentExceptionNumber();
    }
    uVar6 = uVar7;
    if ((iRam200b927c != 0) && (uVar6 = FUN_0ca673d0(), uVar6 != 0)) {
      uVar7 = FUN_0ca67360(uRam200b8060,uVar7);
      bVar17 = (bool)isCurrentModePrivileged();
      if (bVar17) {
        setBasePriority(uVar14 & 0xff);
      }
      return uVar7;
    }
    bVar17 = (bool)isCurrentModePrivileged();
    if (bVar17) {
      setBasePriority(uVar14 & 0xff);
    }
    return uVar6;
  }
  FUN_0ca3dfe4(0x2ccf6e50,0x2fb);
LAB_0ca63916:
  uVar16 = 0xca63923;
  FUN_0ca3dfe4(0x2ccf6e50,0x48a);
  coprocessor_loadlong(0xc,in_cr2,in_r12);
  *(undefined2 *)(unaff_r4 + 2) = 0x13;
  uVar7 = 0xb;
  iStack_38 = 0x3fe2e8c5;
  uVar14 = *(uint *)(uRam200b8060 + 0x34);
  puStack_28 = &stack0xffffffe0;
  uStack_34 = unaff_r4;
  uStack_30 = unaff_r5;
  puStack_2c = (undefined1 *)unaff_r6;
  uStack_24 = uVar16;
  while( true ) {
    bVar17 = uRam200ee960 == 0x7fffffff;
    if (bVar17) {
      bVar17 = (bool)hasExclusiveAccess(0x200ee960);
      if (bVar17) {
        uRam200ee960 = uVar14;
      }
      uVar7 = (uint)!bVar17;
      bVar17 = uVar7 == 0;
    }
    if ((bVar17) || (uVar7 = FUN_0ca67ca8(0x200ee960), -1 < (int)uVar7)) break;
    if ((uVar7 != 0xfffffffc) && (uVar7 != 0xffffff83)) {
      return uVar7;
    }
    uVar14 = *(uint *)(uRam200b8060 + 0x34);
  }
  puVar3 = puStack_28;
  puVar2 = puStack_2c;
  uVar14 = uStack_30;
  iStack_38 = uStack_34;
  puVar5 = puRam200ee970;
  if (puRam200ee970 == (uint *)0x0) {
    puVar8 = (uint *)0x200ee970;
LAB_0ca63974:
    puRam0000000f = puVar5;
    *puVar8 = 0xb;
  }
  else if (puRam200ee970 != (uint *)0xb) {
    puVar8 = (uint *)0x200ee970;
    do {
      uVar7 = uRam00000013;
      if ((int)puVar5[2] < (int)uRam00000013) goto LAB_0ca63974;
      puVar8 = puVar5 + 1;
      puVar5 = (uint *)puVar5[1];
      if (puVar5 == (uint *)0x0) goto LAB_0ca63974;
    } while (puVar5 != (uint *)0xb);
  }
  ExclusiveAccess(0x200ee960);
  bVar17 = uRam200ee960 == (uRam200ee960 & 0x7fffffff);
  if (bVar17) {
    uRam200ee960 = 0x7fffffff;
    uVar7 = 0;
  }
  if (bVar17 && uVar7 == 0) {
    return uVar7;
  }
  puVar5 = (uint *)0x200ee960;
  lVar18 = CONCAT44(uRam200ee960,0x200ee960);
  puStack_28 = (undefined1 *)0x20134bc0;
  puStack_2c = puVar3;
  uStack_30 = (uint)puVar2;
  uStack_34 = uVar14;
  uVar7 = uRam200ee964 & 4;
  bVar15 = 0;
  bVar17 = (bool)isCurrentModePrivileged();
  if (bVar17) {
    uVar16 = getBasePriority();
    bVar15 = (byte)uVar16;
  }
  bVar17 = (bool)isCurrentModePrivileged();
  if (bVar17) {
    setBasePriority(0x80);
  }
  uVar14 = uRam200ee960;
  if (uVar7 == 0) {
    do {
      uVar6 = uRam200ee960;
      if (uVar14 == 0x7fffffff) {
        uVar7 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200ee960);
      bVar17 = uRam200ee960 != uVar14;
      if (!bVar17) {
        in_r12 = 0;
        uRam200ee960 = uVar14 + 1;
      }
      uVar14 = uVar6;
    } while (bVar17 || in_r12 != 0);
    if (-1 < (int)uVar6) goto LAB_0ca68062;
  }
  else {
    uVar14 = 0;
    bVar17 = (bool)isCurrentModePrivileged();
    if (bVar17) {
      uVar14 = getCurrentExceptionNumber();
      uVar14 = uVar14 & 0x1f;
    }
    if (uVar14 == 0) {
      uVar14 = uRam200ee960 | 0x80000000;
      bVar17 = uRam200ee960 == 0xffffffff;
      uRam200ee960 = uVar14;
      if (bVar17) goto LAB_0ca68030;
    }
    else {
      lVar18 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar5 = (uint *)lVar18;
    uVar14 = (uint)((ulonglong)lVar18 >> 0x20) & 0x7fffffff;
    if (uVar14 != *(uint *)(uRam200b8060 + 0x34)) {
      uVar16 = 0xca680e9;
      uVar4 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar14 + 2) = uVar4;
      puVar5 = puRam00000087;
      uVar6 = 0xb;
      uVar11 = 0;
      bVar17 = (bool)isCurrentModePrivileged();
      if (bVar17) {
        uVar11 = getBasePriority();
      }
      bVar17 = (bool)isCurrentModePrivileged();
      if (bVar17) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar11,uVar7,uVar14,&iStack_38,uVar16);
        uVar9 = extraout_r1_00;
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
        uVar9 = puVar5[1] & 4;
        puVar8 = puVar5;
        if (uVar9 != 0) {
          puVar8 = (uint *)puVar5[2];
          if (puVar8 != (uint *)0x0) {
LAB_0ca68106:
            bVar17 = (bool)isCurrentModePrivileged();
            if (bVar17) {
              setBasePriority(uVar11 & 0xff);
            }
            return uVar6;
          }
          uVar6 = *puVar5;
          *puVar5 = uVar6 & 0x7fffffff;
          if ((int)uVar6 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar11,uVar7,uVar14,&iStack_38,uVar16);
          uVar9 = extraout_r1;
        }
        if ((int)*puVar8 < 0) {
          uVar7 = *puVar8;
          *puVar8 = uVar7 + 1;
          bVar17 = (bool)isCurrentModePrivileged();
          if (bVar17) {
            setBasePriority(uVar11 & 0xff);
          }
          return uVar7 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar9);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar18) {
      *puVar5 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar8 = (uint *)puVar5[2];
  if (puVar8 != (uint *)0x0) {
    uVar14 = *puVar8;
    if (uVar14 == 0) {
      puVar5[2] = 0;
      puVar5[3] = 0;
    }
    else {
      puVar5[2] = uVar14;
      *(undefined4 *)(uVar14 + 4) = 0;
    }
    *puVar8 = 0;
    puVar8[1] = 0;
    uVar14 = uRam200b8060;
    if (uVar7 != 0) {
      uVar7 = puVar5[2];
      if (uVar7 != 0) {
        uVar7 = 1;
      }
      *puVar5 = puVar8[0xd] | uVar7 << 0x1f;
    }
    FUN_0ca6c034(puVar8 + 0x16);
    puVar8[0x1f] = 0;
    iVar10 = FUN_0ca665ac(puVar8);
    if (iVar10 != 0) {
      FUN_0ca67360(uRam200b8060,uVar14);
    }
  }
LAB_0ca68062:
  uVar7 = 0;
LAB_0ca68064:
  bVar17 = (bool)isCurrentModePrivileged();
  if (bVar17) {
    setBasePriority((uint)bVar15);
  }
  return uVar7;
}


