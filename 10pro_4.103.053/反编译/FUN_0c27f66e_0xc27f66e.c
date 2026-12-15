// FUN_0c27f66e @ 0xc27f66e  (thumb)

int * FUN_0c27f66e(void)

{
  ushort uVar1;
  short sVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int extraout_r1;
  int *piVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  int *piVar19;
  int iVar20;
  int unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  undefined4 uVar21;
  int *piVar22;
  int *piVar23;
  undefined8 uVar24;
  int iStack00000000;
  
  iVar20 = unaff_r5 * 0x200;
  uVar24 = CONCAT44((int)unaff_r7 << 2,unaff_r5 << 0xc);
code_r0x0c27f696:
  puVar4 = (undefined4 *)FUN_0ca40254((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
  *puVar4 = 0x26;
code_r0x0c27f69e:
  piVar5 = (int *)FUN_0ca40254();
  if ((*piVar5 != 4) || (unaff_r8 < 2)) {
    piVar5 = (int *)FUN_0ca40254();
    *(int *)(iVar20 + 0x2c) = -*piVar5;
    return piVar5;
  }
  uVar24 = FUN_0ca40254();
  piVar5 = (int *)uVar24;
  *piVar5 = 0;
  iVar15 = *(char *)(iVar20 + 0x20) + -1;
  switch(iVar15) {
  case 0:
    piVar5 = (int *)FUN_0ca284b8(*(undefined4 *)(iVar20 + 0x34),*(uint *)(iVar20 + 0xe0) | 0x400,
                                 *(undefined4 *)(iVar20 + 0xe4));
    piVar9 = piVar5;
    break;
  case 1:
    piVar5 = (int *)FUN_0c278be0(*(undefined4 *)(iVar20 + 0xdc));
    piVar9 = piVar5;
    if (piVar5 != (int *)0xffffffff) goto code_r0x0c27fb12;
    piVar5 = (int *)FUN_0ca40254();
    if ((*piVar5 == 4) || (piVar5 = (int *)FUN_0ca40254(), *piVar5 == 0x73)) goto code_r0x0c27fb8c;
    goto code_r0x0c27f69e;
  case 2:
    uVar16 = FUN_0c278614();
    iVar10 = *(int *)(iVar20 + 0xf0);
    uVar3 = *(ulonglong *)(iVar20 + 0xf0);
    uVar14 = *(uint *)(iVar20 + 0xe8);
    uVar11 = uVar14;
    if (uVar16 < uVar14) {
      uVar11 = uVar16;
    }
    if (uVar16 < uVar14) {
      *(uint *)(iVar20 + 0xe8) = uVar16;
    }
    if (*(int *)(iVar20 + 0xf4) < 0) {
      if (uVar11 == 1) {
        piVar9 = (int *)FUN_0ca28e80(*(undefined4 *)(iVar20 + 0xdc),**(undefined4 **)(iVar20 + 0xec)
                                     ,(*(undefined4 **)(iVar20 + 0xec))[1]);
      }
      else {
        piVar9 = (int *)FUN_0ca28e38();
      }
    }
    else if (uVar11 == 1) {
      piVar9 = (int *)FUN_0ca28b64(*(undefined4 *)(iVar20 + 0xdc),**(undefined4 **)(iVar20 + 0xec),
                                   (*(undefined4 **)(iVar20 + 0xec))[1]);
      _iStack00000000 = uVar3;
    }
    else {
      unaff_r6 = (int *)0x2010157c;
      if (iRam2010157c == 0) {
        _iStack00000000 = *(ulonglong *)(iVar20 + 0xf0);
        piVar9 = (int *)FUN_0ca53e70(*(undefined4 *)(iVar20 + 0xdc),*(undefined4 *)(iVar20 + 0xec),
                                     *(undefined4 *)(iVar20 + 0xe8));
        if ((piVar9 != (int *)0xffffffff) || (piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0x26))
        goto code_r0x0c27fad4;
        iRam2010157c = 1;
        iVar10 = -1;
      }
      iVar15 = *(int *)(iVar20 + 0xe8);
      piVar5 = *(int **)(iVar20 + 0xec);
      unaff_r7[2] = *(undefined4 *)(iVar20 + 0xdc);
      unaff_r7[1] = *(undefined4 *)(iVar20 + 0xf0);
      if (iVar15 == 0) {
        FUN_0ca3dfe4(0x2cbe5df0,0x1a8);
        goto code_r0x0c27feee;
      }
      unaff_r6 = (int *)0x0;
      piVar9 = (int *)0x0;
      piVar8 = (int *)piVar5[1];
      *unaff_r7 = piVar5 + iVar15 * 2;
      while( true ) {
        while( true ) {
          _iStack00000000 = ZEXT48((undefined1 *)((int)piVar9 + unaff_r7[1]));
          iVar15 = FUN_0ca28b64(unaff_r7[2],(undefined1 *)(*piVar5 + (int)unaff_r6),
                                (int)piVar8 - (int)unaff_r6);
          if (iVar15 == -1) break;
          if (iVar15 == 0) goto code_r0x0c27fad4;
          piVar8 = (int *)piVar5[1];
          unaff_r6 = (int *)((int)unaff_r6 + iVar15);
          piVar9 = (int *)((int)piVar9 + iVar15);
          if (piVar8 <= unaff_r6) {
            if ((int *)*unaff_r7 == piVar5 + 2) goto code_r0x0c27fad4;
            piVar8 = (int *)piVar5[3];
            unaff_r6 = (int *)0x0;
            piVar5 = piVar5 + 2;
          }
        }
        piVar8 = (int *)FUN_0ca40254();
        if (*piVar8 != 4) break;
        piVar8 = (int *)piVar5[1];
      }
      if (piVar9 == (int *)0x0) {
        piVar5 = (int *)FUN_0ca40254();
        piVar9 = (int *)-*piVar5;
      }
    }
code_r0x0c27fad4:
    piVar8 = *(int **)(iVar20 + 0xec);
    piVar5 = piVar8;
    if (piVar8 != (int *)(unaff_r7[3] + 0x14)) goto code_r0x0c27fae0;
    goto code_r0x0c27fae4;
  case 3:
    piVar5 = (int *)FUN_0c278614();
    piVar8 = *(int **)(iVar20 + 0xe8);
    unaff_r7[2] = *(undefined4 *)(iVar20 + 0xec);
    if (piVar8 != (int *)0x0) {
      unaff_r6 = (int *)0x20101578;
      piVar13 = (int *)0x0;
code_r0x0c27f99c:
      piVar22 = piVar13;
      piVar9 = piVar5;
      if (piVar8 <= piVar5) {
        piVar9 = piVar8;
      }
      *(int **)(iVar20 + 0xe8) = piVar9;
      do {
        uVar3 = *(ulonglong *)(iVar20 + 0xf0);
        if (*(int *)(iVar20 + 0xf4) < 0) {
          if (piVar9 == (int *)0x1) {
            piVar9 = (int *)FUN_0ca2a76c(*(undefined4 *)(iVar20 + 0xdc),
                                         **(undefined4 **)(iVar20 + 0xec),
                                         (*(undefined4 **)(iVar20 + 0xec))[1]);
          }
          else {
            piVar9 = (int *)FUN_0ca2a6d0();
          }
joined_r0x0c27f9d6:
          if (-1 < (int)piVar9) goto code_r0x0c27fa08;
        }
        else {
          if (piVar9 == (int *)0x1) {
            piVar9 = (int *)FUN_0ca28c08(*(undefined4 *)(iVar20 + 0xdc),
                                         **(undefined4 **)(iVar20 + 0xec),
                                         (*(undefined4 **)(iVar20 + 0xec))[1]);
            _iStack00000000 = uVar3;
            goto joined_r0x0c27f9d6;
          }
          if (iRam20101578 != 0) {
code_r0x0c27fc90:
            _iStack00000000 = *(ulonglong *)(iVar20 + 0xf0);
            piVar9 = (int *)FUN_0ca28c08(*(undefined4 *)(iVar20 + 0xdc),
                                         **(undefined4 **)(iVar20 + 0xec),
                                         (*(undefined4 **)(iVar20 + 0xec))[1]);
            goto joined_r0x0c27f9d6;
          }
          _iStack00000000 = *(ulonglong *)(iVar20 + 0xf0);
          piVar9 = (int *)FUN_0ca53eec(*(undefined4 *)(iVar20 + 0xdc),*(undefined4 *)(iVar20 + 0xec)
                                       ,*(undefined4 *)(iVar20 + 0xe8));
          if (piVar9 != (int *)0xffffffff) goto joined_r0x0c27f9d6;
          piVar13 = (int *)FUN_0ca40254();
          if (*piVar13 == 0x26) {
            iRam20101578 = 1;
            goto code_r0x0c27fc90;
          }
        }
        piVar13 = (int *)FUN_0ca40254();
        if (*piVar13 != 4) goto code_r0x0c27fd28;
        piVar9 = *(int **)(iVar20 + 0xe8);
      } while( true );
    }
    piVar9 = (int *)0x0;
    goto code_r0x0c27fa6e;
  case 4:
    uVar18 = *(undefined4 *)(iVar20 + 0x128);
    uVar7 = *(undefined4 *)(iVar20 + 0xdc);
    uVar12 = *(undefined4 *)(iVar20 + 0xe0);
    uVar21 = *(undefined4 *)(iVar20 + 0xf4);
    unaff_r7[4] = *(undefined4 *)(iVar20 + 0xf0);
    unaff_r7[5] = uVar21;
    iVar15 = FUN_0ca29f4c(uVar7,uVar12,unaff_r7 + 4,uVar18);
    piVar5 = (int *)(iVar15 + 1);
    uVar16 = *(uint *)(iVar20 + 0xf0);
    uVar11 = unaff_r7[4];
    if (piVar5 == (int *)0x0) {
      iVar10 = *(int *)(iVar20 + 0xf4);
      iVar15 = unaff_r7[5];
      if ((int)((iVar10 - iVar15) - (uint)(uVar16 < uVar11)) < 0 ==
          (SBORROW4(iVar10,iVar15) != SBORROW4(iVar10 - iVar15,(uint)(uVar16 < uVar11)))) {
        piVar5 = (int *)FUN_0ca40254();
        if ((((*piVar5 == 0x16) || (piVar5 = (int *)FUN_0ca40254(), *piVar5 == 5)) ||
            (piVar5 = (int *)FUN_0ca40254(), *piVar5 == 0x58)) ||
           (piVar5 = (int *)FUN_0ca40254(), *piVar5 == 0x12)) {
          puVar4 = (undefined4 *)FUN_0ca40254();
          *puVar4 = 0;
          piVar5 = (int *)FUN_0c27eff4(iVar20);
          piVar9 = piVar5;
          break;
        }
        goto code_r0x0c27f69e;
      }
    }
    else {
      iVar15 = unaff_r7[5];
    }
    *(int *)(iVar20 + 0xf4) = iVar15;
    *(uint *)(iVar20 + 0xf0) = uVar11;
    piVar9 = (int *)(uVar11 - uVar16);
    break;
  case 5:
    piVar5 = (int *)FUN_0ca29b30(*(undefined4 *)(iVar20 + 0x34),unaff_r7 + 4);
    piVar9 = piVar5;
    if (piVar5 != (int *)0x0) break;
    piVar9 = (int *)0x0;
code_r0x0c27f85a:
    iVar15 = unaff_r7[3];
    uVar7 = unaff_r7[6];
    *(undefined4 *)(iVar15 + -0xd8) = unaff_r7[4];
    *(int **)(iVar15 + -0xd4) = piVar9;
    *(undefined4 *)(iVar15 + -0xd0) = uVar7;
    uVar1 = *(ushort *)(unaff_r7 + 7);
    uVar7 = unaff_r7[8];
    *(int **)(iVar15 + -0xcc) = piVar9;
    *(uint *)(iVar15 + -200) = (uint)uVar1;
    *(int **)(iVar15 + -0xc4) = piVar9;
    *(undefined4 *)(iVar15 + -0xc0) = uVar7;
    uVar7 = unaff_r7[9];
    uVar12 = unaff_r7[10];
    sVar2 = *(short *)(unaff_r7 + 0x1a);
    *(int **)(iVar15 + -0xb4) = piVar9;
    *(undefined4 *)(iVar15 + -0xb0) = uVar12;
    uVar1 = *(ushort *)(unaff_r7 + 5);
    *(int **)(iVar15 + -0xbc) = piVar9;
    *(undefined4 *)(iVar15 + -0xb8) = uVar7;
    *(int **)(iVar15 + -0xac) = piVar9;
    *(uint *)(iVar15 + -0xa8) = (uint)uVar1;
    uVar7 = unaff_r7[0xc];
    uVar12 = unaff_r7[0xd];
    *(int **)(iVar15 + -0xa4) = piVar9;
    *(undefined4 *)(iVar15 + -0xa0) = uVar7;
    *(undefined4 *)(iVar15 + -0x9c) = uVar12;
    uVar7 = unaff_r7[0x1c];
    uVar12 = unaff_r7[0x1d];
    *(int **)(iVar15 + -0x70) = piVar9;
    *(undefined4 *)(iVar15 + -0x90) = uVar7;
    *(undefined4 *)(iVar15 + -0x8c) = uVar12;
    uVar7 = unaff_r7[0xe];
    uVar12 = unaff_r7[0xf];
    *(int *)(iVar15 + -0x98) = (int)sVar2;
    *(undefined4 *)(iVar15 + -0x78) = uVar7;
    *(undefined4 *)(iVar15 + -0x74) = uVar12;
    *(int *)(iVar15 + -0x94) = (int)sVar2 >> 0x1f;
    uVar7 = unaff_r7[0x13];
    *(undefined4 *)(iVar15 + -0x68) = unaff_r7[0x12];
    *(undefined4 *)(iVar15 + -100) = uVar7;
    uVar7 = unaff_r7[0x16];
    uVar12 = unaff_r7[0x17];
    *(undefined4 *)(iVar15 + -0x58) = uVar7;
    *(undefined4 *)(iVar15 + -0x54) = uVar12;
    *(undefined4 *)(iVar15 + -0x48) = uVar7;
    *(undefined4 *)(iVar15 + -0x44) = uVar12;
    piVar5 = (int *)0x0;
    *(int **)(iVar15 + -0x60) = piVar9;
    *(int **)(iVar15 + -0x50) = piVar9;
    *(int **)(iVar15 + -0x40) = piVar9;
    *(undefined4 *)(iVar15 + -0x88) = 0;
    *(undefined4 *)(iVar15 + -0x84) = 0;
    piVar9 = (int *)0x0;
    *(undefined4 *)(iVar15 + -0x80) = 0;
    *(undefined4 *)(iVar15 + -0x7c) = 0;
    goto code_r0x0c27fb18;
  case 6:
    piVar5 = (int *)FUN_0ca29d0c(*(undefined4 *)(iVar20 + 0x34),unaff_r7 + 4);
    piVar9 = piVar5;
    if (piVar5 == (int *)0x0) goto code_r0x0c27f85a;
    break;
  case 7:
    piVar5 = (int *)FUN_0ca27958(*(undefined4 *)(iVar20 + 0xdc),unaff_r7 + 4);
    piVar9 = piVar5;
    if (piVar5 == (int *)0x0) {
      piVar9 = (int *)0x0;
      goto code_r0x0c27f85a;
    }
    break;
  case 8:
    piVar5 = (int *)FUN_0ca2ada4(*(undefined4 *)(iVar20 + 0xdc),(int)((ulonglong)uVar24 >> 0x20),
                                 *(undefined4 *)(iVar20 + 0xf0),*(undefined4 *)(iVar20 + 0xf4));
    piVar9 = piVar5;
    break;
  case 9:
  case 10:
  case 0x23:
    goto code_r0x0c27f696;
  case 0xb:
    piVar5 = (int *)FUN_0ca53f70(*(undefined4 *)(iVar20 + 0x34),*(undefined4 *)(iVar20 + 0xe0));
    piVar9 = piVar5;
    break;
  case 0xc:
    piVar5 = (int *)FUN_0ca26344(*(undefined4 *)(iVar20 + 0x34),*(undefined4 *)(iVar20 + 0xe4));
    piVar9 = piVar5;
    break;
  case 0xd:
    piVar5 = (int *)FUN_0ca276c4(*(undefined4 *)(iVar20 + 0xdc),*(undefined4 *)(iVar20 + 0xe4));
    piVar9 = piVar5;
    break;
  case 0xe:
  case 0xf:
    piVar5 = (int *)FUN_0ca2ac70(*(undefined4 *)(iVar20 + 0xdc));
    piVar9 = piVar5;
    break;
  case 0x10:
    piVar5 = (int *)FUN_0ca2a488(*(undefined4 *)(iVar20 + 0x34));
    piVar9 = piVar5;
    break;
  case 0x11:
    piVar5 = (int *)FUN_0ca292d0(*(undefined4 *)(iVar20 + 0x34));
    piVar9 = piVar5;
    break;
  case 0x12:
    piVar5 = (int *)FUN_0ca27f7c(*(undefined4 *)(iVar20 + 0x34),*(undefined4 *)(iVar20 + 0xe4));
    piVar9 = piVar5;
    break;
  case 0x13:
    piVar5 = (int *)FUN_0ca499b4(*(undefined4 *)(iVar20 + 0x34));
    if (piVar5 != (int *)0x0) {
code_r0x0c27fb8c:
      iVar15 = unaff_r7[3];
      *(undefined4 *)(iVar20 + 0x2c) = 0;
      goto code_r0x0c27f726;
    }
    goto code_r0x0c27f69e;
  case 0x14:
    piVar5 = (int *)FUN_0ca28f60(*(undefined4 *)(iVar20 + 0x34),*(undefined4 *)(iVar20 + 0xd8));
    piVar9 = piVar5;
    break;
  case 0x15:
    uVar7 = *(undefined4 *)(iVar20 + 0x34);
    unaff_r7[4] = 0;
    piVar5 = (int *)FUN_0ca3e1e4(uVar7,unaff_r7 + 4,0xc27efb1,0xc27efdd);
    *(undefined4 *)(iVar20 + 0xe8) = 0;
    if (piVar5 == (int *)0x0) {
      iVar15 = unaff_r7[3];
      piVar5 = (int *)FUN_0ca57f88(unaff_r7[4]);
      *(undefined4 *)(iVar20 + 0x2c) = 0;
      *(undefined4 *)(iVar20 + 0x30) = 0;
      goto code_r0x0c27f726;
    }
    if (piVar5 != (int *)0xffffffff) {
      uVar7 = unaff_r7[4];
      *(int **)(iVar20 + 0x2c) = piVar5;
      *(undefined4 *)(iVar20 + 0x30) = uVar7;
      return piVar5;
    }
    goto code_r0x0c27f69e;
  case 0x16:
    piVar5 = (int *)FUN_0ca2b9ec(*(undefined4 *)(iVar20 + 0x34),*(undefined4 *)(iVar20 + 0xd8));
    piVar9 = piVar5;
    break;
  case 0x17:
    piVar5 = (int *)FUN_0ca2bb78(*(undefined4 *)(iVar20 + 0x34),*(undefined4 *)(iVar20 + 0xd8));
    piVar9 = piVar5;
    break;
  case 0x18:
    unaff_r6 = (int *)FUN_0ca53fbc(*(undefined4 *)(iVar20 + 0x34),0xb);
    if (unaff_r6 == (int *)0xffffffff) {
      unaff_r6 = (int *)0x100;
    }
    piVar9 = (int *)FUN_0c27adf4(unaff_r6);
    if (piVar9 == (int *)0x0) {
code_r0x0c27fefc:
      puVar4 = (undefined4 *)FUN_0ca40254();
      *puVar4 = 0xc;
    }
    else {
      piVar8 = (int *)FUN_0ca2bda4(*(undefined4 *)(iVar20 + 0x34),piVar9,unaff_r6);
      if (piVar8 == (int *)0xffffffff) {
        FUN_0c27ae14(piVar9);
      }
      else {
        piVar5 = piVar8;
        if ((unaff_r6 != piVar8) ||
           (piVar5 = (int *)FUN_0c27ae7c(piVar9,(undefined1 *)((int)piVar8 + 1)), piVar9 = piVar5,
           piVar5 != (int *)0x0)) {
          iVar15 = unaff_r7[3];
          *(undefined1 *)((int)piVar9 + (int)piVar8) = 0;
          *(undefined4 *)(iVar20 + 0x2c) = 0;
          *(int **)(iVar20 + 0x30) = piVar9;
          goto code_r0x0c27f726;
        }
      }
    }
    goto code_r0x0c27f69e;
  case 0x19:
    piVar5 = (int *)FUN_0ca26244(*(undefined4 *)(iVar20 + 0x34),*(undefined4 *)(iVar20 + 0xf8),
                                 *(undefined4 *)(iVar20 + 0xfc));
    piVar9 = piVar5;
    break;
  case 0x1a:
    piVar5 = (int *)FUN_0ca2776c(*(undefined4 *)(iVar20 + 0xdc),*(undefined4 *)(iVar20 + 0xf8),
                                 *(undefined4 *)(iVar20 + 0xfc));
    piVar9 = piVar5;
    break;
  case 0x1b:
    piVar5 = (int *)FUN_0ca483d0(*(undefined4 *)(iVar20 + 0x34),0);
    if (piVar5 != (int *)0x0) {
      iVar15 = unaff_r7[3];
      *(undefined4 *)(iVar20 + 0x2c) = 0;
      *(int **)(iVar20 + 0x30) = piVar5;
      goto code_r0x0c27f726;
    }
    goto code_r0x0c27f69e;
  case 0x1c:
    piVar5 = (int *)FUN_0c27f2b8(iVar20);
    piVar9 = piVar5;
    break;
  case 0x1d:
    piVar5 = (int *)FUN_0ca26050(*(undefined4 *)(iVar20 + 0x34),*(undefined4 *)(iVar20 + 0xf8),
                                 *(undefined4 *)(iVar20 + 0xfc));
    piVar9 = piVar5;
    break;
  case 0x1e:
    iVar10 = FUN_0c27adf4(0x1c);
    if (iVar10 != 0) {
      piVar5 = (int *)FUN_0ca3e3b0(*(undefined4 *)(iVar20 + 0x34));
      *(int **)(iVar10 + 0x18) = piVar5;
      if (piVar5 != (int *)0x0) {
        iVar15 = unaff_r7[3];
        *(undefined4 *)(iVar20 + 0x2c) = 0;
        *(int *)(iVar20 + 0x30) = iVar10;
        goto code_r0x0c27f726;
      }
    }
code_r0x0c27feee:
    FUN_0c27ae14(iVar10);
    *(undefined4 *)(iVar20 + 0x30) = 0;
    goto code_r0x0c27f69e;
  case 0x1f:
    piVar9 = (int *)0x0;
    unaff_r6 = *(int **)(unaff_r7[3] + -0xe0);
    unaff_r7[1] = unaff_r8;
code_r0x0c27f774:
    if (piVar9 < (int *)unaff_r6[1]) {
      do {
        puVar4 = (undefined4 *)FUN_0ca40254();
        *puVar4 = 0;
        iVar15 = norflash_calib_magic_word_valid_2(unaff_r6[6]);
        if (iVar15 == 0) {
          unaff_r8 = unaff_r7[1];
          piVar5 = (int *)FUN_0ca40254();
          if (*piVar5 == 0) {
            iVar15 = unaff_r7[3];
            goto code_r0x0c27fb18;
          }
code_r0x0c27fe2a:
          if (piVar9 != (int *)0x0) {
            piVar5 = (int *)0x0;
            do {
              FUN_0c27ae14(*(undefined4 *)(*unaff_r6 + (int)piVar5 * 8));
              *(undefined4 *)(*unaff_r6 + (int)piVar5 * 8) = 0;
              piVar5 = (int *)((int)piVar5 + 1);
            } while (piVar9 != piVar5);
          }
          goto code_r0x0c27f69e;
        }
        iVar10 = iVar15 + 1;
        piVar5 = (int *)func_0x0c597140(iVar10,0x2cc774f8);
        if ((piVar5 == (int *)0x0) ||
           (piVar5 = (int *)func_0x0c597140(iVar10,0x2cbc9d20), piVar5 == (int *)0x0))
        goto code_r0x0c27f774;
        iVar17 = *unaff_r6;
        unaff_r7[2] = iVar17;
        iVar10 = FUN_0c27adc4(iVar10);
        *(int *)(unaff_r7[2] + (int)piVar9 * 8) = iVar10;
        if (iVar10 == 0) {
          unaff_r8 = unaff_r7[1];
          goto code_r0x0c27fe2a;
        }
        piVar5 = (int *)FUN_0c27b84c(iVar15);
        *(char *)(iVar17 + (int)piVar9 * 8 + 4) = (char)piVar5;
        piVar9 = (int *)((int)piVar9 + 1);
        if ((int *)unaff_r6[1] <= piVar9) break;
      } while( true );
    }
    unaff_r8 = unaff_r7[1];
    break;
  case 0x20:
    iVar10 = *(int *)(iVar20 + 0x30);
    iVar15 = unaff_r7[3];
    if (*(int *)(iVar10 + 0x18) != 0) {
      FUN_0ca3e3ec();
      *(undefined4 *)(iVar10 + 0x18) = 0;
      iVar10 = *(int *)(iVar20 + 0x30);
    }
    piVar5 = (int *)FUN_0c27ae14(iVar10);
    *(undefined4 *)(iVar20 + 0x2c) = 0;
    *(undefined4 *)(iVar20 + 0x30) = 0;
    goto code_r0x0c27f726;
  case 0x21:
    iVar15 = FUN_0ca29fc0(*(undefined4 *)(iVar20 + 0x34),unaff_r7 + 4);
    if (iVar15 == 0) {
      piVar5 = (int *)FUN_0c27adf4(0x58);
      if (piVar5 == (int *)0x0) goto code_r0x0c27fefc;
      iVar15 = unaff_r7[3];
      *piVar5 = unaff_r7[4];
      piVar5[1] = 0;
      piVar5[2] = unaff_r7[6];
      piVar5[3] = 0;
      iVar10 = unaff_r7[9];
      piVar5[4] = unaff_r7[8];
      piVar5[5] = iVar10;
      iVar10 = unaff_r7[0xb];
      piVar5[6] = unaff_r7[10];
      piVar5[7] = iVar10;
      iVar10 = unaff_r7[0xd];
      piVar5[8] = unaff_r7[0xc];
      piVar5[9] = iVar10;
      iVar10 = unaff_r7[0xf];
      piVar5[10] = unaff_r7[0xe];
      piVar5[0xb] = iVar10;
      iVar10 = unaff_r7[0x11];
      piVar5[0xc] = unaff_r7[0x10];
      piVar5[0xd] = iVar10;
      *(undefined4 *)(iVar20 + 0x2c) = 0;
      *(int **)(iVar20 + 0x30) = piVar5;
      goto code_r0x0c27f726;
    }
    goto code_r0x0c27f69e;
  case 0x22:
    unaff_r6 = *(int **)(iVar20 + 0x34);
    uVar11 = func_0x0c5975d8(unaff_r6);
    if ((5 < uVar11) &&
       (iVar15 = func_0x0c597140((undefined1 *)((uVar11 - 6) + (int)unaff_r6),0x2cd93d4c),
       iVar15 == 0)) {
      FUN_0c279ac8(0x200d2dac,0xc27efa5);
      iVar15 = *(int *)(iVar20 + 0x28);
      if (iVar15 != 0) {
        FUN_0c279a58(*(int *)(iVar20 + 0x24) + 0xac);
      }
      piVar9 = (int *)FUN_0ca49994(unaff_r6);
      if ((int)piVar9 < 0) {
        piVar5 = piVar9;
        if (*(int *)(iVar20 + 0x28) != 0) {
          piVar5 = (int *)FUN_0c279a74(*(int *)(iVar20 + 0x24) + 0xac);
        }
        *(undefined1 *)unaff_r6 = 0;
        break;
      }
      iVar10 = FUN_0c278d34(piVar9,1);
      if (iVar10 != 0) {
        iVar10 = FUN_0c278c40(piVar9);
        if (iVar10 != 0) {
          FUN_0ca3dfe4(0x2cbe5df0,0x172,0);
          goto LAB_0c27ff1e;
        }
        if (*(int *)(iVar20 + 0x28) != 0) {
          FUN_0c279a74(*(int *)(iVar20 + 0x24) + 0xac);
        }
        goto code_r0x0c27f832;
      }
      iVar15 = unaff_r7[3];
      piVar5 = (int *)0x0;
      if (*(int *)(iVar20 + 0x28) != 0) {
        piVar5 = (int *)FUN_0c279a74(*(int *)(iVar20 + 0x24) + 0xac);
      }
      goto code_r0x0c27fb18;
    }
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x16;
code_r0x0c27f832:
    *(undefined1 *)unaff_r6 = 0;
    goto code_r0x0c27f69e;
  default:
LAB_0c27ff1e:
    iVar20 = 0;
    FUN_0ca3dfe4(0x2cbe5df0,0x6ad);
    uVar11 = (uint)*(byte *)((int)unaff_r6 + (int)unaff_r7);
    if (extraout_r1 != 0) {
      *(uint *)(extraout_r1 + 0x24) = uVar11;
      *(int *)(extraout_r1 + 0x28) = iStack00000000;
      *(undefined1 *)(extraout_r1 + 4) = 6;
      *(undefined8 *)(extraout_r1 + 0x30) = 0;
      *(undefined4 *)(extraout_r1 + 0x2c) = 0;
      *(undefined4 *)(extraout_r1 + 0xd8) = 0;
      *(undefined4 *)(extraout_r1 + 0xec) = 0;
      *(undefined1 *)(extraout_r1 + 0x20) = 0xc;
      if (iVar20 != 0) {
        if (iStack00000000 == 0) {
          *(int *)(extraout_r1 + 0x34) = iVar20;
          *(int *)(extraout_r1 + 0xe0) = iVar15;
          FUN_0c27f61c(extraout_r1 + 0x110);
          return *(int **)(extraout_r1 + 0x2c);
        }
        iVar20 = FUN_0c27adc4(iVar20);
        *(int *)(extraout_r1 + 0x34) = iVar20;
        if (iVar20 == 0) {
          return (int *)0xfffffff4;
        }
        *(int *)(extraout_r1 + 0xe0) = iVar15;
        *(int *)(uVar11 + 0x10) = *(int *)(uVar11 + 0x10) + 1;
        FUN_0c27e320(uVar11,extraout_r1 + 0x110,1,0xc27f61d,0xc27f1c5);
        return (int *)0x0;
      }
      FUN_0ca3dfe4(0x2cbe5df0,0x6d4);
    }
    return (int *)0xffffffea;
  }
code_r0x0c27f6ca:
  if (piVar9 != (int *)0xffffffff) {
code_r0x0c27fb12:
    iVar15 = unaff_r7[3];
code_r0x0c27fb18:
    *(int **)(iVar20 + 0x2c) = piVar9;
    if (piVar9 == (int *)0x0) {
code_r0x0c27f726:
      uVar16 = *(byte *)(iVar20 + 0x20) - 6;
      uVar11 = uVar16;
      if (uVar16 < 3) {
        uVar11 = iVar15 - 0xd8;
      }
      if (uVar16 < 3) {
        *(uint *)(iVar20 + 0x30) = uVar11;
      }
    }
    return piVar5;
  }
  goto code_r0x0c27f69e;
code_r0x0c27fa08:
  piVar13 = piVar9;
  if (piVar9 == (int *)0x0) {
code_r0x0c27fd28:
    piVar5 = piVar13;
    if (piVar22 != (int *)0x0) {
      piVar9 = piVar22;
    }
    goto code_r0x0c27fa6e;
  }
  uVar11 = *(uint *)(iVar20 + 0xf0);
  if (-1 < *(int *)(iVar20 + 0xf4)) {
    *(undefined1 **)(iVar20 + 0xf0) = (undefined1 *)((int)piVar9 + uVar11);
    *(uint *)(iVar20 + 0xf4) =
         *(int *)(iVar20 + 0xf4) + ((int)piVar9 >> 0x1f) + (uint)CARRY4((uint)piVar9,uVar11);
  }
  iVar15 = 0;
  piVar23 = *(int **)(iVar20 + 0xec);
  do {
    piVar19 = (int *)piVar23[1];
    piVar6 = (int *)(iVar15 * 8);
    if (piVar13 < piVar19) {
      piVar23[1] = (int)piVar19 - (int)piVar13;
      *piVar23 = (int)(*piVar23 + (int)piVar13);
      *(int *)(iVar20 + 0xe8) = iVar15;
      *(undefined1 **)(iVar20 + 0xec) = (undefined1 *)(*(int *)(iVar20 + 0xec) + (int)piVar6);
      goto joined_r0x0c27fa6a;
    }
    piVar13 = (int *)((int)piVar13 - (int)piVar19);
    iVar15 = iVar15 + 1;
    piVar23 = piVar23 + 2;
  } while (piVar13 != (int *)0x0);
  piVar6 = (int *)((int)(piVar6 + 2) + (int)*(int **)(iVar20 + 0xec));
  *(int *)(iVar20 + 0xe8) = iVar15;
  *(int **)(iVar20 + 0xec) = piVar6;
joined_r0x0c27fa6a:
  piVar8 = (int *)((int)piVar8 - iVar15);
  piVar13 = (int *)((int)piVar22 + (int)piVar9);
  if (piVar8 == (int *)0x0) goto code_r0x0c27fa6c;
  goto code_r0x0c27f99c;
code_r0x0c27fa6c:
  piVar5 = piVar6;
  piVar9 = (int *)((int)piVar22 + (int)piVar9);
code_r0x0c27fa6e:
  piVar8 = (int *)unaff_r7[2];
  if (piVar8 != (int *)(unaff_r7[3] + 0x14)) {
code_r0x0c27fae0:
    piVar5 = (int *)FUN_0c27ae14(piVar8);
  }
code_r0x0c27fae4:
  *(undefined4 *)(iVar20 + 0xe8) = 0;
  *(undefined4 *)(iVar20 + 0xec) = 0;
  goto code_r0x0c27f6ca;
}


