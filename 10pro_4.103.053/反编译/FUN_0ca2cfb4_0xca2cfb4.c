// FUN_0ca2cfb4 @ 0xca2cfb4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0ca2cfb4(void)

{
  int iVar1;
  undefined2 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  byte bVar11;
  int in_r12;
  bool bVar13;
  longlong lVar14;
  undefined4 uVar12;
  
  puVar3 = (uint *)0x200ee67c;
  ExclusiveAccess(0x200ee67c);
  bVar13 = uRam200ee67c == (uRam200ee67c & 0x7fffffff);
  if (bVar13) {
    uRam200ee67c = 0x7fffffff;
    in_r12 = 0;
  }
  lVar14 = CONCAT44(uRam200ee67c,0x200ee67c);
  if (bVar13 && in_r12 == 0) {
    return puVar3;
  }
  uVar8 = uRam200ee680 & 4;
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
  uVar7 = uRam200ee67c;
  if (uVar8 == 0) {
    do {
      uVar9 = uRam200ee67c;
      if (uVar7 == 0x7fffffff) {
        puVar3 = (uint *)0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200ee67c);
      bVar13 = uRam200ee67c != uVar7;
      if (!bVar13) {
        in_r12 = 0;
        uRam200ee67c = uVar7 + 1;
      }
      uVar7 = uVar9;
    } while (bVar13 || in_r12 != 0);
    if (-1 < (int)uVar9) goto LAB_0ca68062;
  }
  else {
    uVar7 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar7 = getCurrentExceptionNumber();
      uVar7 = uVar7 & 0x1f;
    }
    if (uVar7 == 0) {
      uVar7 = uRam200ee67c | 0x80000000;
      bVar13 = uRam200ee67c == 0xffffffff;
      uRam200ee67c = uVar7;
      if (bVar13) goto LAB_0ca68030;
    }
    else {
      lVar14 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar3 = (uint *)lVar14;
    uVar7 = (uint)((ulonglong)lVar14 >> 0x20) & 0x7fffffff;
    if (uVar7 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar12 = 0xca680e9;
      uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar7 + 2) = uVar2;
      puVar3 = puRam00000087;
      puVar10 = (uint *)0xb;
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
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar9,uVar8,uVar7,&stack0xffffffe8,uVar12);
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
          puVar3[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar5 = puVar3[1] & 4;
        puVar6 = puVar3;
        if (uVar5 != 0) {
          puVar6 = (uint *)puVar3[2];
          if (puVar6 != (uint *)0x0) {
LAB_0ca68106:
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority(uVar9 & 0xff);
            }
            return puVar10;
          }
          puVar10 = (uint *)*puVar3;
          *puVar3 = (uint)puVar10 & 0x7fffffff;
          if ((int)puVar10 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar9,uVar8,uVar7,&stack0xffffffe8,uVar12);
          uVar5 = extraout_r1;
        }
        if ((int)*puVar6 < 0) {
          uVar8 = *puVar6;
          *puVar6 = uVar8 + 1;
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(uVar9 & 0xff);
          }
          return (uint *)(uVar8 + 1);
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar14) {
      *puVar3 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar10 = (uint *)puVar3[2];
  if (puVar10 != (uint *)0x0) {
    uVar7 = *puVar10;
    if (uVar7 == 0) {
      puVar3[2] = 0;
      puVar3[3] = 0;
    }
    else {
      puVar3[2] = uVar7;
      *(undefined4 *)(uVar7 + 4) = 0;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    iVar1 = iRam200b8060;
    if (uVar8 != 0) {
      uVar8 = puVar3[2];
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      *puVar3 = puVar10[0xd] | uVar8 << 0x1f;
    }
    FUN_0ca6c034(puVar10 + 0x16);
    puVar10[0x1f] = 0;
    iVar4 = FUN_0ca665ac(puVar10);
    if (iVar4 != 0) {
      FUN_0ca67360(iRam200b8060,iVar1);
    }
  }
LAB_0ca68062:
  puVar3 = (uint *)0x0;
LAB_0ca68064:
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar11);
  }
  return puVar3;
}


