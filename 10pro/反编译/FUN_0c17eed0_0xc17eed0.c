// FUN_0c17eed0 @ 0xc17eed0  (thumb)

/* WARNING: Instruction at (ram,0x0c23eeee) overlaps instruction at (ram,0x0c23eeec)
    */
/* WARNING: Type propagation algorithm not settling */

byte FUN_0c17eed0(int param_1,uint param_2,undefined4 *param_3)

{
  byte *pbVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  byte *unaff_r4;
  uint uVar7;
  byte *pbVar8;
  byte *unaff_r5;
  byte *pbVar9;
  byte *unaff_r10;
  bool bVar10;
  
  uVar7 = 1;
  pbVar9 = (byte *)0x2cb417c4;
  do {
    param_3 = param_3 + 1;
    if (*(char *)*param_3 == '\\') {
      iVar6 = (byte)((char *)*param_3)[1] - 0x6e;
      bVar10 = iVar6 == 10;
      uVar4 = 0xc17ef0c;
      switch(iVar6) {
      case 0:
        goto FUN_0c23ef96;
      case 1:
      case 2:
      case 3:
      case 5:
      case 7:
      case 8:
      case 9:
        goto code_r0x0c23eeea;
      case 4:
        goto FUN_0c23ef8c;
      case 6:
        goto FUN_0c23ef82;
      case 10:
        goto FUN_0c23ef38;
      }
    }
    else {
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb417c4);
    }
    uVar7 = uVar7 + 1;
    if (param_2 == uVar7) {
      return 0;
    }
  } while( true );
FUN_0c23ef96:
  if (!bVar10) goto code_r0x0c23ee28;
  *(undefined1 *)(param_1 + 0x107) = 1;
code_r0x0c23ee56:
  bVar5 = *unaff_r10;
  uVar3 = true;
  iVar6 = 0;
joined_r0x0c23ee66:
  uVar7 = (uint)bVar5;
  unaff_r5 = unaff_r10;
joined_r0x0c23ee66:
  if (uVar7 == 0) {
    return 1;
  }
code_r0x0c23ebc6:
  if (iVar6 != 1) goto code_r0x0c23eb8c;
  if (uVar7 == 0x5b) {
    bVar5 = unaff_r5[1];
    *(undefined1 *)(param_1 + 0x5b) = 1;
    iVar6 = 2;
  }
  else {
    if (uVar7 == 0x5d) {
code_r0x0c23ec6c:
      uVar7 = (uint)*pbVar9;
      if (uVar7 == 0) {
        return 1;
      }
      cVar2 = *(char *)(param_1 + 0x100);
      if (*(char *)(param_1 + uVar7) == '\0') {
        if (*(char *)(param_1 + 0x101) == '\0') {
          if (*(char *)(param_1 + 0x104) != '\0') goto code_r0x0c23ec8c;
          if (*(char *)(param_1 + 0x102) != '\0') {
            if (uVar7 - 0x30 < 10) {
              bVar10 = true;
            }
            else {
              bVar10 = false;
            }
            goto code_r0x0c23ed06;
          }
          if (*(char *)(param_1 + 0x103) == '\0') {
            if (*(char *)(param_1 + 0x105) == '\0') {
              if (*(char *)(param_1 + 0x109) == '\0') {
                if (*(char *)(param_1 + 0x10a) == '\0') {
                  if (*(char *)(param_1 + 0x107) == '\0') {
                    if (*(char *)(param_1 + 0x106) == '\0') {
                      if ((*(char *)(param_1 + 0x108) == '\0') ||
                         ((4 < uVar7 - 9 && (0x5d < uVar7 - 0x21)))) goto joined_r0x0c23ed40;
                    }
                    else if ((uVar7 != 0x20) && (uVar7 != 9)) goto joined_r0x0c23ed40;
                    goto joined_r0x0c23ed94;
                  }
                  bVar10 = uVar7 - 0x61 < 0x1a;
                }
                else {
                  bVar10 = uVar7 - 0x41 < 0x1a;
                }
code_r0x0c23ed06:
                if (cVar2 != '\0') {
                  bVar10 = (bool)(bVar10 ^ 1);
                }
                if (!bVar10) {
                  return 1;
                }
                goto code_r0x0c23ec9c;
              }
              if ((uVar7 != 0x20) && (4 < uVar7 - 9)) goto joined_r0x0c23ed40;
            }
            else if ((4 < uVar7 - 9) && (0x5e < uVar7 - 0x20)) goto joined_r0x0c23ed40;
          }
          else if ((9 < uVar7 - 0x30) && (5 < (uVar7 & 0xffffffdf) - 0x41)) goto joined_r0x0c23ed40;
        }
        else if (9 < uVar7 - 0x30) {
code_r0x0c23ec8c:
          if (0x19 < (uVar7 & 0xffffffdf) - 0x41) {
joined_r0x0c23ed40:
            if (cVar2 == '\0') {
              return 1;
            }
            goto code_r0x0c23ec9c;
          }
        }
      }
joined_r0x0c23ed94:
      if (cVar2 != '\0') {
        return 1;
      }
code_r0x0c23ec9c:
      pbVar8 = unaff_r5 + 1;
      do {
        while( true ) {
          bVar5 = *pbVar8;
          pbVar9 = pbVar9 + 1;
          if (bVar5 != 0x3f) break;
          if (*pbVar9 == 0) {
            return 1;
          }
          pbVar8 = pbVar8 + 1;
        }
        if (bVar5 < 0x40) {
          if (bVar5 == 0) {
            bVar5 = *pbVar9;
            if (bVar5 != 0) {
              bVar5 = 1;
            }
            return bVar5;
          }
          if (bVar5 == 0x2a) {
            if (param_2 == 0) {
              return 1;
            }
            bVar5 = pbVar8[1];
            pbVar8 = pbVar8 + 1;
            do {
              if (bVar5 == 0) {
                return 0;
              }
              if (bVar5 == 0x3f) {
                bVar5 = *pbVar9;
                pbVar9 = pbVar9 + 1;
                if (bVar5 == 0) {
                  return 1;
                }
              }
              else if (bVar5 != 0x2a) {
                bVar5 = *pbVar9;
                while( true ) {
                  if (bVar5 == 0) {
                    return 1;
                  }
                  iVar6 = FUN_0c23eacc(pbVar8,pbVar9,param_2 - 1);
                  if (iVar6 == 0) break;
                  pbVar9 = (byte *)((int)pbVar9 + 1);
                  bVar5 = *pbVar9;
                }
                return 0;
              }
              pbVar8 = pbVar8 + 1;
              bVar5 = *pbVar8;
            } while( true );
          }
        }
        else {
          if (bVar5 == 0x5b) goto code_r0x0c23eb6a;
          if ((bVar5 == 0x5c) && (pbVar1 = pbVar8 + 1, *pbVar1 != 0)) {
            pbVar8 = pbVar8 + 1;
            bVar5 = *pbVar1;
          }
        }
        pbVar8 = pbVar8 + 1;
        if (*pbVar9 != bVar5) {
          return 1;
        }
      } while( true );
    }
    if ((4 < uVar7 - 9) && (0x5e < uVar7 - 0x20)) {
      return 1;
    }
code_r0x0c23ec28:
    *(char *)(param_1 + uVar7) = (char)param_3;
    bVar5 = unaff_r5[1];
    iVar6 = 0;
  }
  unaff_r10 = unaff_r5 + 1;
  goto joined_r0x0c23ee66;
code_r0x0c23eb6a:
  unaff_r5 = pbVar8 + 1;
  func_0x0c4c8980(param_1,0,0x10f);
  uVar7 = (uint)pbVar8[1];
  if (uVar7 == 0) {
    return 1;
  }
  uVar3 = false;
  iVar6 = 0;
  param_3 = (undefined4 *)0x1;
code_r0x0c23eb8c:
  if (iVar6 == 2) {
    if (uVar7 != 0x5d) goto code_r0x0c23ec28;
    goto code_r0x0c23ec6c;
  }
  if (uVar7 == 0x21) {
code_r0x0c23ec06:
    if (((bool)uVar3) || (*(char *)(param_1 + 0x100) != '\0')) {
      uVar3 = true;
      *(undefined1 *)(param_1 + uVar7) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x100) = 1;
    }
    bVar5 = unaff_r5[1];
    iVar6 = 0;
    goto joined_r0x0c23ec20;
  }
code_r0x0c23eb94:
  if (3 < uVar7 - 0x5b) {
code_r0x0c23ebee:
    FUN_0c23e9f4(&stack0xffffffe0,param_1);
    uVar7 = (uint)*unaff_r5;
joined_r0x0c23edb4:
    uVar3 = true;
    iVar6 = 0;
    goto joined_r0x0c23ee66;
  }
  switch(uVar7) {
  case 0x5c:
    pbVar8 = unaff_r5 + 1;
    unaff_r5 = unaff_r5 + 1;
    if (*pbVar8 == 0) {
      return 1;
    }
    goto code_r0x0c23ebee;
  case 0x5d:
    goto code_r0x0c23ebae;
  case 0x5e:
    goto code_r0x0c23ec06;
  }
  uVar7 = (uint)unaff_r5[1];
  unaff_r4 = unaff_r5 + 1;
  if (uVar7 != 0x3a) {
    *(undefined1 *)(param_1 + 0x5b) = 1;
    unaff_r5 = unaff_r4;
    goto joined_r0x0c23edb4;
  }
  if (unaff_r5[2] - 0x61 < 0x1a) {
    if (unaff_r5[3] - 0x61 < 0x1a) {
      if (unaff_r5[4] - 0x61 < 0x1a) {
        if (unaff_r5[5] - 0x61 < 0x1a) {
          if (unaff_r5[6] - 0x61 < 0x1a) {
            if (unaff_r5[7] - 0x61 < 0x1a) {
              if (unaff_r5[8] - 0x61 < 0x1a) {
                if (unaff_r5[9] - 0x61 < 0x1a) {
                  if (unaff_r5[10] == 0x3a) {
                    bVar5 = unaff_r5[0xb];
                    unaff_r10 = unaff_r5 + 0xc;
joined_r0x0c23eec2:
                    if (bVar5 == 0x5d) {
                      iVar6 = func_0x0c4c9518(&stack0xffffffe4,0x2cb2d058);
                      if (iVar6 == 0) {
                        *(undefined1 *)(param_1 + 0x102) = 1;
                        goto code_r0x0c23ee56;
                      }
                      iVar6 = func_0x0c4c9518(&stack0xffffffe4,0x2cbec25c);
                      if (iVar6 == 0) {
                        *(undefined1 *)(param_1 + 0x101) = 1;
                        goto code_r0x0c23ee56;
                      }
                      iVar6 = func_0x0c4c9518(&stack0xffffffe4,0x2cb2d040);
                      if (iVar6 == 0) {
                        *(undefined1 *)(param_1 + 0x104) = 1;
                        goto code_r0x0c23ee56;
                      }
                      iVar6 = func_0x0c4c9518(&stack0xffffffe4,0x2cb2d078);
                      if (iVar6 == 0) {
                        *(undefined1 *)(param_1 + 0x103) = 1;
                        goto code_r0x0c23ee56;
                      }
                      iVar6 = func_0x0c4c9518(&stack0xffffffe4,0x2cc0461c);
                      if (iVar6 == 0) {
                        *(undefined1 *)(param_1 + 0x105) = 1;
FUN_0c23ef38:
                        goto code_r0x0c23ee56;
                      }
                      iVar6 = func_0x0c4c9518(&stack0xffffffe4,0x2cbf294c);
                      if (iVar6 == 0) {
                        *(undefined1 *)(param_1 + 0x108) = 1;
                        goto code_r0x0c23ee56;
                      }
                      iVar6 = func_0x0c4c9518(&stack0xffffffe4,0x2ccbab54);
                      if (iVar6 == 0) {
                        *(undefined1 *)(param_1 + 0x109) = 1;
                        goto code_r0x0c23ee56;
                      }
                      iVar6 = func_0x0c4c9518(&stack0xffffffe4,0x2cb2d048);
                      if (iVar6 == 0) {
                        *(undefined1 *)(param_1 + 0x106) = 1;
                        goto code_r0x0c23ee56;
                      }
                      iVar6 = func_0x0c4c9518(&stack0xffffffe4,0x2cb2d070);
                      if (iVar6 == 0) goto FUN_0c23ef82;
                      uVar4 = 0x2cb2d060;
FUN_0c23ef8c:
                      iVar6 = func_0x0c4c9518(&stack0xffffffe4,uVar4);
                      bVar10 = iVar6 == 0;
                      goto FUN_0c23ef96;
                    }
                  }
                }
                else if (unaff_r5[9] == 0x3a) {
                  bVar5 = unaff_r5[10];
                  unaff_r10 = unaff_r5 + 0xb;
                  goto joined_r0x0c23eec2;
                }
              }
              else if (unaff_r5[8] == 0x3a) {
code_r0x0c23eeea:
                bVar5 = unaff_r5[9];
                unaff_r10 = unaff_r5 + 10;
                goto joined_r0x0c23eec2;
              }
            }
            else if (unaff_r5[7] == 0x3a) {
              bVar5 = unaff_r5[8];
              unaff_r10 = unaff_r5 + 9;
              goto joined_r0x0c23eec2;
            }
          }
          else if (unaff_r5[6] == 0x3a) {
            bVar5 = unaff_r5[7];
            unaff_r10 = unaff_r5 + 8;
            goto joined_r0x0c23eec2;
          }
        }
        else if (unaff_r5[5] == 0x3a) {
          bVar5 = unaff_r5[6];
          unaff_r10 = unaff_r5 + 7;
          goto joined_r0x0c23eec2;
        }
      }
      else if (unaff_r5[4] == 0x3a) {
        bVar5 = unaff_r5[5];
        unaff_r10 = unaff_r5 + 6;
        goto joined_r0x0c23eec2;
      }
    }
    else if (unaff_r5[3] == 0x3a) {
      bVar5 = unaff_r5[4];
      unaff_r10 = unaff_r5 + 5;
      goto joined_r0x0c23eec2;
    }
  }
  else if (unaff_r5[2] == 0x3a) {
    bVar5 = unaff_r5[3];
    unaff_r10 = unaff_r5 + 4;
    goto joined_r0x0c23eec2;
  }
code_r0x0c23ee28:
  uVar3 = true;
  *(undefined1 *)(param_1 + 0x5b) = 1;
  unaff_r5 = unaff_r4;
  goto code_r0x0c23eb94;
FUN_0c23ef82:
  *(undefined1 *)(param_1 + 0x10a) = 1;
  goto code_r0x0c23ee56;
code_r0x0c23ebae:
  if (!(bool)uVar3) goto code_r0x0c23ebb2;
  goto code_r0x0c23ec6c;
code_r0x0c23ebb2:
  uVar3 = true;
  bVar5 = unaff_r5[1];
  *(char *)(param_1 + 0x5d) = (char)param_3;
  iVar6 = 1;
joined_r0x0c23ec20:
  uVar7 = (uint)bVar5;
  unaff_r5 = (byte *)((int)unaff_r5 + 1);
  if (uVar7 == 0) {
    return 1;
  }
  goto code_r0x0c23ebc6;
}


