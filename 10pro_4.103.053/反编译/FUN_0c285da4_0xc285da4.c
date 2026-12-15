// FUN_0c285da4 @ 0xc285da4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c285da4(uint *param_1,byte *param_2,int *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  int *extraout_r1;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint *unaff_r6;
  undefined4 unaff_r7;
  uint *puVar16;
  undefined4 in_lr;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  bool bVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  puVar2 = (uint *)FUN_0ca4ef40(6,0,0x2cbe6748,0x180);
  if (param_2 != (byte *)0x0) {
    uVar15 = (uint)*param_2;
    if (uVar15 == 0) {
      piVar11 = param_3 + 0x28;
      iVar5 = *(int *)param_3[0x3c];
      puVar2 = (uint *)FUN_0ca4ecfc(piVar11,*(undefined4 *)(param_2 + 0x10),0x40);
      *(undefined1 *)(param_3 + 0x38) = 2;
      param_3[1] = *(int *)(iVar5 + 0x9c);
      *param_3 = iVar5 + 0x98;
      **(int **)(iVar5 + 0x9c) = (int)param_3;
      *(int **)(iVar5 + 0x9c) = param_3;
      *(int *)(iVar5 + 0xa0) = *(int *)(iVar5 + 0xa0) + 1;
      if (*(int *)(*(int *)(iVar5 + 0xa4) + 4) != 0) {
        uStack_30 = CONCAT31(uStack_30._1_3_,2);
        uStack_2c = 8;
        uStack_38 = 4;
        piStack_34 = piVar11;
        uStack_28 = uVar15;
        puStack_20 = &uStack_38;
        puVar2 = (uint *)(**(code **)(param_3[0x3c] + 4))(param_3[0x3c],0,&uStack_30,piVar11);
      }
    }
    else if (uVar15 == 1) {
      if (*(int *)(param_2 + 4) == 4) {
        param_3 = param_3 + 0x39;
        piVar11 = (int *)*param_3;
        if (param_3 != piVar11) {
          do {
            piVar4 = piVar11 + -0x19;
            if (piVar11[6] == **(int **)(param_2 + 0x10)) {
              piVar12 = (int *)piVar11[1];
              *(int **)(*piVar11 + 4) = piVar12;
              *piVar12 = *piVar11;
              *piVar11 = 0;
              piVar11[1] = 0;
              if ((code *)piVar11[2] != (code *)0x0) {
                (*(code *)piVar11[2])(piVar11[9],0,piVar11 + 4,piVar11[3]);
              }
              puVar2 = puRam20133f48;
              cVar22 = SCARRY4((int)&uStack_38,0x20);
              cVar20 = (int)&stack0xffffffe8 < 0;
              uVar15 = 0x20133f48;
              if (piVar4 == (int *)0x0) {
                return puRam20133f48;
              }
              puVar3 = (uint *)&stack0xfffffff0;
              iVar5 = FUN_0ca57a5c();
              if (iVar5 == 0) {
                uVar18 = 0xca56dc5;
                uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
                iVar5 = (int)((ulonglong)uVar23 >> 0x20);
                puVar6 = (uint *)uVar23;
                if (cVar20 != cVar22) goto code_r0x0ca56e66;
                puStack_20 = puVar2;
                puVar16 = &uStack_28;
                piVar11 = (int *)(puVar6[1] & 0xfffffffc);
                uStack_28 = uVar15;
                piStack_24 = piVar4;
                if ((puVar6[1] & 1) != 0) {
                  if (piVar11 < (int *)0x8) goto LAB_0ca56e24;
                  puVar2 = (uint *)(*(int *)(iVar5 + 8) + 1);
                  *(uint **)(iVar5 + 8) = puVar2;
                  *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)piVar11;
                  return puVar2;
                }
                if (piVar11 < (int *)0x10) {
                  FUN_0ca3dfe4(0x2ccfdb94,0x49);
                  goto LAB_0ca56e24;
                }
                piVar4 = (int *)puVar6[3];
                puVar2 = (uint *)piVar4[2];
                if (puVar2 != puVar6) goto LAB_0ca56e2e;
                piVar4 = (int *)piVar4[1];
                if (piVar11 < (int *)((uint)piVar4 & 0xfffffffc)) goto LAB_0ca56e36;
                piVar4 = (int *)puVar2[2];
                if (piVar4 == (int *)0x0) goto LAB_0ca56e04;
                goto LAB_0ca56e3e;
              }
              if ((puVar2[0x59] != 0) && (puVar3 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar3)) {
                return puVar3;
              }
              iVar5 = FUN_0ca42594(puVar2);
              if (iVar5 < 0) {
                uVar7 = 0;
                piVar4 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
                goto LAB_0ca56ca6;
              }
              FUN_0ca5690c(puVar2,piVar4);
              uVar7 = piVar11[-0x1a];
              unaff_r6 = (uint *)(uVar7 & 1);
              if (unaff_r6 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                uVar15 = 0x2ce28000;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar4,uStack_38,piStack_34,uStack_30,
                             uStack_2c,uStack_28,piStack_24,puStack_20,uStack_1c);
                iVar5 = FUN_0ca42720(puVar2);
                if (iVar5 < 0) goto LAB_0ca56cc4;
                puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar2;
              }
              piVar11[-0x1a] = uVar7 & 0xfffffffe;
              uVar7 = uVar7 & 0xfffffffc;
              piVar4 = piVar11 + -0x1b;
              puVar2[7] = puVar2[7] - uVar7;
              puVar3 = (uint *)((int)piVar4 + uVar7);
              uVar15 = puVar3[1];
              if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
              unaff_r6 = (uint *)(uVar15 << 0x1f);
              if ((int)unaff_r6 < 0) {
                *puVar3 = uVar7;
                puVar3[1] = uVar15 | 2;
              }
              else {
                uVar15 = uVar15 & 0xfffffffc;
                unaff_r6 = (uint *)((int)puVar3 + uVar15);
                if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar3 + uVar15) != uVar15) goto LAB_0ca56cd8;
                uVar10 = puVar3[3];
                if (uVar10 == 0) goto LAB_0ca56d04;
                uVar17 = puVar3[2];
                *(uint *)(uVar10 + 8) = uVar17;
                if (uVar17 != 0) {
                  *(uint *)(uVar17 + 0xc) = puVar3[3];
                }
                uVar7 = uVar7 + uVar15;
                piVar11[-0x1a] = piVar11[-0x1a] & 3U | uVar7;
                *unaff_r6 = uVar7;
                puVar3 = unaff_r6;
              }
              if (piVar11[-0x1a] << 0x1e < 0) {
                piVar4 = (int *)((int)piVar4 - piVar11[-0x1b]);
                uVar15 = piVar4[1];
                unaff_r6 = (uint *)(uVar15 << 0x1f);
                if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                if (piVar11[-0x1b] != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar10 = piVar4[3];
                if (uVar10 == 0) goto LAB_0ca56d0c;
                iVar5 = piVar4[2];
                *(int *)(uVar10 + 8) = iVar5;
                if (iVar5 != 0) {
                  *(int *)(iVar5 + 0xc) = piVar4[3];
                }
                uVar7 = uVar7 + (uVar15 & 0xfffffffc);
                piVar4[1] = piVar4[1] & 3U | uVar7;
                *puVar3 = uVar7;
              }
              uVar7 = piVar4[1];
              uVar10 = uVar7 & 0xfffffffc;
              uVar15 = uVar7;
              if (uVar10 < 0x10) goto LAB_0ca56cec;
              uVar15 = uVar7 << 0x1f;
              if ((int)uVar15 < 0) goto LAB_0ca56cf8;
              if (uVar10 < 0x400000) {
                iVar13 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
                iVar5 = iVar13 + 0x2c;
              }
              else {
                iVar5 = 0x14c;
                iVar13 = 0x120;
              }
              uVar15 = iVar13 + (int)puVar2;
              uVar23 = CONCAT44(iVar5 + (int)puVar2,piVar4);
              uVar17 = iVar5 + (int)puVar2;
              uVar1 = *(uint *)(uVar15 + 0x34);
              if (*(uint *)(uVar15 + 0x34) == 0) {
                uVar10 = 0;
                goto LAB_0ca56d14;
              }
              goto LAB_0ca56bd4;
            }
            piVar11 = (int *)*piVar11;
          } while (param_3 != piVar11);
        }
      }
    }
    else {
      if ((int)(uVar15 << 0x18) < 0) {
        puStack_20 = (uint *)FUN_0ca57fd4(4);
        if (puStack_20 == (uint *)0x0) {
          return (uint *)0x0;
        }
        *puStack_20 = *(uint *)(param_2 + 8);
        uStack_2c = 4;
        uStack_28 = 0;
        piStack_24 = (int *)0x0;
        uStack_30 = 1;
        puVar2 = (uint *)FUN_0c285cdc(param_3,&uStack_30,0xc285b9d);
        if (puVar2 != (uint *)0x0) {
          return puVar2;
        }
      }
      puVar2 = (uint *)param_3[0x3c];
      if ((code *)puVar2[1] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c285df0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar2 = (uint *)(*(code *)puVar2[1])(puVar2,0,param_2,param_3 + 0x28);
        return puVar2;
      }
    }
    return puVar2;
  }
  FUN_0ca4ef40(6,0,0x2cbe6770);
  if ((param_1[0xc] & 3) == 0) {
    param_1[0xc] = param_1[0xc] | 1;
    param_1[3] = 0xc285c79;
    switch((char)param_1[2]) {
    case '\x01':
      puVar2 = (uint *)FUN_0c27eac0();
      break;
    case '\x02':
      puVar2 = (uint *)FUN_0c27be68();
      break;
    case '\x03':
      puVar2 = (uint *)FUN_0c27ab5c();
      break;
    case '\x04':
      puVar2 = (uint *)FUN_0c278a10();
      if (puVar2 == (uint *)0x0) goto LAB_0c280914;
      piVar11 = (int *)param_1[0xd];
      if (piVar11 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
LAB_0c280956:
        piVar11 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        puVar2 = (uint *)*extraout_r1;
        iVar5 = extraout_r1[1];
        iVar14 = extraout_r1[2];
        iVar13 = piVar11[1];
        iVar8 = piVar11[2];
        *extraout_r1 = *piVar11;
        extraout_r1[1] = iVar13;
        extraout_r1[2] = iVar8;
        *piVar11 = (int)puVar2;
        piVar11[1] = iVar5;
        piVar11[2] = iVar14;
        extraout_r1[2] = (int)piVar11;
        piVar4 = (int *)*piVar11;
        bVar21 = piVar4 == piVar11;
        if (bVar21) {
          *piVar4 = (int)extraout_r1;
          piVar4 = (int *)piVar4[1];
        }
        if (!bVar21) {
          piVar11[1] = (int)extraout_r1;
        }
        if (piVar4 != (int *)0x0) {
          piVar4[2] = (int)piVar11;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar9 = (undefined4 *)piVar11[2];
        if (puVar9 == (undefined4 *)0x0) {
          *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar11;
          return puVar2;
        }
        piVar4 = (int *)*puVar9;
        if (piVar4 == extraout_r1) {
          *puVar9 = piVar11;
        }
        if (piVar4 != extraout_r1) {
          puVar9[1] = piVar11;
        }
        return puVar2;
      }
      if (param_1 != (uint *)*piVar11) goto LAB_0c280956;
      iVar5 = FUN_0c278a10(piVar11 + 8);
      if (iVar5 == 0) {
        uVar15 = param_1[0xc];
        puVar2 = (uint *)0x0;
        if (-1 < (int)(uVar15 << 0x1d)) goto LAB_0c280914;
LAB_0c28091a:
        param_1[0xc] = uVar15 & 0xfffffffb;
        if (-1 < (int)(uVar15 << 0x1c)) goto LAB_0c280914;
        *(int *)(param_1[1] + 4) = *(int *)(param_1[1] + 4) + -1;
        uVar15 = param_1[0xd];
      }
      else {
        puVar2 = (uint *)FUN_0c278508(piVar11 + 8,0xc28087d);
        uVar15 = param_1[0xc];
        if ((int)(uVar15 << 0x1d) < 0) goto LAB_0c28091a;
LAB_0c280914:
        uVar15 = param_1[0xd];
      }
      if (uVar15 != 0) {
        return puVar2;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case '\x06':
      puVar2 = (uint *)FUN_0c27bfcc();
      break;
    case '\a':
      puVar2 = (uint *)FUN_0c27ed40();
      break;
    case '\b':
      puVar2 = (uint *)FUN_0c2795ac();
      break;
    case '\t':
      puVar2 = (uint *)FUN_0c27bd04();
      break;
    case '\n':
      puVar2 = (uint *)FUN_0c280f10();
      break;
    case '\f':
      puVar2 = (uint *)FUN_0c281098();
      break;
    case '\r':
      puVar2 = (uint *)FUN_0c280eb0();
      break;
    case '\x0e':
      puVar2 = (uint *)FUN_0c27dcf8();
      break;
    case '\x0f':
      puVar2 = (uint *)FUN_0c27bafc();
      break;
    case '\x10':
      puVar2 = (uint *)FUN_0c27cd48();
    }
    if ((~param_1[0xc] & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(param_1[0xc] << 0x1e)) {
      param_1[0xb] = *(uint *)(param_1[1] + 0xec);
      *(uint **)(param_1[1] + 0xec) = param_1;
      return puVar2;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x95,0);
code_r0x0c2785b4:
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
LAB_0c2785ca:
  in_lr = 0xc2785d5;
  param_1 = (uint *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~param_1[0xc] & 1) == 0) {
    if (-1 < (int)(param_1[0xc] << 0x1e)) {
      param_1[0xb] = *(uint *)(param_1[1] + 0xec);
      *(uint **)(param_1[1] + 0xec) = param_1;
      return param_1;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return (uint *)0x7fffffff;
LAB_0ca56e3e:
  unaff_r6 = (uint *)piVar4[3];
  cVar20 = SBORROW4((int)unaff_r6,(int)puVar2);
  if (unaff_r6 == puVar2) {
    if ((uint)piVar4[1] < 4) {
LAB_0ca56e04:
      iVar5 = (int)((ulonglong)uVar23 >> 0x20);
      *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)piVar11;
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      puVar2 = *(uint **)((int)uVar23 + 4);
      if (*(uint **)(iVar5 + 0xc) < puVar2) {
        *(int **)(iVar5 + 0xc) = piVar11;
      }
      return puVar2;
    }
    piVar4 = (int *)(piVar4[1] & 0xfffffffc);
    cVar20 = SBORROW4((int)piVar4,(int)piVar11);
    if (piVar11 <= piVar4) goto LAB_0ca56e04;
    FUN_0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar22 = '\0';
  uVar18 = 0xca56e63;
  uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
  puVar3 = puVar16;
  if (cVar22 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar5 = (int)((ulonglong)uVar23 >> 0x20);
  puVar6 = (uint *)uVar23;
  *(undefined4 *)((int)puVar3 + -4) = uVar18;
  *(uint **)((int)puVar3 + -8) = puVar3;
  *(uint **)((int)puVar3 + -0xc) = unaff_r6;
  *(uint **)((int)puVar3 + -0x10) = puVar2;
  *(int **)((int)puVar3 + -0x14) = piVar4;
  puVar16 = (uint *)((int)puVar3 + -0x50);
  *(undefined4 *)((int)puVar3 + -0x4c) = 0;
  *(undefined4 *)((int)puVar3 + -0x48) = 0;
  *(undefined4 *)((int)puVar3 + -0x44) = 0;
  *(undefined4 *)((int)puVar3 + -0x40) = 0;
  *(undefined4 *)((int)puVar3 + -0x3c) = 0;
  *(undefined4 *)((int)puVar3 + -0x38) = 0;
  *(undefined4 *)((int)puVar3 + -0x50) = 0;
  FUN_0ca56f38(iVar5);
  FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
  iVar13 = *(int *)(iVar5 + 0x14);
  *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
  iVar14 = *(int *)(iVar5 + 0x18);
  uVar18 = *(undefined4 *)(iVar5 + 0x164);
  *(int *)((int)puVar3 + -0x50) = iVar13 + 0x170;
  *(int *)((int)puVar3 + -0x38) = iVar14 + 0x170;
  FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar18);
  piVar11 = (int *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
  cVar20 = SBORROW4((int)piVar11,(int)*(int **)((int)puVar3 + -0x50));
  *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
  *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
  if (piVar11 == *(int **)((int)puVar3 + -0x50)) {
    uVar15 = *(uint *)((int)puVar3 + -0x4c);
    uVar7 = *(uint *)((int)puVar3 + -0x48);
    uVar10 = *(uint *)((int)puVar3 + -0x44);
    *puVar6 = *(uint *)((int)puVar3 + -0x50);
    puVar6[1] = uVar15;
    puVar6[2] = uVar7;
    puVar6[3] = uVar10;
    uVar15 = *(uint *)((int)puVar3 + -0x3c);
    uVar7 = *(uint *)((int)puVar3 + -0x38);
    puVar6[4] = *(uint *)((int)puVar3 + -0x40);
    puVar6[5] = uVar15;
    puVar6[6] = uVar7;
    return puVar6;
  }
  uVar19 = 0xca56ef3;
  uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
  puVar2 = (uint *)0x0;
  piVar4 = (int *)0x0;
  if (cVar20 == '\0') {
    *(undefined4 *)((int)puVar3 + -0x54) = uVar19;
    *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
    *(undefined4 *)((int)puVar3 + -0x5c) = 0;
    FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar3 + -0x7c));
    *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
    *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
    *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
    *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
    *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
    puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
    return puVar2;
  }
LAB_0ca56e24:
  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
  uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
  goto LAB_0ca56e3e;
LAB_0ca56bd4:
  uVar7 = uVar1;
  uVar15 = *(uint *)(uVar7 + 4);
  if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar10 <= uVar15)) {
    *(int **)(uVar17 + 8) = piVar4;
    piVar4[2] = uVar7;
    piVar4[3] = uVar17;
    *(int **)(uVar7 + 0xc) = piVar4;
    goto LAB_0ca56be2;
  }
  uVar15 = *(uint *)(uVar7 + 8);
  uVar17 = uVar7;
  uVar1 = uVar15;
  if (uVar15 == 0) {
LAB_0ca56ca6:
    *(int **)(uVar7 + 8) = piVar4;
    piVar4[2] = uVar15;
    piVar4[3] = uVar7;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar2), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar23;
      *(int *)(uVar15 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar10;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
    return puVar3;
  }
  goto LAB_0ca56bd4;
}


