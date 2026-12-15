// FUN_0ca53d60 @ 0xca53d60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca53dce) */
/* WARNING: Removing unreachable block (ram,0x0ca53c94) */
/* WARNING: Removing unreachable block (ram,0x0ca53d1a) */
/* WARNING: Removing unreachable block (ram,0x0ca53d2e) */
/* WARNING: Removing unreachable block (ram,0x0ca53d30) */
/* WARNING: Removing unreachable block (ram,0x0ca53d3e) */
/* WARNING: Removing unreachable block (ram,0x0ca53d44) */
/* WARNING: Removing unreachable block (ram,0x0ca53d4a) */
/* WARNING: Removing unreachable block (ram,0x0ca53d4c) */
/* WARNING: Removing unreachable block (ram,0x0ca53d54) */

uint FUN_0ca53d60(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint unaff_r4;
  uint uVar7;
  uint unaff_r5;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  uint unaff_r8;
  uint unaff_r9;
  uint uVar11;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint *puVar15;
  uint uVar16;
  char in_OV;
  bool bVar17;
  char cVar18;
  uint *puVar19;
  undefined8 uVar20;
  uint auStack_34 [7];
  
  puVar9 = *(uint **)(iRam200b8060 + 0x74);
  if ((puVar9 != (uint *)0x0) && (unaff_r5 = *puVar9, unaff_r5 != 0)) {
    puVar19 = puVar9 + 9;
    puVar8 = (undefined4 *)(unaff_r5 + 0x1a4);
    do {
      puVar19 = puVar19 + -1;
      uVar2 = *puVar19;
      if ((uVar2 != 0) && ((code *)*puVar8 != (code *)0x0)) {
        uVar2 = (*(code *)*puVar8)();
      }
      *puVar19 = 0;
      puVar8 = puVar8 + -1;
    } while (puVar19 != puVar9 + 1);
    return uVar2;
  }
  uVar5 = 0;
  uVar2 = 0xca53da7;
  uVar20 = FUN_0ca3dfe4(0x2ccfd7b4,0x3d);
  puVar14 = &stack0xffffffe8;
  while( true ) {
    *(short *)(unaff_r4 + 2) = (short)uVar20;
    uVar3 = 0xb;
    if (in_OV == '\0') break;
    *(uint *)(puVar14 + -4) = uVar2;
    puVar19 = (uint *)(puVar14 + -8);
    *puVar19 = (uint)puVar14;
    uVar2 = (uint)bRam0000003f;
    in_OV = SBORROW4(uVar2,1);
    if (uVar2 < 2) {
      bRam0000003f = bRam0000003f + 1;
      *(int *)(uVar2 * 8 + 0x2f) = (int)((ulonglong)uVar20 >> 0x20);
      *(undefined4 *)(uVar2 * 8 + 0x33) = uVar5;
      return uVar3;
    }
    uVar5 = 0;
    uVar2 = 0xca53de3;
    uVar20 = FUN_0ca3dfe4(0x2ccfd7e0,0x2c);
    puVar14 = (undefined1 *)puVar19;
    if (in_OV != '\0') {
      cVar18 = SBORROW4(unaff_r4,0xcf);
      do {
        puVar15 = puVar19;
        uVar3 = (uint)uVar20;
        puVar15[-1] = uVar2;
        puVar15[-2] = (uint)puVar15;
        puVar15[-3] = unaff_r5;
        puVar19 = puVar15 + -4;
        *puVar19 = unaff_r4;
        if (uVar3 == 0) {
          FUN_0ca3dfe4(0x2ccfd7e0,0x3a,0);
        }
        else {
          bVar1 = *(byte *)(uVar3 + 0x34);
          unaff_r5 = (uint)bVar1;
          if (unaff_r5 == 0) {
            return uVar3;
          }
          cVar18 = SBORROW4(unaff_r5,2);
          if (unaff_r5 < 3) {
            uVar2 = uVar3;
            if ((int)((ulonglong)uVar20 >> 0x20) != 0) {
              iVar6 = uVar3 + unaff_r5 * 8;
              uVar2 = (**(code **)(iVar6 + 0x1c))(*(undefined4 *)(iVar6 + 0x20));
            }
            *(byte *)(uVar3 + 0x34) = bVar1 - 1;
            return uVar2;
          }
        }
        uVar2 = 0xca53e23;
        uVar20 = FUN_0ca3dfe4(0x2ccfd7e0,0x43,0);
        uVar12 = (uint)uVar20;
        unaff_r4 = uVar3;
      } while (cVar18 == '\0');
      cVar18 = SBORROW4(uVar3,0xcf);
      puVar15[-5] = uVar2;
      puVar15[-6] = (uint)puVar19;
      puVar15[-7] = unaff_r5;
      puVar15[-8] = uVar3;
      uVar2 = uVar12;
      uVar4 = uVar12;
      if (uVar12 == 0) goto LAB_0ca53e60;
      do {
        uVar3 = (uint)*(byte *)(uVar4 + 0x34);
        if (uVar3 == 0) {
          return uVar4;
        }
        cVar18 = SBORROW4(uVar3,2);
        uVar2 = uVar3;
        if (uVar3 < 3) {
          do {
            iVar6 = uVar12 + uVar3 * 8;
            uVar7 = uVar2 - 1;
            uVar2 = uVar7 & 0xff;
            uVar4 = (**(code **)(iVar6 + 0x1c))(*(undefined4 *)(iVar6 + 0x20));
            uVar3 = 1;
            *(char *)(uVar12 + 0x34) = (char)uVar7;
          } while (uVar2 != 0);
          return uVar4;
        }
        uVar2 = FUN_0ca3dfe4(0x2ccfd7e0,0x43,0);
LAB_0ca53e60:
        uVar16 = 0xca53e6b;
        uVar20 = FUN_0ca3dfe4(0x2ccfd7e0,0x57);
        uVar7 = (uint)((ulonglong)uVar20 >> 0x20);
        uVar4 = (uint)uVar20;
      } while (cVar18 == '\0');
      puVar15[-9] = uVar16;
      puVar15[-10] = unaff_r11;
      puVar15[-0xb] = unaff_r10;
      puVar15[-0xc] = unaff_r9;
      puVar15[-0xd] = unaff_r8;
      puVar15[-0xe] = (uint)(puVar15 + -8);
      puVar15[-0xf] = (uint)puVar9;
      puVar15[-0x10] = uVar12;
      puVar15[-0x11] = uVar3;
      uVar3 = puVar15[-8];
      uVar12 = puVar15[-7];
      if ((int)uVar2 < 1) {
        uVar16 = 0;
      }
      else {
        uVar11 = 0;
        uVar16 = 0;
        uVar13 = uVar7 + 4;
        do {
          iVar6 = *(int *)(uVar13 + uVar11 * 8);
          if (iVar6 != 0) {
            puVar15[-0x14] = uVar7;
            puVar15[-0x13] = uVar11;
            iVar10 = *(int *)(uVar7 + uVar11 * 8);
            puVar15[-0x15] = uVar13;
            do {
              puVar15[-0x18] = uVar16 + uVar3;
              puVar15[-0x17] = uVar12 + ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar3);
              uVar7 = FUN_0ca28b64(uVar4,iVar10,iVar6);
              iVar10 = iVar10 + uVar7;
              if ((int)uVar7 < 0) {
                return uVar7;
              }
              if (uVar7 == 0) {
                return uVar16;
              }
              iVar6 = iVar6 - uVar7;
              uVar16 = uVar16 + uVar7;
            } while (iVar6 != 0);
            uVar7 = puVar15[-0x14];
            uVar11 = puVar15[-0x13];
            uVar13 = puVar15[-0x15];
          }
          uVar11 = uVar11 + 1;
        } while (uVar2 != uVar11);
      }
      return uVar16;
    }
  }
  *(uint *)(puVar14 + -4) = uVar2;
  *(undefined1 **)(puVar14 + -8) = puVar14;
  *(uint **)(puVar14 + -0xc) = puVar9;
  *(uint *)(puVar14 + -0x10) = unaff_r5;
  *(uint *)(puVar14 + -0x14) = unaff_r4;
  iVar6 = 0x200b8060;
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  while( true ) {
    bVar17 = uRam200ee740 == 0x7fffffff;
    if (bVar17) {
      bVar17 = (bool)hasExclusiveAccess(0x200ee740);
      if (bVar17) {
        uRam200ee740 = uVar2;
      }
      uVar3 = (uint)!bVar17;
      bVar17 = uVar3 == 0;
    }
    if ((bVar17) || (uVar3 = FUN_0ca67ca8(0x200ee740), -1 < (int)uVar3)) break;
    if ((uVar3 != 0xfffffffc) && (uVar3 != 0xffffff83)) {
      return uVar3;
    }
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
  }
  uVar12 = 0x20132ae0;
  uVar2 = uRam20132ae0;
  if (uRam20132ae0 == 0) goto LAB_0ca53c8e;
  if (iRam20132ae4 != 0) {
    if (iRam20132ae8 == 0) {
      uVar2 = 2;
      goto LAB_0ca53c8e;
    }
    if (iRam20132aec == 0) {
      uVar2 = 3;
      goto LAB_0ca53c8e;
    }
    if (iRam20132af0 == 0) {
      uVar2 = 4;
      goto LAB_0ca53c8e;
    }
    if (iRam20132af4 == 0) {
      uVar2 = 5;
      goto LAB_0ca53c8e;
    }
    if (iRam20132af8 == 0) {
      uVar2 = 6;
      goto LAB_0ca53c8e;
    }
    if (iRam20132afc == 0) {
      uVar2 = 7;
      goto LAB_0ca53c8e;
    }
    uVar12 = uRam200ee740 & 0x7fffffff;
    ExclusiveAccess(0x200ee740);
    bVar17 = uRam200ee740 != uVar12;
    if (!bVar17) {
      uRam200ee740 = 0x7fffffff;
      uVar3 = 0;
    }
    if (bVar17 || uVar3 != 0) {
      FUN_0ca67ffc(0x200ee740);
    }
    FUN_0ca3dfe4(0x2ccfd784,0x6d,0);
  }
  uVar2 = 1;
LAB_0ca53c8e:
  *(undefined4 *)(uVar12 + uVar2 * 4) = 0xb;
  ExclusiveAccess(0x200ee740);
  bVar17 = uRam200ee740 != (uRam200ee740 & 0x7fffffff);
  if (!bVar17) {
    uRam200ee740 = 0x7fffffff;
    iVar6 = 0;
  }
  if (bVar17 || iVar6 != 0) {
    *(uint *)(puVar14 + -0x1c) = uVar2;
    FUN_0ca67ffc(0x200ee740);
    uVar2 = *(uint *)(puVar14 + -0x1c);
  }
  return uVar2;
}


