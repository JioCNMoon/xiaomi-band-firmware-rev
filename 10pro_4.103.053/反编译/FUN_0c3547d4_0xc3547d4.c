// FUN_0c3547d4 @ 0xc3547d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c3547d4(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint extraout_r1;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  ushort *puVar11;
  ushort *puVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  ushort *unaff_r10;
  int iVar18;
  uint uStack_80;
  int iStack_7c;
  int iStack_78;
  uint uStack_74;
  int iStack_70;
  ushort *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined2 uStack_50;
  undefined1 auStack_4c [4];
  ushort uStack_48;
  undefined2 uStack_2c;
  
  if ((param_1 == 0) || (param_3 == 0)) {
LAB_0c3547e6:
    iVar3 = FUN_0c367338(7);
  }
  else {
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    iVar3 = FUN_0c367338(7);
    if (iVar3 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfbf28);
    }
    iStack_70 = 0;
    puStack_64 = (ushort *)(param_1 + 0xa1);
LAB_0c354832:
    do {
      uVar13 = uRam20101d94;
      for (uVar4 = FUN_0c347f3c(uRam20101d94); uVar4 != 0; uVar4 = FUN_0c347f5c(uVar13,uVar4)) {
        iVar7 = FUN_0c347f80(uVar4);
        uVar5 = FUN_0c3595b4();
        iVar3 = FUN_0ca4ed90(uVar5,param_1,6);
        if ((iVar3 == 0) && (iVar3 = FUN_0c3595a4(iVar7), iVar3 == 1)) {
          if (iVar7 != 0) goto LAB_0c35488c;
          break;
        }
      }
      iVar7 = FUN_0c3594a4(param_1);
      if (iVar7 == 0) {
        FUN_0ca3dfe4(0x2cbfbb54,0xed,0);
        uVar16 = extraout_r1;
LAB_0c354b44:
        iVar3 = uVar4 * 2 + 1;
LAB_0c3549ca:
        uVar15 = iVar3 + 1 + uVar16 * 0x10;
        if (uVar15 < 0x51) {
          iVar3 = FUN_0ca57fd4(uStack_74 * 0x14);
          if (iVar3 == 0) {
LAB_0c354b4a:
            iVar3 = FUN_0c367338(3);
            if (iVar3 != 0) {
              FUN_0ca4ef40(3,0,0x2cbfbff8,0x2cd9ff98);
            }
          }
          else {
            iStack_7c = iVar3;
            if (uVar4 == 0) {
LAB_0c354ad2:
              puVar17 = (undefined4 *)((int)unaff_r10 + 1);
              puVar6 = (undefined4 *)(iVar3 + 4);
              do {
                uVar13 = *puVar17;
                uVar5 = puVar17[1];
                uVar8 = puVar17[2];
                uVar9 = puVar17[3];
                puVar17 = puVar17 + 4;
                *(undefined1 *)(puVar6 + -1) = 0x10;
                *puVar6 = uVar13;
                puVar6[1] = uVar5;
                puVar6[2] = uVar8;
                puVar6[3] = uVar9;
                puVar6 = puVar6 + 5;
              } while (puVar17 != (undefined4 *)((int)unaff_r10 + uVar16 * 0x10 + 1));
            }
            else {
LAB_0c354a34:
              iVar18 = 0;
              iVar3 = iStack_7c;
              do {
                auStack_4c[0] = 2;
                uStack_48 = (ushort)((*unaff_r10 & 0xff) << 8) | *unaff_r10 >> 8;
                iVar18 = iVar18 + 1;
                FUN_0c3481f4(auStack_4c,iVar3);
                iVar3 = iVar3 + 0x14;
                unaff_r10 = unaff_r10 + 1;
              } while (iVar18 < (int)uStack_80);
              if (uVar16 != 0) {
                iVar18 = uStack_80 << 1;
                if ((int)uStack_80 < 1) {
                  iVar18 = 2;
                }
                iVar3 = uStack_80 * 0x14;
                if ((int)uStack_80 < 1) {
                  iVar3 = 0x14;
                }
                unaff_r10 = (ushort *)((int)puStack_64 + iVar18);
                iVar3 = iVar3 + iStack_7c;
                goto LAB_0c354ad2;
              }
            }
            FUN_0c359764(iVar7,iStack_7c,uStack_74);
            FUN_0ca57f88(iStack_7c);
          }
        }
        else {
          iVar3 = FUN_0c367338(3);
          if (iVar3 != 0) {
            FUN_0ca4ef40(3,0,0x2cbfbfb8,0x2cd9ff98,uVar15,0x50);
          }
        }
      }
      else {
        FUN_0c347f98(uRam20101d94,iVar7);
LAB_0c35488c:
        iStack_78 = param_1 + 7;
        FUN_0c35969c(iVar7,iStack_78);
        FUN_0c359834(iVar7,param_1 + 0x48);
        FUN_0c3596f8(iVar7,*(undefined4 *)(param_1 + 0x9c));
        FUN_0c359670(iVar7,*(undefined1 *)(param_1 + 0x8a));
        FUN_0c359984(iVar7,param_1 + 0x8c);
        FUN_0c3599c8(iVar7,*(undefined1 *)(param_1 + 0x89));
        FUN_0c3598f8(iVar7,2,0);
        bVar1 = *(byte *)(param_1 + 0xa0);
        uVar16 = (uint)bVar1;
        if (uVar16 == 0) {
          iVar3 = FUN_0c367338(7);
          if (iVar3 != 0) {
            FUN_0ca4ef40(7,0,0x2cbfbf68,0x2cd9ff98);
          }
        }
        else {
          unaff_r10 = puStack_64;
          if (bVar1 >> 5 == 1) {
            uVar4 = uVar16 & 0x1f;
            if ((bVar1 & 0x1f) != 0) {
              uVar16 = (byte)puStack_64[uVar4] & 0x1f;
              uStack_74 = uVar4 + uVar16;
              uStack_80 = uVar4;
              if (((byte)puStack_64[uVar4] & 0x1f) != 0) goto LAB_0c354b44;
              iStack_7c = FUN_0ca57fd4(uStack_74 * 0x14);
              if (iStack_7c != 0) goto LAB_0c354a34;
              goto LAB_0c354b4a;
            }
          }
          else if ((bVar1 >> 5 == 3) &&
                  (uVar16 = uVar16 & 0x1f, uStack_74 = uVar16, (bVar1 & 0x1f) != 0)) {
            uVar4 = 0;
            iVar3 = 0;
            uStack_80 = 0;
            goto LAB_0c3549ca;
          }
          iVar3 = FUN_0c367338(3);
          if (iVar3 != 0) {
            FUN_0ca4ef40(3,0,0x2cbfbf90,0x2cd9ff98);
          }
        }
      }
      FUN_0c347c04(param_1,&uStack_60);
      puVar14 = (undefined1 *)(param_1 + 0x8b);
      unaff_r10 = &uStack_2c;
      puVar11 = (ushort *)auStack_4c;
      do {
        puVar14 = puVar14 + 1;
        puVar12 = puVar11 + 1;
        FUN_0ca46938(puVar11,(int)&uStack_2c + (1 - (int)puVar11),0x2ccbd79c,*puVar14);
        puVar11 = puVar12;
      } while (puVar12 != unaff_r10);
      iVar3 = FUN_0c367338(7);
      if (iVar3 != 0) {
        FUN_0ca4ef40(7,0,0x2cbfc020,iStack_70,iStack_78,&uStack_60,*(undefined1 *)(param_1 + 0x89),
                     auStack_4c);
        FUN_0c35ebac(0,param_1,1);
        iStack_70 = iStack_70 + 1;
        puStack_64 = puStack_64 + 0x78;
        param_1 = param_1 + 0xf0;
        if (param_3 == iStack_70) goto LAB_0c3547e6;
        goto LAB_0c354832;
      }
      FUN_0c35ebac(0,param_1,1);
      puStack_64 = puStack_64 + 0x78;
      iStack_70 = iStack_70 + 1;
      param_1 = param_1 + 0xf0;
    } while (iStack_70 != param_3);
    iVar3 = FUN_0c367338(7);
  }
  if (iVar3 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfc074,param_3);
  }
  uVar13 = uRam20101c64;
  puVar6 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar6 == (undefined4 *)0x0) {
    iVar3 = FUN_0c367338(3);
    if (iVar3 != 0) {
      iVar3 = FUN_0ca4efc4();
      if (iVar3 != 0) {
        iVar3 = FUN_0c9fbb04(3,0,0x2cbfd07c,&stack0xffffffdc);
      }
      return iVar3;
    }
    return 0;
  }
  *puVar6 = uVar13;
  *(undefined2 *)(puVar6 + 1) = 6;
  puVar6[2] = 0;
  piVar2 = (int *)FUN_0c27b8c0();
  iVar3 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = (int)&UNK_0c359335;
  piVar2[3] = (int)puVar6;
  FUN_0c2799f4(iVar3 + 0x8c);
  iVar7 = *(int *)(iVar3 + 0xd0);
  *piVar2 = iVar3 + 0xcc;
  piVar2[1] = iVar7;
  **(int **)(iVar3 + 0xd0) = (int)piVar2;
  *(int **)(iVar3 + 0xd0) = piVar2;
  FUN_0c279a10(iVar3 + 0x8c);
  piVar2 = (int *)(iVar3 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar10 = (int *)(iVar3 + 0x5c);
  *piVar10 = *piVar10 + 1;
  iVar7 = *piVar2;
  *piVar2 = 1;
  if (iVar7 == 0) {
    uVar13 = *(undefined4 *)(*(int *)(iVar3 + 0x48) + 0x144);
    do {
      iVar3 = FUN_0ca2a76c(uVar13,0x2ccef414,1);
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
  *piVar10 = *piVar10 + -1;
  return 0;
}


