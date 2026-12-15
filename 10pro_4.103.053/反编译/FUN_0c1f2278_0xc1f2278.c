// FUN_0c1f2278 @ 0xc1f2278  (thumb)

undefined4 FUN_0c1f2278(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iStack_6c;
  char acStack_64 [3];
  char cStack_61;
  int *piStack_60;
  int iStack_5c;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_30;
  int iStack_2c;
  undefined1 *puVar12;
  
  FUN_0ca4ef40(6,0,0x2cbd32f4);
  iVar4 = FUN_0ca284b8(0x2cbcb164,3);
  if (iVar4 < 0) {
    puVar9 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbd3310,0x2cbcb164,*puVar9);
    return 1;
  }
  iVar16 = 0;
  piStack_60 = (int *)0x0;
  iStack_5c = 0;
  iVar5 = FUN_0ca27b7c(iVar4,0x1513,&piStack_60);
  iVar3 = iStack_5c;
  piVar2 = piStack_60;
  if (iVar5 < 0) {
    puVar9 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbd333c,*puVar9);
    FUN_0ca2661c(iVar4);
    return 1;
  }
  if (0x20 < iStack_5c) {
    FUN_0ca4ef40(3,0,0x2cbd336c,iStack_5c,0x20);
    FUN_0ca2661c(iVar4);
    return 1;
  }
  iVar5 = iStack_5c + 1;
  piVar6 = (int *)ps_record_2(iVar5,0x18);
  if (piVar6 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbd33a0,iVar5);
    FUN_0ca2661c(iVar4);
    return 1;
  }
  if (iVar3 < 1) {
    iVar7 = FUN_0c28756c(0x2ce0688c,0);
    piVar17 = piVar6 + iVar3 * 6;
    if (-1 < iVar7) goto LAB_0c1f23b4;
    FUN_0ca4ef40(4,0,0x2cbd3408,iVar7);
    piVar6[iVar3 * 6] = -1;
    piVar17[1] = 1;
    if (iVar3 == 0) {
      FUN_0ca4ef40(4,0,0x2cbd3460);
      goto LAB_0c1f2438;
    }
    iVar7 = -1;
    iVar20 = 0x2cbc35a4;
  }
  else {
    iVar20 = 0;
    piVar17 = piVar6 + 1;
    do {
      iVar7 = FUN_0c54c004(piVar2[iVar16]);
      piVar17[-1] = iVar7;
      if (iVar7 < 0) {
        pbVar14 = (byte *)piVar2[iVar16];
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        if (pbVar14 == (byte *)0x0) {
          uVar15 = 0x811c9dc5;
        }
        else {
          uVar15 = 0x811c9dc5;
          bVar1 = *pbVar14;
          while (bVar1 != 0) {
            pbVar14 = pbVar14 + 1;
            uVar15 = (uVar15 ^ bVar1) * 0x1000193;
            bVar1 = *pbVar14;
          }
        }
        FUN_0ca46938(&uStack_50,0x10,0x2cbd31dc,uVar15);
        FUN_0ca4ef40(4,0,0x2cbd33cc,&uStack_50,piVar17[-1]);
        piVar17[-1] = -1;
      }
      else {
        iVar20 = iVar20 + 1;
      }
      iVar16 = iVar16 + 4;
      *piVar17 = 1;
      piVar17 = piVar17 + 6;
    } while (iVar16 != iVar3 << 2);
    iVar7 = FUN_0c28756c(0x2ce0688c,0);
    piVar17 = piVar6 + iVar3 * 6;
    iVar16 = iVar20;
    if (iVar7 < 0) {
      FUN_0ca4ef40(4,0,0x2cbd3408,iVar7);
      iVar7 = -1;
      piVar6[iVar3 * 6] = -1;
      iVar20 = 0x2cbc35a4;
      piVar17[1] = 1;
    }
    else {
LAB_0c1f23b4:
      piVar17[1] = 1;
      iVar20 = 0x2ccd819c;
      *piVar17 = iVar7;
    }
  }
  FUN_0ca4ef40(6,0,0x2cbd349c,iVar16,iVar3,iVar20);
LAB_0c1f23d8:
  do {
    iVar16 = FUN_0ca28754(piVar6,iVar5,0xffffffff);
    if (0 < iVar16) {
      if (0 < iVar3) {
        piVar8 = piVar6;
        piVar19 = piVar2;
        do {
          if ((-1 < *piVar8) && (piVar8[2] << 0x1f < 0)) {
            FUN_0c1f21c8(iVar4,piVar8,piVar19);
          }
          piVar19 = piVar19 + 4;
          piVar8 = piVar8 + 6;
        } while (piVar19 != piVar2 + iVar3 * 4);
      }
      iVar16 = *piVar17;
      if ((-1 < iVar16) && (piVar17[2] << 0x1f < 0)) {
        cStack_61 = '\0';
        while( true ) {
          iVar10 = FUN_0c287638(iVar16,&cStack_61);
          if ((iVar10 != 0) || (cStack_61 == '\0')) goto LAB_0c1f23d8;
          uVar18 = (uint)uRam2ce06890;
          uVar15 = FUN_0c28759c(iVar16,acStack_64,uVar18);
          if (uVar15 != uVar18) break;
          iVar10 = 0;
          if (acStack_64[0] == '\x01') {
            if (cRam200feb6c == '\0') {
              FUN_0ca4ef40(6,0,0x2cbd3708);
              FUN_0ca4ef40(6,0,0x2cbd373c,iVar3);
              if (0 < iVar3) {
                iVar21 = 0;
                piVar8 = piVar2;
                do {
                  if (*piVar8 == 0) break;
                  iVar22 = FUN_0c1f1fbc(iVar4,piVar8);
                  iVar21 = iVar21 + 1;
                  piVar8 = piVar8 + 4;
                  if (iVar22 == 0) {
                    iVar10 = iVar10 + 1;
                  }
                } while (iVar3 != iVar21);
              }
              iVar21 = FUN_0ca27b7c(iVar4,0x1514,0);
              if (iVar21 < 0) {
                puVar9 = (undefined4 *)FUN_0ca40254();
                FUN_0ca4ef40(3,0,0x2cbd3778,*puVar9);
              }
              else {
                FUN_0ca4ef40(6,0,0x2cbd37b4,iVar10);
              }
            }
            else {
              FUN_0ca4ef40(6,0,0x2cbd36b4);
            }
          }
          else if (acStack_64[0] == '\n') {
            FUN_0ca4ef40(6,0,0x2cbd353c);
            iStack_6c = iVar10;
            if (0 < iVar3) {
              iVar21 = 0;
              piVar8 = piVar2;
              do {
                pbVar14 = (byte *)*piVar8;
                if (pbVar14 == (byte *)0x0) break;
                if (*(char *)((int)piVar8 + 5) == '\0') {
                  iVar10 = iVar10 + 1;
                }
                else if ((*(byte *)(piVar8 + 1) < 5) &&
                        (iVar22 = *(int *)((uint)*(byte *)(piVar8 + 1) * 4 + 0x2cd7baec),
                        iVar22 != 0)) {
                  uVar18 = piVar8[2];
                  uVar15 = piVar8[3];
                  puVar12 = auStack_58;
                  do {
                    puVar11 = puVar12 + 1;
                    *puVar12 = (char)uVar18;
                    uVar18 = uVar18 >> 8 | uVar15 << 0x18;
                    uVar15 = uVar15 >> 8;
                    puVar12 = puVar11;
                  } while (puVar11 != auStack_58 + iVar22);
                  func_0x0c596e18(&uStack_50,0,0x28);
                  FUN_0ca4ee20(&uStack_50,pbVar14,0x1f);
                  puStack_30 = auStack_58;
                  iStack_2c = iVar22;
                  iVar13 = FUN_0ca27b7c(iVar4,0x1511,&uStack_50);
                  pbVar14 = (byte *)*piVar8;
                  uStack_50 = 0;
                  uStack_4c = 0;
                  uStack_48 = 0;
                  uStack_44 = 0;
                  if (iVar13 < 0) {
                    if (pbVar14 == (byte *)0x0) {
                      uVar15 = 0x811c9dc5;
                    }
                    else {
                      uVar15 = 0x811c9dc5;
                      bVar1 = *pbVar14;
                      while (bVar1 != 0) {
                        pbVar14 = pbVar14 + 1;
                        uVar15 = (uVar15 ^ bVar1) * 0x1000193;
                        bVar1 = *pbVar14;
                      }
                    }
                    FUN_0ca46938(&uStack_50,0x10,0x2cbd31dc,uVar15);
                    puVar9 = (undefined4 *)FUN_0ca40254();
                    FUN_0ca4ef40(3,0,0x2cbd35b8,&uStack_50,*puVar9);
                  }
                  else {
                    if (pbVar14 == (byte *)0x0) {
                      uVar15 = 0x811c9dc5;
                    }
                    else {
                      uVar15 = 0x811c9dc5;
                      bVar1 = *pbVar14;
                      while (bVar1 != 0) {
                        pbVar14 = pbVar14 + 1;
                        uVar15 = (uVar15 ^ bVar1) * 0x1000193;
                        bVar1 = *pbVar14;
                      }
                    }
                    FUN_0ca46938(&uStack_50,0x10,0x2cbd31dc,uVar15);
                    iVar20 = piVar8[3];
                    FUN_0ca4ef40(6,0,0x2cbd35f4,&uStack_50,piVar8[2],iVar20,iVar22);
                    iStack_6c = iStack_6c + 1;
                  }
                }
                else {
                  uStack_50 = 0;
                  uStack_4c = 0;
                  uStack_48 = 0;
                  uStack_44 = 0;
                  uVar15 = 0x811c9dc5;
                  bVar1 = *pbVar14;
                  while (bVar1 != 0) {
                    uVar15 = (uVar15 ^ bVar1) * 0x1000193;
                    pbVar14 = pbVar14 + 1;
                    bVar1 = *pbVar14;
                  }
                  FUN_0ca46938(&uStack_50,0x10,0x2cbd31dc,uVar15);
                  FUN_0ca4ef40(3,0,0x2cbd357c,&uStack_50,(char)piVar8[1],iVar20);
                }
                iVar21 = iVar21 + 1;
                piVar8 = piVar8 + 4;
              } while (iVar3 != iVar21);
            }
            iVar21 = FUN_0ca27b7c(iVar4,0x1514,0);
            if (iVar21 < 0) {
              puVar9 = (undefined4 *)FUN_0ca40254();
              FUN_0ca4ef40(3,0,0x2cbd362c,*puVar9);
            }
            else {
              FUN_0ca4ef40(6,0,0x2cbd3670,iStack_6c,iVar10);
            }
            cRam200feb6c = '\x01';
          }
        }
        FUN_0ca4ef40(4,0,0x2cbd350c);
      }
      goto LAB_0c1f23d8;
    }
    piVar8 = (int *)FUN_0ca40254();
  } while (*piVar8 == 4);
  puVar9 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cbd34d0,iVar16,*puVar9);
  if (0 < iVar3) {
    iVar16 = 0;
    do {
      if (-1 < piVar6[iVar16]) {
        FUN_0c54c260();
      }
      iVar16 = iVar16 + 6;
    } while (iVar16 != iVar3 * 6);
  }
  if (iVar7 != -1) {
    FUN_0c2874e0(iVar7);
  }
LAB_0c1f2438:
  FUN_0ca57f88(piVar6);
  FUN_0ca2661c(iVar4);
  FUN_0ca4ef40(6,0,0x2cbd37ec);
  return 0;
}


