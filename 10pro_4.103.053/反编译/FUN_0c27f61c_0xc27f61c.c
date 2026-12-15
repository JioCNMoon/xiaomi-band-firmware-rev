// FUN_0c27f61c @ 0xc27f61c  (thumb)

uint * FUN_0c27f61c(int param_1)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  int extraout_r1;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  uint *unaff_r6;
  uint uVar17;
  uint *puVar18;
  undefined8 uVar19;
  ulonglong uStack_a8;
  int *piStack_a0;
  uint uStack_9c;
  uint *puStack_98;
  int iStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  ushort uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  short sStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar17 = *(byte *)(param_1 + -0xf0) - 2 & 0xff;
  iStack_94 = param_1;
LAB_0c27f636:
  uVar19 = FUN_0ca40254();
  iVar13 = iStack_94;
  puVar4 = (uint *)uVar19;
  *puVar4 = 0;
  iVar14 = *(char *)(param_1 + -0xf0) + -1;
  switch(iVar14) {
  case 0:
    puVar4 = (uint *)FUN_0ca284b8(*(undefined4 *)(param_1 + -0xdc),
                                  *(uint *)(param_1 + -0x30) | 0x400,
                                  *(undefined4 *)(param_1 + -0x2c));
    puVar8 = puVar4;
    break;
  case 1:
    puVar4 = (uint *)FUN_0c278be0(*(undefined4 *)(param_1 + -0x34));
    puVar8 = puVar4;
    if (puVar4 == (uint *)0xffffffff) {
      puVar4 = (uint *)FUN_0ca40254();
      if ((*puVar4 == 4) || (puVar4 = (uint *)FUN_0ca40254(), *puVar4 == 0x73))
      goto code_r0x0c27fb8c;
      goto code_r0x0c27f69e;
    }
    goto code_r0x0c27fb18;
  case 2:
    uVar7 = FUN_0c278614();
    iVar13 = *(int *)(param_1 + -0x20);
    uVar1 = *(ulonglong *)(param_1 + -0x20);
    uVar12 = *(uint *)(param_1 + -0x28);
    uVar5 = uVar12;
    if (uVar7 < uVar12) {
      uVar5 = uVar7;
    }
    if (uVar7 < uVar12) {
      *(uint *)(param_1 + -0x28) = uVar7;
    }
    if (*(int *)(param_1 + -0x1c) < 0) {
      if (uVar5 == 1) {
        puVar8 = (uint *)FUN_0ca28e80(*(undefined4 *)(param_1 + -0x34),
                                      **(undefined4 **)(param_1 + -0x24),
                                      (*(undefined4 **)(param_1 + -0x24))[1]);
      }
      else {
        puVar8 = (uint *)FUN_0ca28e38();
      }
    }
    else if (uVar5 == 1) {
      puVar8 = (uint *)FUN_0ca28b64(*(undefined4 *)(param_1 + -0x34),
                                    **(undefined4 **)(param_1 + -0x24),
                                    (*(undefined4 **)(param_1 + -0x24))[1]);
      uStack_a8 = uVar1;
    }
    else {
      unaff_r6 = (uint *)0x2010157c;
      if (iRam2010157c == 0) {
        uStack_a8 = *(ulonglong *)(param_1 + -0x20);
        puVar8 = (uint *)FUN_0ca53e70(*(undefined4 *)(param_1 + -0x34),
                                      *(undefined4 *)(param_1 + -0x24),
                                      *(undefined4 *)(param_1 + -0x28));
        if ((puVar8 != (uint *)0xffffffff) || (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0x26))
        goto code_r0x0c27fad4;
        iRam2010157c = 1;
        iVar13 = -1;
      }
      piVar3 = *(int **)(param_1 + -0x24);
      puStack_98 = *(uint **)(param_1 + -0x34);
      uStack_9c = *(uint *)(param_1 + -0x20);
      if (*(int *)(param_1 + -0x28) == 0) {
        FUN_0ca3dfe4(0x2cbe5df0,0x1a8);
        goto code_r0x0c27feee;
      }
      unaff_r6 = (uint *)0x0;
      piStack_a0 = piVar3 + *(int *)(param_1 + -0x28) * 2;
      puVar8 = (uint *)0x0;
      puVar4 = (uint *)piVar3[1];
      while( true ) {
        while( true ) {
          uStack_a8 = ZEXT48((undefined1 *)((int)puVar8 + uStack_9c));
          iVar13 = FUN_0ca28b64(puStack_98,(undefined1 *)(*piVar3 + (int)unaff_r6),
                                (int)puVar4 - (int)unaff_r6);
          if (iVar13 == -1) break;
          if (iVar13 == 0) goto code_r0x0c27fad4;
          puVar4 = (uint *)piVar3[1];
          unaff_r6 = (uint *)((int)unaff_r6 + iVar13);
          puVar8 = (uint *)((int)puVar8 + iVar13);
          if (puVar4 <= unaff_r6) {
            if (piStack_a0 == piVar3 + 2) goto code_r0x0c27fad4;
            puVar4 = (uint *)piVar3[3];
            unaff_r6 = (uint *)0x0;
            piVar3 = piVar3 + 2;
          }
        }
        piVar9 = (int *)FUN_0ca40254();
        if (*piVar9 != 4) break;
        puVar4 = (uint *)piVar3[1];
      }
      if (puVar8 == (uint *)0x0) {
        piVar3 = (int *)FUN_0ca40254();
        puVar8 = (uint *)-*piVar3;
      }
    }
code_r0x0c27fad4:
    puVar4 = *(uint **)(param_1 + -0x24);
    puVar15 = puVar4;
    if (puVar4 != (uint *)(iStack_94 + 0x14)) goto code_r0x0c27fae0;
    goto code_r0x0c27fae4;
  case 3:
    puVar4 = (uint *)FUN_0c278614();
    puVar15 = *(uint **)(param_1 + -0x28);
    puStack_98 = *(uint **)(param_1 + -0x24);
    if (puVar15 != (uint *)0x0) {
      unaff_r6 = (uint *)0x20101578;
      puVar11 = (uint *)0x0;
code_r0x0c27f99c:
      puVar18 = puVar11;
      puVar8 = puVar4;
      if (puVar15 <= puVar4) {
        puVar8 = puVar15;
      }
      *(uint **)(param_1 + -0x28) = puVar8;
      do {
        uVar1 = *(ulonglong *)(param_1 + -0x20);
        if (*(int *)(param_1 + -0x1c) < 0) {
          if (puVar8 == (uint *)0x1) {
            puVar8 = (uint *)FUN_0ca2a76c(*(undefined4 *)(param_1 + -0x34),
                                          **(undefined4 **)(param_1 + -0x24),
                                          (*(undefined4 **)(param_1 + -0x24))[1]);
          }
          else {
            puVar8 = (uint *)FUN_0ca2a6d0();
          }
joined_r0x0c27f9d6:
          if (-1 < (int)puVar8) goto code_r0x0c27fa08;
        }
        else {
          if (puVar8 == (uint *)0x1) {
            puVar8 = (uint *)FUN_0ca28c08(*(undefined4 *)(param_1 + -0x34),
                                          **(undefined4 **)(param_1 + -0x24),
                                          (*(undefined4 **)(param_1 + -0x24))[1]);
            uStack_a8 = uVar1;
            goto joined_r0x0c27f9d6;
          }
          if (iRam20101578 != 0) {
code_r0x0c27fc90:
            uStack_a8 = *(ulonglong *)(param_1 + -0x20);
            puVar8 = (uint *)FUN_0ca28c08(*(undefined4 *)(param_1 + -0x34),
                                          **(undefined4 **)(param_1 + -0x24),
                                          (*(undefined4 **)(param_1 + -0x24))[1]);
            goto joined_r0x0c27f9d6;
          }
          uStack_a8 = *(ulonglong *)(param_1 + -0x20);
          puVar8 = (uint *)FUN_0ca53eec(*(undefined4 *)(param_1 + -0x34),
                                        *(undefined4 *)(param_1 + -0x24),
                                        *(undefined4 *)(param_1 + -0x28));
          if (puVar8 != (uint *)0xffffffff) goto joined_r0x0c27f9d6;
          piVar3 = (int *)FUN_0ca40254();
          if (*piVar3 == 0x26) {
            iRam20101578 = 1;
            goto code_r0x0c27fc90;
          }
        }
        puVar11 = (uint *)FUN_0ca40254();
        if (*puVar11 != 4) goto code_r0x0c27fd28;
        puVar8 = *(uint **)(param_1 + -0x28);
      } while( true );
    }
    puVar8 = (uint *)0x0;
    goto code_r0x0c27fa6e;
  case 4:
    uStack_90 = *(uint *)(param_1 + -0x20);
    uStack_8c = *(uint *)(param_1 + -0x1c);
    iVar13 = FUN_0ca29f4c(*(undefined4 *)(param_1 + -0x34),*(undefined4 *)(param_1 + -0x30),
                          &uStack_90,*(undefined4 *)(param_1 + 0x18));
    puVar4 = (uint *)(iVar13 + 1);
    uVar5 = *(uint *)(param_1 + -0x20);
    if ((puVar4 == (uint *)0x0) &&
       (iVar13 = *(int *)(param_1 + -0x1c),
       (int)((iVar13 - uStack_8c) - (uint)(uVar5 < uStack_90)) < 0 ==
       (SBORROW4(iVar13,uStack_8c) != SBORROW4(iVar13 - uStack_8c,(uint)(uVar5 < uStack_90))))) {
      piVar3 = (int *)FUN_0ca40254();
      if ((((*piVar3 != 0x16) && (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 5)) &&
          (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0x58)) &&
         (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0x12)) goto code_r0x0c27f69e;
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = 0;
      puVar4 = (uint *)FUN_0c27eff4(param_1 + -0x110);
      puVar8 = puVar4;
    }
    else {
      *(uint *)(param_1 + -0x1c) = uStack_8c;
      *(uint *)(param_1 + -0x20) = uStack_90;
      puVar8 = (uint *)(uStack_90 - uVar5);
    }
    break;
  case 5:
    puVar4 = (uint *)FUN_0ca29b30(*(undefined4 *)(param_1 + -0xdc),&uStack_90);
    puVar8 = puVar4;
    if (puVar4 == (uint *)0x0) {
      puVar8 = (uint *)0x0;
code_r0x0c27f85a:
      *(uint *)(iStack_94 + -0xd8) = uStack_90;
      *(uint **)(iStack_94 + -0xd4) = puVar8;
      *(uint *)(iStack_94 + -0xd0) = uStack_88;
      *(uint **)(iStack_94 + -0xcc) = puVar8;
      *(uint *)(iStack_94 + -200) = (uint)uStack_84;
      *(uint **)(iStack_94 + -0xc4) = puVar8;
      *(uint *)(iStack_94 + -0xc0) = uStack_80;
      *(uint **)(iStack_94 + -0xb4) = puVar8;
      *(uint *)(iStack_94 + -0xb0) = uStack_78;
      *(uint **)(iStack_94 + -0xbc) = puVar8;
      *(uint *)(iStack_94 + -0xb8) = uStack_7c;
      *(uint **)(iStack_94 + -0xac) = puVar8;
      *(uint *)(iStack_94 + -0xa8) = uStack_8c & 0xffff;
      *(uint **)(iStack_94 + -0xa4) = puVar8;
      *(uint *)(iStack_94 + -0xa0) = uStack_70;
      *(uint *)(iStack_94 + -0x9c) = uStack_6c;
      *(uint **)(iStack_94 + -0x70) = puVar8;
      *(undefined4 *)(iStack_94 + -0x90) = uStack_30;
      *(undefined4 *)(iStack_94 + -0x8c) = uStack_2c;
      *(int *)(iStack_94 + -0x98) = (int)sStack_38;
      *(uint *)(iStack_94 + -0x78) = uStack_68;
      *(uint *)(iStack_94 + -0x74) = uStack_64;
      *(int *)(iStack_94 + -0x94) = (int)sStack_38 >> 0x1f;
      *(undefined4 *)(iStack_94 + -0x68) = uStack_58;
      *(undefined4 *)(iStack_94 + -100) = uStack_54;
      *(undefined4 *)(iStack_94 + -0x58) = uStack_48;
      *(undefined4 *)(iStack_94 + -0x54) = uStack_44;
      *(undefined4 *)(iStack_94 + -0x48) = uStack_48;
      *(undefined4 *)(iStack_94 + -0x44) = uStack_44;
      puVar4 = (uint *)0x0;
      *(uint **)(iStack_94 + -0x60) = puVar8;
      *(uint **)(iStack_94 + -0x50) = puVar8;
      *(uint **)(iStack_94 + -0x40) = puVar8;
      *(undefined4 *)(iStack_94 + -0x88) = 0;
      *(undefined4 *)(iStack_94 + -0x84) = 0;
      *(undefined4 *)(iStack_94 + -0x80) = 0;
      *(undefined4 *)(iStack_94 + -0x7c) = 0;
      puVar8 = (uint *)0x0;
      goto code_r0x0c27fb18;
    }
    break;
  case 6:
    puVar4 = (uint *)FUN_0ca29d0c(*(undefined4 *)(param_1 + -0xdc),&uStack_90);
    puVar8 = puVar4;
    if (puVar4 == (uint *)0x0) goto code_r0x0c27f85a;
    break;
  case 7:
    puVar4 = (uint *)FUN_0ca27958(*(undefined4 *)(param_1 + -0x34),&uStack_90);
    puVar8 = puVar4;
    if (puVar4 == (uint *)0x0) {
      puVar8 = (uint *)0x0;
      goto code_r0x0c27f85a;
    }
    break;
  case 8:
    puVar4 = (uint *)FUN_0ca2ada4(*(undefined4 *)(param_1 + -0x34),(int)((ulonglong)uVar19 >> 0x20),
                                  *(undefined4 *)(param_1 + -0x20),*(undefined4 *)(param_1 + -0x1c))
    ;
    puVar8 = puVar4;
    break;
  case 9:
  case 10:
  case 0x23:
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0x26;
    goto code_r0x0c27f69e;
  case 0xb:
    puVar4 = (uint *)FUN_0ca53f70(*(undefined4 *)(param_1 + -0xdc),*(undefined4 *)(param_1 + -0x30))
    ;
    puVar8 = puVar4;
    break;
  case 0xc:
    puVar4 = (uint *)FUN_0ca26344(*(undefined4 *)(param_1 + -0xdc),*(undefined4 *)(param_1 + -0x2c))
    ;
    puVar8 = puVar4;
    break;
  case 0xd:
    puVar4 = (uint *)FUN_0ca276c4(*(undefined4 *)(param_1 + -0x34),*(undefined4 *)(param_1 + -0x2c))
    ;
    puVar8 = puVar4;
    break;
  case 0xe:
  case 0xf:
    puVar4 = (uint *)FUN_0ca2ac70(*(undefined4 *)(param_1 + -0x34));
    puVar8 = puVar4;
    break;
  case 0x10:
    puVar4 = (uint *)FUN_0ca2a488(*(undefined4 *)(param_1 + -0xdc));
    puVar8 = puVar4;
    break;
  case 0x11:
    puVar4 = (uint *)FUN_0ca292d0(*(undefined4 *)(param_1 + -0xdc));
    puVar8 = puVar4;
    break;
  case 0x12:
    puVar4 = (uint *)FUN_0ca27f7c(*(undefined4 *)(param_1 + -0xdc),*(undefined4 *)(param_1 + -0x2c))
    ;
    puVar8 = puVar4;
    break;
  case 0x13:
    puVar4 = (uint *)FUN_0ca499b4(*(undefined4 *)(param_1 + -0xdc));
    if (puVar4 != (uint *)0x0) {
code_r0x0c27fb8c:
      *(undefined4 *)(param_1 + -0xe4) = 0;
      goto code_r0x0c27f726;
    }
    goto code_r0x0c27f69e;
  case 0x14:
    puVar4 = (uint *)FUN_0ca28f60(*(undefined4 *)(param_1 + -0xdc),*(undefined4 *)(param_1 + -0x38))
    ;
    puVar8 = puVar4;
    break;
  case 0x15:
    uStack_90 = 0;
    puVar4 = (uint *)FUN_0ca3e1e4(*(undefined4 *)(param_1 + -0xdc),&uStack_90,0xc27efb1,0xc27efdd);
    iVar13 = iStack_94;
    *(undefined4 *)(param_1 + -0x28) = 0;
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)FUN_0ca57f88(uStack_90);
      *(undefined4 *)(param_1 + -0xe4) = 0;
      *(undefined4 *)(param_1 + -0xe0) = 0;
      iStack_94 = iVar13;
      goto code_r0x0c27f726;
    }
    if (puVar4 != (uint *)0xffffffff) {
      *(uint **)(param_1 + -0xe4) = puVar4;
      *(uint *)(param_1 + -0xe0) = uStack_90;
      return puVar4;
    }
    goto code_r0x0c27f69e;
  case 0x16:
    puVar4 = (uint *)FUN_0ca2b9ec(*(undefined4 *)(param_1 + -0xdc),*(undefined4 *)(param_1 + -0x38))
    ;
    puVar8 = puVar4;
    break;
  case 0x17:
    puVar4 = (uint *)FUN_0ca2bb78(*(undefined4 *)(param_1 + -0xdc),*(undefined4 *)(param_1 + -0x38))
    ;
    puVar8 = puVar4;
    break;
  case 0x18:
    unaff_r6 = (uint *)FUN_0ca53fbc(*(undefined4 *)(param_1 + -0xdc),0xb);
    if (unaff_r6 == (uint *)0xffffffff) {
      unaff_r6 = (uint *)0x100;
    }
    puVar8 = (uint *)FUN_0c27adf4(unaff_r6);
    if (puVar8 == (uint *)0x0) {
code_r0x0c27fefc:
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = 0xc;
    }
    else {
      puVar15 = (uint *)FUN_0ca2bda4(*(undefined4 *)(param_1 + -0xdc),puVar8,unaff_r6);
      if (puVar15 == (uint *)0xffffffff) {
        FUN_0c27ae14(puVar8);
      }
      else {
        puVar4 = puVar15;
        if ((unaff_r6 != puVar15) ||
           (puVar4 = (uint *)FUN_0c27ae7c(puVar8,(undefined1 *)((int)puVar15 + 1)), puVar8 = puVar4,
           puVar4 != (uint *)0x0)) {
          *(undefined1 *)((int)puVar8 + (int)puVar15) = 0;
          *(undefined4 *)(param_1 + -0xe4) = 0;
          *(uint **)(param_1 + -0xe0) = puVar8;
          goto code_r0x0c27f726;
        }
      }
    }
    goto code_r0x0c27f69e;
  case 0x19:
    puVar4 = (uint *)FUN_0ca26244(*(undefined4 *)(param_1 + -0xdc),*(undefined4 *)(param_1 + -0x18),
                                  *(undefined4 *)(param_1 + -0x14));
    puVar8 = puVar4;
    break;
  case 0x1a:
    puVar4 = (uint *)FUN_0ca2776c(*(undefined4 *)(param_1 + -0x34),*(undefined4 *)(param_1 + -0x18),
                                  *(undefined4 *)(param_1 + -0x14));
    puVar8 = puVar4;
    break;
  case 0x1b:
    puVar4 = (uint *)FUN_0ca483d0(*(undefined4 *)(param_1 + -0xdc),0);
    if (puVar4 != (uint *)0x0) {
      *(undefined4 *)(param_1 + -0xe4) = 0;
      *(uint **)(param_1 + -0xe0) = puVar4;
      goto code_r0x0c27f726;
    }
    goto code_r0x0c27f69e;
  case 0x1c:
    puVar4 = (uint *)FUN_0c27f2b8(param_1 + -0x110);
    puVar8 = puVar4;
    break;
  case 0x1d:
    puVar4 = (uint *)FUN_0ca26050(*(undefined4 *)(param_1 + -0xdc),*(undefined4 *)(param_1 + -0x18),
                                  *(undefined4 *)(param_1 + -0x14));
    puVar8 = puVar4;
    break;
  case 0x1e:
    iVar13 = FUN_0c27adf4(0x1c);
    if (iVar13 != 0) {
      puVar4 = (uint *)FUN_0ca3e3b0(*(undefined4 *)(param_1 + -0xdc));
      *(uint **)(iVar13 + 0x18) = puVar4;
      if (puVar4 != (uint *)0x0) {
        *(undefined4 *)(param_1 + -0xe4) = 0;
        *(int *)(param_1 + -0xe0) = iVar13;
        goto code_r0x0c27f726;
      }
    }
code_r0x0c27feee:
    FUN_0c27ae14(iVar13);
    *(undefined4 *)(param_1 + -0xe0) = 0;
    goto code_r0x0c27f69e;
  case 0x1f:
    puVar8 = (uint *)0x0;
    unaff_r6 = *(uint **)(iStack_94 + -0xe0);
    uStack_9c = uVar17;
code_r0x0c27f774:
    uVar17 = uStack_9c;
    if (puVar8 < (uint *)unaff_r6[1]) {
      do {
        puVar2 = (undefined4 *)FUN_0ca40254();
        *puVar2 = 0;
        iVar13 = norflash_calib_magic_word_valid_2(unaff_r6[6]);
        uVar17 = uStack_9c;
        if (iVar13 == 0) {
          puVar4 = (uint *)FUN_0ca40254();
          if (*puVar4 == 0) goto code_r0x0c27fb18;
code_r0x0c27fe2a:
          if (puVar8 != (uint *)0x0) {
            puVar4 = (uint *)0x0;
            do {
              FUN_0c27ae14(*(undefined4 *)(*unaff_r6 + (int)puVar4 * 8));
              *(undefined4 *)(*unaff_r6 + (int)puVar4 * 8) = 0;
              puVar4 = (uint *)((int)puVar4 + 1);
            } while (puVar8 != puVar4);
          }
          goto code_r0x0c27f69e;
        }
        iVar14 = iVar13 + 1;
        puVar4 = (uint *)func_0x0c597140(iVar14,0x2cc774f8);
        if ((puVar4 == (uint *)0x0) ||
           (puVar4 = (uint *)func_0x0c597140(iVar14,0x2cbc9d20), puVar4 == (uint *)0x0))
        goto code_r0x0c27f774;
        puVar15 = (uint *)*unaff_r6;
        puStack_98 = puVar15;
        uVar5 = FUN_0c27adc4(iVar14);
        puStack_98[(int)puVar8 * 2] = uVar5;
        uVar17 = uStack_9c;
        if (uVar5 == 0) goto code_r0x0c27fe2a;
        puVar4 = (uint *)FUN_0c27b84c(iVar13);
        *(char *)(puVar15 + (int)puVar8 * 2 + 1) = (char)puVar4;
        puVar8 = (uint *)((int)puVar8 + 1);
        uVar17 = uStack_9c;
        if ((uint *)unaff_r6[1] <= puVar8) break;
      } while( true );
    }
    break;
  case 0x20:
    iVar14 = *(int *)(param_1 + -0xe0);
    if (*(int *)(iVar14 + 0x18) != 0) {
      FUN_0ca3e3ec();
      *(undefined4 *)(iVar14 + 0x18) = 0;
      iVar14 = *(int *)(param_1 + -0xe0);
    }
    puVar4 = (uint *)FUN_0c27ae14(iVar14);
    *(undefined4 *)(param_1 + -0xe4) = 0;
    *(undefined4 *)(param_1 + -0xe0) = 0;
    iStack_94 = iVar13;
    goto code_r0x0c27f726;
  case 0x21:
    iVar13 = FUN_0ca29fc0(*(undefined4 *)(param_1 + -0xdc),&uStack_90);
    if (iVar13 == 0) {
      puVar4 = (uint *)FUN_0c27adf4(0x58);
      if (puVar4 == (uint *)0x0) goto code_r0x0c27fefc;
      *puVar4 = uStack_90;
      puVar4[1] = 0;
      puVar4[2] = uStack_88;
      puVar4[3] = 0;
      puVar4[4] = uStack_80;
      puVar4[5] = uStack_7c;
      puVar4[6] = uStack_78;
      puVar4[7] = uStack_74;
      puVar4[8] = uStack_70;
      puVar4[9] = uStack_6c;
      puVar4[10] = uStack_68;
      puVar4[0xb] = uStack_64;
      puVar4[0xc] = uStack_60;
      puVar4[0xd] = uStack_5c;
      *(undefined4 *)(param_1 + -0xe4) = 0;
      *(uint **)(param_1 + -0xe0) = puVar4;
      goto code_r0x0c27f726;
    }
    goto code_r0x0c27f69e;
  case 0x22:
    unaff_r6 = *(uint **)(param_1 + -0xdc);
    uVar5 = func_0x0c5975d8(unaff_r6);
    if ((uVar5 < 6) ||
       (iVar13 = func_0x0c597140((undefined1 *)((uVar5 - 6) + (int)unaff_r6),0x2cd93d4c),
       iVar13 != 0)) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = 0x16;
    }
    else {
      FUN_0c279ac8(0x200d2dac,0xc27efa5);
      iVar14 = *(int *)(param_1 + -0xe8);
      if (iVar14 != 0) {
        FUN_0c279a58(*(int *)(param_1 + -0xec) + 0xac);
      }
      puVar8 = (uint *)FUN_0ca49994(unaff_r6);
      if ((int)puVar8 < 0) {
        puVar4 = puVar8;
        if (*(int *)(param_1 + -0xe8) != 0) {
          puVar4 = (uint *)FUN_0c279a74(*(int *)(param_1 + -0xec) + 0xac);
        }
        *(undefined1 *)unaff_r6 = 0;
        break;
      }
      iVar10 = FUN_0c278d34(puVar8,1);
      iVar13 = iStack_94;
      if (iVar10 == 0) {
        puVar4 = (uint *)0x0;
        iStack_94 = iVar13;
        if (*(int *)(param_1 + -0xe8) != 0) {
          puVar4 = (uint *)FUN_0c279a74(*(int *)(param_1 + -0xec) + 0xac);
          iStack_94 = iVar13;
        }
        goto code_r0x0c27fb18;
      }
      iVar13 = FUN_0c278c40(puVar8);
      if (iVar13 != 0) {
        FUN_0ca3dfe4(0x2cbe5df0,0x172,0);
        goto LAB_0c27ff1e;
      }
      if (*(int *)(param_1 + -0xe8) != 0) {
        FUN_0c279a74(*(int *)(param_1 + -0xec) + 0xac);
      }
    }
    *(undefined1 *)unaff_r6 = 0;
    goto code_r0x0c27f69e;
  default:
LAB_0c27ff1e:
    iVar13 = 0;
    FUN_0ca3dfe4(0x2cbe5df0,0x6ad);
    uVar17 = (uint)*(byte *)((int)unaff_r6 + (int)&piStack_a0);
    if (extraout_r1 != 0) {
      *(uint *)(extraout_r1 + 0x24) = uVar17;
      *(int *)(extraout_r1 + 0x28) = (int)uStack_a8;
      *(undefined1 *)(extraout_r1 + 4) = 6;
      *(undefined8 *)(extraout_r1 + 0x30) = 0;
      *(undefined4 *)(extraout_r1 + 0x2c) = 0;
      *(undefined4 *)(extraout_r1 + 0xd8) = 0;
      *(undefined4 *)(extraout_r1 + 0xec) = 0;
      *(undefined1 *)(extraout_r1 + 0x20) = 0xc;
      if (iVar13 != 0) {
        if ((int)uStack_a8 == 0) {
          *(int *)(extraout_r1 + 0x34) = iVar13;
          *(int *)(extraout_r1 + 0xe0) = iVar14;
          FUN_0c27f61c(extraout_r1 + 0x110);
          return *(uint **)(extraout_r1 + 0x2c);
        }
        iVar13 = FUN_0c27adc4(iVar13);
        *(int *)(extraout_r1 + 0x34) = iVar13;
        if (iVar13 == 0) {
          return (uint *)0xfffffff4;
        }
        *(int *)(extraout_r1 + 0xe0) = iVar14;
        *(int *)(uVar17 + 0x10) = *(int *)(uVar17 + 0x10) + 1;
        FUN_0c27e320(uVar17,extraout_r1 + 0x110,1,0xc27f61d,0xc27f1c5);
        return (uint *)0x0;
      }
      FUN_0ca3dfe4(0x2cbe5df0,0x6d4);
    }
    return (uint *)0xffffffea;
  }
  goto code_r0x0c27f6ca;
code_r0x0c27fa08:
  puVar11 = puVar8;
  if (puVar8 == (uint *)0x0) {
code_r0x0c27fd28:
    puVar4 = puVar11;
    if (puVar18 != (uint *)0x0) {
      puVar8 = puVar18;
    }
    goto code_r0x0c27fa6e;
  }
  uVar5 = *(uint *)(param_1 + -0x20);
  if (-1 < *(int *)(param_1 + -0x1c)) {
    *(undefined1 **)(param_1 + -0x20) = (undefined1 *)((int)puVar8 + uVar5);
    *(uint *)(param_1 + -0x1c) =
         *(int *)(param_1 + -0x1c) + ((int)puVar8 >> 0x1f) + (uint)CARRY4((uint)puVar8,uVar5);
  }
  iVar13 = 0;
  piVar3 = *(int **)(param_1 + -0x24);
  do {
    puVar16 = (uint *)piVar3[1];
    puVar6 = (uint *)(iVar13 * 8);
    if (puVar11 < puVar16) {
      piVar3[1] = (int)puVar16 - (int)puVar11;
      *piVar3 = (int)(*piVar3 + (int)puVar11);
      *(int *)(param_1 + -0x28) = iVar13;
      *(undefined1 **)(param_1 + -0x24) = (undefined1 *)(*(int *)(param_1 + -0x24) + (int)puVar6);
      goto joined_r0x0c27fa6a;
    }
    puVar11 = (uint *)((int)puVar11 - (int)puVar16);
    iVar13 = iVar13 + 1;
    piVar3 = piVar3 + 2;
  } while (puVar11 != (uint *)0x0);
  puVar6 = (uint *)((int)(puVar6 + 2) + (int)*(int **)(param_1 + -0x24));
  *(int *)(param_1 + -0x28) = iVar13;
  *(uint **)(param_1 + -0x24) = puVar6;
joined_r0x0c27fa6a:
  puVar15 = (uint *)((int)puVar15 - iVar13);
  puVar11 = (uint *)((int)puVar18 + (int)puVar8);
  if (puVar15 == (uint *)0x0) goto code_r0x0c27fa6c;
  goto code_r0x0c27f99c;
code_r0x0c27fa6c:
  puVar4 = puVar6;
  puVar8 = (uint *)((int)puVar18 + (int)puVar8);
code_r0x0c27fa6e:
  puVar15 = puStack_98;
  if (puStack_98 != (uint *)(iStack_94 + 0x14)) {
code_r0x0c27fae0:
    puVar4 = (uint *)FUN_0c27ae14(puVar15);
  }
code_r0x0c27fae4:
  *(undefined4 *)(param_1 + -0x28) = 0;
  *(undefined4 *)(param_1 + -0x24) = 0;
code_r0x0c27f6ca:
  if (puVar8 != (uint *)0xffffffff) {
code_r0x0c27fb18:
    *(uint **)(param_1 + -0xe4) = puVar8;
    if (puVar8 == (uint *)0x0) {
code_r0x0c27f726:
      uVar5 = *(byte *)(param_1 + -0xf0) - 6;
      uVar17 = uVar5;
      if (uVar5 < 3) {
        uVar17 = iStack_94 - 0xd8;
      }
      if (uVar5 < 3) {
        *(uint *)(param_1 + -0xe0) = uVar17;
      }
    }
    return puVar4;
  }
code_r0x0c27f69e:
  piVar3 = (int *)FUN_0ca40254();
  if ((*piVar3 != 4) || (uVar17 < 2)) {
    puVar4 = (uint *)FUN_0ca40254();
    *(uint *)(param_1 + -0xe4) = -*puVar4;
    return puVar4;
  }
  goto LAB_0c27f636;
}


