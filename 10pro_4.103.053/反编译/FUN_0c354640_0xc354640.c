// FUN_0c354640 @ 0xc354640  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c35470c) overlaps instruction at (ram,0x0c35470a)
    */
/* WARNING: Removing unreachable block (ram,0x0c3547ce) */
/* WARNING: Removing unreachable block (ram,0x0c35470c) */
/* WARNING: Removing unreachable block (ram,0x0c3547d2) */
/* WARNING: Removing unreachable block (ram,0x0c3547e2) */
/* WARNING: Removing unreachable block (ram,0x0c354806) */
/* WARNING: Removing unreachable block (ram,0x0c354b2e) */
/* WARNING: Removing unreachable block (ram,0x0c354820) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff98 : 0x0c354a6e */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0c354640(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint extraout_r1;
  undefined4 uVar13;
  undefined4 uVar14;
  int *piVar15;
  uint *puVar16;
  uint *puVar17;
  ushort *puVar18;
  ushort *puVar19;
  uint uVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  ushort *puVar24;
  int iVar25;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 *puStack_48;
  ushort *puStack_44;
  undefined1 auStack_40 [20];
  undefined4 uStack_2c;
  ushort uStack_28;
  undefined1 auStack_4 [4];
  
  uStack_60 = 0;
  uStack_5c = 0;
  iStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = uStack_50 & 0xffff0000;
  if ((param_1 == 0) || (param_3 == 0)) {
    iVar3 = FUN_0c367338(7);
  }
  else {
    iVar3 = FUN_0c367338(7);
    if (iVar3 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfbe74);
    }
    iVar25 = 0;
    puVar24 = (ushort *)0x2ccbd79c;
    iVar3 = param_1;
    do {
      uVar8 = uRam20101de8;
      uVar23 = (uint)*(byte *)(iVar3 + 6);
      for (iVar4 = FUN_0c347f3c(uRam20101de8); iVar4 != 0; iVar4 = FUN_0c347f5c(uVar8,iVar4)) {
        iVar5 = FUN_0c347f80(iVar4);
        uVar6 = FUN_0c3595b4();
        iVar7 = FUN_0ca4ed90(uVar6,iVar3,6);
        if ((iVar7 == 0) && (iVar7 = FUN_0c3595a4(iVar5), iVar7 == 0)) {
          if (iVar5 != 0) goto LAB_0c3546e4;
          break;
        }
      }
      iVar5 = FUN_0c359514(iVar3,uVar23);
      if (iVar5 == 0) {
        FUN_0ca3dfe4(0x2cbfbb54,0x171);
        software_bkpt(0xf8);
        software_bkpt(0xb0);
        software_bkpt(0x74);
        puStack_48 = (undefined4 *)0x20101c64;
        puStack_44 = (ushort *)(uVar23 + 0xa1);
        goto LAB_0c354832;
      }
      FUN_0c347f98(uRam20101de8,iVar5);
LAB_0c3546e4:
      FUN_0c3598f8(iVar5,2,0);
      FUN_0c359de8(iVar5,iVar3 + 8);
      FUN_0c3595d4(iVar5,iVar3 + 8);
      FUN_0c35962c(iVar5,iVar3 + 0x58);
      FUN_0c347c04(iVar3,&uStack_60);
      puVar21 = (undefined1 *)(iVar3 + 0x13);
      puVar16 = &uStack_4c;
      do {
        puVar21 = puVar21 + 1;
        puVar17 = (uint *)((int)puVar16 + 2);
        FUN_0ca46938(puVar16,(int)&uStack_2c + (1 - (int)puVar16),0x2ccbd79c,*puVar21);
        puVar16 = puVar17;
      } while (puVar17 != &uStack_2c);
      iVar4 = FUN_0c367338(7);
      if (iVar4 != 0) {
        FUN_0ca4ef40(7,0,0x2cbfbeb0,iVar25);
      }
      iVar25 = iVar25 + 1;
      iVar3 = iVar3 + 0x68;
    } while (iVar25 != param_3);
    FUN_0c35ec3c(0,param_1,param_3);
    iVar3 = FUN_0c367338(7);
  }
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = FUN_0ca4ef40(7,0,0x2cbfbef8,param_3);
  return iVar3;
  while( true ) {
    FUN_0c35ebac(0,uVar23,1);
    puStack_44 = puStack_44 + 0x78;
    uStack_50 = uStack_50 + 1;
    uVar23 = uVar23 + 0xf0;
    if (uStack_50 == uStack_4c) break;
LAB_0c354832:
    uVar8 = puStack_48[0x4c];
    for (uVar9 = FUN_0c347f3c(uVar8); uVar9 != 0; uVar9 = FUN_0c347f5c(uVar8,uVar9)) {
      iVar25 = FUN_0c347f80(uVar9);
      uVar6 = FUN_0c3595b4();
      iVar3 = FUN_0ca4ed90(uVar6,uVar23,6);
      if ((iVar3 == 0) && (iVar3 = FUN_0c3595a4(iVar25), iVar3 == 1)) {
        if (iVar25 != 0) goto LAB_0c35488c;
        break;
      }
    }
    iVar25 = FUN_0c3594a4(uVar23);
    if (iVar25 == 0) {
      FUN_0ca3dfe4(0x2cbfbb54,0xed,0);
      uVar12 = extraout_r1;
LAB_0c354b44:
      iVar3 = uVar9 * 2 + 1;
      uVar20 = uVar12;
LAB_0c3549ca:
      if (iVar3 + 1 + uVar20 * 0x10 < 0x51) {
        uStack_5c = uVar20;
        uVar10 = FUN_0ca57fd4(uStack_54 * 0x14);
        if (uVar10 == 0) {
LAB_0c354b4a:
          iVar3 = FUN_0c367338(3);
          if (iVar3 != 0) {
            FUN_0ca4ef40(3,0,0x2cbfbff8,0x2cd9ff98);
          }
        }
        else {
          uVar12 = uStack_5c;
          uStack_5c = uVar10;
          if (uVar9 == 0) {
LAB_0c354ad2:
            puVar22 = (undefined4 *)((int)puVar24 + 1);
            puVar11 = (undefined4 *)(uVar10 + 4);
            do {
              uVar8 = *puVar22;
              uVar6 = puVar22[1];
              uVar13 = puVar22[2];
              uVar14 = puVar22[3];
              puVar22 = puVar22 + 4;
              *(undefined1 *)(puVar11 + -1) = 0x10;
              *puVar11 = uVar8;
              puVar11[1] = uVar6;
              puVar11[2] = uVar13;
              puVar11[3] = uVar14;
              puVar11 = puVar11 + 5;
            } while (puVar22 != (undefined4 *)((int)puVar24 + uVar20 * 0x10 + 1));
          }
          else {
LAB_0c354a34:
            uStack_5c = uVar10;
            uVar9 = uStack_60;
            iVar3 = 0;
            uVar20 = uStack_5c;
            do {
              uStack_2c._0_1_ = 2;
              uStack_28 = (ushort)((*puVar24 & 0xff) << 8) | *puVar24 >> 8;
              iVar3 = iVar3 + 1;
              FUN_0c3481f4(&uStack_2c,uVar20);
              uVar20 = uVar20 + 0x14;
              puVar24 = puVar24 + 1;
            } while (iVar3 < (int)uVar9);
            if (uVar12 != 0) {
              iVar3 = uStack_60 << 1;
              if ((int)uStack_60 < 1) {
                iVar3 = 2;
              }
              iVar4 = uStack_60 * 0x14;
              if ((int)uStack_60 < 1) {
                iVar4 = 0x14;
              }
              puVar24 = (ushort *)((int)puStack_44 + iVar3);
              uVar10 = iVar4 + uStack_5c;
              uVar20 = uVar12;
              goto LAB_0c354ad2;
            }
          }
          uVar9 = uStack_5c;
          FUN_0c359764(iVar25,uStack_5c,uStack_54);
          FUN_0ca57f88(uVar9);
        }
      }
      else {
        iVar3 = FUN_0c367338(3);
        if (iVar3 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfbfb8,0x2cd9ff98);
        }
      }
    }
    else {
      FUN_0c347f98(puStack_48[0x4c],iVar25);
LAB_0c35488c:
      iStack_58 = uVar23 + 7;
      FUN_0c35969c(iVar25,iStack_58);
      FUN_0c359834(iVar25,uVar23 + 0x48);
      FUN_0c3596f8(iVar25,*(undefined4 *)(uVar23 + 0x9c));
      FUN_0c359670(iVar25,*(undefined1 *)(uVar23 + 0x8a));
      FUN_0c359984(iVar25,uVar23 + 0x8c);
      FUN_0c3599c8(iVar25,*(undefined1 *)(uVar23 + 0x89));
      FUN_0c3598f8(iVar25,2,0);
      puVar24 = puStack_44;
      bVar1 = *(byte *)(uVar23 + 0xa0);
      uVar9 = (uint)bVar1;
      if (uVar9 == 0) {
        iVar3 = FUN_0c367338(7);
        if (iVar3 != 0) {
          FUN_0ca4ef40(7,0,0x2cbfbf68,0x2cd9ff98);
        }
      }
      else {
        if (bVar1 >> 5 == 1) {
          uVar9 = uVar9 & 0x1f;
          if ((bVar1 & 0x1f) != 0) {
            uVar12 = (byte)puStack_44[uVar9] & 0x1f;
            uStack_54 = uVar9 + uVar12;
            uStack_60 = uVar9;
            if (((byte)puStack_44[uVar9] & 0x1f) != 0) goto LAB_0c354b44;
            uVar10 = FUN_0ca57fd4(uStack_54 * 0x14);
            if (uVar10 != 0) goto LAB_0c354a34;
            goto LAB_0c354b4a;
          }
        }
        else if ((bVar1 >> 5 == 3) && (uStack_54 = uVar9 & 0x1f, (bVar1 & 0x1f) != 0)) {
          uVar9 = 0;
          iVar3 = 0;
          uStack_60 = 0;
          uVar20 = uStack_54;
          goto LAB_0c3549ca;
        }
        iVar3 = FUN_0c367338(3);
        if (iVar3 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfbf90,0x2cd9ff98);
        }
      }
    }
    FUN_0c347c04(uVar23,auStack_40);
    puVar21 = (undefined1 *)(uVar23 + 0x8b);
    puVar24 = (ushort *)&stack0xfffffff4;
    puVar18 = (ushort *)&uStack_2c;
    do {
      puVar21 = puVar21 + 1;
      puVar19 = puVar18 + 1;
      FUN_0ca46938(puVar18,&stack0xfffffff5 + -(int)puVar18,0x2ccbd79c,*puVar21);
      puVar18 = puVar19;
    } while (puVar19 != puVar24);
    iVar3 = FUN_0c367338(7);
    uVar9 = uStack_50;
    if (iVar3 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfc020,uStack_50);
      FUN_0c35ebac(0,uVar23,1);
      uStack_50 = uVar9 + 1;
      puStack_44 = puStack_44 + 0x78;
      uVar23 = uVar23 + 0xf0;
      if (uStack_4c == uStack_50) {
        iVar3 = FUN_0c367338(7);
        goto joined_r0x0c35495a;
      }
      goto LAB_0c354832;
    }
  }
  iVar3 = FUN_0c367338(7);
joined_r0x0c35495a:
  if (iVar3 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfc074,uStack_4c);
  }
  uVar8 = *puStack_48;
  puVar11 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar11 == (undefined4 *)0x0) {
    iVar3 = FUN_0c367338(3);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      iVar3 = FUN_0c9fbb04(3,0,0x2cbfd07c,auStack_4);
    }
    return iVar3;
  }
  *puVar11 = uVar8;
  *(undefined2 *)(puVar11 + 1) = 6;
  puVar11[2] = 0;
  piVar2 = (int *)FUN_0c27b8c0();
  iVar3 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = (int)&UNK_0c359335;
  piVar2[3] = (int)puVar11;
  FUN_0c2799f4(iVar3 + 0x8c);
  iVar25 = *(int *)(iVar3 + 0xd0);
  *piVar2 = iVar3 + 0xcc;
  piVar2[1] = iVar25;
  **(int **)(iVar3 + 0xd0) = (int)piVar2;
  *(int **)(iVar3 + 0xd0) = piVar2;
  FUN_0c279a10(iVar3 + 0x8c);
  piVar2 = (int *)(iVar3 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar15 = (int *)(iVar3 + 0x5c);
  *piVar15 = *piVar15 + 1;
  iVar25 = *piVar2;
  *piVar2 = 1;
  if (iVar25 == 0) {
    uVar8 = *(undefined4 *)(*(int *)(iVar3 + 0x48) + 0x144);
    do {
      iVar3 = FUN_0ca2a76c(uVar8,0x2ccef414,1);
      if (iVar3 != -1) {
        if (iVar3 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar2 = (int *)FUN_0ca40254();
    } while (*piVar2 == 4);
    while ((piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb &&
           (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar15 = *piVar15 + -1;
  return 0;
}


