// FUN_0c0cfa48 @ 0xc0cfa48  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0cfb2a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c0cfa48(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined4 in_fpscr;
  byte bVar18;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined4 in_s5;
  undefined8 in_d3;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar8 = iRam200ec280;
  bVar18 = (byte)((uint)in_fpscr >> 0x18);
  if (iRam200ec280 == 0) {
    connected(2,0xffffffff,0x419);
    return -1;
  }
  uVar21 = _fusion_async_cb();
  piVar17 = *(int **)(iVar8 + 0x388);
  *(undefined8 *)(*piVar17 + 0x10) = uVar21;
  *(undefined8 *)(piVar17[1] + 0x18) = uVar21;
  uStack_68 = (undefined4)in_d0;
  uStack_64 = (undefined4)((ulonglong)in_d0 >> 0x20);
  puVar14 = (undefined8 *)**(undefined4 **)(iVar8 + 0x3b8);
  uVar21 = _fusion_async_cb(uStack_68,uStack_64,0,0x408f4000);
  *puVar14 = uVar21;
  uStack_60 = (undefined4)in_d1;
  uStack_5c = (undefined4)((ulonglong)in_d1 >> 0x20);
  puVar14 = *(undefined8 **)(*(int *)(iVar8 + 0x3b8) + 4);
  uVar21 = _fusion_async_cb(uStack_60,uStack_5c,0,0x408f4000);
  *puVar14 = uVar21;
  iVar8 = FUN_0c0d8f98(iVar8 + 0x374);
  if (iVar8 != 0) {
    connected(2,iVar8,0x66);
    uVar12 = 0x423;
    goto LAB_0c0cfb0a;
  }
  iVar8 = FUN_0c0d88a8(iRam200ec280 + 0x374,&uStack_38,&uStack_40);
  if (iVar8 != 0) {
    uVar12 = 0x425;
    goto LAB_0c0cfb0a;
  }
  uVar21 = *(undefined8 *)(iRam200ec280 + 0x130);
  FUN_0c0d88e8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),
               (int)*(undefined8 *)(iRam200ec280 + 0x128),
               (int)((ulonglong)*(undefined8 *)(iRam200ec280 + 0x128) >> 0x20),uStack_40,in_s5,
               uStack_38,&uStack_48,&uStack_50);
  iVar9 = FUN_0c67e3cc(uStack_48,uStack_44,0,0x40080000);
  iVar8 = iRam200ec280;
  if (iVar9 == 0) {
    uVar21 = 0;
  }
  else {
    fVar20 = *(float *)(iRam200ec280 + 0x13c);
    puVar3 = (undefined4 *)(iRam200ec280 + 0x140);
    *(float *)(iRam200ec280 + 0x138) = fVar20;
    *(undefined4 *)(iVar8 + 0x13c) = *puVar3;
    *(undefined4 *)(iVar8 + 0x140) = *(undefined4 *)(iVar8 + 0x144);
    fVar10 = (float)FUN_0c67e49c(uStack_50,uStack_4c);
    *(float *)(iVar8 + 0x144) = fVar10;
    FUN_0c0cd940(fVar20 - fVar10);
    FUN_0c36f174();
  }
  uVar7 = uStack_34;
  uVar6 = uStack_38;
  uVar5 = uStack_3c;
  uVar12 = uStack_40;
  iVar9 = iRam200ec280;
  fVar10 = (float)uVar21;
  bVar4 = *(byte *)(iRam200ec280 + 0x72);
  *(ulonglong *)(iRam200ec280 + 0x130) = CONCAT44(uStack_3c,uStack_40);
  *(undefined4 *)(iVar9 + 0x128) = uStack_38;
  *(undefined4 *)(iVar9 + 300) = uStack_34;
  uVar13 = (uint)*(byte *)(iVar9 + 0x75);
  if (0xf < bVar4) {
    if (bVar4 != 0xd0) goto LAB_0c0cfe0c;
code_r0x0c0cfbd4:
    fVar20 = *(float *)(*(int *)(iVar9 + 0x440) + 0x20);
    if (uVar13 == 3) {
      if (-1 < (char)(bVar18 & 0xf | (byte)(((uint)(fVar20 < 1.5) << 0x1f) >> 0x18) |
                      (byte)(((uint)(fVar20 == 1.5) << 0x1e) >> 0x18) |
                     (byte)(((uint)(1.5 <= fVar20) << 0x1d) >> 0x18))) {
        fVar10 = 8.5;
        fVar19 = 8.0;
        goto LAB_0c0cfc04;
      }
      fVar10 = 6.5;
    }
    else {
      if (uVar13 - 1 < 2) {
        if ((char)(bVar18 & 0xf | (byte)(((uint)(fVar20 < 1.5) << 0x1f) >> 0x18) |
                   (byte)(((uint)(fVar20 == 1.5) << 0x1e) >> 0x18) |
                  (byte)(((uint)(1.5 <= fVar20) << 0x1d) >> 0x18)) < '\0') {
          fVar10 = 4.0;
          goto LAB_0c0cfc0a;
        }
        fVar10 = 5.0;
        fVar19 = 0.5;
      }
      else if (uVar13 == 4) {
        if ((char)(bVar18 & 0xf | (byte)(((uint)(fVar20 < 1.5) << 0x1f) >> 0x18) |
                   (byte)(((uint)(fVar20 == 1.5) << 0x1e) >> 0x18) |
                  (byte)(((uint)(1.5 <= fVar20) << 0x1d) >> 0x18)) < '\0') {
          fVar10 = 5.0;
          goto LAB_0c0cfc0a;
        }
        fVar10 = 5.5;
        fVar19 = 1.0;
      }
      else {
        fVar10 = 5.0;
        fVar19 = 1.5;
      }
LAB_0c0cfc04:
      if (2.0 <= fVar20) {
        fVar10 = fVar19;
      }
    }
LAB_0c0cfc0a:
    if ((*(char *)(iVar9 + 0x610) != '\0') && (bVar4 != 0xd0)) {
      fVar10 = fVar10 + 14.0;
    }
    goto LAB_0c0cfc1c;
  }
  if (bVar4 == 0) {
LAB_0c0cfe0c:
    uVar15 = *(undefined4 *)(iVar9 + 0x178);
    uVar16 = *(undefined4 *)(iVar9 + 0x17c);
    iVar8 = FUN_0c67e390(uVar15,uVar16,0,0x40000000);
    if (iVar8 == 0) {
      iVar8 = FUN_0c67e390(uVar15,uVar16,0,0x40080000);
      if (iVar8 == 0) {
        iVar8 = FUN_0c67e390(uVar15,uVar16,0,0x40180000);
        fVar10 = (float)((uint)(iVar8 == 0) * 0x3f800000 + (uint)(iVar8 != 0) * 0x40000000);
      }
      else {
        fVar10 = 5.0;
      }
    }
    else {
      fVar10 = 8.0;
    }
LAB_0c0cfc1c:
    if (uVar13 == 5) {
      iVar8 = 0x3f000000;
    }
    else {
      iVar8 = (uint)(uVar13 == 6) * 0x3fc00000 + (uint)(uVar13 != 6) * (int)fVar10;
    }
  }
  else {
    switch(bVar4) {
    case 1:
    case 2:
    case 0xf:
      goto code_r0x0c0cfbd4;
    default:
      goto LAB_0c0cfe0c;
    case 4:
    case 5:
      fVar20 = *(float *)(*(int *)(iVar9 + 0x440) + 0x20);
      if (uVar13 == 3) {
        if (-1 < (char)(bVar18 & 0xf | (byte)(((uint)(fVar20 < 1.5) << 0x1f) >> 0x18) |
                        (byte)(((uint)(fVar20 == 1.5) << 0x1e) >> 0x18) |
                       (byte)(((uint)(1.5 <= fVar20) << 0x1d) >> 0x18))) {
          fVar10 = 8.5;
          fVar19 = 8.0;
          goto code_r0x0c0cfd66;
        }
        fVar10 = 6.5;
      }
      else if (uVar13 - 1 < 2) {
        if ((char)(bVar18 & 0xf | (byte)(((uint)(fVar20 < 1.5) << 0x1f) >> 0x18) |
                   (byte)(((uint)(fVar20 == 1.5) << 0x1e) >> 0x18) |
                  (byte)(((uint)(1.5 <= fVar20) << 0x1d) >> 0x18)) < '\0') {
          fVar10 = 4.0;
        }
        else {
          fVar10 = 5.0;
          fVar19 = 0.5;
code_r0x0c0cfd66:
          if (2.0 <= fVar20) {
            fVar10 = fVar19;
          }
        }
      }
      else {
        if (uVar13 != 4) {
          fVar10 = 5.0;
          fVar19 = 1.5;
          goto code_r0x0c0cfd66;
        }
        if ((char)(bVar18 & 0xf | (byte)(((uint)(fVar20 < 1.5) << 0x1f) >> 0x18) |
                   (byte)(((uint)(fVar20 == 1.5) << 0x1e) >> 0x18) |
                  (byte)(((uint)(1.5 <= fVar20) << 0x1d) >> 0x18)) < '\0') {
          fVar10 = 5.0;
        }
        else {
          fVar10 = 5.5;
          if (-1 < (char)(bVar18 & 0xf | (byte)(((uint)(fVar20 < 2.0) << 0x1f) >> 0x18) |
                          (byte)(((uint)(fVar20 == 2.0) << 0x1e) >> 0x18) |
                         (byte)(((uint)(2.0 <= fVar20) << 0x1d) >> 0x18))) {
            fVar10 = 1.0;
          }
        }
      }
      fVar10 = fVar10 + 1.0;
      goto LAB_0c0cfc1c;
    case 6:
      bVar1 = fVar10 != 30.0;
      if (uVar13 != 3) {
        bVar2 = fVar10 < 30.0 == NAN(fVar10);
        fVar10 = (float)((uint)(bVar1 && bVar2) * 0x40000000 + (uint)(!bVar1 || !bVar2) * 0x40400000
                        );
        goto LAB_0c0cfc1c;
      }
      bVar2 = fVar10 < 30.0 == NAN(fVar10);
      iVar8 = (uint)(bVar1 && bVar2) * 0x40000000 + (uint)(!bVar1 || !bVar2) * 0x41000000;
    }
  }
  uStack_58 = (undefined4)in_d3;
  uStack_54 = (undefined4)((ulonglong)in_d3 >> 0x20);
  iVar11 = FUN_0c67e3cc(uStack_58,uStack_54,0,0x40490000);
  if (iVar11 != 0) {
    puVar14 = (undefined8 *)**(undefined4 **)(iVar9 + 0x340);
    uVar21 = _fusion_async_cb(uVar6,uVar7,0,0x408f4000);
    *puVar14 = uVar21;
    puVar14 = *(undefined8 **)(*(int *)(iVar9 + 0x340) + 4);
    uVar21 = _fusion_async_cb(uVar12,uVar5,0,0x408f4000);
    *puVar14 = uVar21;
  }
  uVar12 = FUN_0c67ddfc(iVar8);
  iVar8 = EF3i(uVar12,*(undefined4 *)(iVar9 + 0x2d8),*(undefined4 *)(iVar9 + 0x2dc),
               *(undefined4 *)(iVar9 + 0x2e0));
  if (iVar8 == 0) {
    puVar14 = (undefined8 *)**(undefined4 **)(iVar9 + 0x2ec);
    uVar21 = _fusion_async_cb(uStack_38,uStack_34,0,0x408f4000);
    *puVar14 = uVar21;
    puVar14 = *(undefined8 **)(*(int *)(iVar9 + 0x2ec) + 4);
    uVar21 = _fusion_async_cb(uStack_40,uStack_3c,0,0x408f4000);
    *puVar14 = uVar21;
    iVar8 = FUN_0c0d8f98(iVar9 + 0x2a8);
    if (iVar8 == 0) {
      iVar8 = FUN_0c0d88a8(iRam200ec280 + 0x2a8,param_1,param_2);
      if (iVar8 == 0) {
        return 0;
      }
      uVar12 = 0x438;
    }
    else {
      connected(2,iVar8,0x6f);
      uVar12 = 0x436;
    }
  }
  else {
    connected(2,iVar8,0x40a);
    uVar12 = 0x434;
  }
LAB_0c0cfb0a:
  connected(2,iVar8,uVar12);
  return iVar8;
}


