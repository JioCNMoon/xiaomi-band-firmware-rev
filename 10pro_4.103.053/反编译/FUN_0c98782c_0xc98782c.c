// FUN_0c98782c @ 0xc98782c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c98782c(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r4;
  int *piVar11;
  uint *unaff_r6;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  puVar2 = (uint *)FUN_0c988048();
  if (puVar2 == (uint *)0x0) {
LAB_0c98786a:
    return puVar2;
  }
  switch((char)*puVar2) {
  case '\0':
    if ((short)puVar2[4] != 4) {
      return puVar2;
    }
    break;
  case '\x01':
    if ((short)puVar2[4] != 6) {
      return puVar2;
    }
    break;
  case '\x02':
  case '\x05':
  case '\x06':
  case '\a':
  case '\b':
  case '\t':
  case '\n':
  case '\v':
  case '\f':
  case '\r':
  case '\x0e':
  case '\x0f':
  case '\x10':
  case '\x11':
  case '\x12':
  case '\x13':
  case '\x14':
  case '\x15':
  case '\x16':
  case '\x17':
  case '\x18':
  case '\x19':
  case '\x1a':
  case '\x1b':
  case '\x1d':
    FUN_0c987788(param_1,puVar2);
    iVar12 = param_1 + 0x38c;
    FUN_0c2799f4(iVar12);
    piVar11 = *(int **)(param_1 + 900);
    cVar18 = SBORROW4((int)piVar11,param_1 + 900);
    if (piVar11 != (int *)(param_1 + 900)) {
      piVar6 = (int *)piVar11[1];
      cVar17 = '\0';
      *(int **)(*piVar11 + 4) = piVar6;
      *piVar6 = *piVar11;
      *piVar11 = 0;
      piVar11[1] = 0;
      FUN_0c279a10(iVar12);
      puVar2 = puRam20133f48;
      uVar10 = 0x20133f48;
      if (piVar11 == (int *)0x0) {
        return puRam20133f48;
      }
      puVar3 = (uint *)&stack0xfffffff0;
      iVar12 = FUN_0ca57a5c();
      if (iVar12 == 0) {
        uVar15 = 0xca56dc5;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar12 = (int)((ulonglong)uVar19 >> 0x20);
        puVar4 = (uint *)uVar19;
        if (cVar17 != cVar18) goto code_r0x0ca56e66;
        puStack_20 = puVar2;
        puVar13 = &uStack_28;
        piVar6 = (int *)(puVar4[1] & 0xfffffffc);
        uStack_28 = uVar10;
        piStack_24 = piVar11;
        if ((puVar4[1] & 1) == 0) {
          if ((int *)0xf < piVar6) {
            piVar11 = (int *)puVar4[3];
            puVar2 = (uint *)piVar11[2];
            if (puVar2 != puVar4) goto LAB_0ca56e2e;
            piVar11 = (int *)piVar11[1];
            if (piVar6 < (int *)((uint)piVar11 & 0xfffffffc)) goto LAB_0ca56e36;
            piVar11 = (int *)puVar2[2];
            if (piVar11 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar12 = (int)((ulonglong)uVar19 >> 0x20);
            *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + (int)piVar6;
            *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
            puVar2 = *(uint **)((int)uVar19 + 4);
            if (*(uint **)(iVar12 + 0xc) < puVar2) {
              *(int **)(iVar12 + 0xc) = piVar6;
            }
            return puVar2;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((int *)0x7 < piVar6) {
          puVar2 = (uint *)(*(int *)(iVar12 + 8) + 1);
          *(uint **)(iVar12 + 8) = puVar2;
          *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + (int)piVar6;
          return puVar2;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)piVar11[3];
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar2);
          if (unaff_r6 == puVar2) {
            if ((uint)piVar11[1] < 4) goto LAB_0ca56e04;
            piVar11 = (int *)(piVar11[1] & 0xfffffffc);
            cVar18 = SBORROW4((int)piVar11,(int)piVar6);
            if (piVar6 <= piVar11) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar17 = '\0';
          uVar15 = 0xca56e63;
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar3 = puVar13;
          if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar12 = (int)((ulonglong)uVar19 >> 0x20);
          puVar4 = (uint *)uVar19;
          *(undefined4 *)((int)puVar3 + -4) = uVar15;
          *(uint **)((int)puVar3 + -8) = puVar3;
          *(uint **)((int)puVar3 + -0xc) = unaff_r6;
          *(uint **)((int)puVar3 + -0x10) = puVar2;
          *(int **)((int)puVar3 + -0x14) = piVar11;
          puVar13 = (uint *)((int)puVar3 + -0x50);
          *(undefined4 *)((int)puVar3 + -0x4c) = 0;
          *(undefined4 *)((int)puVar3 + -0x48) = 0;
          *(undefined4 *)((int)puVar3 + -0x44) = 0;
          *(undefined4 *)((int)puVar3 + -0x40) = 0;
          *(undefined4 *)((int)puVar3 + -0x3c) = 0;
          *(undefined4 *)((int)puVar3 + -0x38) = 0;
          *(undefined4 *)((int)puVar3 + -0x50) = 0;
          FUN_0ca56f38(iVar12);
          FUN_0ca572b0(iVar12,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
          iVar8 = *(int *)(iVar12 + 0x14);
          *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
          iVar9 = *(int *)(iVar12 + 0x18);
          uVar15 = *(undefined4 *)(iVar12 + 0x164);
          *(int *)((int)puVar3 + -0x50) = iVar8 + 0x170;
          *(int *)((int)puVar3 + -0x38) = iVar9 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar15);
          piVar6 = (int *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
          cVar18 = SBORROW4((int)piVar6,(int)*(int **)((int)puVar3 + -0x50));
          *(int *)((int)puVar3 + -0x40) =
               *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
          *(int *)((int)puVar3 + -0x3c) =
               *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
          if (piVar6 == *(int **)((int)puVar3 + -0x50)) {
            uVar10 = *(uint *)((int)puVar3 + -0x4c);
            uVar5 = *(uint *)((int)puVar3 + -0x48);
            uVar7 = *(uint *)((int)puVar3 + -0x44);
            *puVar4 = *(uint *)((int)puVar3 + -0x50);
            puVar4[1] = uVar10;
            puVar4[2] = uVar5;
            puVar4[3] = uVar7;
            uVar10 = *(uint *)((int)puVar3 + -0x3c);
            uVar5 = *(uint *)((int)puVar3 + -0x38);
            puVar4[4] = *(uint *)((int)puVar3 + -0x40);
            puVar4[5] = uVar10;
            puVar4[6] = uVar5;
            return puVar4;
          }
          uVar16 = 0xca56ef3;
          uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar2 = (uint *)0x0;
          piVar11 = (int *)0x0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar3 + -0x54) = uVar16;
            *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
            *(undefined4 *)((int)puVar3 + -0x5c) = 0;
            FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar3 + -0x7c));
            *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
            *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
            *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
            *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
            *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
            puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar2;
          }
        } while( true );
      }
      if ((puVar2[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
        iVar12 = FUN_0ca42594(puVar2);
        if (iVar12 < 0) {
          uVar5 = 0;
          piVar6 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar2,piVar11);
          uVar5 = piVar11[-1];
          unaff_r6 = (uint *)(uVar5 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar10 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar11,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,piStack_24,puStack_20,uStack_1c);
            iVar12 = FUN_0ca42720(puVar2);
            if (iVar12 < 0) goto LAB_0ca56cc4;
            puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar2;
          }
          piVar11[-1] = uVar5 & 0xfffffffe;
          uVar5 = uVar5 & 0xfffffffc;
          piVar6 = piVar11 + -2;
          puVar2[7] = puVar2[7] - uVar5;
          puVar3 = (uint *)((int)piVar6 + uVar5);
          uVar10 = puVar3[1];
          if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar10 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar3 = uVar5;
            puVar3[1] = uVar10 | 2;
          }
          else {
            uVar10 = uVar10 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar3 + uVar10);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar3 + uVar10) != uVar10) goto LAB_0ca56cd8;
            uVar7 = puVar3[3];
            if (uVar7 == 0) goto LAB_0ca56d04;
            uVar14 = puVar3[2];
            *(uint *)(uVar7 + 8) = uVar14;
            if (uVar14 != 0) {
              *(uint *)(uVar14 + 0xc) = puVar3[3];
            }
            uVar5 = uVar5 + uVar10;
            piVar11[-1] = piVar11[-1] & 3U | uVar5;
            *unaff_r6 = uVar5;
            puVar3 = unaff_r6;
          }
          if (piVar11[-1] << 0x1e < 0) {
            piVar6 = (int *)((int)piVar6 - piVar11[-2]);
            uVar10 = piVar6[1];
            unaff_r6 = (uint *)(uVar10 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (piVar11[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar7 = piVar6[3];
            if (uVar7 == 0) goto LAB_0ca56d0c;
            iVar12 = piVar6[2];
            *(int *)(uVar7 + 8) = iVar12;
            if (iVar12 != 0) {
              *(int *)(iVar12 + 0xc) = piVar6[3];
            }
            uVar5 = uVar5 + (uVar10 & 0xfffffffc);
            piVar6[1] = piVar6[1] & 3U | uVar5;
            *puVar3 = uVar5;
          }
          uVar5 = piVar6[1];
          uVar7 = uVar5 & 0xfffffffc;
          uVar10 = uVar5;
          if (uVar7 < 0x10) goto LAB_0ca56cec;
          uVar10 = uVar5 << 0x1f;
          if ((int)uVar10 < 0) goto LAB_0ca56cf8;
          if (uVar7 < 0x400000) {
            iVar8 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
            iVar12 = iVar8 + 0x2c;
          }
          else {
            iVar12 = 0x14c;
            iVar8 = 0x120;
          }
          uVar10 = iVar8 + (int)puVar2;
          uVar19 = CONCAT44(iVar12 + (int)puVar2,piVar6);
          uVar14 = iVar12 + (int)puVar2;
          uVar1 = *(uint *)(uVar10 + 0x34);
          if (*(uint *)(uVar10 + 0x34) == 0) {
            uVar7 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar5 = uVar1;
            uVar10 = *(uint *)(uVar5 + 4);
            if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
              *(int **)(uVar14 + 8) = piVar6;
              piVar6[2] = uVar5;
              piVar6[3] = uVar14;
              *(int **)(uVar5 + 0xc) = piVar6;
              goto LAB_0ca56be2;
            }
            uVar10 = *(uint *)(uVar5 + 8);
            uVar14 = uVar5;
            uVar1 = uVar10;
          } while (uVar10 != 0);
        }
        *(int **)(uVar5 + 8) = piVar6;
        piVar6[2] = uVar10;
        piVar6[3] = uVar5;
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
          uVar7 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar12 = (int)uVar19;
          *(int *)(uVar10 + 0x34) = iVar12;
          *(uint *)(iVar12 + 8) = uVar7;
          *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
        }
      }
      return puVar3;
    }
    goto code_r0x0c279a10;
  case '\x03':
    if ((short)puVar2[4] != 8) {
      return puVar2;
    }
    break;
  case '\x04':
    if ((short)puVar2[4] != 9) {
      return puVar2;
    }
    break;
  case '\x1c':
    if ((short)puVar2[4] != 0x21) {
      return puVar2;
    }
    break;
  default:
    goto LAB_0c98786a;
  }
  iVar12 = param_1 + 0x3e4;
  FUN_0c2799f4(iVar12);
  piVar11 = *(int **)(param_1 + 0x3dc);
  if (piVar11 != (int *)(param_1 + 0x3dc)) {
    piVar6 = (int *)piVar11[1];
    *(int **)(*piVar11 + 4) = piVar6;
    *piVar6 = *piVar11;
    *piVar11 = 0;
    piVar11[1] = 0;
    if (piVar11 != (int *)0x14) {
      piVar11[-1] = (int)puVar2;
      FUN_0c988078(param_1);
      FUN_0c279b1c(piVar11 + -5);
      goto code_r0x0c279a10;
    }
  }
  FUN_0c988078(param_1);
code_r0x0c279a10:
  iVar12 = FUN_0ca458a8(iVar12);
  if (iVar12 == 0) {
    return (uint *)0x0;
  }
  uVar19 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(undefined4 *)((int)((ulonglong)uVar19 >> 0x20) * 2) = unaff_r4;
  iVar12 = FUN_0ca45934((int)uVar19,0);
  return (uint *)-iVar12;
}


