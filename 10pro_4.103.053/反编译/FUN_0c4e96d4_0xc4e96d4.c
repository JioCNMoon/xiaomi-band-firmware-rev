// FUN_0c4e96d4 @ 0xc4e96d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c4e96d4(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  char **ppcVar3;
  uint extraout_r1;
  uint *puVar4;
  char *pcVar5;
  char **ppcVar6;
  char *pcVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  char **unaff_r9;
  uint uVar12;
  uint auStack_4c [2];
  undefined4 uStack_44;
  char *pcStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined2 uStack_36;
  undefined2 uStack_34;
  ushort uStack_32;
  uint uStack_30;
  uint uStack_2c;
  uint *puStack_28;
  undefined2 uStack_24;
  ushort uStack_22;
  
  puVar10 = (uint *)0x2ccefb70;
  piVar11 = (int *)*param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar9 = (uint *)piVar11[1];
  pcVar7 = (char *)0x2ccefb70;
  do {
    pcStack_40 = pcVar7;
    pcVar7 = pcStack_40 + 1;
  } while (*pcVar7 != '\0');
  pcStack_40 = pcStack_40 + -0x2ccefb6f;
  uStack_34 = 0;
  uStack_38 = 0x70;
  uStack_37 = 0xfb;
  uStack_36 = 0x2cce;
  uStack_32 = 0x405;
  uStack_3c = 0;
  if (*(short *)((int)puVar9 + 0xe) != 3) goto LAB_0c4e97ca;
  ppcVar6 = (char **)puVar9[2];
  uVar12 = 3;
  unaff_r9 = ppcVar6;
  do {
    if (unaff_r9 == ppcVar6 + *puVar9 * 8) goto LAB_0c4e97d6;
    if (-1 < (int)((uint)uStack_32 << 0x15)) break;
    uVar2 = (uint)*(ushort *)((int)unaff_r9 + 0xe);
    if (-1 < (int)(uVar2 << 0x15)) goto LAB_0c4e97be;
    pcVar7 = (char *)(uStack_32 & 0x1000);
    if ((uStack_32 & 0x1000) == 0) goto LAB_0c4e978c;
    pcVar5 = (char *)(0xd - (uint)uStack_34._1_1_);
    if (-1 < (int)(uVar2 << 0x13)) {
      pcVar7 = *unaff_r9;
      if (pcVar7 != (char *)(0xd - (uint)uStack_34._1_1_)) goto LAB_0c4e974c;
      ppcVar6 = &pcStack_40;
      goto LAB_0c4e9766;
    }
LAB_0c4e9740:
    ppcVar3 = unaff_r9;
    if ((char *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd)) == pcVar5) goto LAB_0c4e97aa;
LAB_0c4e974c:
    unaff_r9 = unaff_r9 + 8;
    if (uVar12 != 3) {
LAB_0c4e979e:
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
      ppcVar3 = unaff_r9;
LAB_0c4e97aa:
      unaff_r9 = ppcVar3;
      if (pcVar7 == (char *)0x0) {
        ppcVar6 = (char **)CONCAT22(uStack_36,CONCAT11(uStack_37,uStack_38));
      }
      else {
        ppcVar6 = &pcStack_40;
      }
      while (ppcVar6 != ppcVar3) {
        iVar1 = FUN_0ca4ed90();
        uVar12 = (uint)*(ushort *)((int)puVar9 + 0xe);
        if (iVar1 != 0) goto LAB_0c4e974c;
        if (uVar12 == 3) break;
        FUN_0ca3dfe4(0x2cc09220,0x437,0);
        uVar2 = extraout_r1;
LAB_0c4e978c:
        pcVar5 = pcStack_40;
        if ((int)(uVar2 << 0x13) < 0) goto LAB_0c4e9740;
        pcVar7 = *unaff_r9;
        if (pcStack_40 != pcVar7) goto LAB_0c4e974c;
        ppcVar6 = (char **)CONCAT22(uStack_36,CONCAT11(uStack_37,uStack_38));
LAB_0c4e9766:
        ppcVar3 = (char **)unaff_r9[2];
      }
LAB_0c4e97d6:
      if (unaff_r9 == (char **)(puVar9[2] + *puVar9 * 0x20)) {
        return param_1;
      }
      piVar11 = (int *)piVar11[1];
      pcVar7 = (char *)0x2ccefb70;
      do {
        pcVar7 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      uStack_30 = (int)pcVar7 - (int)puVar10;
      uStack_24 = 0;
      uStack_22 = 0x405;
      uStack_2c = 0;
      puStack_28 = puVar10;
      if (*(short *)((int)piVar11 + 0xe) == 3) {
        puVar9 = (uint *)piVar11[2];
        iVar1 = *piVar11;
        puVar10 = puVar9;
LAB_0c4e9824:
        if (puVar9 != puVar10 + iVar1 * 8) {
          do {
            if (-1 < (int)((uint)uStack_22 << 0x15)) goto LAB_0c4e97b2;
            uVar12 = (uint)*(ushort *)((int)puVar9 + 0xe);
            if (-1 < (int)(uVar12 << 0x15)) goto LAB_0c4e97be;
            puVar8 = puStack_28;
            if ((uStack_22 & 0x1000) == 0) {
              uVar2 = uStack_30;
              if ((int)(uVar12 << 0x13) < 0) goto LAB_0c4e98f2;
              if (*puVar9 == uStack_30) goto LAB_0c4e98cc;
            }
            else {
              uVar2 = 0xd - uStack_24._1_1_;
              if ((int)(uVar12 << 0x13) < 0) {
LAB_0c4e98f2:
                if (0xd - *(byte *)((int)puVar9 + 0xd) == uVar2) {
                  puVar4 = puVar9;
                  if ((uStack_22 & 0x1000) != 0) {
                    puVar8 = &uStack_30;
                  }
                  goto LAB_0c4e98ce;
                }
              }
              else if (*puVar9 == 0xd - uStack_24._1_1_) goto LAB_0c4e990c;
            }
            puVar9 = puVar9 + 8;
            if (puVar9 == puVar10 + iVar1 * 8) break;
          } while( true );
        }
        goto LAB_0c4e985a;
      }
      goto LAB_0c4e97ca;
    }
    ppcVar6 = (char **)puVar9[2];
  } while( true );
LAB_0c4e97b2:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c4e97be:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c4e97ca:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto LAB_0c4e97d6;
LAB_0c4e990c:
  puVar8 = &uStack_30;
LAB_0c4e98cc:
  puVar4 = (uint *)puVar9[2];
LAB_0c4e98ce:
  if (puVar4 != puVar8) {
    iVar1 = FUN_0ca4ed90(puVar8);
    pcVar7 = (char *)(uint)*(ushort *)((int)piVar11 + 0xe);
    if (iVar1 != 0) {
      puVar9 = puVar9 + 8;
      if (pcVar7 != (char *)0x3) goto LAB_0c4e979e;
      puVar10 = (uint *)piVar11[2];
      iVar1 = *piVar11;
      goto LAB_0c4e9824;
    }
    if (pcVar7 != (char *)0x3) goto LAB_0c4e979e;
    puVar10 = (uint *)piVar11[2];
    iVar1 = *piVar11;
  }
LAB_0c4e985a:
  if (puVar9 == puVar10 + iVar1 * 8) {
    FUN_0ca3dfe4(0x2cc09220,0x41e,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_38 = (undefined1)((uint)uRam2cc1dda8 >> 0x18);
  pcStack_40 = (char *)CONCAT31((int3)uRam2cc1dda4,0x10);
  uStack_3c._0_1_ = (undefined1)((uint)uRam2cc1dda4 >> 0x18);
  uStack_3c = CONCAT31((int3)uRam2cc1dda8,(undefined1)uStack_3c);
  uStack_37 = 0;
  auStack_4c[0] = 0;
  FUN_0c529c44(&uStack_30,puVar9 + 4,&pcStack_40,auStack_4c);
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[2],*param_1 & 0xfffffffe);
  }
  *param_1 = uStack_30;
  param_1[1] = uStack_2c;
  param_1[2] = (uint)puStack_28;
  if ((int)(auStack_4c[0] << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_44,auStack_4c[0] & 0xfffffffe);
  }
  if (-1 < (int)pcStack_40 << 0x1f) {
    return param_1;
  }
  FUN_0c9c1eac(CONCAT22(uStack_36,CONCAT11(uStack_37,uStack_38)),(uint)pcStack_40 & 0xfffffffe);
  return param_1;
}


