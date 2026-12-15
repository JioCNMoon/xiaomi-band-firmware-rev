// FUN_0c354642 @ 0xc354642  (thumb)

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

int FUN_0c354642(int param_1,undefined4 param_2,int param_3,uint param_4)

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
  ushort *puVar16;
  ushort *puVar17;
  uint uVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  ushort *puVar22;
  int iVar23;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  ushort *puStack_44;
  undefined1 auStack_40 [20];
  undefined4 uStack_2c;
  ushort uStack_28;
  undefined1 auStack_4 [4];
  
  uStack_60 = param_4;
  uStack_5c = param_4;
  uStack_58 = param_4;
  uStack_54 = param_4;
  if ((param_1 == 0) || (param_3 == 0)) {
    iVar3 = FUN_0c367338(7);
  }
  else {
    iVar3 = FUN_0c367338(7);
    if (iVar3 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfbe74);
    }
    iVar23 = 0;
    puVar22 = (ushort *)0x2ccbd79c;
    iVar3 = param_1;
    do {
      uVar8 = uRam20101de8;
      uVar21 = (uint)*(byte *)(iVar3 + 6);
      for (iVar4 = FUN_0c347f3c(uRam20101de8); iVar4 != 0; iVar4 = FUN_0c347f5c(uVar8,iVar4)) {
        iVar5 = FUN_0c347f80(iVar4);
        uVar6 = FUN_0c3595b4();
        iVar7 = FUN_0ca4ed90(uVar6,iVar3,6);
        if ((iVar7 == 0) && (iVar7 = FUN_0c3595a4(iVar5), iVar7 == 0)) {
          if (iVar5 != 0) goto LAB_0c3546e4;
          break;
        }
      }
      iVar5 = FUN_0c359514(iVar3,uVar21);
      if (iVar5 == 0) {
        FUN_0ca3dfe4(0x2cbfbb54,0x171);
        software_bkpt(0xf8);
        software_bkpt(0xb0);
        software_bkpt(0x74);
        puStack_48 = (undefined4 *)0x20101c64;
        puStack_44 = (ushort *)(uVar21 + 0xa1);
        goto LAB_0c354832;
      }
      FUN_0c347f98(uRam20101de8,iVar5);
LAB_0c3546e4:
      FUN_0c3598f8(iVar5,2,0);
      FUN_0c359de8(iVar5,iVar3 + 8);
      FUN_0c3595d4(iVar5,iVar3 + 8);
      FUN_0c35962c(iVar5,iVar3 + 0x58);
      FUN_0c347c04(iVar3,&uStack_60);
      puVar19 = (undefined1 *)(iVar3 + 0x13);
      piVar2 = &iStack_4c;
      do {
        puVar19 = puVar19 + 1;
        piVar15 = (int *)((int)piVar2 + 2);
        FUN_0ca46938(piVar2,(int)&uStack_2c + (1 - (int)piVar2),0x2ccbd79c,*puVar19);
        piVar2 = piVar15;
      } while (piVar15 != &uStack_2c);
      iVar4 = FUN_0c367338(7);
      if (iVar4 != 0) {
        FUN_0ca4ef40(7,0,0x2cbfbeb0,iVar23);
      }
      iVar23 = iVar23 + 1;
      iVar3 = iVar3 + 0x68;
    } while (iVar23 != param_3);
    FUN_0c35ec3c(0,param_1,param_3);
    iVar3 = FUN_0c367338(7);
  }
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = FUN_0ca4ef40(7,0,0x2cbfbef8,param_3);
  return iVar3;
  while( true ) {
    FUN_0c35ebac(0,uVar21,1);
    puStack_44 = puStack_44 + 0x78;
    iStack_50 = iStack_50 + 1;
    uVar21 = uVar21 + 0xf0;
    if (iStack_50 == iStack_4c) break;
LAB_0c354832:
    uVar8 = puStack_48[0x4c];
    for (uVar9 = FUN_0c347f3c(uVar8); uVar9 != 0; uVar9 = FUN_0c347f5c(uVar8,uVar9)) {
      iVar23 = FUN_0c347f80(uVar9);
      uVar6 = FUN_0c3595b4();
      iVar3 = FUN_0ca4ed90(uVar6,uVar21,6);
      if ((iVar3 == 0) && (iVar3 = FUN_0c3595a4(iVar23), iVar3 == 1)) {
        if (iVar23 != 0) goto LAB_0c35488c;
        break;
      }
    }
    iVar23 = FUN_0c3594a4(uVar21);
    if (iVar23 == 0) {
      FUN_0ca3dfe4(0x2cbfbb54,0xed,0);
      uVar12 = extraout_r1;
LAB_0c354b44:
      iVar3 = uVar9 * 2 + 1;
      uVar18 = uVar12;
LAB_0c3549ca:
      if (iVar3 + 1 + uVar18 * 0x10 < 0x51) {
        uStack_5c = uVar18;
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
            puVar20 = (undefined4 *)((int)puVar22 + 1);
            puVar11 = (undefined4 *)(uVar10 + 4);
            do {
              uVar8 = *puVar20;
              uVar6 = puVar20[1];
              uVar13 = puVar20[2];
              uVar14 = puVar20[3];
              puVar20 = puVar20 + 4;
              *(undefined1 *)(puVar11 + -1) = 0x10;
              *puVar11 = uVar8;
              puVar11[1] = uVar6;
              puVar11[2] = uVar13;
              puVar11[3] = uVar14;
              puVar11 = puVar11 + 5;
            } while (puVar20 != (undefined4 *)((int)puVar22 + uVar18 * 0x10 + 1));
          }
          else {
LAB_0c354a34:
            uStack_5c = uVar10;
            uVar9 = uStack_60;
            iVar3 = 0;
            uVar18 = uStack_5c;
            do {
              uStack_2c._0_1_ = 2;
              uStack_28 = (ushort)((*puVar22 & 0xff) << 8) | *puVar22 >> 8;
              iVar3 = iVar3 + 1;
              FUN_0c3481f4(&uStack_2c,uVar18);
              uVar18 = uVar18 + 0x14;
              puVar22 = puVar22 + 1;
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
              puVar22 = (ushort *)((int)puStack_44 + iVar3);
              uVar10 = iVar4 + uStack_5c;
              uVar18 = uVar12;
              goto LAB_0c354ad2;
            }
          }
          uVar9 = uStack_5c;
          FUN_0c359764(iVar23,uStack_5c,uStack_54);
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
      FUN_0c347f98(puStack_48[0x4c],iVar23);
LAB_0c35488c:
      uStack_58 = uVar21 + 7;
      FUN_0c35969c(iVar23,uStack_58);
      FUN_0c359834(iVar23,uVar21 + 0x48);
      FUN_0c3596f8(iVar23,*(undefined4 *)(uVar21 + 0x9c));
      FUN_0c359670(iVar23,*(undefined1 *)(uVar21 + 0x8a));
      FUN_0c359984(iVar23,uVar21 + 0x8c);
      FUN_0c3599c8(iVar23,*(undefined1 *)(uVar21 + 0x89));
      FUN_0c3598f8(iVar23,2,0);
      puVar22 = puStack_44;
      bVar1 = *(byte *)(uVar21 + 0xa0);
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
          uVar18 = uStack_54;
          goto LAB_0c3549ca;
        }
        iVar3 = FUN_0c367338(3);
        if (iVar3 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfbf90,0x2cd9ff98);
        }
      }
    }
    FUN_0c347c04(uVar21,auStack_40);
    puVar19 = (undefined1 *)(uVar21 + 0x8b);
    puVar22 = (ushort *)&stack0xfffffff4;
    puVar16 = (ushort *)&uStack_2c;
    do {
      puVar19 = puVar19 + 1;
      puVar17 = puVar16 + 1;
      FUN_0ca46938(puVar16,&stack0xfffffff5 + -(int)puVar16,0x2ccbd79c,*puVar19);
      puVar16 = puVar17;
    } while (puVar17 != puVar22);
    iVar23 = FUN_0c367338(7);
    iVar3 = iStack_50;
    if (iVar23 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfc020,iStack_50);
      FUN_0c35ebac(0,uVar21,1);
      iStack_50 = iVar3 + 1;
      puStack_44 = puStack_44 + 0x78;
      uVar21 = uVar21 + 0xf0;
      if (iStack_4c == iStack_50) {
        iVar3 = FUN_0c367338(7);
        goto joined_r0x0c35495a;
      }
      goto LAB_0c354832;
    }
  }
  iVar3 = FUN_0c367338(7);
joined_r0x0c35495a:
  if (iVar3 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfc074,iStack_4c);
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
  iVar23 = *(int *)(iVar3 + 0xd0);
  *piVar2 = iVar3 + 0xcc;
  piVar2[1] = iVar23;
  **(int **)(iVar3 + 0xd0) = (int)piVar2;
  *(int **)(iVar3 + 0xd0) = piVar2;
  FUN_0c279a10(iVar3 + 0x8c);
  piVar2 = (int *)(iVar3 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar15 = (int *)(iVar3 + 0x5c);
  *piVar15 = *piVar15 + 1;
  iVar23 = *piVar2;
  *piVar2 = 1;
  if (iVar23 == 0) {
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


