// FUN_0c962e94 @ 0xc962e94  (thumb)

/* WARNING: Instruction at (ram,0x0c962f64) overlaps instruction at (ram,0x0c962f62)
    */

void FUN_0c962e94(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 auVar4 [4];
  undefined1 *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint *puVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint *puVar17;
  undefined4 unaff_r9;
  char cVar18;
  char cVar19;
  undefined4 in_cr4;
  undefined8 uVar20;
  int *piStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  uint *puStack_20;
  int *piStack_1c;
  
  iVar2 = iRam2013da98;
  if (iRam2013da98 != 0) {
    iVar11 = 0;
    do {
      param_3 = puRam2013da94;
      puRam2013da94[iVar11] = 0;
      puVar13 = puRam2013da9c;
      iVar11 = iVar11 + 1;
    } while (iVar2 != iVar11);
    puRam2013da9c = (undefined4 *)0x0;
    uRam2013daa0 = 0;
    if (puVar13 != (undefined4 *)0x0) {
      puVar16 = (undefined4 *)*puVar13;
      param_3 = (uint *)(uint)*(byte *)(puVar13 + 5);
      if ((int)param_3 << 0x1f < 0) goto LAB_0c962ede;
      while (FUN_0c688864(puVar13,0x24), puVar13 = puVar16, puVar16 != (undefined4 *)0x0) {
        while( true ) {
          puVar16 = (undefined4 *)*puVar13;
          param_3 = (uint *)(uint)*(byte *)(puVar13 + 5);
          if (-1 < (int)param_3 << 0x1f) break;
LAB_0c962ede:
          FUN_0c688864(puVar13[7],puVar13[5] & 0xfffffffe);
          FUN_0c688864(puVar13,0x24);
          puVar13 = puVar16;
          if (puVar16 == (undefined4 *)0x0) goto LAB_0c962ef6;
        }
      }
    }
  }
LAB_0c962ef6:
  iVar2 = iRam2013da84;
  if (iRam2013da84 == 0) goto LAB_0c962f50;
  iVar11 = 0;
  do {
    param_3 = puRam2013da80;
    puRam2013da80[iVar11] = 0;
    puVar14 = puRam2013da88;
    iVar11 = iVar11 + 1;
  } while (iVar2 != iVar11);
  puRam2013da88 = (uint *)0x0;
  uRam2013da8c = 0;
  if (puVar14 == (uint *)0x0) goto LAB_0c962f50;
  bVar1 = (byte)puVar14[5];
  puVar6 = (uint *)*puVar14;
  do {
    puVar17 = puVar6;
    param_3 = (uint *)(uint)bVar1;
    if ((int)param_3 << 0x1f < 0) {
      uVar7 = puVar14[7];
      uVar10 = puVar14[5] & 0xfffffffe;
      goto LAB_0c962f40;
    }
    FUN_0c688864(puVar14,0x24);
joined_r0x0c962f28:
    if (puVar17 == (uint *)0x0) {
LAB_0c962f50:
      piVar15 = piRam2013da7c;
      puVar6 = puRam2013da78;
      puVar14 = (uint *)0x2013da74;
      uVar12 = uRam2013da74 & 0xff;
      if ((int)(uVar12 << 0x1f) < 0) {
        if (puRam2013da78 < (uint *)0xb) {
          auStack_24[0] = (char)((int)puRam2013da78 << 1);
          piVar9 = (int *)(auStack_24 + 1);
        }
        else {
          puVar17 = puRam2013da78;
          if ((uint *)0xffffffef < puRam2013da78) goto LAB_0c963034;
          puVar17 = puRam2013da78 + 4;
          piVar9 = (int *)FUN_0c689664((uint)puVar17 & 0xfffffff0);
          auStack_24 = (undefined1  [4])((uint)puVar17 & 0xfffffff0 | 1);
          puStack_20 = puVar6;
          piStack_1c = piVar9;
        }
        func_0x0ca00680(piVar9,piVar15,(int)puVar6 + 1);
      }
      else {
        auStack_24 = (undefined1  [4])uRam2013da74;
        puStack_20 = puRam2013da78;
        piStack_1c = piRam2013da7c;
      }
      puVar17 = (uint *)auStack_24;
      uVar8 = FUN_0c8cb898();
      uVar20 = CONCAT44(0x2013da94,uVar8);
      do {
        FUN_0c96170c(puVar17,(int)((ulonglong)uVar20 >> 0x20),(int)uVar20);
        if ((int)auStack_24 << 0x1f < 0) {
          FUN_0c688864(piStack_1c,(uint)auStack_24 & 0xfffffffe);
        }
        piVar15 = piRam2013da7c;
        puVar6 = puRam2013da78;
        uVar12 = uRam2013da74 & 0xff;
        param_3 = (uint *)(uVar12 << 0x1f);
        if (-1 < (int)param_3) {
          *puVar17 = uRam2013da74;
          puVar17[1] = (uint)puRam2013da78;
          puVar17[2] = (uint)piRam2013da7c;
          goto LAB_0c962f84;
        }
        if (puRam2013da78 < (uint *)0xb) {
          auStack_24[0] = (char)((int)puRam2013da78 << 1);
          piVar9 = (int *)(auStack_24 + 1);
LAB_0c96300c:
          func_0x0ca00680(piVar9,piVar15,(int)puVar6 + 1);
LAB_0c962f84:
          uVar8 = FUN_0c8cb898();
          FUN_0c9622d0(puVar17,0x2013da80,uVar8);
          if (-1 < (int)auStack_24 << 0x1f) {
            return;
          }
          FUN_0c688864(piStack_1c,(uint)auStack_24 & 0xfffffffe);
          return;
        }
        if (puRam2013da78 < (uint *)0xfffffff0) {
          puVar14 = puRam2013da78 + 4;
          piVar9 = (int *)FUN_0c689664((uint)puVar14 & 0xfffffff0);
          auStack_24 = (undefined1  [4])((uint)puVar14 & 0xfffffff0 | 1);
          puStack_20 = puVar6;
          piStack_1c = piVar9;
          goto LAB_0c96300c;
        }
LAB_0c963034:
        cVar19 = SCARRY4((int)puRam2013da78,0x11);
        cVar18 = (int)puRam2013da78 + 0x11 < 0;
        uVar8 = 0xc963039;
        uVar20 = heapcheck();
        iStack_40 = uRam0000001f;
        piVar15 = piRam0000001b;
        uVar3 = uRam00000017;
        iVar2 = iRam00000013;
        uVar10 = (uint)((ulonglong)uVar20 >> 0x20);
        if (cVar18 != cVar19) goto code_r0x0c96303a;
        coprocessor_load(9,in_cr4,unaff_r9);
      } while( true );
    }
    bVar1 = (byte)puVar17[5];
    puVar6 = (uint *)*puVar17;
    puVar14 = puVar17;
  } while( true );
code_r0x0c96303a:
  uVar7 = 0x13;
  if (cVar19 != '\0') {
    if (cVar19 != '\0') {
      uStack_38 = 0x2013da74;
      uStack_3c = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      uRam0000001f = 0;
      uRam00000017 = 0;
      piStack_44 = piRam0000001b;
      piRam0000001b = (int *)0x0;
      if (iStack_40 != 0) {
        uVar7 = piVar15[1];
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar7 = uVar7 & uVar3 - 1;
        }
        else if (uVar3 <= uVar7) {
          uVar7 = uVar7 - uVar3 * (uVar7 / uVar3);
        }
        *(int ***)(iVar2 + uVar7 * 4) = &piStack_44;
        if (uRam0000001f != 0) {
          uVar7 = *(uint *)((int)piRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar7 = uVar7 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar7) {
            uVar7 = uVar7 - uRam00000017 * (uVar7 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar7 * 4) = 0x1b;
        }
      }
      puStack_34 = puVar17;
      puStack_30 = auStack_28;
      uStack_2c = uVar8;
      if (piVar15 == (int *)0x0) goto LAB_0c9630e8;
      piVar9 = (int *)*piVar15;
      puStack_30 = auStack_28;
      puVar5 = auStack_28;
      if ((int)((uint)*(byte *)(piVar15 + 5) << 0x1f) < 0) goto LAB_0c9630d0;
      goto LAB_0c9630b8;
    }
    piStack_1c = (int *)0x2013da74;
    uRam00000017 = uVar12;
    piRam0000001b = (int *)uVar12;
    uRam0000001f = uVar12;
    auStack_24 = (undefined1  [4])puVar17;
    puStack_20 = param_3;
    if (uVar10 != 0) {
      if (((uint)param_3 & (int)param_3 - 1U) == 0) {
        puVar14 = (uint *)((uint)puRam2013da78 & (int)param_3 - 1U);
      }
      else {
        puVar14 = puRam2013da78;
        if (param_3 <= puRam2013da78) {
          puVar14 = (uint *)((int)puRam2013da78 -
                            (int)param_3 * ((uint)puRam2013da78 / (uint)param_3));
        }
      }
      puVar17[(int)puVar14] = (uint)&piStack_1c;
      if (uVar12 != 0) {
        uVar7 = *(uint *)(uVar12 + 4);
        if ((uVar12 & uVar12 - 1) == 0) {
          uVar7 = uVar7 & uVar12 - 1;
        }
        else if (uVar12 <= uVar7) {
          uVar7 = uVar7 - uVar12 * (uVar7 / uVar12);
        }
        *(undefined4 *)(iRam00000013 + uVar7 * 4) = 0x1b;
      }
    }
    if (piStack_1c == (int *)0x0) goto LAB_0c9631b4;
    piVar9 = (int *)*piStack_1c;
    piVar15 = piStack_1c;
    if ((int)((uint)*(byte *)(piStack_1c + 5) << 0x1f) < 0) goto LAB_0c96319c;
    goto LAB_0c963184;
  }
LAB_0c962f40:
  FUN_0c688864(uVar7,uVar10);
  FUN_0c688864(puVar14,0x24);
  goto joined_r0x0c962f28;
LAB_0c963184:
  FUN_0c688864(piVar15,0x24);
  piVar15 = piVar9;
  do {
    if (piVar15 == (int *)0x0) {
LAB_0c9631b4:
      auVar4 = auStack_24;
      auStack_24 = (undefined1  [4])0x0;
      if (auVar4 != (undefined1  [4])0x0) {
        FUN_0c688864(auVar4,(int)puStack_20 << 2);
      }
      return;
    }
    piVar9 = (int *)*piVar15;
    if (-1 < (int)((uint)*(byte *)(piVar15 + 5) << 0x1f)) goto LAB_0c963184;
LAB_0c96319c:
    FUN_0c688864(piVar15[7],piVar15[5] & 0xfffffffe);
    FUN_0c688864(piVar15,0x24);
    piVar15 = piVar9;
  } while( true );
LAB_0c9630b8:
  FUN_0c688864(piVar15,0x24);
  piVar15 = piVar9;
  do {
    if (piVar15 == (int *)0x0) {
LAB_0c9630e8:
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,uVar3 << 2);
      }
      return;
    }
    piVar9 = (int *)*piVar15;
    puVar5 = puStack_30;
    if (-1 < (int)((uint)*(byte *)(piVar15 + 5) << 0x1f)) goto LAB_0c9630b8;
LAB_0c9630d0:
    puStack_30 = puVar5;
    FUN_0c688864(piVar15[7],piVar15[5] & 0xfffffffe);
    FUN_0c688864(piVar15,0x24);
    piVar15 = piVar9;
  } while( true );
}


