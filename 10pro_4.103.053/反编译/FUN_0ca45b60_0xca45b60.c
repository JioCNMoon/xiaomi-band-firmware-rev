// FUN_0ca45b60 @ 0xca45b60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca53c94) */
/* WARNING: Removing unreachable block (ram,0x0ca53dae) */
/* WARNING: Removing unreachable block (ram,0x0ca53d1a) */
/* WARNING: Removing unreachable block (ram,0x0ca53d2e) */
/* WARNING: Removing unreachable block (ram,0x0ca53d30) */
/* WARNING: Removing unreachable block (ram,0x0ca53d3e) */
/* WARNING: Removing unreachable block (ram,0x0ca53d44) */
/* WARNING: Removing unreachable block (ram,0x0ca53d4a) */
/* WARNING: Removing unreachable block (ram,0x0ca53d4c) */
/* WARNING: Removing unreachable block (ram,0x0ca53d54) */

uint FUN_0ca45b60(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  uint uVar5;
  uint unaff_r5;
  uint unaff_r6;
  int iVar6;
  uint unaff_r8;
  uint unaff_r9;
  uint uVar7;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  char in_OV;
  bool bVar13;
  char cVar14;
  uint *puVar15;
  undefined8 uVar16;
  
  uVar2 = *(uint *)(iRam200b8060 + 0x74);
  if (uVar2 == 0) {
    FUN_0ca3dfe4(0x2ccfd7e0,0x2b,0);
  }
  else {
    uVar4 = (uint)*(byte *)(uVar2 + 0x34);
    in_OV = SBORROW4(uVar4,1);
    if (uVar4 < 2) {
      iVar9 = uVar2 + uVar4 * 8;
      *(byte *)(uVar2 + 0x34) = *(byte *)(uVar2 + 0x34) + 1;
      *(undefined4 *)(iVar9 + 0x24) = param_1;
      *(undefined4 *)(iVar9 + 0x28) = param_2;
      return uVar2;
    }
  }
  uVar2 = 0xca53de3;
  uVar16 = FUN_0ca3dfe4(0x2ccfd7e0,0x2c);
  if (in_OV != '\0') {
    cVar14 = SBORROW4(unaff_r4,0xcf);
    puVar15 = (uint *)&stack0xfffffff8;
    do {
      puVar11 = puVar15;
      uVar4 = (uint)uVar16;
      puVar11[-1] = uVar2;
      puVar11[-2] = (uint)puVar11;
      puVar11[-3] = unaff_r5;
      puVar15 = puVar11 + -4;
      *puVar15 = unaff_r4;
      if (uVar4 == 0) {
        FUN_0ca3dfe4(0x2ccfd7e0,0x3a,0);
      }
      else {
        bVar1 = *(byte *)(uVar4 + 0x34);
        unaff_r5 = (uint)bVar1;
        if (unaff_r5 == 0) {
          return uVar4;
        }
        cVar14 = SBORROW4(unaff_r5,2);
        if (unaff_r5 < 3) {
          uVar2 = uVar4;
          if ((int)((ulonglong)uVar16 >> 0x20) != 0) {
            iVar9 = uVar4 + unaff_r5 * 8;
            uVar2 = (**(code **)(iVar9 + 0x1c))(*(undefined4 *)(iVar9 + 0x20));
          }
          *(byte *)(uVar4 + 0x34) = bVar1 - 1;
          return uVar2;
        }
      }
      uVar2 = 0xca53e23;
      uVar16 = FUN_0ca3dfe4(0x2ccfd7e0,0x43,0);
      uVar8 = (uint)uVar16;
      unaff_r4 = uVar4;
    } while (cVar14 == '\0');
    cVar14 = SBORROW4(uVar4,0xcf);
    puVar11[-5] = uVar2;
    puVar11[-6] = (uint)puVar15;
    puVar11[-7] = unaff_r5;
    puVar11[-8] = uVar4;
    uVar2 = uVar8;
    uVar3 = uVar8;
    if (uVar8 == 0) goto LAB_0ca53e60;
    do {
      uVar4 = (uint)*(byte *)(uVar3 + 0x34);
      if (uVar4 == 0) {
        return uVar3;
      }
      cVar14 = SBORROW4(uVar4,2);
      uVar2 = uVar4;
      if (uVar4 < 3) {
        do {
          iVar9 = uVar8 + uVar4 * 8;
          uVar5 = uVar2 - 1;
          uVar2 = uVar5 & 0xff;
          uVar3 = (**(code **)(iVar9 + 0x1c))(*(undefined4 *)(iVar9 + 0x20));
          uVar4 = 1;
          *(char *)(uVar8 + 0x34) = (char)uVar5;
        } while (uVar2 != 0);
        return uVar3;
      }
      uVar2 = FUN_0ca3dfe4(0x2ccfd7e0,0x43,0);
LAB_0ca53e60:
      uVar12 = 0xca53e6b;
      uVar16 = FUN_0ca3dfe4(0x2ccfd7e0,0x57);
      uVar5 = (uint)((ulonglong)uVar16 >> 0x20);
      uVar3 = (uint)uVar16;
    } while (cVar14 == '\0');
    puVar11[-9] = uVar12;
    puVar11[-10] = unaff_r11;
    puVar11[-0xb] = unaff_r10;
    puVar11[-0xc] = unaff_r9;
    puVar11[-0xd] = unaff_r8;
    puVar11[-0xe] = (uint)(puVar11 + -8);
    puVar11[-0xf] = unaff_r6;
    puVar11[-0x10] = uVar8;
    puVar11[-0x11] = uVar4;
    uVar4 = puVar11[-8];
    uVar8 = puVar11[-7];
    if ((int)uVar2 < 1) {
      uVar12 = 0;
    }
    else {
      uVar7 = 0;
      uVar12 = 0;
      uVar10 = uVar5 + 4;
      do {
        iVar9 = *(int *)(uVar10 + uVar7 * 8);
        if (iVar9 != 0) {
          puVar11[-0x14] = uVar5;
          puVar11[-0x13] = uVar7;
          iVar6 = *(int *)(uVar5 + uVar7 * 8);
          puVar11[-0x15] = uVar10;
          do {
            puVar11[-0x18] = uVar12 + uVar4;
            puVar11[-0x17] = uVar8 + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar4);
            uVar5 = FUN_0ca28b64(uVar3,iVar6,iVar9);
            iVar6 = iVar6 + uVar5;
            if ((int)uVar5 < 0) {
              return uVar5;
            }
            if (uVar5 == 0) {
              return uVar12;
            }
            iVar9 = iVar9 - uVar5;
            uVar12 = uVar12 + uVar5;
          } while (iVar9 != 0);
          uVar5 = puVar11[-0x14];
          uVar7 = puVar11[-0x13];
          uVar10 = puVar11[-0x15];
        }
        uVar7 = uVar7 + 1;
      } while (uVar2 != uVar7);
    }
    return uVar12;
  }
  *(short *)(unaff_r4 + 2) = (short)uVar16;
  uVar2 = 0xb;
  iVar9 = 0x200b8060;
  uVar4 = *(uint *)(iRam200b8060 + 0x34);
  while( true ) {
    bVar13 = uRam200ee740 == 0x7fffffff;
    if (bVar13) {
      bVar13 = (bool)hasExclusiveAccess(0x200ee740);
      if (bVar13) {
        uRam200ee740 = uVar4;
      }
      uVar2 = (uint)!bVar13;
      bVar13 = uVar2 == 0;
    }
    if ((bVar13) || (uVar2 = FUN_0ca67ca8(0x200ee740), -1 < (int)uVar2)) break;
    if ((uVar2 != 0xfffffffc) && (uVar2 != 0xffffff83)) {
      return uVar2;
    }
    uVar4 = *(uint *)(iRam200b8060 + 0x34);
  }
  uVar8 = 0x20132ae0;
  uVar4 = uRam20132ae0;
  if (uRam20132ae0 == 0) goto LAB_0ca53c8e;
  if (iRam20132ae4 != 0) {
    if (iRam20132ae8 == 0) {
      uVar4 = 2;
      goto LAB_0ca53c8e;
    }
    if (iRam20132aec == 0) {
      uVar4 = 3;
      goto LAB_0ca53c8e;
    }
    if (iRam20132af0 == 0) {
      uVar4 = 4;
      goto LAB_0ca53c8e;
    }
    if (iRam20132af4 == 0) {
      uVar4 = 5;
      goto LAB_0ca53c8e;
    }
    if (iRam20132af8 == 0) {
      uVar4 = 6;
      goto LAB_0ca53c8e;
    }
    if (iRam20132afc == 0) {
      uVar4 = 7;
      goto LAB_0ca53c8e;
    }
    uVar8 = uRam200ee740 & 0x7fffffff;
    ExclusiveAccess(0x200ee740);
    bVar13 = uRam200ee740 != uVar8;
    if (!bVar13) {
      uRam200ee740 = 0x7fffffff;
      uVar2 = 0;
    }
    if (bVar13 || uVar2 != 0) {
      FUN_0ca67ffc(0x200ee740);
    }
    FUN_0ca3dfe4(0x2ccfd784,0x6d,0);
  }
  uVar4 = 1;
LAB_0ca53c8e:
  *(undefined4 *)(uVar8 + uVar4 * 4) = 0xb;
  ExclusiveAccess(0x200ee740);
  bVar13 = uRam200ee740 != (uRam200ee740 & 0x7fffffff);
  if (!bVar13) {
    uRam200ee740 = 0x7fffffff;
    iVar9 = 0;
  }
  if (bVar13 || iVar9 != 0) {
    FUN_0ca67ffc(0x200ee740);
  }
  return uVar4;
}


