// FUN_0c99e248 @ 0xc99e248  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c99e212) overlaps instruction at (ram,0x0c99e210)
    */

void FUN_0c99e248(int param_1,int param_2,int param_3,uint param_4)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint unaff_r4;
  uint uVar14;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar15;
  undefined4 *unaff_r8;
  uint uVar16;
  int iVar17;
  undefined4 unaff_r10;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
code_r0x0c99e248:
  if ((bool)in_ZR || in_NG != in_OV) {
LAB_0c99e24a:
    if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e24e:
      if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e252:
        if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e256:
          if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e25a:
            if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e25e:
              if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e262:
                if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e266:
                  if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e26a:
                    if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e26e:
                      if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e272:
                        if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e276:
                          if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e27a:
                            if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') goto LAB_0c99e27e;
                            if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') goto LAB_0c99e23a;
                            unaff_r8 = (undefined4 *)(unaff_r7 + 0x24);
                            goto LAB_0c99e1f6;
                          }
                          goto LAB_0c99e232;
                        }
                        goto LAB_0c99e22e;
                      }
                      goto LAB_0c99e22a;
                    }
                  }
                  else if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  uVar14 = unaff_r4 >> 0x12;
                  if (uVar14 != 0 && in_OV == '\0') {
                    param_4 = 9;
                    param_1 = *(int *)(uVar14 + 0x1c);
                    param_2 = *(int *)(uVar14 + 0x20);
                    goto code_r0x0c99e1e8;
                  }
LAB_0c99e22a:
                  if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e22e:
                    if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e232:
                      *(short *)(unaff_r4 + 2) = (short)param_1;
                      *(undefined4 *)(unaff_r7 + 0x38) = unaff_r10;
                      func_0x0ca010e8();
                      uVar6 = func_0x0ca00940(unaff_r7 + 0x34);
                      *(undefined4 *)((unaff_r4 >> 0x12) + 0x52c) = uVar6;
                      *(undefined4 *)((unaff_r4 >> 0x12) + 0x530) = *(undefined4 *)(unaff_r7 + 0x1c)
                      ;
                      iVar11 = *(int *)(unaff_r7 + 0x18);
                      *(undefined4 *)(iVar11 + 0x58) = 0;
                      *(undefined4 *)(iVar11 + 0x5c) = 0;
                      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x18) << 0x1f)) {
                        return;
                      }
                      iVar11 = *(int *)(unaff_r7 + 0x18);
                      if (*(int *)(iVar11 + 0x78) == 0) {
                        return;
                      }
                      *(int *)(iVar11 + 0x58) = *(int *)(iVar11 + 0x58) + *(int *)(iVar11 + 0x50);
                      *(int *)(iVar11 + 0x5c) = *(int *)(iVar11 + 0x5c) + *(int *)(iVar11 + 0x54);
                      return;
                    }
                  }
                  else {
                    unaff_r7 = param_1 << 4;
code_r0x0c99e1e8:
                    param_3 = param_3 - param_1;
                  }
                  uVar14 = unaff_r4 >> 0x12;
                  *(int *)(unaff_r7 + 0x24) = param_3;
                  *(uint *)(unaff_r7 + 0x28) = param_4 - param_2;
                  if (-1 < (int)((uint)*(byte *)(uVar14 + 0x524) << 0x1f)) {
                    uVar9 = (uint)*(byte *)(uVar14 + 0x115);
                    *(byte *)(uVar14 + 0x524) = *(byte *)(uVar14 + 0x524) | 1;
                    if ((int)(uVar9 << 0x1d) < 0) {
                      func_0x0ca00e68(uVar14,&UNK_0ca5da09);
                      uVar9 = (uint)*(byte *)(uVar14 + 0x115);
                    }
                    if ((int)(uVar9 << 0x1e) < 0) {
                      func_0x0ca00e68(uVar14,&UNK_0ca5d995);
                    }
                    *(byte *)(uVar14 + 0x115) = *(byte *)(uVar14 + 0x115) & 0xd8;
                    *(undefined4 *)(uVar14 + 0x10c) = 0;
                    *(undefined4 *)(uVar14 + 0x110) = 0;
                    *(undefined1 *)(uVar14 + 0xf8) = 0;
                    *(undefined4 *)(uVar14 + 0xb0) = 0;
                    func_0x0ca00540(uVar14,0x300);
                    *(byte *)(uVar14 + 0x524) = *(byte *)(uVar14 + 0x524) & 0xfe;
                  }
                  uVar6 = func_0x0ca00e08(uVar14,0,0x14);
                  *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
                  uVar9 = (uint)*(ushort *)(uVar14 + 0xc0);
                  iVar11 = *(int *)(unaff_r7 + 0x28) + *(int *)(uVar14 + 0x20);
                  if (uVar9 != 0) {
                    uVar12 = 0;
                    uVar16 = 0xffffffff;
                    *(undefined4 *)(unaff_r7 + 0x14) = 0xffffffff;
                    *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
                    iVar4 = *(int *)(uVar14 + 0xbc);
                    *(undefined4 **)(unaff_r7 + 0x10) = unaff_r8;
                    goto LAB_0c99dea6;
                  }
                  uVar16 = 0xffffffff;
                  iVar4 = *(int *)(uVar14 + 0xbc);
                  goto LAB_0c99e3dc;
                }
              }
              else {
                software_interrupt(0xeb);
              }
              uVar14 = unaff_r4 >> 0x12;
              func_0x0ca00e68(uVar14,&UNK_0ca5da09);
              if ((int)((uint)*(byte *)(uVar14 + 0x115) << 0x1e) < 0) {
                func_0x0ca00e68(uVar14,&UNK_0ca5d995);
              }
              *(byte *)(uVar14 + 0x115) = *(byte *)(uVar14 + 0x115) & 0xd8;
              *(undefined4 *)(uVar14 + 0x10c) = 0;
              *(undefined4 *)(uVar14 + 0x110) = 0;
              *(undefined1 *)(uVar14 + 0xf8) = 0;
              *(undefined4 *)(uVar14 + 0xb0) = 0;
              func_0x0ca00540(uVar14,0x300);
              *(byte *)(uVar14 + 0x524) = *(byte *)(uVar14 + 0x524) & 0xfe;
              return;
            }
            goto LAB_0c99e216;
          }
          goto code_r0x0c99e214;
        }
        goto LAB_0c99e20e;
      }
      goto LAB_0c99e20a;
    }
  }
  else {
LAB_0c99e202:
    param_2 = param_2 - param_3;
    param_3 = *(int *)(unaff_r5 + 0x20);
  }
  *(int *)(unaff_r7 + 0x24) = param_2;
  param_3 = param_4 - param_3;
LAB_0c99e20a:
  param_4 = unaff_r6 - 2;
  *(int *)(unaff_r7 + 0x28) = param_3;
LAB_0c99e20e:
  if (0x40 < param_4) {
    return;
  }
code_r0x0c99e214:
  param_1 = 0xc99e21c;
LAB_0c99e216:
                    /* WARNING: Could not recover jumptable at 0x0c99e216. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + param_4 * 4))();
  return;
LAB_0c99e27e:
  if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e282:
    if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e286:
      if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e28a:
        if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e28e:
          if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e292:
            if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e296:
              if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e29a:
                if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e29e:
                  if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e2a2:
                    if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e2a6:
                      if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e2aa:
                        if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e2ae:
                          if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e2b2:
                            if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e2b6:
                              if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e2ba:
                                if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
                                  while (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
                                    while( true ) {
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e27e;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e282;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e286;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e28a;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e28e;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e292;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e296;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e29a;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e29e;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e2a2;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e2a6;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e2aa;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e2ae;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e2b2;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e2b6;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') goto LAB_0c99e2ba;
                                      if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') break;
                                      if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
                    /* WARNING: Does not return */
                                        pcVar1 = (code *)software_udf(7,0xc99e30c);
                                        (*pcVar1)();
                                      }
                                    }
                                  }
                                  goto LAB_0c99e27a;
                                }
                                goto LAB_0c99e276;
                              }
                              goto LAB_0c99e272;
                            }
                            goto LAB_0c99e26e;
                          }
                          goto LAB_0c99e26a;
                        }
                        goto LAB_0c99e266;
                      }
                      goto LAB_0c99e262;
                    }
                    goto LAB_0c99e25e;
                  }
                  goto LAB_0c99e25a;
                }
                goto LAB_0c99e256;
              }
              goto LAB_0c99e252;
            }
            goto LAB_0c99e24e;
          }
          goto LAB_0c99e24a;
        }
        goto LAB_0c99e246;
      }
      goto LAB_0c99e242;
    }
    goto LAB_0c99e23e;
  }
LAB_0c99e23a:
  if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e23e:
    if (unaff_r4 >> 0x12 != 0 && in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_0c99e242:
    if (unaff_r4 >> 0x12 == 0 || in_OV != '\0') {
LAB_0c99e246:
      unaff_r5 = unaff_r4 >> 0x12;
      in_ZR = unaff_r5 == 0;
      in_NG = '\0';
      goto code_r0x0c99e248;
    }
    param_2 = param_2 >> 0xc;
  }
  else {
LAB_0c99e1f6:
    func_0x0ca00650(param_1,unaff_r8);
    param_2 = *(int *)(unaff_r7 + 0x24);
    param_4 = *(uint *)(unaff_r7 + 0x28);
  }
  unaff_r5 = unaff_r4 >> 0x12;
  param_3 = *(int *)(unaff_r5 + 0x1c);
  goto LAB_0c99e202;
LAB_0c99dea6:
  do {
    iVar10 = iVar4 + uVar12 * 0x18;
    bVar2 = *(byte *)(iVar10 + 0x14);
    uVar7 = bVar2 & 1;
    if ((bVar2 & 1) == 0) {
      iVar4 = *(int *)(iVar10 + 0xc);
      iVar15 = *(int *)(iVar4 + 0x20);
      iVar10 = *(int *)(iVar4 + 0x28);
      *(uint *)(unaff_r7 + 0x1c) = uVar7;
      iVar4 = func_0x0ca00e08(iVar4,uVar7,0x18);
      *(int *)(unaff_r7 + 0x34) = iVar4;
      iVar15 = iVar15 - iVar4;
      iVar4 = func_0x0ca00e08(*(undefined4 *)(*(int *)(uVar14 + 0xbc) + uVar12 * 0x18 + 0xc),
                              *(undefined4 *)(unaff_r7 + 0x1c),0x19);
      *(int *)(unaff_r7 + 0x34) = iVar4;
      iVar10 = iVar10 + iVar4;
      if (((int)uVar16 < 0) && (iVar11 < iVar10)) {
        uVar16 = uVar12;
      }
      iVar4 = *(int *)(uVar14 + 0xbc);
      if (iVar15 < iVar11) {
        *(uint *)(unaff_r7 + 0x14) = uVar12;
LAB_0c99defc:
        if (iVar11 <= iVar10 + *(int *)(unaff_r7 + 0x18)) {
          unaff_r8 = *(undefined4 **)(unaff_r7 + 0x10);
          goto LAB_0c99df08;
        }
      }
      else if (iVar11 == iVar15) goto LAB_0c99defc;
      uVar9 = (uint)*(ushort *)(uVar14 + 0xc0);
    }
    uVar12 = uVar12 + 1;
  } while ((int)uVar12 < (int)uVar9);
  unaff_r8 = *(undefined4 **)(unaff_r7 + 0x10);
  uVar12 = *(uint *)(unaff_r7 + 0x14);
  if ((int)uVar12 < 0) {
LAB_0c99e3dc:
    uVar12 = uVar16 & ~((int)uVar16 >> 0x1f);
  }
LAB_0c99df08:
  *(char *)(uVar14 + 0xf8) = (char)uVar12;
  iVar4 = iVar4 + uVar12 * 0x18;
  uVar3 = *(ushort *)(iVar4 + 0x10);
  if (2 < uVar3) {
    iVar10 = func_0x0ca00e08(*(undefined4 *)(iVar4 + 0xc),0,2);
    iVar15 = iVar10 * (uint)uVar3;
    iVar11 = iVar15 >> 8;
    *(int *)(unaff_r7 + 0x34) = iVar10;
    if (iVar11 != 0) {
      iVar17 = *(int *)(unaff_r7 + 0x28);
      uVar6 = func_0x0ca002b8(*(undefined4 *)(iVar4 + 0xc));
      iVar10 = func_0x0ca00e08(uVar6,0,0x10);
      *(int *)(unaff_r7 + 0x34) = iVar10;
      iVar4 = func_0x0ca00e08(*(undefined4 *)(iVar4 + 0xc),0,9);
      iVar17 = iVar17 - (iVar10 + iVar4);
      *(int *)(unaff_r7 + 0x34) = iVar4;
      uVar6 = FUN_0c67e758(iVar17 * 0x100,iVar17 >> 0x18,iVar11,iVar15 >> 0x1f);
      goto LAB_0c99df6a;
    }
  }
  uVar6 = 0x80;
LAB_0c99df6a:
  uVar5 = *unaff_r8;
  uVar8 = unaff_r8[1];
  uVar13 = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(uVar14 + 0xfc) = uVar6;
  *(undefined4 *)(uVar14 + 0x100) = uVar13;
  *(undefined4 *)(uVar14 + 0x104) = uVar5;
  *(undefined4 *)(uVar14 + 0x108) = uVar8;
  *(byte *)(uVar14 + 0x115) = *(byte *)(uVar14 + 0x115) & 0xde;
  func_0x0ca00540(uVar14,0x300);
  return;
}


