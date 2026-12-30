// FUN_0c2cdefc @ 0xc2cdefc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c2cdeac) overlaps instruction at (ram,0x0c2cdeaa)
    */
/* WARNING: Removing unreachable block (ram,0x0c2cdf3a) */
/* WARNING: Removing unreachable block (ram,0x0c2cdf0a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_0c2cdefc(byte *param_1,undefined1 *param_2,undefined4 param_3,uint *param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  byte *unaff_r4;
  byte *pbVar9;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r10;
  undefined4 *puVar10;
  undefined1 *puVar11;
  bool in_ZR;
  bool in_CY;
  bool bVar12;
  undefined8 in_d0;
  undefined8 in_d2;
  undefined8 in_d7;
  undefined8 unaff_d8;
  
  if (in_CY && !in_ZR) {
    if ((int)(unaff_r4 + -0x6d) < 0) {
      return (byte *)0xffffffff;
    }
    func_0x0c4349c0();
    puVar7 = (undefined2 *)FUN_0c07110c(1,6);
    pbVar2 = unaff_r4 + 8;
    *puVar7 = 4;
    func_0x0c4349f0(puVar7 + 1,pbVar2,4);
    puVar8 = (undefined2 *)FUN_0c07110c(1,4);
    *puVar8 = 2;
    func_0x0c4349f0(puVar8 + 1,unaff_r4 + 0xe);
    bVar1 = unaff_r4[0xd];
    if ((unaff_r10 & 0x200) == 0) {
      iVar6 = FUN_0c454438(pbVar2,0x40);
      uVar3 = 0x80;
    }
    else {
      unaff_r7[0x6c] = 0;
      func_0x0c4349c0(unaff_r7 + 0x6d,0,0x3fc);
      puVar10 = unaff_r7 + 0x6c;
      do {
        pbVar9 = pbVar2 + 0x49;
        func_0x0c4349f0(puVar10,pbVar2,0x40);
        puVar10 = puVar10 + 0x10;
        pbVar2 = pbVar9;
      } while (pbVar9 != unaff_r4 + 0x498);
      iVar6 = FUN_0c454438(unaff_r7 + 0x6c,0x400,0);
      uVar3 = 0x800;
    }
    param_5 = iVar6;
    FUN_0c06b0e8(6,0x2c6dda65,0x2c6526b4,0x2c6e1300);
    unaff_r7[2] = puVar8;
    unaff_r7[3] = uVar3;
    *unaff_r7 = puVar7;
    *(ushort *)(unaff_r7 + 1) = (ushort)bVar1;
    unaff_r7[6] = *unaff_r7;
    unaff_r7[7] = unaff_r7[1];
    unaff_r7[8] = unaff_r7[2];
    unaff_r7[9] = unaff_r7[3];
    unaff_r7[0x18] = 0x70105;
    *(undefined2 *)(unaff_r7 + 5) = 3;
    unaff_r7[8] = puVar8;
    unaff_r7[9] = uVar3;
    unaff_r7[4] = iVar6;
    *(ushort *)(unaff_r7 + 7) = (ushort)bVar1;
    unaff_r7[10] = iVar6;
    func_0x0c4349f0(unaff_r7 + 0x1a,unaff_r7 + 5,0x4c);
    FUN_0c44f53e(unaff_r7 + 0x18);
    FUN_0c070790(puVar7);
    pbVar2 = (byte *)FUN_0c070790(puVar8);
    if (iVar6 != 0) {
      pbVar2 = (byte *)FUN_0c070790(iVar6);
    }
    return pbVar2;
  }
  if (in_CY && !in_ZR) {
LAB_0c2cdb3a:
    *(uint **)(unaff_r4 + 0x24) = param_4;
    return param_1;
  }
  if (unaff_r4 < (byte *)0x6e) goto LAB_0c2cde86;
LAB_0c2cde4c:
  if ((byte *)0x6d < unaff_r4) {
LAB_0c2cde50:
    if ((byte *)0x6d < unaff_r4) {
      if (unaff_r4 < (byte *)0x6e) {
        unaff_r6 = (undefined4 *)0xb4;
        param_2 = &stack0x00000184;
        bVar12 = (int)(unaff_r4 + -0x6d) < 0;
LAB_0c2cdd64:
        if (bVar12) {
LAB_0c2cddfa:
          iVar6 = func_0x0c434c78(*(undefined4 *)unaff_r4,param_2);
          if (iVar6 == 0) {
            param_4 = (uint *)0x34;
            param_1 = (byte *)0x0;
          }
          else {
LAB_0c2cde06:
            param_2 = (undefined1 *)0x2c6dd91d;
            param_1 = *(byte **)unaff_r4;
LAB_0c2cde0a:
            iVar6 = func_0x0c434c78(param_1,param_2);
            if (iVar6 == 0) {
              param_4 = (uint *)0x35;
              param_1 = (byte *)0x0;
            }
            else {
              iVar6 = func_0x0c434c78(*(undefined4 *)unaff_r4,0x2c6dd93e);
              if (iVar6 == 0) {
                param_4 = (uint *)0x37;
                param_1 = (byte *)0x0;
              }
              else {
                iVar6 = func_0x0c434c78(*(undefined4 *)unaff_r4,0x2c6dd95f);
                if (iVar6 == 0) {
                  param_4 = (uint *)0x38;
                  param_1 = (byte *)0x0;
                }
                else {
                  param_1 = (byte *)func_0x0c434c78(*(undefined4 *)unaff_r4,0x2c6dd980);
                  if (param_1 == (byte *)0x0) {
code_r0x0c2cde3a:
                    param_4 = (uint *)0x39;
                  }
                  else {
                    param_4 = (uint *)0x40;
                  }
                }
              }
            }
          }
        }
        else {
LAB_0c2cdd68:
          if (-1 < (int)(unaff_r4 + -0x6d)) {
            if (-1 < (int)(unaff_r4 + -0x6d)) {
              if ((int)(unaff_r4 + -0x6d) < 0) goto LAB_0c2cdcc4;
              if ((int)(unaff_r4 + -0x6d) < 0) goto LAB_0c2cdcee;
              if ((int)(unaff_r4 + -0x6d) < 0) goto LAB_0c2cdd34;
              do {
              } while ((int)(unaff_r4 + -0x6d) < 0);
LAB_0c2cdd7e:
              if (-1 < (int)(unaff_r4 + -0x6d)) goto LAB_0c2cddc0;
              if ((int)(unaff_r4 + -0x6d) < 0) {
                if ((int)(unaff_r4 + -0x6d) < 0) {
                  if ((int)(unaff_r4 + -0x6d) < 0) {
                    if ((int)(unaff_r4 + -0x6d) < 0) {
                      while ((int)(unaff_r4 + -0x6d) < 0) {
                        bVar12 = (int)(unaff_r4 + -0x6d) < 0;
                        if (!bVar12) goto LAB_0c2cdd64;
                        if (!SBORROW4((int)unaff_r4,0x6d)) {
                          if (SBORROW4((int)unaff_r4,0x6d)) goto LAB_0c2cddf0;
                          if (SBORROW4((int)unaff_r4,0x6d)) {
                            VectorMultiplySubtract(in_d0,unaff_d8,4,0);
                            goto code_r0x0c2cde3a;
                          }
                          if (SBORROW4((int)unaff_r4,0x6d)) goto LAB_0c2cde7c;
                        }
                        if (SBORROW4((int)unaff_r4,0x6d)) goto LAB_0c2cdcc2;
                        while( true ) {
                          if (SBORROW4((int)unaff_r4,0x6d)) goto LAB_0c2cdd08;
                          if (SBORROW4((int)unaff_r4,0x6d)) goto LAB_0c2cdb3a;
                          if (SBORROW4((int)unaff_r4,0x6d)) break;
                          if (SBORROW4((int)unaff_r4,0x6d)) {
LAB_0c2cddc0:
                            if (!SBORROW4((int)unaff_r4,0x6d)) goto LAB_0c2cdb3a;
                            do {
                              if (!SBORROW4((int)unaff_r4,0x6d)) goto LAB_0c2cde66;
                              bVar12 = SBORROW4((int)unaff_r4,0x6d);
                              pbVar2 = unaff_r4 + -0x6d;
                              if (!bVar12) {
                                VectorComplexMultiplyAccumulate(in_d2,in_d7,in_d0,0x10e,2);
                                goto code_r0x0c2cdeb0;
                              }
                              if (!SBORROW4((int)unaff_r4,0x6d)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                                halt_baddata();
                              }
                              if (!SBORROW4((int)unaff_r4,0x6d)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                                halt_baddata();
                              }
                              if (!SBORROW4((int)unaff_r4,0x6d)) goto LAB_0c2cdd7e;
                            } while (!SBORROW4((int)unaff_r4,0x6d));
                          }
                          if ((byte *)0x6d < unaff_r4) goto LAB_0c2cde0a;
                          if ((byte *)0x6d < unaff_r4) goto LAB_0c2cde50;
                          if ((byte *)0x6d < unaff_r4) goto LAB_0c2cde96;
                          if ((byte *)0x6d < unaff_r4) goto LAB_0c2cdedc;
                          if ((byte *)0x6d < unaff_r4) goto LAB_0c2cdb3a;
LAB_0c2cddf0:
                          if ((byte *)0x6d < unaff_r4) goto LAB_0c2cdd68;
                          if (unaff_r4 < (byte *)0x6e) goto LAB_0c2cddf8;
                        }
                      }
                      goto LAB_0c2cdd1e;
                    }
                    goto LAB_0c2cdcd8;
                  }
                  goto LAB_0c2cdc92;
                }
                goto LAB_0c2cde4c;
              }
              goto LAB_0c2cde06;
            }
            iVar6 = func_0x0c434c78(*(undefined4 *)unaff_r4);
            if (iVar6 == 0) {
              param_4 = (uint *)0x24;
              param_1 = (byte *)0x0;
              goto LAB_0c2cdb3a;
            }
            param_1 = (byte *)func_0x0c434c78(*(undefined4 *)unaff_r4,0x2c6dd72e);
LAB_0c2cdc92:
            if (param_1 == (byte *)0x0) {
              param_4 = (uint *)0x25;
              param_1 = (byte *)0x0;
              goto LAB_0c2cdb3a;
            }
            iVar6 = func_0x0c434c78(*(undefined4 *)unaff_r4,0x2c6dd74f);
            if (iVar6 == 0) {
              param_4 = (uint *)0x26;
              param_1 = (byte *)0x0;
              goto LAB_0c2cdb3a;
            }
            iVar6 = func_0x0c434c78(*(undefined4 *)unaff_r4,0x2c6dd770);
            if (iVar6 == 0) {
              param_4 = (uint *)0x27;
              param_1 = (byte *)0x0;
              goto LAB_0c2cdb3a;
            }
            iVar6 = func_0x0c434c78(*(undefined4 *)unaff_r4,0x2c6dd791);
            if (iVar6 == 0) {
              param_4 = (uint *)0x28;
              param_1 = (byte *)0x0;
              goto LAB_0c2cdb3a;
            }
LAB_0c2cdcc2:
            param_2 = (undefined1 *)0x2c6dd7b2;
LAB_0c2cdcc4:
            iVar6 = func_0x0c434c78(*(undefined4 *)unaff_r4,param_2);
            if (iVar6 == 0) {
              param_4 = (uint *)0x2a;
              param_1 = (byte *)0x0;
              goto LAB_0c2cdb3a;
            }
            param_1 = (byte *)func_0x0c434c78(*(undefined4 *)unaff_r4,0x2c6dd7d3);
LAB_0c2cdcd8:
            if (param_1 == (byte *)0x0) {
              param_4 = (uint *)0x2b;
              param_1 = (byte *)0x0;
              goto LAB_0c2cdb3a;
            }
            iVar6 = func_0x0c434c78(*(undefined4 *)unaff_r4,0x2c6dd7f4);
            if (iVar6 == 0) {
              param_4 = (uint *)0x2c;
              param_1 = (byte *)0x0;
              goto LAB_0c2cdb3a;
            }
            param_2 = (undefined1 *)0x2c6dd815;
LAB_0c2cdcee:
            iVar6 = func_0x0c434c78(*(undefined4 *)unaff_r4,param_2);
            if (iVar6 == 0) {
              param_4 = (uint *)0x2d;
              param_1 = (byte *)0x0;
              goto LAB_0c2cdb3a;
            }
            iVar6 = func_0x0c434c78(*(undefined4 *)unaff_r4,0x2c6dd836);
            if (iVar6 == 0) {
              param_4 = (uint *)0x2e;
              param_1 = (byte *)0x0;
              goto LAB_0c2cdb3a;
            }
LAB_0c2cdd08:
            iVar6 = func_0x0c434c78(*(undefined4 *)unaff_r4,0x2c6dd857);
            if (iVar6 == 0) {
              param_4 = (uint *)0x2f;
              param_1 = (byte *)0x0;
              goto LAB_0c2cdb3a;
            }
            param_1 = (byte *)func_0x0c434c78(*(undefined4 *)unaff_r4,0x2c6dd878);
LAB_0c2cdd1e:
            if (param_1 == (byte *)0x0) {
              param_4 = (uint *)0x30;
              param_1 = (byte *)0x0;
              goto LAB_0c2cdb3a;
            }
            iVar6 = func_0x0c434c78(*(undefined4 *)unaff_r4,0x2c6dd899);
            if (iVar6 == 0) {
              param_4 = (uint *)0x31;
              param_1 = (byte *)0x0;
              goto LAB_0c2cdb3a;
            }
            param_2 = (undefined1 *)0x2c6dd8ba;
LAB_0c2cdd34:
            iVar6 = func_0x0c434c78(*(undefined4 *)unaff_r4,param_2);
            if (iVar6 == 0) {
              param_4 = (uint *)0x32;
              param_1 = (byte *)0x0;
              goto LAB_0c2cdb3a;
            }
            iVar6 = func_0x0c434c78(*(undefined4 *)unaff_r4,0x2c6dd8db);
            if (iVar6 == 0) {
              param_4 = (uint *)0x33;
              param_1 = (byte *)0x0;
              goto LAB_0c2cdb3a;
            }
LAB_0c2cddf8:
            param_2 = (undefined1 *)0x2c6dd8fc;
            goto LAB_0c2cddfa;
          }
        }
        goto LAB_0c2cdb3a;
      }
      puVar11 = &stack0xffffffe8;
      unaff_r4 = param_1;
      register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
      if (param_1 == (byte *)0x0) {
        param_4 = (uint *)0x2c79939c;
        param_1 = (byte *)0x3;
        register0x00000054 = (BADSPACEBASE *)puVar11;
LAB_0c2cde66:
        *(uint **)register0x00000054 = param_4;
        FUN_0c06b0e8(param_1,0x2c63b1de,0x2c6526b4,0x2c6e1406);
        return (byte *)0xffffffff;
      }
LAB_0c2cde7c:
      param_4 = (uint *)(uint)*param_1;
      param_3 = 0x2c6526b4;
      goto LAB_0c2cde80;
    }
    goto LAB_0c2cdf12;
  }
LAB_0c2cdecc:
  uVar3 = 1;
  *_FUN_0c2cdf14 = (char)unaff_r4;
  goto LAB_0c2cded2;
LAB_0c2cde80:
  *(uint **)register0x00000054 = param_4;
  param_1 = (byte *)0x6;
  param_4 = (uint *)0x2c6e1406;
LAB_0c2cde86:
  FUN_0c06b0e8(param_1,_FUN_0c2cdefc,param_3,param_4);
  if (*unaff_r4 == 2) {
LAB_0c2cde96:
    *puRam0c2cdf00 = 1;
    uRam200d0195 = 8;
    bRam200d0196 = unaff_r4[1];
    pbVar2 = (byte *)FUN_0c11f9fc(0x200bd17c,0x1b);
    bVar12 = false;
code_r0x0c2cdeb0:
    if ((int)pbVar2 < 0 != bVar12) {
      FUN_0c06b0e8(3,0x2c6dd9b8,0x2c6526b4,0x2c6e1406);
    }
    unaff_r4 = (byte *)0x0;
    FUN_0c06b0e8(6,0x2c6dd9df,0x2c6526b4,0x2c6e1406);
    goto LAB_0c2cdecc;
  }
  goto LAB_0c2cde92;
  while ((byte *)0x6d < unaff_r4) {
LAB_0c2cdf12:
    if (unaff_r7 != (undefined4 *)0x0) {
LAB_0c2cdf90:
      on_item_scroll_end(param_4[1],param_2);
      iVar6 = FUN_0c11f9fc(0x200bd17c,0x1e,*unaff_r6);
      if (iVar6 < 0) {
        FUN_0c06b0e8(3,0x2c6dd9b8,0x2c6526b4,0x2c6e13ec);
        return (byte *)0xffffffff;
      }
      return (byte *)0x0;
    }
    if (unaff_r4 >= (byte *)0x6d) {
      FUN_0c06b0e8(6,0x2c6dda23,0x2c6526b4,0x2c6e13ec);
      puVar4 = (uint *)FUN_0c07110c(1,8);
      unaff_r6 = (undefined4 *)0x200d0198;
      puRam200d0198 = puVar4;
      if (puVar4 == (uint *)0x0) {
        FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e13ec);
        return (byte *)0xffffffff;
      }
      *puVar4 = (uint)param_2;
      uVar5 = FUN_0c07110c(param_2,1);
      puVar4[1] = uVar5;
      if (puRam200d0198[1] == 0) {
        FUN_0c070790();
        puRam200d0198 = (uint *)0x0;
        return (byte *)0xffffffff;
      }
      func_0x0c4349f0(puRam200d0198[1],0xb,param_2);
      param_2 = (undefined1 *)((uint)param_2 & 0xffff);
      param_4 = puRam200d0198;
      goto LAB_0c2cdf90;
    }
    uVar3 = 0xb;
    if (unaff_r4 < (byte *)0x6d) goto LAB_0c2cde80;
  }
LAB_0c2cded2:
  iVar6 = FUN_0c452f10(uVar3);
  if (iVar6 == 0) {
LAB_0c2cde92:
    unaff_r4 = (byte *)0x0;
  }
  else {
    *(int *)register0x00000054 = iVar6;
LAB_0c2cdedc:
    FUN_0c06b0e8(6,0x2c6dd9f8,0x2c6526b4,0x2c6e1406);
  }
  return unaff_r4;
}


