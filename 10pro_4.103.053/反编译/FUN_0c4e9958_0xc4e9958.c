// FUN_0c4e9958 @ 0xc4e9958  (thumb)

uint * FUN_0c4e9958(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  char **ppcVar7;
  uint extraout_r1;
  uint *puVar8;
  char *pcVar9;
  char **ppcVar10;
  char *pcVar11;
  uint *puVar12;
  uint *puVar13;
  int *piVar14;
  char **unaff_r8;
  uint uVar15;
  char *pcStack_38;
  undefined4 uStack_34;
  char **ppcStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  uint uStack_28;
  undefined4 uStack_24;
  uint *puStack_20;
  undefined2 uStack_1c;
  ushort uStack_1a;
  
  puVar13 = (uint *)0x2ccefb70;
  piVar14 = (int *)*param_1;
  puVar12 = (uint *)piVar14[1];
  pcVar11 = (char *)0x2ccefb70;
  do {
    pcStack_38 = pcVar11;
    pcVar11 = pcStack_38 + 1;
  } while (*pcVar11 != '\0');
  uStack_2c = 0;
  uStack_2a = 0x405;
  pcStack_38 = pcStack_38 + -0x2ccefb6f;
  ppcStack_30 = (char **)0x2ccefb70;
  uStack_34 = 0;
  if (*(short *)((int)puVar12 + 0xe) != 3) goto LAB_0c4e9a42;
  ppcVar10 = (char **)puVar12[2];
  uVar15 = 3;
  unaff_r8 = ppcVar10;
  do {
    if (unaff_r8 == ppcVar10 + *puVar12 * 8) goto LAB_0c4e9a4e;
    if (-1 < (int)((uint)uStack_2a << 0x15)) break;
    uVar6 = (uint)*(ushort *)((int)unaff_r8 + 0xe);
    if (-1 < (int)(uVar6 << 0x15)) goto LAB_0c4e9a36;
    pcVar11 = (char *)(uStack_2a & 0x1000);
    if ((uStack_2a & 0x1000) == 0) goto LAB_0c4e9a00;
    pcVar9 = (char *)(0xd - (uint)uStack_2c._1_1_);
    if (-1 < (int)(uVar6 << 0x13)) {
      pcVar11 = *unaff_r8;
      ppcVar10 = &pcStack_38;
      if ((char *)(0xd - (uint)uStack_2c._1_1_) != pcVar11) goto LAB_0c4e99c2;
      goto LAB_0c4e99da;
    }
LAB_0c4e99b6:
    ppcVar7 = unaff_r8;
    if ((char *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd)) == pcVar9) goto LAB_0c4e9a1e;
LAB_0c4e99c2:
    unaff_r8 = unaff_r8 + 8;
    if (uVar15 != 3) {
LAB_0c4e9a12:
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
      ppcVar7 = unaff_r8;
LAB_0c4e9a1e:
      ppcVar10 = &pcStack_38;
      unaff_r8 = ppcVar7;
      if (pcVar11 == (char *)0x0) {
        ppcVar10 = ppcStack_30;
      }
      while (ppcVar10 != ppcVar7) {
        iVar3 = FUN_0ca4ed90();
        uVar15 = (uint)*(ushort *)((int)puVar12 + 0xe);
        if (iVar3 != 0) goto LAB_0c4e99c2;
        if (uVar15 == 3) break;
        FUN_0ca3dfe4(0x2cc09220,0x437,0);
        uVar6 = extraout_r1;
LAB_0c4e9a00:
        pcVar9 = pcStack_38;
        if ((int)(uVar6 << 0x13) < 0) goto LAB_0c4e99b6;
        pcVar11 = *unaff_r8;
        ppcVar10 = ppcStack_30;
        if (pcStack_38 != pcVar11) goto LAB_0c4e99c2;
LAB_0c4e99da:
        ppcVar7 = (char **)unaff_r8[2];
      }
LAB_0c4e9a4e:
      if (unaff_r8 == (char **)(puVar12[2] + *puVar12 * 0x20)) {
code_r0x0c3937f8:
        uVar4 = FUN_0c3937f8();
        FUN_0ca4ef40(6,0,0x2cc222a0,0x2cc22290,0x88,uVar4);
        return puRam201033c0;
      }
      piVar14 = (int *)piVar14[1];
      pcVar11 = (char *)0x2ccefb70;
      do {
        pcVar11 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      uStack_28 = (int)pcVar11 - (int)puVar13;
      uStack_1c = 0;
      uStack_1a = 0x405;
      uStack_24 = 0;
      puStack_20 = puVar13;
      if (*(short *)((int)piVar14 + 0xe) == 3) {
        puVar12 = (uint *)piVar14[2];
        iVar3 = *piVar14;
        puVar13 = puVar12;
LAB_0c4e9a82:
        if (puVar12 != puVar13 + iVar3 * 8) {
          do {
            if (-1 < (int)((uint)uStack_1a << 0x15)) goto LAB_0c4e9a2a;
            uVar15 = (uint)*(ushort *)((int)puVar12 + 0xe);
            if (-1 < (int)(uVar15 << 0x15)) goto LAB_0c4e9a36;
            puVar5 = puStack_20;
            if ((uStack_1a & 0x1000) == 0) {
              uVar6 = uStack_28;
              if ((int)(uVar15 << 0x13) < 0) goto LAB_0c4e9b66;
              if (*puVar12 == uStack_28) goto LAB_0c4e9b46;
            }
            else {
              uVar6 = 0xd - uStack_1c._1_1_;
              if ((int)(uVar15 << 0x13) < 0) {
LAB_0c4e9b66:
                if (0xd - *(byte *)((int)puVar12 + 0xd) == uVar6) {
                  puVar8 = puVar12;
                  if ((uStack_1a & 0x1000) != 0) {
                    puVar5 = &uStack_28;
                  }
                  goto LAB_0c4e9b48;
                }
              }
              else if (*puVar12 == uVar6) goto LAB_0c4e9b80;
            }
            puVar12 = puVar12 + 8;
            if (puVar12 == puVar13 + iVar3 * 8) break;
          } while( true );
        }
        goto LAB_0c4e9ab8;
      }
      goto LAB_0c4e9a42;
    }
    ppcVar10 = (char **)puVar12[2];
  } while( true );
LAB_0c4e9a2a:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c4e9a36:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c4e9a42:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto LAB_0c4e9a4e;
LAB_0c4e9b80:
  puVar5 = &uStack_28;
LAB_0c4e9b46:
  puVar8 = (uint *)puVar12[2];
LAB_0c4e9b48:
  if (puVar8 != puVar5) {
    iVar3 = FUN_0ca4ed90(puVar5,puVar8,uVar6);
    pcVar11 = (char *)(uint)*(ushort *)((int)piVar14 + 0xe);
    if (iVar3 != 0) {
      puVar12 = puVar12 + 8;
      if (pcVar11 != (char *)0x3) goto LAB_0c4e9a12;
      puVar13 = (uint *)piVar14[2];
      iVar3 = *piVar14;
      goto LAB_0c4e9a82;
    }
    if (pcVar11 != (char *)0x3) goto LAB_0c4e9a12;
    puVar13 = (uint *)piVar14[2];
    iVar3 = *piVar14;
  }
LAB_0c4e9ab8:
  if (puVar12 == puVar13 + iVar3 * 8) {
    FUN_0ca3dfe4(0x2cc09220,0x41e,0);
  }
  else {
    puVar12 = puVar12 + 4;
    puStack_20 = (uint *)FUN_0c9c1e5c();
    *(undefined1 *)((int)puStack_20 + 0xb) = 0;
    uVar2 = uRam2cc2228e;
    uVar1 = uRam2cc2228c;
    uVar15 = uRam2cc22288;
    *puStack_20 = uRam2cc22284;
    puStack_20[1] = uVar15;
    *(undefined2 *)(puStack_20 + 2) = uVar1;
    *(undefined1 *)((int)puStack_20 + 10) = uVar2;
    uStack_28 = 0x11;
    uStack_24 = 0xb;
    iVar3 = FUN_0c52990c(puVar12,&uStack_28);
    if ((iVar3 == 0) || (iVar3 = FUN_0c529a18(puVar12,&uStack_28), iVar3 == 0)) {
      if ((int)(uStack_28 << 0x1f) < 0) {
        FUN_0c9c1eac(puStack_20,uStack_28 & 0xfffffffe);
      }
      goto code_r0x0c3937f8;
    }
    puVar12 = (uint *)FUN_0c529b28(puVar12,&uStack_28);
    if (-1 < (int)(uStack_28 << 0x1f)) {
      return puVar12;
    }
  }
  FUN_0c9c1eac(puStack_20,uStack_28 & 0xfffffffe);
  return puVar12;
}


