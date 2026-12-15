// FUN_0ca5a9c8 @ 0xca5a9c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca5a9c8(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  uint uVar9;
  uint *unaff_r4;
  uint *puVar10;
  byte bVar11;
  char *unaff_r5;
  int *unaff_r6;
  int in_r12;
  bool bVar13;
  longlong lVar14;
  undefined4 uStack_18;
  undefined4 uVar12;
  
  uStack_18 = param_4;
  if (*param_1 != '\x01') {
    FUN_0ca3dfe4(0x2ccfe048,0x10f,0);
    param_1 = unaff_r5;
    goto LAB_0ca5aa1c;
  }
  unaff_r6 = (int *)0x200b8060;
  unaff_r4 = (uint *)0x200ee840;
  while( true ) {
    bVar13 = *unaff_r4 == 0x7fffffff;
    if ((bVar13) && (bVar13 = (bool)hasExclusiveAccess(unaff_r4), bVar13)) {
      *unaff_r4 = *(uint *)(*unaff_r6 + 0x34);
    }
    if (bVar13) break;
LAB_0ca5aa1c:
    iVar3 = FUN_0ca67ca8(unaff_r4);
    if ((-1 < iVar3) || ((iVar3 != -4 && (iVar3 != -0x7d)))) break;
  }
  uVar2 = FUN_0ca591ec(*(undefined4 *)(param_1 + 4));
  ExclusiveAccess(unaff_r4);
  bVar13 = *unaff_r4 == (*unaff_r4 & 0x7fffffff);
  if (bVar13) {
    *unaff_r4 = 0x7fffffff;
    uVar2 = 0;
  }
  if (bVar13 && uVar2 == 0) {
    return uVar2;
  }
  puVar4 = (uint *)0x200ee840;
  lVar14 = CONCAT44(uRam200ee840,0x200ee840);
  uVar2 = uRam200ee844 & 4;
  bVar11 = 0;
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    uVar12 = getBasePriority();
    bVar11 = (byte)uVar12;
  }
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority(0x80);
  }
  uVar8 = uRam200ee840;
  if (uVar2 == 0) {
    do {
      uVar6 = uRam200ee840;
      if (uVar8 == 0x7fffffff) {
        uVar2 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200ee840);
      bVar13 = uRam200ee840 != uVar8;
      if (!bVar13) {
        in_r12 = 0;
        uRam200ee840 = uVar8 + 1;
      }
      uVar8 = uVar6;
    } while (bVar13 || in_r12 != 0);
    if (-1 < (int)uVar6) goto LAB_0ca68062;
  }
  else {
    uVar8 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar8 = getCurrentExceptionNumber();
      uVar8 = uVar8 & 0x1f;
    }
    if (uVar8 == 0) {
      uVar8 = uRam200ee840 | 0x80000000;
      bVar13 = uRam200ee840 == 0xffffffff;
      uRam200ee840 = uVar8;
      if (bVar13) goto LAB_0ca68030;
    }
    else {
      lVar14 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar4 = (uint *)lVar14;
    uVar8 = (uint)((ulonglong)lVar14 >> 0x20) & 0x7fffffff;
    if (uVar8 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar12 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar8 + 2) = uVar1;
      puVar4 = puRam00000087;
      uVar6 = 0xb;
      uVar9 = 0;
      bVar13 = (bool)isCurrentModePrivileged();
      if (bVar13) {
        uVar9 = getBasePriority();
      }
      bVar13 = (bool)isCurrentModePrivileged();
      if (bVar13) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar9,uVar2,uVar8,&uStack_18,uVar12);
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
          puVar4[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar7 = puVar4[1] & 4;
        puVar10 = puVar4;
        if (uVar7 != 0) {
          puVar10 = (uint *)puVar4[2];
          if (puVar10 != (uint *)0x0) {
LAB_0ca68106:
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority(uVar9 & 0xff);
            }
            return uVar6;
          }
          uVar6 = *puVar4;
          *puVar4 = uVar6 & 0x7fffffff;
          if ((int)uVar6 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar9,uVar2,uVar8,&uStack_18,uVar12);
          uVar7 = extraout_r1;
        }
        if ((int)*puVar10 < 0) {
          uVar2 = *puVar10;
          *puVar10 = uVar2 + 1;
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(uVar9 & 0xff);
          }
          return uVar2 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar14) {
      *puVar4 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar10 = (uint *)puVar4[2];
  if (puVar10 != (uint *)0x0) {
    uVar8 = *puVar10;
    if (uVar8 == 0) {
      puVar4[2] = 0;
      puVar4[3] = 0;
    }
    else {
      puVar4[2] = uVar8;
      *(undefined4 *)(uVar8 + 4) = 0;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    iVar3 = iRam200b8060;
    if (uVar2 != 0) {
      uVar2 = puVar4[2];
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      *puVar4 = puVar10[0xd] | uVar2 << 0x1f;
    }
    FUN_0ca6c034(puVar10 + 0x16);
    puVar10[0x1f] = 0;
    iVar5 = FUN_0ca665ac(puVar10);
    if (iVar5 != 0) {
      FUN_0ca67360(iRam200b8060,iVar3);
    }
  }
LAB_0ca68062:
  uVar2 = 0;
LAB_0ca68064:
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar11);
  }
  return uVar2;
}


