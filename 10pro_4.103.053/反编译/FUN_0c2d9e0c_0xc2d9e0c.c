// FUN_0c2d9e0c @ 0xc2d9e0c  (thumb)

undefined4 FUN_0c2d9e0c(int param_1,char *param_2,undefined4 param_3,undefined1 *param_4)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  bool bVar13;
  int iVar14;
  int *piVar15;
  byte *pbVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  byte abStack_a8 [132];
  
  *param_4 = 0;
  FUN_0c29e2c0(param_3,10000000);
  bVar13 = false;
  pcVar17 = param_2;
  do {
    pcVar4 = (char *)FUN_0ca4ea60(pcVar17,0x2cbf460c);
    if (pcVar4 <= pcVar17) goto LAB_0c2d9eaa;
LAB_0c2d9e3e:
    if (pcVar4[-1] != '\\') {
      do {
        iVar5 = FUN_0ca4ea60(pcVar4,0x2cbf4610);
        if (iVar5 == 0) {
          FUN_0c2d1c04(param_1,0x2cbf4614,param_2);
          goto LAB_0c2d9eb0;
        }
        pcVar18 = pcVar4 + 2;
        iVar14 = iVar5 - (int)pcVar18;
        pcVar6 = (char *)func_0x0c596668(pcVar18,0x3a,iVar14);
        if (pcVar6 == (char *)0x0) {
          iVar10 = iVar14;
          if (iVar14 - 1U < 0x7f) goto LAB_0c2d9ed6;
LAB_0c2d9e7a:
          FUN_0c2d1c04(param_1,0x2cbf4630,param_2);
          iVar14 = FUN_0c29e350(param_3,pcVar17,(iVar5 - (int)pcVar17) + 2);
joined_r0x0c2da0e2:
          if (iVar14 != 0) {
            return 0xe;
          }
        }
        else {
          iVar10 = (int)pcVar6 - (int)pcVar18;
          if (0x7e < ((int)pcVar6 - (int)pcVar18) - 1U) goto LAB_0c2d9e7a;
LAB_0c2d9ed6:
          iVar7 = FUN_0c29e350(param_3,pcVar17,(int)pcVar4 - (int)pcVar17);
          if (iVar7 != 0) {
            return 0xe;
          }
          func_0x0c595e30(abStack_a8,pcVar18,iVar10);
          abStack_a8[iVar10] = 0;
          iVar7 = 0;
          pbVar16 = abStack_a8;
          do {
            uVar11 = (uint)*pbVar16;
            if (((9 < uVar11 - 0x30) && (0x19 < (uVar11 & 0xffffffdf) - 0x41)) && (uVar11 != 0x5f))
            {
              if (iVar10 != iVar7) {
                FUN_0c2d1c04(param_1,0x2cbf4650,abStack_a8);
                iVar14 = FUN_0c29e350(param_3,pcVar4,iVar14 + 4);
                goto joined_r0x0c2da0e2;
              }
              break;
            }
            iVar7 = iVar7 + 1;
            pbVar16 = pbVar16 + 1;
          } while (iVar10 != iVar7);
          for (piVar15 = *(int **)(param_1 + 0x2c); piVar15 != (int *)0x0; piVar15 = (int *)*piVar15
              ) {
            iVar14 = func_0x0c5975d8(piVar15[1]);
            if ((iVar10 == iVar14) &&
               (iVar14 = FUN_0ca4eea8(abStack_a8,piVar15[1],iVar10), iVar14 == 0)) {
              pbVar16 = (byte *)piVar15[2];
              pbVar8 = (byte *)piVar15[3];
              FUN_0c29e2c0(auStack_b8,10000000);
              if (pcVar6 != (char *)0x0) goto LAB_0c2d9f70;
              goto LAB_0c2da05c;
            }
          }
          FUN_0c29e2c0(auStack_b8,10000000);
          if (pcVar6 == (char *)0x0) {
            pbVar16 = (byte *)0x0;
            pbVar8 = (byte *)0x0;
          }
          else {
            pbVar16 = (byte *)0x0;
            pbVar8 = pbVar16;
LAB_0c2d9f70:
            cVar2 = *pcVar6;
            if (cVar2 != '\0') {
              bVar13 = false;
              pcVar17 = pcVar6;
              while (cVar2 != '}') {
                pcVar4 = pcVar17 + 1;
                iVar14 = FUN_0ca4eea8(pcVar4,0x2cbe4964,4);
                if ((iVar14 != 0) || ((pcVar17[5] != '}' && (pcVar17[5] != ':')))) {
                  iVar14 = FUN_0ca4eea8(pcVar4,0x2ccc6614,4);
                  if ((iVar14 == 0) && ((pcVar17[5] == '}' || (pcVar17[5] == ':')))) {
                    FUN_0c29e2f4(auStack_b8);
                    if ((pbVar8 == (byte *)0x0) ||
                       (iVar14 = FUN_0c2d9880(pbVar16,pbVar8,auStack_b8,0), iVar14 == 0)) {
                      pcVar17 = pcVar17 + 5;
                      goto LAB_0c2da00a;
                    }
                  }
                  else {
                    iVar14 = FUN_0ca4eea8(pcVar4,0x2cc13678,3);
                    if ((iVar14 == 0) && ((pcVar17[4] == '}' || (pcVar17[4] == ':')))) {
                      FUN_0c29e2f4(auStack_b8);
                      if (pbVar8 == (byte *)0x0) {
LAB_0c2da006:
                        pcVar17 = pcVar17 + 4;
                        goto LAB_0c2da00a;
                      }
                      iVar14 = FUN_0c29edac(0,pbVar16,pbVar8);
                      if (iVar14 != 0) {
                        iVar10 = FUN_0c29e3f8(auStack_b8,iVar14);
                        if (iVar10 == 0) {
                          FUN_0c29f0b4(iVar14);
                          goto LAB_0c2da006;
                        }
                        FUN_0c29f0b4(iVar14);
                      }
                    }
                    else {
                      iVar14 = FUN_0ca4eea8(pcVar4,0x2cbf4668,3);
                      if ((iVar14 != 0) || ((pcVar17[4] != '}' && (pcVar17[4] != ':')))) {
                        FUN_0c2d1c7c(param_1,0x2cbf466c,iVar5 - (int)pcVar6,pcVar6);
                        if (bVar13) {
                          FUN_0ca57f88(pbVar16);
                        }
                        uVar9 = 0x16;
                        goto LAB_0c2da186;
                      }
                      FUN_0c29e2f4(auStack_b8);
                      if (pbVar8 == (byte *)0x0) goto LAB_0c2da006;
                      iVar14 = FUN_0c2924c0(pbVar16,pbVar8,&uStack_c0,&uStack_bc);
                      if (iVar14 == 0) {
                        iVar14 = FUN_0c29e350(auStack_b8,uStack_c0,uStack_bc);
                        if (iVar14 == 0) {
                          FUN_0c29f0b4(uStack_c0);
                          goto LAB_0c2da006;
                        }
                        FUN_0c29f0b4(uStack_c0);
                      }
                    }
                  }
joined_r0x0c2da182:
                  if (bVar13) {
                    FUN_0ca57f88(pbVar16);
                  }
                  uVar9 = 0xe;
LAB_0c2da186:
                  FUN_0c29e2d8(auStack_b8);
                  return uVar9;
                }
                pcVar17 = pcVar17 + 5;
                if (pbVar8 != (byte *)0x0) {
                  bVar1 = *pbVar16;
                  while ((uVar11 = (uint)bVar1, uVar11 != 0 &&
                         ((uVar11 == 0x20 || (uVar11 - 9 < 5))))) {
                    pbVar16 = pbVar16 + 1;
                    pbVar8 = pbVar8 + -1;
                    bVar1 = *pbVar16;
                  }
                  pbVar12 = pbVar16 + (int)pbVar8;
                  pbVar3 = pbVar8;
                  do {
                    while( true ) {
                      pbVar8 = pbVar3;
                      if (pbVar8 == (byte *)0x0) goto LAB_0c2da09c;
                      pbVar12 = pbVar12 + -1;
                      bVar1 = *pbVar12;
                      pbVar3 = pbVar8 + -1;
                      if (0xd < bVar1) break;
                      if (bVar1 < 9) goto LAB_0c2da09c;
                    }
                  } while (bVar1 == 0x20);
                }
LAB_0c2da09c:
                FUN_0c29e2f4(auStack_b8);
                iVar14 = FUN_0c29e350(auStack_b8,pbVar16,pbVar8);
                if (iVar14 != 0) goto joined_r0x0c2da182;
LAB_0c2da00a:
                if (bVar13) {
                  FUN_0ca57f88(pbVar16);
                }
                pbVar8 = (byte *)FUN_0c29e4f4(auStack_b8);
                uVar9 = FUN_0c29e4d4(auStack_b8);
                pbVar16 = (byte *)FUN_0ca57fd4(pbVar8 + 1);
                if (pbVar16 == (byte *)0x0) goto joined_r0x0c2da182;
                if (pbVar8 == (byte *)0x0) {
                  *pbVar16 = 0;
                  cVar2 = *pcVar17;
                }
                else {
                  func_0x0c595e30(pbVar16,uVar9,pbVar8);
                  pbVar16[(int)pbVar8] = 0;
                  cVar2 = *pcVar17;
                }
                if (cVar2 == '\0') goto LAB_0c2da08c;
                bVar13 = true;
              }
              if (bVar13) {
LAB_0c2da08c:
                FUN_0ca57f88(pbVar16);
              }
            }
            pbVar16 = (byte *)FUN_0c29e4d4(auStack_b8);
            pbVar8 = (byte *)FUN_0c29e4f4(auStack_b8);
LAB_0c2da05c:
            if (((pbVar16 != (byte *)0x0) && (pbVar8 != (byte *)0x0)) &&
               (iVar14 = func_0x0c596668(pbVar16,0,pbVar8), iVar14 != 0)) {
              FUN_0c2d1c7c(param_1,0x2cbf4690);
              return 0x16;
            }
          }
          iVar14 = FUN_0c29e350(param_3,pbVar16,pbVar8);
          FUN_0c29e2d8(auStack_b8);
          if (iVar14 != 0) {
            return 0xe;
          }
          bVar13 = true;
        }
        pcVar17 = (char *)(iVar5 + 2);
        pcVar4 = (char *)FUN_0ca4ea60(pcVar17,0x2cbf460c);
        if (pcVar17 < pcVar4) goto LAB_0c2d9e3e;
LAB_0c2d9eaa:
        if (pcVar4 == (char *)0x0) {
LAB_0c2d9eb0:
          if (bVar13) {
            if ((*pcVar17 != '\0') && (iVar5 = FUN_0c29e3f8(param_3,pcVar17), iVar5 != 0)) {
              return 0xe;
            }
            *param_4 = 1;
          }
          else {
            *param_4 = 0;
            FUN_0c29e2d8(param_3);
          }
          return 0;
        }
      } while( true );
    }
    iVar5 = FUN_0c29e350(param_3,pcVar17,pcVar4 + (-1 - (int)pcVar17));
    if ((iVar5 != 0) || (iVar5 = FUN_0c29e350(param_3,0x2cbf460c,2), iVar5 != 0)) {
      return 0xe;
    }
    pcVar17 = pcVar4 + 2;
  } while( true );
}


