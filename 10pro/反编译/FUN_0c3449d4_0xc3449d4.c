// FUN_0c3449d4 @ 0xc3449d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3449d4(char *param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  byte *pbVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  float fVar13;
  
  cVar1 = *param_1;
  if ((cRam201070a8 == '\0') || (iVar6 = lv_cache_entry_dec_ref(0x200cc430), iVar6 < 0)) {
    return;
  }
  fVar13 = (float)FUN_0c31bcfc();
  iVar6 = (int)fVar13;
  uVar7 = FUN_0c31c460(iVar6);
  cVar5 = page_details();
  if ((cVar5 == '\x04') && (uVar11 = (uint)uRam200cc42c, uVar11 != 0)) {
    bRam2010704e = 0;
    if ((int)uRam200cc444 < 100) {
      if (cVar1 != '\0') {
        iVar9 = FUN_0c31c7f0(uRam200cc444,iVar6);
        if (iVar9 == 0) {
          FUN_0c130d20(1,0x2cb6bc70);
        }
        else {
          uRam200cc444 = uRam200cc444 + 1;
        }
        uVar11 = (uint)uRam200cc42c;
        if (uVar11 == 0) {
          return;
        }
      }
      if (0xb < iVar6) {
        if (0x4a < (int)uRam200cc444) goto LAB_0c344c8e;
        uRam20107058 = 0xc27540 / uVar11;
        uRam2010705c = 0;
        if (iVar6 - 0x11U < 0x18) {
          iVar6 = FUN_0c31c230(iVar6,uRam200cc444);
          uVar7 = iVar6 - uRam200cc444;
          if (uRam200cc444 - 0xb < 0x1e) {
            if (uVar7 < 5) {
              bVar12 = 0xffff8acf < uRam20107058;
              uRam20107058 = uRam20107058 + 30000;
              uRam2010705c = uRam2010705c + bVar12;
            }
          }
          else if ((int)uVar7 < 5) {
            if ((int)(uVar7 + 7) < 0 == SCARRY4(uVar7,7)) {
              if ((int)(uVar7 + 5) < 0 == SCARRY4(uVar7,5)) {
                if ((int)(uVar7 + 3) < 0 == SCARRY4(uVar7,3)) goto LAB_0c344e30;
                uVar7 = 20000;
                iRam20107050 = 3;
              }
              else {
                uVar7 = 30000;
                iRam20107050 = 2;
              }
            }
            else {
              uVar7 = 40000;
              iRam20107050 = 1;
            }
            bVar12 = CARRY4(uRam20107058,uVar7);
            uRam20107058 = uRam20107058 + uVar7;
            uRam2010705c = uRam2010705c + bVar12;
          }
          else {
            uRam20107058 = 0xc27540 / uRam200cc42c;
            uRam2010705c = 0;
            iRam20107050 = 0;
          }
LAB_0c344e30:
          FUN_0c130d20(1,0x2cb6bc80,iVar6,uRam200cc444,iRam20107050);
        }
        goto LAB_0c344b3a;
      }
LAB_0c344c50:
      uRam20107058 = 0xc27540 / uVar11;
      uRam2010705c = 0;
    }
    else {
      if (iVar6 < 0xc) goto LAB_0c344c50;
LAB_0c344c8e:
      iVar9 = (uRam200cc444 - 0x50) * 0x5dc;
      uRam20107058 = iVar9 + 60000;
      if ((int)uRam200cc444 < 0x56) {
        fVar13 = (float)(longlong)(int)(uRam200cc444 - 0x4b) / 10.0;
        fVar13 = (float)(longlong)(int)uRam20107058 * fVar13 +
                 (float)(longlong)(int)(0xc27540 / uVar11) * (1.0 - fVar13);
        uRam20107058 = (uint)(0.0 < fVar13) * (int)fVar13;
        uRam2010705c = 0;
        if (iVar6 - 0x11U < 0x18) {
          if (iRam20107050 == 1) {
            bVar12 = 0xffff63bf < uRam20107058;
            uRam20107058 = uRam20107058 + 40000;
            uRam2010705c = (uint)bVar12;
          }
          else if (iRam20107050 == 2) {
            bVar12 = 0xffff8acf < uRam20107058;
            uRam20107058 = uRam20107058 + 30000;
            uRam2010705c = (uint)bVar12;
          }
          else if (iRam20107050 == 3) {
            bVar12 = 0xffffb1df < uRam20107058;
            uRam20107058 = uRam20107058 + 20000;
            uRam2010705c = (uint)bVar12;
          }
          FUN_0c130d20(1,0x2cb6bcfc);
        }
      }
      else {
        uRam2010705c = (int)uRam20107058 >> 0x1f;
        if (iVar6 - 0x11U < 0x18) {
          if (iRam20107050 == 1) {
            bVar12 = 0xffff63bf < uRam20107058;
            uRam20107058 = iVar9 + 100000;
            uRam2010705c = uRam2010705c + bVar12;
          }
          else if (iRam20107050 == 2) {
            bVar12 = 0xffff8acf < uRam20107058;
            uRam20107058 = iVar9 + 90000;
            uRam2010705c = uRam2010705c + bVar12;
          }
          else if (iRam20107050 == 3) {
            bVar12 = 0xffffb1df < uRam20107058;
            uRam20107058 = iVar9 + 80000;
            uRam2010705c = uRam2010705c + bVar12;
          }
          FUN_0c130d20(1,0x2cb6bccc);
        }
      }
LAB_0c344b3a:
      uVar10 = uRam2010705c;
      uVar11 = uRam20107058;
      uVar7 = uRam200cc444;
      uVar8 = GLOB_NOESCAPE();
      FUN_0c130d20(1,0x2cb6bd30,uVar11,uVar10,uVar7,uVar8);
    }
    uRam20107068 = FUN_0c131664(0);
    uVar8 = (undefined4)((ulonglong)uRam20107068 >> 0x20);
    FUN_0c31b064(0x2cd08e64,uVar8,(int)uRam20107068,uVar8);
    uVar11 = uRam20107058 * 1000 + 99;
    lVar2 = (ulonglong)uVar11 * 0x70a3d70a;
    uVar7 = ((uRam2010705c +
             ((((uRam2010705c << 5 | uRam20107058 >> 0x1b) - uRam2010705c) -
              (uint)(uRam20107058 * 0x20 < uRam20107058)) * 4 | uRam20107058 * 0x1f >> 0x1e) +
             (uint)CARRY4(uRam20107058 * 0x7c,uRam20107058)) * 8 | uRam20107058 * 0x7d >> 0x1d) +
            (uint)(0xffffff9c < uRam20107058 * 1000);
    uVar10 = (int)((ulonglong)lVar2 >> 0x20) + (uint)(0x8f5c28f5 < (uint)lVar2) + 0xa3d70a3d;
    lVar2 = (ulonglong)uVar11 * 0xa3d70a3d;
    lVar3 = (ulonglong)uVar7 * 0x70a3d70a + (ulonglong)CONCAT14(uVar10 < 0xa3d70a3d,uVar10);
    uVar11 = (uint)((ulonglong)lVar3 >> 0x20);
    uVar10 = uVar11 + (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar3);
    lVar2 = (ulonglong)uVar7 * 0xa3d70a3d + (ulonglong)CONCAT14(uVar10 < uVar11,uVar10);
    uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar11 = (uint)lVar2 >> 6 | uVar7 * 0x4000000;
    uVar7 = uVar7 >> 6;
    uRam20107060 = uRam20107068;
    goto LAB_0c344a62;
  }
  uRam20107060._0_4_ = 0;
  uRam20107060._4_4_ = 0;
  iRam20107050 = 0;
  if (((int)(uVar7 & 0xff) < (int)uRam200cc444) && (cVar1 != '\0')) {
    if (uRam200cc444 != 100) {
      uRam200cc444 = uRam200cc444 - 1;
      bRam2010704e = 0;
      goto LAB_0c344a46;
    }
    bRam2010704e = bRam2010704e + 1;
    if (3 < bRam2010704e) {
      bRam2010704e = 0;
      uRam200cc444 = 99;
    }
LAB_0c344ad0:
    if (iVar6 + 2 < 0 != SCARRY4(iVar6,2)) {
      uVar7 = 0;
      uRam20107058 = 160000;
      uRam2010705c = 0;
      uVar11 = 1600000;
      uRam20107060 = 0;
      goto LAB_0c344a62;
    }
    iVar9 = func_0x0c4c7be0();
    if ((iVar9 != 0) || (iVar6 < 0x29)) {
      uVar7 = 0;
      uRam20107058 = 210000;
      uRam2010705c = 0;
      uVar11 = 2100000;
      uRam20107060 = CONCAT44(uRam20107060._4_4_,(undefined4)uRam20107060);
      goto LAB_0c344a62;
    }
  }
  else {
LAB_0c344a46:
    if (9 < (int)uRam200cc444) goto LAB_0c344ad0;
    if (iVar6 + 2 < 0 != SCARRY4(iVar6,2)) {
      uVar7 = 0;
      uVar11 = 300000;
      uRam20107058 = 30000;
      uRam2010705c = 0;
      uRam20107068 = CONCAT44(uRam20107068._4_4_,(undefined4)uRam20107068);
      uRam20107060 = 0;
      goto LAB_0c344a62;
    }
    iVar9 = func_0x0c4c7be0();
    if ((iVar9 != 0) || (iVar6 < 0x29)) {
      uVar7 = 0;
      uRam20107058 = 60000;
      uRam2010705c = 0;
      uVar11 = 600000;
      uRam20107060 = CONCAT44(uRam20107060._4_4_,(undefined4)uRam20107060);
      goto LAB_0c344a62;
    }
  }
  uVar7 = 0;
  uRam20107058 = 20000;
  uRam2010705c = 0;
  uVar11 = 200000;
  uRam20107060 = CONCAT44(uRam20107060._4_4_,(undefined4)uRam20107060);
LAB_0c344a62:
  pbVar4 = _FUN_0c344d4c;
  FUN_0c14a59c(1,0x20107078,&UNK_0c4049d5,0x200cc440,uVar11,uVar7);
  FUN_0c12697c(0x200cc430);
  uVar10 = uRam200cc444;
  if (*pbVar4 != uRam200cc444) {
    uVar8 = GLOB_NOESCAPE();
    FUN_0c130d20(1,0x2cb6bd80,uVar11,uVar7,uVar10,uVar8);
    FUN_0c31af80(0x2cb6bdc8,uRam200cc444);
    if (cVar1 != '\0') {
      FUN_0c0e7088(uRam201070a0,0x20);
    }
  }
  *pbVar4 = (byte)uRam200cc444;
  return;
}


