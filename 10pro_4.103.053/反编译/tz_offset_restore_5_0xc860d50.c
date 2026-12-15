// tz_offset_restore_5 @ 0xc860d50  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * tz_offset_restore_5(int param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int *piVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  int iStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  iStack_38 = param_3;
  FUN_0ca4ef40(6,0,0x2ccbf7f4,0x2cc56d34,0x2cdf8bcc,param_2);
  if (param_1 == 0) {
    uStack_2c = 2;
  }
  else {
    if (param_1 != 1) {
      puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2ccbf814,0x2cc56d34,0x2cdf8bcc,param_1);
      return puVar4;
    }
    uStack_2c = 4;
  }
  puVar4 = (uint *)func_0x0c597140(param_2,0x2cc527fc);
  piVar5 = piRam200eada8;
  if (puVar4 == (uint *)0x0) {
    while( true ) {
      if (piVar5 == (int *)0x200eada8) goto LAB_0c860df4;
      if ((char)piVar5[0x12] != '\0') break;
      piVar5 = (int *)*piVar5;
    }
    if (param_3 != 0) goto LAB_0c860e28;
LAB_0c860db2:
    piVar14 = (int *)piVar5[1];
    *(int **)(*piVar5 + 4) = piVar14;
    *piVar14 = *piVar5;
    *piVar5 = 0;
    piVar5[1] = 0;
    if (param_4 == 0) {
      FUN_0c860af0(piVar5 + 2,0);
    }
    else {
      FUN_0c860af0(0x2cc527fc);
    }
    puVar4 = puRam20133f48;
    cVar22 = SCARRY4((int)&uStack_30,0xc);
    cVar21 = (int)&stack0xffffffdc < 0;
    uVar12 = 0x20133f48;
    if (piVar5 == (int *)0x0) {
      return puRam20133f48;
    }
    puVar3 = (uint *)&stack0xfffffff0;
    iVar9 = FUN_0ca57a5c();
    if (iVar9 == 0) {
      uVar19 = 0xca56dc5;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar9 = (int)((ulonglong)uVar23 >> 0x20);
      puVar16 = (uint *)uVar23;
      if (cVar21 != cVar22) goto code_r0x0ca56e66;
      puVar17 = &uStack_28;
      piVar14 = (int *)(puVar16[1] & 0xfffffffc);
      uStack_28 = uVar12;
      if ((puVar16[1] & 1) == 0) {
        if ((int *)0xf < piVar14) {
          piVar5 = (int *)puVar16[3];
          puVar4 = (uint *)piVar5[2];
          if (puVar4 != puVar16) goto LAB_0ca56e2e;
          piVar5 = (int *)piVar5[1];
          if (piVar14 < (int *)((uint)piVar5 & 0xfffffffc)) goto LAB_0ca56e36;
          piVar5 = (int *)puVar4[2];
          if (piVar5 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar9 = (int)((ulonglong)uVar23 >> 0x20);
          *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + (int)piVar14;
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
          puVar4 = *(uint **)((int)uVar23 + 4);
          if (*(uint **)(iVar9 + 0xc) < puVar4) {
            *(int **)(iVar9 + 0xc) = piVar14;
          }
          return puVar4;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((int *)0x7 < piVar14) {
        puVar4 = (uint *)(*(int *)(iVar9 + 8) + 1);
        *(uint **)(iVar9 + 8) = puVar4;
        *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + (int)piVar14;
        return puVar4;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (uint *)piVar5[3];
        cVar21 = SBORROW4((int)unaff_r6,(int)puVar4);
        if (unaff_r6 == puVar4) {
          if ((uint)piVar5[1] < 4) goto LAB_0ca56e04;
          piVar5 = (int *)(piVar5[1] & 0xfffffffc);
          cVar21 = SBORROW4((int)piVar5,(int)piVar14);
          if (piVar14 <= piVar5) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar22 = '\0';
        uVar19 = 0xca56e63;
        uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar3 = puVar17;
        if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar9 = (int)((ulonglong)uVar23 >> 0x20);
        puVar16 = (uint *)uVar23;
        *(undefined4 *)((int)puVar3 + -4) = uVar19;
        *(uint **)((int)puVar3 + -8) = puVar3;
        *(uint **)((int)puVar3 + -0xc) = unaff_r6;
        *(uint **)((int)puVar3 + -0x10) = puVar4;
        *(int **)((int)puVar3 + -0x14) = piVar5;
        piVar5 = (int *)0x0;
        puVar17 = (uint *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x4c) = 0;
        *(undefined4 *)((int)puVar3 + -0x48) = 0;
        *(undefined4 *)((int)puVar3 + -0x44) = 0;
        *(undefined4 *)((int)puVar3 + -0x40) = 0;
        *(undefined4 *)((int)puVar3 + -0x3c) = 0;
        *(undefined4 *)((int)puVar3 + -0x38) = 0;
        *(undefined4 *)((int)puVar3 + -0x50) = 0;
        FUN_0ca56f38(iVar9);
        FUN_0ca572b0(iVar9,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
        iVar10 = *(int *)(iVar9 + 0x14);
        *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
        iVar11 = *(int *)(iVar9 + 0x18);
        uVar19 = *(undefined4 *)(iVar9 + 0x164);
        *(int *)((int)puVar3 + -0x50) = iVar10 + 0x170;
        *(int *)((int)puVar3 + -0x38) = iVar11 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar19);
        piVar14 = (int *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
        cVar21 = SBORROW4((int)piVar14,(int)*(int **)((int)puVar3 + -0x50));
        *(int *)((int)puVar3 + -0x40) =
             *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
        *(int *)((int)puVar3 + -0x3c) =
             *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
        if (piVar14 == *(int **)((int)puVar3 + -0x50)) {
          uVar12 = *(uint *)((int)puVar3 + -0x4c);
          uVar6 = *(uint *)((int)puVar3 + -0x48);
          uVar7 = *(uint *)((int)puVar3 + -0x44);
          *puVar16 = *(uint *)((int)puVar3 + -0x50);
          puVar16[1] = uVar12;
          puVar16[2] = uVar6;
          puVar16[3] = uVar7;
          uVar12 = *(uint *)((int)puVar3 + -0x3c);
          uVar6 = *(uint *)((int)puVar3 + -0x38);
          puVar16[4] = *(uint *)((int)puVar3 + -0x40);
          puVar16[5] = uVar12;
          puVar16[6] = uVar6;
          return puVar16;
        }
        uVar20 = 0xca56ef3;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar4 = (uint *)0x0;
        if (cVar21 == '\0') {
          *(undefined4 *)((int)puVar3 + -0x54) = uVar20;
          *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
          *(undefined4 *)((int)puVar3 + -0x5c) = 0;
          FUN_0ca5553c(uVar19,(undefined1 *)((int)puVar3 + -0x7c));
          *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
          *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
          *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
          *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
          *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
          puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar4;
        }
      } while( true );
    }
    if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
      iVar9 = FUN_0ca42594(puVar4);
      if (iVar9 < 0) {
        uVar6 = 0;
        piVar14 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar4,piVar5);
        uVar6 = piVar5[-1];
        puVar3 = (uint *)(uVar6 & 1);
        if (puVar3 == (uint *)0x0) {
          func_0x0cbbb510(&iStack_38,0,0x20);
          FUN_0c9e8620(0,&iStack_38,8,0);
          uVar12 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar5,iStack_38,piStack_34,uStack_30,
                       uStack_2c,uStack_28,unaff_r4,unaff_r5,unaff_r6);
          iVar9 = FUN_0ca42720(puVar4);
          if (iVar9 < 0) goto LAB_0ca56cc4;
          puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar4;
        }
        piVar5[-1] = uVar6 & 0xfffffffe;
        uVar6 = uVar6 & 0xfffffffc;
        piVar14 = piVar5 + -2;
        puVar4[7] = puVar4[7] - uVar6;
        puVar16 = (uint *)((int)piVar14 + uVar6);
        uVar12 = puVar16[1];
        unaff_r6 = puVar3;
        if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar16 = uVar6;
          puVar16[1] = uVar12 | 2;
        }
        else {
          uVar12 = uVar12 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar16 + uVar12);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar16 + uVar12) != uVar12) goto LAB_0ca56cd8;
          uVar7 = puVar16[3];
          if (uVar7 == 0) goto LAB_0ca56d04;
          uVar18 = puVar16[2];
          *(uint *)(uVar7 + 8) = uVar18;
          if (uVar18 != 0) {
            *(uint *)(uVar18 + 0xc) = puVar16[3];
          }
          uVar6 = uVar6 + uVar12;
          piVar5[-1] = piVar5[-1] & 3U | uVar6;
          *unaff_r6 = uVar6;
          puVar16 = unaff_r6;
        }
        if (piVar5[-1] << 0x1e < 0) {
          piVar14 = (int *)((int)piVar14 - piVar5[-2]);
          uVar12 = piVar14[1];
          unaff_r6 = (uint *)(uVar12 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (piVar5[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar7 = piVar14[3];
          if (uVar7 == 0) goto LAB_0ca56d0c;
          iVar9 = piVar14[2];
          *(int *)(uVar7 + 8) = iVar9;
          if (iVar9 != 0) {
            *(int *)(iVar9 + 0xc) = piVar14[3];
          }
          uVar6 = uVar6 + (uVar12 & 0xfffffffc);
          piVar14[1] = piVar14[1] & 3U | uVar6;
          *puVar16 = uVar6;
        }
        uVar6 = piVar14[1];
        uVar7 = uVar6 & 0xfffffffc;
        uVar12 = uVar6;
        if (uVar7 < 0x10) goto LAB_0ca56cec;
        uVar12 = uVar6 << 0x1f;
        if ((int)uVar12 < 0) goto LAB_0ca56cf8;
        if (uVar7 < 0x400000) {
          iVar10 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
          iVar9 = iVar10 + 0x2c;
        }
        else {
          iVar9 = 0x14c;
          iVar10 = 0x120;
        }
        uVar12 = iVar10 + (int)puVar4;
        uVar23 = CONCAT44(iVar9 + (int)puVar4,piVar14);
        uVar18 = iVar9 + (int)puVar4;
        uVar2 = *(uint *)(uVar12 + 0x34);
        if (*(uint *)(uVar12 + 0x34) == 0) {
          uVar7 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar6 = uVar2;
          uVar12 = *(uint *)(uVar6 + 4);
          if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar7 <= uVar12)) {
            *(int **)(uVar18 + 8) = piVar14;
            piVar14[2] = uVar6;
            piVar14[3] = uVar18;
            *(int **)(uVar6 + 0xc) = piVar14;
            goto LAB_0ca56be2;
          }
          uVar12 = *(uint *)(uVar6 + 8);
          uVar18 = uVar6;
          uVar2 = uVar12;
        } while (uVar12 != 0);
      }
      *(int **)(uVar6 + 8) = piVar14;
      piVar14[2] = uVar12;
      piVar14[3] = uVar6;
LAB_0ca56be2:
      while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
        FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
        puVar3 = unaff_r6;
LAB_0ca56cc4:
        FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar3);
        unaff_r6 = puVar3;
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
        uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar9 = (int)uVar23;
        *(int *)(uVar12 + 0x34) = iVar9;
        *(uint *)(iVar9 + 8) = uVar7;
        *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
      }
    }
    return puVar3;
  }
  for (; piVar5 != (int *)0x200eada8; piVar5 = (int *)*piVar5) {
    puVar4 = (uint *)func_0x0c597140(piVar5 + 2,param_2);
    if (puVar4 == (uint *)0x0) {
      if (param_3 == 0) {
        if (piVar5 == (int *)0x0) {
          return (uint *)0x0;
        }
        goto LAB_0c860db2;
      }
      if (piVar5 != (int *)0x0) goto LAB_0c860e28;
      goto LAB_0c860df6;
    }
  }
LAB_0c860df4:
  if (param_3 != 0) {
LAB_0c860df6:
    piVar5 = (int *)FUN_0ca57fd4(0x4c);
    if (piVar5 == (int *)0x0) {
      puVar4 = (uint *)FUN_0ca4efc4();
      if (puVar4 != (uint *)0x0) {
        puVar4 = (uint *)FUN_0c9fbb04(3,0,0x2ccbf574,&stack0xffffffdc);
      }
      return puVar4;
    }
    puVar4 = (uint *)FUN_0ca4ecfc(piVar5 + 2,param_2,0x40);
    *piVar5 = 0x200eada8;
    piVar5[1] = (int)piRam200eadac;
    *(char *)(piVar5 + 0x12) = (char)param_4;
    *(char *)((int)piVar5 + 0x49) = param_5;
    *(char *)((int)piVar5 + 0x4a) = (char)uStack_2c;
    *piRam200eadac = (int)piVar5;
    piRam200eadac = piVar5;
LAB_0c860e28:
    if (param_5 != '\0') {
      if (param_4 == 0) {
        piVar5 = piVar5 + 2;
      }
      else {
        piVar5 = (int *)0x2cc527fc;
      }
      puVar4 = (uint *)FUN_0c85fd14(0x200eadc0,piVar5);
      piStack_34 = piVar5;
      if (puVar4 == (uint *)0x0) {
        iStack_38 = 0x2cdf8bec;
        puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2ccbf788,0x2cc56d34);
      }
      else {
        puVar3 = puVar4;
        if (*(char *)((int)puVar4 + 0x10b) != '\x01') {
          uStack_30 = 1;
          iStack_38 = 0x2cdf8bec;
          FUN_0ca4ef40(6,0,0x2ccbf7a0,0x2cc56d34);
          *(undefined1 *)((int)puVar4 + 0x10b) = 1;
          puVar3 = (uint *)func_0x0c597140(piVar5,0x2cc527fc);
          piVar14 = piRam200eada8;
          piVar8 = piRam200ead90;
          iVar9 = iRam200eada0;
          if (puVar3 == (uint *)0x0) {
            for (; piVar14 != (int *)0x200eada8; piVar14 = (int *)*piVar14) {
              if ((char)piVar14[0x12] != '\0') {
                puVar3 = (uint *)FUN_0ca4ecfc(puVar4 + 0x32,piVar14 + 2,0x40);
                piVar8 = piRam200ead90;
                iVar9 = iRam200eada0;
                break;
              }
            }
          }
          else if (piRam200eada8 != (int *)0x200eada8) {
            piVar15 = piRam200eada8 + 2;
            puVar3 = (uint *)func_0x0c597140(piVar15,piVar5);
            while (piVar8 = piRam200ead90, iVar9 = iRam200eada0, puVar3 != (uint *)0x0) {
              piVar14 = (int *)*piVar14;
              if (piVar14 == (int *)0x200eada8) goto joined_r0x0c860b76;
              piVar15 = piVar14 + 2;
              puVar3 = (uint *)func_0x0c597140(piVar15,piVar5);
            }
            if (piVar14 != (int *)0x0) {
              puVar3 = (uint *)FUN_0ca4ecfc(puVar4 + 0x32,piVar15,0x40);
              piVar8 = piRam200ead90;
              iVar9 = iRam200eada0;
            }
          }
joined_r0x0c860b76:
          while (piRam200ead90 = piVar8, iVar9 != 0x200eada0) {
            while( true ) {
              puVar13 = (undefined4 *)(iVar9 + -4);
              if ((code *)puVar13[0x13] != (code *)0x0) break;
              iVar9 = puVar13[1];
              if (iVar9 == 0x200eada0) goto LAB_0c860ba0;
            }
            puVar3 = (uint *)(*(code *)puVar13[0x13])
                                       (*(undefined1 *)(iRam201166a8 + 0x44),0x200eadc0,0x200eadb0,
                                        *puVar13);
            piVar8 = piRam200ead90;
            iVar9 = puVar13[1];
          }
LAB_0c860ba0:
          uVar1 = *(undefined1 *)(iRam201166a8 + 0x44);
          if (piVar8 != (int *)0x200ead90) {
            do {
              puVar3 = (uint *)func_0x0c597140(piVar8 + 0x12,puVar4 + 2);
              if ((puVar3 == (uint *)0x0) && ((code *)piVar8[0x22] != (code *)0x0)) {
                puVar3 = (uint *)(*(code *)piVar8[0x22])(uVar1,puVar4,piVar8[-1]);
              }
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x200ead90);
          }
        }
      }
      return puVar3;
    }
  }
  return puVar4;
}


