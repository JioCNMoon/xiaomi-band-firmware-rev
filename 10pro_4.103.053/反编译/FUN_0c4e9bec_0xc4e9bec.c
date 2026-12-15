// FUN_0c4e9bec @ 0xc4e9bec  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c4e9bec(undefined4 *param_1)

{
  char **ppcVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint extraout_r1;
  uint *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  undefined4 *unaff_r8;
  uint uVar12;
  char *pcStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  uint uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined2 uStack_1f;
  undefined1 uStack_1d;
  undefined2 uStack_1c;
  ushort uStack_1a;
  
  puVar10 = (uint *)0x2ccefb70;
  piVar11 = (int *)*param_1;
  puVar9 = (uint *)piVar11[1];
  pcVar8 = (char *)0x2ccefb70;
  do {
    pcStack_38 = pcVar8;
    pcVar8 = pcStack_38 + 1;
  } while (*pcVar8 != '\0');
  uStack_2c = 0;
  uStack_2a = 0x405;
  pcStack_38 = pcStack_38 + -0x2ccefb6f;
  puStack_30 = (undefined4 *)0x2ccefb70;
  uStack_34 = 0;
  if (*(short *)((int)puVar9 + 0xe) != 3) goto LAB_0c4e9cd2;
  puVar7 = (undefined4 *)puVar9[2];
  uVar12 = 3;
  unaff_r8 = puVar7;
  do {
    if (unaff_r8 == puVar7 + *puVar9 * 8) goto LAB_0c4e9cde;
    if (-1 < (int)((uint)uStack_2a << 0x15)) break;
    uVar4 = (uint)*(ushort *)((int)unaff_r8 + 0xe);
    if (-1 < (int)(uVar4 << 0x15)) goto LAB_0c4e9cc6;
    pcVar8 = (char *)(uStack_2a & 0x1000);
    if ((uStack_2a & 0x1000) == 0) goto LAB_0c4e9c94;
    pcVar6 = (char *)(0xd - (uint)uStack_2c._1_1_);
    if (-1 < (int)(uVar4 << 0x13)) {
      pcVar8 = (char *)*unaff_r8;
      ppcVar1 = &pcStack_38;
      if ((char *)(0xd - (uint)uStack_2c._1_1_) != pcVar8) goto LAB_0c4e9c56;
      goto LAB_0c4e9c6e;
    }
LAB_0c4e9c4a:
    puVar7 = unaff_r8;
    if ((char *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd)) == pcVar6) goto LAB_0c4e9cb2;
LAB_0c4e9c56:
    unaff_r8 = unaff_r8 + 8;
    if (uVar12 != 3) {
LAB_0c4e9ca6:
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
      puVar7 = unaff_r8;
LAB_0c4e9cb2:
      ppcVar1 = &pcStack_38;
      unaff_r8 = puVar7;
      if (pcVar8 == (char *)0x0) {
        ppcVar1 = (char **)puStack_30;
      }
      while (ppcVar1 != (char **)puVar7) {
        iVar2 = FUN_0ca4ed90();
        uVar12 = (uint)*(ushort *)((int)puVar9 + 0xe);
        if (iVar2 != 0) goto LAB_0c4e9c56;
        if (uVar12 == 3) break;
        FUN_0ca3dfe4(0x2cc09220,0x437,0);
        uVar4 = extraout_r1;
LAB_0c4e9c94:
        pcVar6 = pcStack_38;
        if ((int)(uVar4 << 0x13) < 0) goto LAB_0c4e9c4a;
        pcVar8 = (char *)*unaff_r8;
        ppcVar1 = (char **)puStack_30;
        if (pcStack_38 != pcVar8) goto LAB_0c4e9c56;
LAB_0c4e9c6e:
        puVar7 = (undefined4 *)unaff_r8[2];
      }
LAB_0c4e9cde:
      if (unaff_r8 == (undefined4 *)(puVar9[2] + *puVar9 * 0x20)) {
        return 0;
      }
      piVar11 = (int *)piVar11[1];
      pcVar8 = (char *)0x2ccefb70;
      do {
        pcVar8 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      uStack_28 = (int)pcVar8 - (int)puVar10;
      uStack_1c = 0;
      uStack_20 = SUB41(puVar10,0);
      uStack_1f = (undefined2)((uint)puVar10 >> 8);
      uStack_1d = (undefined1)((uint)puVar10 >> 0x18);
      uStack_1a = 0x405;
      uStack_24 = 0;
      if (*(short *)((int)piVar11 + 0xe) == 3) {
        puVar9 = (uint *)piVar11[2];
        iVar2 = *piVar11;
        puVar10 = puVar9;
LAB_0c4e9d24:
        if (puVar9 != puVar10 + iVar2 * 8) {
          do {
            if (-1 < (int)((uint)uStack_1a << 0x15)) goto LAB_0c4e9cba;
            uVar12 = (uint)*(ushort *)((int)puVar9 + 0xe);
            if (-1 < (int)(uVar12 << 0x15)) goto LAB_0c4e9cc6;
            if ((uStack_1a & 0x1000) == 0) {
              uVar4 = uStack_28;
              if ((int)(uVar12 << 0x13) < 0) goto LAB_0c4e9dca;
              if (*puVar9 == uStack_28) {
                puVar3 = (uint *)CONCAT13(uStack_1d,CONCAT21(uStack_1f,uStack_20));
                goto LAB_0c4e9daa;
              }
            }
            else {
              uVar4 = 0xd - uStack_1c._1_1_;
              if ((int)(uVar12 << 0x13) < 0) {
LAB_0c4e9dca:
                if (0xd - *(byte *)((int)puVar9 + 0xd) == uVar4) {
                  puVar5 = puVar9;
                  if ((uStack_1a & 0x1000) == 0) {
                    puVar3 = (uint *)CONCAT13(uStack_1d,CONCAT21(uStack_1f,uStack_20));
                  }
                  else {
                    puVar3 = &uStack_28;
                  }
                  goto LAB_0c4e9dac;
                }
              }
              else if (*puVar9 == uVar4) goto LAB_0c4e9de4;
            }
            puVar9 = puVar9 + 8;
            if (puVar9 == puVar10 + iVar2 * 8) break;
          } while( true );
        }
        goto LAB_0c4e9d5a;
      }
      goto LAB_0c4e9cd2;
    }
    puVar7 = (undefined4 *)puVar9[2];
  } while( true );
LAB_0c4e9cba:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c4e9cc6:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c4e9cd2:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto LAB_0c4e9cde;
LAB_0c4e9de4:
  puVar3 = &uStack_28;
LAB_0c4e9daa:
  puVar5 = (uint *)puVar9[2];
LAB_0c4e9dac:
  if (puVar5 != puVar3) {
    iVar2 = FUN_0ca4ed90(puVar3,puVar5,uVar4);
    pcVar8 = (char *)(uint)*(ushort *)((int)piVar11 + 0xe);
    if (iVar2 != 0) {
      puVar9 = puVar9 + 8;
      if (pcVar8 != (char *)0x3) goto LAB_0c4e9ca6;
      puVar10 = (uint *)piVar11[2];
      iVar2 = *piVar11;
      goto LAB_0c4e9d24;
    }
    if (pcVar8 != (char *)0x3) goto LAB_0c4e9ca6;
    puVar10 = (uint *)piVar11[2];
    iVar2 = *piVar11;
  }
LAB_0c4e9d5a:
  if (puVar9 == puVar10 + iVar2 * 8) {
    FUN_0ca3dfe4(0x2cc09220,0x41e);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_20 = (undefined1)((uint)uRam2cc222d4 >> 0x18);
  uStack_28 = CONCAT31((int3)uRam2cc222d0,0x14);
  uStack_24._0_1_ = (undefined1)((uint)uRam2cc222d0 >> 0x18);
  uStack_24 = CONCAT31((int3)uRam2cc222d4,(undefined1)uStack_24);
  uStack_1f = uRam2cc222d8;
  uStack_1d = 0;
  uVar12 = FUN_0c529ef4(puVar9 + 4,&uStack_28);
  if ((int)(uStack_28 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_1d,CONCAT21(uStack_1f,uStack_20)),uStack_28 & 0xfffffffe);
  }
  if (0x9fffff < uVar12) {
    return 0;
  }
  return uVar12;
}


