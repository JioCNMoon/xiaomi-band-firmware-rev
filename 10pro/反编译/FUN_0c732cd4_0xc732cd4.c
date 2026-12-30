// FUN_0c732cd4 @ 0xc732cd4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c732cd4(undefined4 param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined1 *unaff_r4;
  uint unaff_r5;
  uint *unaff_r6;
  uint *puVar11;
  uint *unaff_r7;
  uint *puVar12;
  undefined4 *puVar13;
  uint unaff_r9;
  int *unaff_r10;
  undefined4 *puVar14;
  undefined4 *puVar15;
  bool bVar16;
  
  *(undefined2 *)(unaff_r5 + 0xe) = 0xe;
  uVar7 = *unaff_r6;
  puVar11 = unaff_r6 + 1;
  if (unaff_r4 == (undefined1 *)0xc2) goto LAB_0c732ddc;
  unaff_r4 = &stack0x000003f0;
  puVar9 = &stack0x0000033b;
  if (unaff_r4 != (undefined1 *)0xb5) {
    uVar7 = *unaff_r7;
    puVar9 = (undefined1 *)unaff_r7[1];
    uVar4 = 0xe;
LAB_0c7331d8:
                    /* WARNING: Could not recover jumptable at 0x0c7331d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0c7331dc + (uint)*(ushort *)(&UNK_0c7331dc + uVar7 * 2) * 2))
              (uVar4,param_2,uVar7,puVar9);
    return;
  }
LAB_0c732d9a:
  if ((int)puVar9 < 0) {
    iVar3 = func_0x0c4c85b0(unaff_r4,param_2,uVar7);
    uVar7 = (uint)uRam2cc2cf24;
    *(undefined4 *)(unaff_r4 + iVar3) = uRam2cc2cf1c;
    *(undefined1 **)(unaff_r4 + iVar3 + 4) = puRam2cc2cf20;
    *(ushort *)(unaff_r4 + iVar3 + 8) = uRam2cc2cf24;
    param_2 = puRam2cc2cf20;
  }
  iVar3 = func_0x0c4c85b0(unaff_r4,param_2,uVar7);
  uVar7 = unaff_r5 & 0x60;
  *(undefined4 *)(unaff_r4 + iVar3) = uRam2cc2cf28;
  *(undefined4 *)(unaff_r4 + iVar3 + 8) = uRam2cc2cf30;
  *(undefined4 *)(unaff_r4 + iVar3 + 4) = uRam2cc2cf2c;
  unaff_r4[iVar3 + 0xc] = uRam2cc2cf34;
  if (uVar7 == 0x40) {
    puVar13 = (undefined4 *)0x2cc2cf64;
    puVar14 = (undefined4 *)(unaff_r4 + iVar3 + 0xc);
    do {
      puVar15 = puVar14 + 4;
      uVar4 = *puVar13;
      uVar6 = puVar13[1];
      uVar8 = puVar13[2];
      uVar10 = puVar13[3];
      bVar16 = puVar13 != (undefined4 *)0x2cc2cf74;
      puVar13 = puVar13 + 4;
      *puVar14 = uVar4;
      puVar14[1] = uVar6;
      puVar14[2] = uVar8;
      puVar14[3] = uVar10;
      puVar14 = puVar15;
    } while (bVar16);
    *(undefined1 *)puVar15 = *(undefined1 *)puVar13;
  }
  else if (uVar7 < 0x41) {
    if (uVar7 == 0) {
      *(undefined4 *)(unaff_r4 + iVar3 + 0xc) = uRam2cc2cf38;
      *(undefined4 *)(unaff_r4 + iVar3 + 0x10) = uRam2cc2cf3c;
      *(undefined2 *)(unaff_r4 + iVar3 + 0x14) = uRam2cc2cf40;
    }
    else {
      unaff_r5 = iVar3 + 0xc;
LAB_0c732ddc:
      *(undefined4 *)(unaff_r4 + unaff_r5) = uRam2cc2cf44;
      *(undefined4 *)(unaff_r4 + unaff_r5 + 4) = uRam2cc2cf48;
      *(undefined4 *)(unaff_r4 + unaff_r5 + 8) = uRam2cc2cf4c;
      *(undefined4 *)(unaff_r4 + unaff_r5 + 0xc) = uRam2cc2cf50;
      *(undefined4 *)(unaff_r4 + unaff_r5 + 0x10) = uRam2cc2cf54;
      *(undefined4 *)(unaff_r4 + unaff_r5 + 0x14) = uRam2cc2cf58;
      *(undefined4 *)(unaff_r4 + unaff_r5 + 0x18) = uRam2cc2cf5c;
      *(undefined2 *)(unaff_r4 + unaff_r5 + 0x1c) = uRam2cc2cf60;
    }
  }
  else if (uVar7 == 0x60) {
    *(undefined4 *)(unaff_r4 + iVar3 + 0xc) = uRam2cc2cf88;
    *(undefined4 *)(unaff_r4 + iVar3 + 0x18) = uRam2cc2cf94;
    *(undefined4 *)(unaff_r4 + iVar3 + 0x10) = uRam2cc2cf8c;
    *(undefined4 *)(unaff_r4 + iVar3 + 0x14) = uRam2cc2cf90;
    unaff_r4[iVar3 + 0x1c] = uRam2cc2cf98;
  }
  do {
    iVar3 = func_0x0c4c85b0(unaff_r4);
    puVar12 = unaff_r7 + 6;
    *(undefined4 *)(unaff_r4 + iVar3) = uRam2cc81d14;
    unaff_r7[6] = (int)puVar11 + 9;
    FUN_0c72f218(unaff_r4,0x2cc2cf9c,0x2cc2cfa7,puVar12);
    unaff_r7[6] = (uint)((int)puVar11 + 10);
    FUN_0c72f218(unaff_r4,0x2cc2cfac,0x2cc2cfb9,puVar12);
    unaff_r7[6] = (int)puVar11 + 0xb;
    FUN_0c72f218(unaff_r4,0x2cc2cfc0,0x2cc2cfcf,puVar12);
    unaff_r7[6] = (uint)(puVar11 + 3);
    FUN_0c72f218(unaff_r4,0x2cc2cfd4,0x2cc2cfdc,puVar12);
    iVar3 = func_0x0c4c85b0(unaff_r4);
    FUN_0c12a83c(unaff_r4 + iVar3,0x2cc2cfe0,(int)*(char *)((int)puVar11 + 0xd));
    iVar3 = _FUN_0c7330ac;
    iVar5 = _FUN_0c7330ac + -0x1d;
    unaff_r7[6] = (uint)((int)puVar11 + 0xe);
    FUN_0c72f218(unaff_r4,iVar5,iVar3,puVar12);
    unaff_r7[6] = (uint)(puVar11 + 4);
    FUN_0c72f218(unaff_r4,0x2cc2d010,0x2cc2d023,puVar12);
    unaff_r7[6] = (int)puVar11 + 0x11;
    FUN_0c72f218(unaff_r4,0x2cc2d028,0x2cc2d036,puVar12);
    if (*unaff_r10 << 0x1e < 0) {
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      FUN_0c73f130(puVar12,puVar11 + 6,(int)puVar11 + unaff_r9 + 0x18);
      uVar7 = unaff_r7[6];
      if (uVar7 != 0) {
        *unaff_r7 = (uint)unaff_r4;
        do {
          uVar4 = ctrl_data_init(1000);
          func_0x0c4c8980(uVar4,0,1000);
          FUN_0c730454(uVar4,uVar7);
          status_init(uVar4);
          uVar7 = *(uint *)(uVar7 - 8);
        } while (uVar7 != 0);
        unaff_r4 = (undefined1 *)*unaff_r7;
      }
      reset_setting(puVar12);
    }
    unaff_r7[3] = (unaff_r7[3] - 0x18) - unaff_r9 & 0xff;
    bVar1 = *(byte *)unaff_r7[1];
    uVar7 = unaff_r7[2] + 1 & 0xff;
    puVar11 = (uint *)((int)puVar11 + unaff_r9 + 0x18);
    unaff_r7[2] = uVar7;
    if ((bVar1 <= uVar7) || (unaff_r7[3] < 0x18)) {
LAB_0c733204:
      FUN_0c72a930(0x2cb5acfc,0x2cc2d03c,unaff_r4);
      return;
    }
    unaff_r9 = (uint)*(byte *)((int)puVar11 + 0x17);
    if ((int)unaff_r7[3] <= (int)(unaff_r9 + 0x17)) {
      iVar3 = func_0x0c4c85b0(unaff_r4);
      FUN_0c12a83c(unaff_r4 + iVar3,0x2cc2cdec,unaff_r9);
      goto LAB_0c733204;
    }
    uVar7 = *(uint *)((int)puVar11 + 3);
    *(undefined1 *)((int)unaff_r7 + 0x16) = *(undefined1 *)((int)puVar11 + 2);
    uVar2 = *(undefined2 *)((int)puVar11 + 7);
    unaff_r7[4] = uVar7;
    *(undefined2 *)(unaff_r7 + 5) = uVar2;
    FUN_0c72e628(unaff_r4,0,unaff_r7 + 4);
    iVar3 = func_0x0c4c85b0(unaff_r4);
    *(undefined2 *)(unaff_r4 + iVar3) = uRam2cb32300;
    unaff_r5 = (uint)(ushort)*puVar11;
    FUN_0c12a83c(unaff_r4 + iVar3 + 1,0x2cc2ce7c,unaff_r5);
    if (-1 < (int)(unaff_r5 << 0x1b)) break;
    iVar3 = func_0x0c4c85b0(unaff_r4);
    uVar7 = unaff_r5 - 0x10;
    *(undefined4 *)(unaff_r4 + iVar3) = uRam2cc2ce90;
    puVar9 = unaff_r4 + iVar3;
    *(undefined1 **)(puVar9 + 4) = puRam2cc2ce94;
    uVar4 = uRam2cc2ce90;
    param_2 = puRam2cc2ce94;
    if (uVar7 < 0xc) goto LAB_0c7331d8;
    *(undefined4 *)(unaff_r4 + iVar3 + 7) = uRam2cc2cef0;
  } while( true );
  uVar7 = unaff_r5 << 0x1f;
  if ((int)(unaff_r5 << 0x1f) < 0) {
    iVar3 = func_0x0c4c85b0(unaff_r4);
    *(undefined4 *)(unaff_r4 + iVar3) = uRam2cc2cef4;
    *(undefined4 *)(unaff_r4 + iVar3 + 4) = uRam2cc2cef8;
    *(uint *)(unaff_r4 + iVar3 + 8) = uRam2cc2cefc;
    unaff_r4[iVar3 + 0xc] = uRam2cc2cf00;
    uVar7 = uRam2cc2cefc;
  }
  if ((int)(unaff_r5 << 0x1e) < 0) {
    iVar3 = func_0x0c4c85b0(unaff_r4);
    *(undefined4 *)(unaff_r4 + iVar3) = uRam2cc2cf04;
    *(undefined4 *)(unaff_r4 + iVar3 + 4) = uRam2cc2cf08;
    uVar7 = (uint)bRam2cc2cf0e;
    *(undefined2 *)(unaff_r4 + iVar3 + 8) = uRam2cc2cf0c;
    unaff_r4[iVar3 + 10] = bRam2cc2cf0e;
  }
  if ((int)(unaff_r5 << 0x1d) < 0) {
    iVar3 = func_0x0c4c85b0(unaff_r4);
    uVar7 = (uint)uRam2cc2cf18;
    *(undefined4 *)(unaff_r4 + iVar3) = uRam2cc2cf10;
    *(undefined4 *)(unaff_r4 + iVar3 + 4) = uRam2cc2cf14;
    *(ushort *)(unaff_r4 + iVar3 + 8) = uRam2cc2cf18;
  }
  param_2 = (undefined1 *)(unaff_r5 << 0x1c);
  puVar9 = param_2;
  goto LAB_0c732d9a;
}


