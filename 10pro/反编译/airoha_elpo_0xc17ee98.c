// airoha_elpo @ 0xc17ee98  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c23eeee) overlaps instruction at (ram,0x0c23eeec)
    */
/* WARNING: Type propagation algorithm not settling */

byte airoha_elpo(byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  uint3 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined *puVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *unaff_r10;
  undefined4 in_r12;
  bool bVar18;
  longlong lVar19;
  byte *pbStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  puVar7 = (undefined4 *)func_0x0c178e28(1);
  puVar9 = puVar7;
  if (puVar7 != (undefined4 *)0x0) {
    uVar8 = func_0x0c17ddac(puVar7,1,param_1,param_2);
    puVar9 = (undefined4 *)(*(code *)puVar7[0xb])(puVar7,uVar8);
  }
  lVar19 = func_0x0c124180(0x2cb2e864,0x43);
  uVar11 = (uint)((ulonglong)lVar19 >> 0x20);
  iVar10 = (int)lVar19;
  pbStack_3c = (byte *)(puVar7 + -0xb2);
  *puVar7 = puVar9;
  puVar7[1] = in_r12;
  if (lVar19 < 0x200000000) {
    return 0;
  }
  uVar15 = 1;
  pbVar17 = (byte *)0x2cb417c4;
  pbStack_38 = param_1;
  uStack_34 = param_2;
  uStack_30 = &uStack_18;
  do {
    puVar9 = puVar9 + 1;
    if (*(char *)*puVar9 == '\\') {
      iVar14 = (byte)((char *)*puVar9)[1] - 0x6e;
      bVar18 = iVar14 == 10;
      puVar12 = &UNK_0c17ef0c;
      switch(iVar14) {
      case 0:
        goto code_r0x0c23ef96;
      case 1:
      case 2:
      case 3:
      case 5:
      case 7:
      case 8:
      case 9:
        goto code_r0x0c23eeea;
      case 4:
        goto code_r0x0c23ef8c;
      case 6:
        goto code_r0x0c23ef82;
      case 10:
        goto code_r0x0c23ef38;
      }
    }
    else {
      (**(code **)(iVar10 + 0x1c))(iVar10,0x2cb417c4);
    }
    uVar15 = uVar15 + 1;
    if (uVar11 == uVar15) {
      return 0;
    }
  } while( true );
code_r0x0c23ef96:
  pbVar16 = pbStack_3c;
  if (!bVar18) goto code_r0x0c23ee28;
  *(undefined1 *)(iVar10 + 0x107) = 1;
code_r0x0c23ee56:
  bVar13 = *unaff_r10;
  uVar4 = true;
  iVar14 = 0;
joined_r0x0c23ee66:
  uVar15 = (uint)bVar13;
  pbStack_38 = unaff_r10;
joined_r0x0c23ee66:
  if (uVar15 == 0) {
    return 1;
  }
code_r0x0c23ebc6:
  pbStack_3c = pbStack_38;
  if (iVar14 != 1) goto code_r0x0c23eb8c;
  if (uVar15 == 0x5b) {
    bVar13 = pbStack_38[1];
    *(undefined1 *)(iVar10 + 0x5b) = 1;
    iVar14 = 2;
  }
  else {
    if (uVar15 == 0x5d) {
code_r0x0c23ec6c:
      uVar15 = (uint)*pbVar17;
      if (uVar15 == 0) {
        return 1;
      }
      cVar3 = *(char *)(iVar10 + 0x100);
      if (*(char *)(iVar10 + uVar15) == '\0') {
        if (*(char *)(iVar10 + 0x101) == '\0') {
          if (*(char *)(iVar10 + 0x104) != '\0') goto code_r0x0c23ec8c;
          if (*(char *)(iVar10 + 0x102) != '\0') {
            if (uVar15 - 0x30 < 10) {
              bVar18 = true;
            }
            else {
              bVar18 = false;
            }
            goto code_r0x0c23ed06;
          }
          if (*(char *)(iVar10 + 0x103) == '\0') {
            if (*(char *)(iVar10 + 0x105) == '\0') {
              if (*(char *)(iVar10 + 0x109) == '\0') {
                if (*(char *)(iVar10 + 0x10a) == '\0') {
                  if (*(char *)(iVar10 + 0x107) == '\0') {
                    if (*(char *)(iVar10 + 0x106) == '\0') {
                      if ((*(char *)(iVar10 + 0x108) == '\0') ||
                         ((4 < uVar15 - 9 && (0x5d < uVar15 - 0x21)))) goto joined_r0x0c23ed40;
                    }
                    else if ((uVar15 != 0x20) && (uVar15 != 9)) goto joined_r0x0c23ed40;
                    goto joined_r0x0c23ed94;
                  }
                  bVar18 = uVar15 - 0x61 < 0x1a;
                }
                else {
                  bVar18 = uVar15 - 0x41 < 0x1a;
                }
code_r0x0c23ed06:
                if (cVar3 != '\0') {
                  bVar18 = (bool)(bVar18 ^ 1);
                }
                if (!bVar18) {
                  return 1;
                }
                goto code_r0x0c23ec9c;
              }
              if ((uVar15 != 0x20) && (4 < uVar15 - 9)) goto joined_r0x0c23ed40;
            }
            else if ((4 < uVar15 - 9) && (0x5e < uVar15 - 0x20)) goto joined_r0x0c23ed40;
          }
          else if ((9 < uVar15 - 0x30) && (5 < (uVar15 & 0xffffffdf) - 0x41))
          goto joined_r0x0c23ed40;
        }
        else if (9 < uVar15 - 0x30) {
code_r0x0c23ec8c:
          if (0x19 < (uVar15 & 0xffffffdf) - 0x41) {
joined_r0x0c23ed40:
            if (cVar3 == '\0') {
              return 1;
            }
            goto code_r0x0c23ec9c;
          }
        }
      }
joined_r0x0c23ed94:
      if (cVar3 != '\0') {
        return 1;
      }
code_r0x0c23ec9c:
      pbVar16 = pbStack_3c + 1;
      do {
        while( true ) {
          bVar13 = *pbVar16;
          pbVar17 = pbVar17 + 1;
          if (bVar13 != 0x3f) break;
          if (*pbVar17 == 0) {
            return 1;
          }
          pbVar16 = pbVar16 + 1;
        }
        if (bVar13 < 0x40) {
          if (bVar13 == 0) {
            bVar13 = *pbVar17;
            if (bVar13 != 0) {
              bVar13 = 1;
            }
            return bVar13;
          }
          if (bVar13 == 0x2a) {
            if (uVar11 == 0) {
              return 1;
            }
            bVar13 = pbVar16[1];
            pbVar16 = pbVar16 + 1;
            do {
              if (bVar13 == 0) {
                return 0;
              }
              if (bVar13 == 0x3f) {
                bVar13 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                if (bVar13 == 0) {
                  return 1;
                }
              }
              else if (bVar13 != 0x2a) {
                bVar13 = *pbVar17;
                while( true ) {
                  if (bVar13 == 0) {
                    return 1;
                  }
                  iVar10 = func_0x0c23eacc(pbVar16,pbVar17,uVar11 - 1);
                  if (iVar10 == 0) break;
                  pbVar17 = (byte *)((int)pbVar17 + 1);
                  bVar13 = *pbVar17;
                }
                return 0;
              }
              pbVar16 = pbVar16 + 1;
              bVar13 = *pbVar16;
            } while( true );
          }
        }
        else {
          if (bVar13 == 0x5b) goto code_r0x0c23eb6a;
          if ((bVar13 == 0x5c) && (pbVar1 = pbVar16 + 1, *pbVar1 != 0)) {
            pbVar16 = pbVar16 + 1;
            bVar13 = *pbVar1;
          }
        }
        pbVar16 = pbVar16 + 1;
        if (*pbVar17 != bVar13) {
          return 1;
        }
      } while( true );
    }
    if ((4 < uVar15 - 9) && (0x5e < uVar15 - 0x20)) {
      return 1;
    }
code_r0x0c23ec28:
    *(char *)(iVar10 + uVar15) = (char)puVar9;
    bVar13 = pbStack_3c[1];
    iVar14 = 0;
    pbStack_38 = pbStack_3c;
  }
  unaff_r10 = pbStack_38 + 1;
  goto joined_r0x0c23ee66;
code_r0x0c23eb6a:
  pbStack_3c = pbVar16 + 1;
  pbStack_38 = pbStack_3c;
  func_0x0c4c8980(iVar10,0,0x10f);
  uVar15 = (uint)pbVar16[1];
  if (uVar15 == 0) {
    return 1;
  }
  uVar4 = false;
  iVar14 = 0;
  puVar9 = (undefined4 *)0x1;
code_r0x0c23eb8c:
  if (iVar14 == 2) {
    if (uVar15 != 0x5d) goto code_r0x0c23ec28;
    goto code_r0x0c23ec6c;
  }
  if (uVar15 == 0x21) {
code_r0x0c23ec06:
    if (((bool)uVar4) || (*(char *)(iVar10 + 0x100) != '\0')) {
      uVar4 = true;
      *(undefined1 *)(iVar10 + uVar15) = 1;
    }
    else {
      *(undefined1 *)(iVar10 + 0x100) = 1;
    }
    bVar13 = pbStack_3c[1];
    iVar14 = 0;
    goto joined_r0x0c23ec20;
  }
code_r0x0c23eb94:
  if (3 < uVar15 - 0x5b) {
code_r0x0c23ebee:
    func_0x0c23e9f4(&pbStack_38,iVar10);
    uVar15 = (uint)*pbStack_38;
joined_r0x0c23edb4:
    uVar4 = true;
    iVar14 = 0;
    goto joined_r0x0c23ee66;
  }
  switch(uVar15) {
  case 0x5c:
    pbStack_38 = pbStack_3c + 1;
    if (pbStack_3c[1] == 0) {
      return 1;
    }
    goto code_r0x0c23ebee;
  case 0x5d:
    goto code_r0x0c23ebae;
  case 0x5e:
    goto code_r0x0c23ec06;
  }
  uVar15 = (uint)pbStack_3c[1];
  pbVar16 = pbStack_3c + 1;
  if (uVar15 != 0x3a) {
    *(undefined1 *)(iVar10 + 0x5b) = 1;
    pbStack_38 = pbVar16;
    goto joined_r0x0c23edb4;
  }
  bVar13 = pbStack_3c[2];
  uStack_34 = 0;
  uStack_30 = (undefined4 *)0x0;
  if (bVar13 - 0x61 < 0x1a) {
    uStack_34 = (uint)bVar13;
    bVar2 = pbStack_3c[3];
    if (bVar2 - 0x61 < 0x1a) {
      uStack_34._0_2_ = CONCAT11(bVar2,bVar13);
      uVar5 = (ushort)uStack_34;
      uStack_34 = (uint)(ushort)uStack_34;
      bVar13 = pbStack_3c[4];
      if (bVar13 - 0x61 < 0x1a) {
        uStack_34._0_3_ = CONCAT12(bVar13,uVar5);
        uVar6 = (uint3)uStack_34;
        uStack_34 = (uint)(uint3)uStack_34;
        bVar13 = pbStack_3c[5];
        if (bVar13 - 0x61 < 0x1a) {
          uStack_34 = CONCAT13(bVar13,uVar6);
          bVar13 = pbStack_3c[6];
          if (bVar13 - 0x61 < 0x1a) {
            uStack_30 = (undefined4 *)(uint)bVar13;
            bVar2 = pbStack_3c[7];
            if (bVar2 - 0x61 < 0x1a) {
              uStack_30._0_2_ = CONCAT11(bVar2,bVar13);
              uVar5 = (ushort)uStack_30;
              uStack_30 = (undefined4 *)(uint)(ushort)uStack_30;
              bVar13 = pbStack_3c[8];
              if (bVar13 - 0x61 < 0x1a) {
                uStack_30._0_3_ = CONCAT12(bVar13,uVar5);
                uVar6 = (uint3)uStack_30;
                uStack_30 = (undefined4 *)(uint)(uint3)uStack_30;
                bVar13 = pbStack_3c[9];
                if (bVar13 - 0x61 < 0x1a) {
                  uStack_30 = (undefined4 *)CONCAT13(bVar13,uVar6);
                  if (pbStack_3c[10] == 0x3a) {
                    bVar13 = pbStack_3c[0xb];
                    unaff_r10 = pbStack_3c + 0xc;
                    pbStack_3c = pbVar16;
joined_r0x0c23eec2:
                    pbVar16 = pbStack_3c;
                    if (bVar13 == 0x5d) {
                      iVar14 = func_0x0c4c9518(&uStack_34,0x2cb2d058);
                      if (iVar14 == 0) {
                        *(undefined1 *)(iVar10 + 0x102) = 1;
                        goto code_r0x0c23ee56;
                      }
                      iVar14 = func_0x0c4c9518(&uStack_34,0x2cbec25c);
                      if (iVar14 == 0) {
                        *(undefined1 *)(iVar10 + 0x101) = 1;
                        goto code_r0x0c23ee56;
                      }
                      iVar14 = func_0x0c4c9518(&uStack_34,0x2cb2d040);
                      if (iVar14 == 0) {
                        *(undefined1 *)(iVar10 + 0x104) = 1;
                        goto code_r0x0c23ee56;
                      }
                      iVar14 = func_0x0c4c9518(&uStack_34,0x2cb2d078);
                      if (iVar14 == 0) {
                        *(undefined1 *)(iVar10 + 0x103) = 1;
                        goto code_r0x0c23ee56;
                      }
                      iVar14 = func_0x0c4c9518(&uStack_34,0x2cc0461c);
                      if (iVar14 == 0) {
                        *(undefined1 *)(iVar10 + 0x105) = 1;
code_r0x0c23ef38:
                        goto code_r0x0c23ee56;
                      }
                      iVar14 = func_0x0c4c9518(&uStack_34,0x2cbf294c);
                      if (iVar14 == 0) {
                        *(undefined1 *)(iVar10 + 0x108) = 1;
                        goto code_r0x0c23ee56;
                      }
                      iVar14 = func_0x0c4c9518(&uStack_34,0x2ccbab54);
                      if (iVar14 == 0) {
                        *(undefined1 *)(iVar10 + 0x109) = 1;
                        goto code_r0x0c23ee56;
                      }
                      iVar14 = func_0x0c4c9518(&uStack_34,0x2cb2d048);
                      if (iVar14 == 0) {
                        *(undefined1 *)(iVar10 + 0x106) = 1;
                        goto code_r0x0c23ee56;
                      }
                      iVar14 = func_0x0c4c9518(&uStack_34,0x2cb2d070);
                      if (iVar14 == 0) goto code_r0x0c23ef82;
                      puVar12 = (undefined *)0x2cb2d060;
code_r0x0c23ef8c:
                      iVar14 = func_0x0c4c9518(&uStack_34,puVar12);
                      bVar18 = iVar14 == 0;
                      goto code_r0x0c23ef96;
                    }
                  }
                }
                else if (bVar13 == 0x3a) {
                  bVar13 = pbStack_3c[10];
                  unaff_r10 = pbStack_3c + 0xb;
                  pbStack_3c = pbVar16;
                  goto joined_r0x0c23eec2;
                }
              }
              else {
                param_1 = pbStack_3c;
                pbStack_3c = pbVar16;
                if (bVar13 == 0x3a) {
code_r0x0c23eeea:
                  bVar13 = param_1[9];
                  unaff_r10 = param_1 + 10;
                  goto joined_r0x0c23eec2;
                }
              }
            }
            else if (bVar2 == 0x3a) {
              bVar13 = pbStack_3c[8];
              unaff_r10 = pbStack_3c + 9;
              pbStack_3c = pbVar16;
              goto joined_r0x0c23eec2;
            }
          }
          else if (bVar13 == 0x3a) {
            bVar13 = pbStack_3c[7];
            unaff_r10 = pbStack_3c + 8;
            pbStack_3c = pbVar16;
            goto joined_r0x0c23eec2;
          }
        }
        else if (bVar13 == 0x3a) {
          bVar13 = pbStack_3c[6];
          unaff_r10 = pbStack_3c + 7;
          pbStack_3c = pbVar16;
          goto joined_r0x0c23eec2;
        }
      }
      else if (bVar13 == 0x3a) {
        bVar13 = pbStack_3c[5];
        unaff_r10 = pbStack_3c + 6;
        pbStack_3c = pbVar16;
        goto joined_r0x0c23eec2;
      }
    }
    else if (bVar2 == 0x3a) {
      bVar13 = pbStack_3c[4];
      unaff_r10 = pbStack_3c + 5;
      pbStack_3c = pbVar16;
      goto joined_r0x0c23eec2;
    }
  }
  else if (bVar13 == 0x3a) {
    bVar13 = pbStack_3c[3];
    unaff_r10 = pbStack_3c + 4;
    pbStack_3c = pbVar16;
    goto joined_r0x0c23eec2;
  }
code_r0x0c23ee28:
  pbStack_3c = pbVar16;
  uVar4 = true;
  pbStack_38 = pbStack_3c;
  *(undefined1 *)(iVar10 + 0x5b) = 1;
  goto code_r0x0c23eb94;
code_r0x0c23ef82:
  *(undefined1 *)(iVar10 + 0x10a) = 1;
  goto code_r0x0c23ee56;
code_r0x0c23ebae:
  if (!(bool)uVar4) goto code_r0x0c23ebb2;
  goto code_r0x0c23ec6c;
code_r0x0c23ebb2:
  uVar4 = true;
  bVar13 = pbStack_3c[1];
  *(char *)(iVar10 + 0x5d) = (char)puVar9;
  iVar14 = 1;
joined_r0x0c23ec20:
  uVar15 = (uint)bVar13;
  pbStack_38 = (byte *)((int)pbStack_3c + 1);
  if (uVar15 == 0) {
    return 1;
  }
  goto code_r0x0c23ebc6;
}


