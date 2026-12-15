// FUN_0c36e9f0 @ 0xc36e9f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c36e9f0(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int extraout_r1;
  int *extraout_r1_00;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 unaff_r4;
  int iVar11;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int iVar12;
  undefined4 unaff_r7;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 in_lr;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  bool bVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  iVar11 = *param_1;
  iVar12 = iVar11 + 0x9c;
  FUN_0c279a90(iVar12);
  uVar7 = *(int *)(iVar11 + 0x98) + 1;
  uStack_2c = uVar7 & 1;
  if ((int)uVar7 < 0) {
    uStack_2c = -uStack_2c;
  }
  *(uint *)(iVar11 + 0x98) = uStack_2c;
  iStack_30 = 0xcd;
  FUN_0ca4ef40(7,0,0x2cc05e3c,0x2cda1f7c);
  if (*(int *)(iVar11 + 0x98) == 1) {
    FUN_0c279aac(iVar12);
    piVar3 = (int *)ps_record_2(1,0x558);
    if (piVar3 == (int *)0x0) {
      return (uint *)0x0;
    }
    FUN_0c27ec14(*(undefined4 *)(iVar11 + 0x1130),piVar3 + 3,0);
    iVar4 = FUN_0c27d97c(param_1,piVar3 + 3);
    puVar2 = puRam20133f48;
    if (iVar4 != 0) {
      cVar21 = SCARRY4((int)&uStack_28,4);
      cVar19 = (int)&stack0xffffffdc < 0;
      uVar7 = 0x20133f48;
      if (piVar3 == (int *)0x0) {
        return puRam20133f48;
      }
      puVar5 = (uint *)&stack0xfffffff0;
      iVar11 = FUN_0ca57a5c();
      if (iVar11 == 0) {
        uVar17 = 0xca56dc5;
        uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar11 = (int)((ulonglong)uVar22 >> 0x20);
        puVar14 = (uint *)uVar22;
        if (cVar19 != cVar21) goto code_r0x0ca56e66;
        puVar15 = &uStack_28;
        piVar6 = (int *)(puVar14[1] & 0xfffffffc);
        uStack_28 = uVar7;
        if ((puVar14[1] & 1) == 0) {
          if ((int *)0xf < piVar6) {
            piVar3 = (int *)puVar14[3];
            puVar2 = (uint *)piVar3[2];
            if (puVar2 != puVar14) goto LAB_0ca56e2e;
            piVar3 = (int *)piVar3[1];
            if (piVar6 < (int *)((uint)piVar3 & 0xfffffffc)) goto LAB_0ca56e36;
            piVar3 = (int *)puVar2[2];
            if (piVar3 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar11 = (int)((ulonglong)uVar22 >> 0x20);
            *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + (int)piVar6;
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
            puVar2 = *(uint **)((int)uVar22 + 4);
            if (*(uint **)(iVar11 + 0xc) < puVar2) {
              *(int **)(iVar11 + 0xc) = piVar6;
            }
            return puVar2;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((int *)0x7 < piVar6) {
          puVar2 = (uint *)(*(int *)(iVar11 + 8) + 1);
          *(uint **)(iVar11 + 8) = puVar2;
          *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + (int)piVar6;
          return puVar2;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)piVar3[3];
          cVar19 = SBORROW4((int)unaff_r6,(int)puVar2);
          if (unaff_r6 == puVar2) {
            if ((uint)piVar3[1] < 4) goto LAB_0ca56e04;
            piVar3 = (int *)(piVar3[1] & 0xfffffffc);
            cVar19 = SBORROW4((int)piVar3,(int)piVar6);
            if (piVar6 <= piVar3) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar21 = '\0';
          uVar17 = 0xca56e63;
          uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar5 = puVar15;
          if (cVar21 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar11 = (int)((ulonglong)uVar22 >> 0x20);
          puVar14 = (uint *)uVar22;
          *(undefined4 *)((int)puVar5 + -4) = uVar17;
          *(uint **)((int)puVar5 + -8) = puVar5;
          *(uint **)((int)puVar5 + -0xc) = unaff_r6;
          *(uint **)((int)puVar5 + -0x10) = puVar2;
          *(int **)((int)puVar5 + -0x14) = piVar3;
          piVar3 = (int *)0x0;
          puVar15 = (uint *)((int)puVar5 + -0x50);
          *(undefined4 *)((int)puVar5 + -0x4c) = 0;
          *(undefined4 *)((int)puVar5 + -0x48) = 0;
          *(undefined4 *)((int)puVar5 + -0x44) = 0;
          *(undefined4 *)((int)puVar5 + -0x40) = 0;
          *(undefined4 *)((int)puVar5 + -0x3c) = 0;
          *(undefined4 *)((int)puVar5 + -0x38) = 0;
          *(undefined4 *)((int)puVar5 + -0x50) = 0;
          FUN_0ca56f38(iVar11);
          FUN_0ca572b0(iVar11,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
          iVar12 = *(int *)(iVar11 + 0x14);
          *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
          iVar4 = *(int *)(iVar11 + 0x18);
          uVar17 = *(undefined4 *)(iVar11 + 0x164);
          *(int *)((int)puVar5 + -0x50) = iVar12 + 0x170;
          *(int *)((int)puVar5 + -0x38) = iVar4 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar17);
          piVar6 = (int *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
          cVar19 = SBORROW4((int)piVar6,(int)*(int **)((int)puVar5 + -0x50));
          *(int *)((int)puVar5 + -0x40) =
               *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
          *(int *)((int)puVar5 + -0x3c) =
               *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
          if (piVar6 == *(int **)((int)puVar5 + -0x50)) {
            uVar7 = *(uint *)((int)puVar5 + -0x4c);
            uVar8 = *(uint *)((int)puVar5 + -0x48);
            uVar10 = *(uint *)((int)puVar5 + -0x44);
            *puVar14 = *(uint *)((int)puVar5 + -0x50);
            puVar14[1] = uVar7;
            puVar14[2] = uVar8;
            puVar14[3] = uVar10;
            uVar7 = *(uint *)((int)puVar5 + -0x3c);
            uVar8 = *(uint *)((int)puVar5 + -0x38);
            puVar14[4] = *(uint *)((int)puVar5 + -0x40);
            puVar14[5] = uVar7;
            puVar14[6] = uVar8;
            return puVar14;
          }
          uVar18 = 0xca56ef3;
          uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar2 = (uint *)0x0;
          if (cVar19 == '\0') {
            *(undefined4 *)((int)puVar5 + -0x54) = uVar18;
            *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
            *(undefined4 *)((int)puVar5 + -0x5c) = 0;
            FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar5 + -0x7c));
            *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
            *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
            *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
            *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
            *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
            puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar2;
          }
        } while( true );
      }
      if ((puVar2[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
        iVar11 = FUN_0ca42594(puVar2);
        if (iVar11 < 0) {
          uVar8 = 0;
          piVar6 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar2,piVar3);
          uVar8 = piVar3[-1];
          puVar5 = (uint *)(uVar8 & 1);
          if (puVar5 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar7 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar3,uStack_38,iStack_34,iStack_30,
                         uStack_2c,uStack_28,unaff_r4,unaff_r5,unaff_r6);
            iVar11 = FUN_0ca42720(puVar2);
            if (iVar11 < 0) goto LAB_0ca56cc4;
            puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar2;
          }
          piVar3[-1] = uVar8 & 0xfffffffe;
          uVar8 = uVar8 & 0xfffffffc;
          piVar6 = piVar3 + -2;
          puVar2[7] = puVar2[7] - uVar8;
          puVar14 = (uint *)((int)piVar6 + uVar8);
          uVar7 = puVar14[1];
          unaff_r6 = puVar5;
          if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar7 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar14 = uVar8;
            puVar14[1] = uVar7 | 2;
          }
          else {
            uVar7 = uVar7 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar14 + uVar7);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar14 + uVar7) != uVar7) goto LAB_0ca56cd8;
            uVar10 = puVar14[3];
            if (uVar10 == 0) goto LAB_0ca56d04;
            uVar16 = puVar14[2];
            *(uint *)(uVar10 + 8) = uVar16;
            if (uVar16 != 0) {
              *(uint *)(uVar16 + 0xc) = puVar14[3];
            }
            uVar8 = uVar8 + uVar7;
            piVar3[-1] = piVar3[-1] & 3U | uVar8;
            *unaff_r6 = uVar8;
            puVar14 = unaff_r6;
          }
          if (piVar3[-1] << 0x1e < 0) {
            piVar6 = (int *)((int)piVar6 - piVar3[-2]);
            uVar7 = piVar6[1];
            unaff_r6 = (uint *)(uVar7 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (piVar3[-2] != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar10 = piVar6[3];
            if (uVar10 == 0) goto LAB_0ca56d0c;
            iVar11 = piVar6[2];
            *(int *)(uVar10 + 8) = iVar11;
            if (iVar11 != 0) {
              *(int *)(iVar11 + 0xc) = piVar6[3];
            }
            uVar8 = uVar8 + (uVar7 & 0xfffffffc);
            piVar6[1] = piVar6[1] & 3U | uVar8;
            *puVar14 = uVar8;
          }
          uVar8 = piVar6[1];
          uVar10 = uVar8 & 0xfffffffc;
          uVar7 = uVar8;
          if (uVar10 < 0x10) goto LAB_0ca56cec;
          uVar7 = uVar8 << 0x1f;
          if ((int)uVar7 < 0) goto LAB_0ca56cf8;
          if (uVar10 < 0x400000) {
            iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
            iVar11 = iVar12 + 0x2c;
          }
          else {
            iVar11 = 0x14c;
            iVar12 = 0x120;
          }
          uVar7 = iVar12 + (int)puVar2;
          uVar22 = CONCAT44(iVar11 + (int)puVar2,piVar6);
          uVar16 = iVar11 + (int)puVar2;
          uVar1 = *(uint *)(uVar7 + 0x34);
          if (*(uint *)(uVar7 + 0x34) == 0) {
            uVar10 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar8 = uVar1;
            uVar7 = *(uint *)(uVar8 + 4);
            if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar10 <= uVar7)) {
              *(int **)(uVar16 + 8) = piVar6;
              piVar6[2] = uVar8;
              piVar6[3] = uVar16;
              *(int **)(uVar8 + 0xc) = piVar6;
              goto LAB_0ca56be2;
            }
            uVar7 = *(uint *)(uVar8 + 8);
            uVar16 = uVar8;
            uVar1 = uVar7;
          } while (uVar7 != 0);
        }
        *(int **)(uVar8 + 8) = piVar6;
        piVar6[2] = uVar7;
        piVar6[3] = uVar8;
LAB_0ca56be2:
        while (puVar5 = (uint *)FUN_0ca42720(puVar2), (int)puVar5 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
          puVar5 = unaff_r6;
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar5);
          unaff_r6 = puVar5;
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
          uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar11 = (int)uVar22;
          *(int *)(uVar7 + 0x34) = iVar11;
          *(uint *)(iVar11 + 8) = uVar10;
          *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
        }
      }
      return puVar5;
    }
    piVar3[2] = piVar3[0x1e];
    piVar3[0x4f] = 1;
    piVar3[0x155] = iVar11;
    piVar3[3] = (int)piVar3;
    FUN_0c279a90(iVar12);
    piVar3[1] = 0;
    iVar4 = iVar11 + ((uint)(piVar3[2] * 0x61c88647) >> 0x18) * 8;
    iVar12 = *(int *)(iVar4 + 0x11c);
    *piVar3 = iVar12;
    if (iVar12 == 0) {
      *(int **)(iVar4 + 0x11c) = piVar3;
      *(int **)(iVar11 + ((uint)(piVar3[2] * 0x61c88647) >> 0x18) * 8 + 0x120) = piVar3;
    }
    else {
      *(int **)(iVar12 + 4) = piVar3;
      *(int **)(iVar11 + ((uint)(piVar3[2] * 0x61c88647) >> 0x18) * 8 + 0x11c) = piVar3;
    }
    *(int **)(iVar11 + 0x1120) = piVar3;
code_r0x0c279aac:
    iVar11 = FUN_0ca4598c(iVar11 + 0x9c);
    if (iVar11 == 0) {
      return (uint *)0x0;
    }
    FUN_0ca3dfe4(0x2cbe504c,0x1b9,0);
    *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
    iVar11 = FUN_0ca458ec();
    if (iVar11 == 0) {
      return (uint *)0x0;
    }
    uVar22 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
    iVar11 = (int)((ulonglong)uVar22 >> 0x20);
    *(undefined4 *)(iVar11 * 2) = unaff_r4;
    iVar11 = FUN_0ca461b4((int)uVar22,0,iVar11);
    if (iVar11 == 0) {
      return (uint *)0x0;
    }
    piVar3 = (int *)FUN_0ca40254();
    return (uint *)-*piVar3;
  }
  iVar13 = *(int *)(iVar11 + 0x1120);
  *(undefined4 *)(iVar11 + 0x1120) = 0;
  FUN_0c27ec14(*(undefined4 *)(iVar11 + 0x1130),iVar13 + 0xa4);
  *(int *)(iVar13 + 0xa4) = iVar13;
  *(undefined4 *)(iVar13 + 0x13c) = 2;
  iVar4 = FUN_0c27d97c(param_1,iVar13 + 0xa4);
  if (iVar4 == 0) {
    FUN_0c27b974(iVar13 + 0xc,0xc36e661,0xc36e751);
    goto code_r0x0c279aac;
  }
  uVar7 = *(uint *)(iVar13 + 8);
  FUN_0c279aac(iVar12);
  iStack_30 = iVar11;
  FUN_0c279a90(iVar11 + 0x9c);
  iVar12 = iVar11 + (uVar7 * 0x61c88647 >> 0x18) * 8;
  piVar3 = *(int **)(iVar12 + 0x11c);
  if (piVar3 == (int *)0x0) goto code_r0x0c279aac;
  piVar6 = (int *)*piVar3;
  iStack_34 = iVar12;
  uStack_2c = uVar7;
  while (uVar7 = uStack_2c, FUN_0ca4ef40(4,0,0x2cc05c64,0x2cda1f5c,0x4d,uStack_2c,piVar3[2]),
        uVar8 = uStack_2c, piVar3[2] != uVar7) {
    if (piVar6 == (int *)0x0) goto code_r0x0c279aac;
    piVar3 = piVar6;
    piVar6 = (int *)*piVar6;
  }
  iVar12 = *piVar3;
  piVar6 = (int *)piVar3[1];
  if (piVar6 == (int *)0x0) {
    *(int *)(iStack_34 + 0x11c) = iVar12;
    if (iVar12 == 0) goto LAB_0c36e73a;
LAB_0c36e6f8:
    *(int **)(iVar12 + 4) = piVar6;
  }
  else {
    *piVar6 = iVar12;
    if (iVar12 != 0) goto LAB_0c36e6f8;
LAB_0c36e73a:
    *(int **)(iStack_34 + 0x120) = piVar6;
  }
  *piVar3 = 0;
  piVar3[1] = 0;
  FUN_0c279aac(iVar11 + 0x9c);
  if (*(code **)(iStack_30 + 0x112c) != (code *)0x0) {
    (**(code **)(iStack_30 + 0x112c))(uVar8);
  }
  FUN_0c278508(piVar3 + 0x29,0xc36e969);
  puVar2 = (uint *)(piVar3 + 3);
  if ((piVar3[0xf] & 3U) == 0) {
    piVar3[0xf] = piVar3[0xf] | 1;
    piVar3[6] = 0xc36e969;
    switch((char)piVar3[5]) {
    case '\x01':
      puVar5 = (uint *)FUN_0c27eac0();
      break;
    case '\x02':
      puVar5 = (uint *)FUN_0c27be68();
      break;
    case '\x03':
      puVar5 = (uint *)FUN_0c27ab5c();
      break;
    case '\x04':
      puVar5 = (uint *)FUN_0c278a10();
      if (puVar5 == (uint *)0x0) goto code_r0x0c280914;
      puVar9 = (undefined4 *)piVar3[0x10];
      if (puVar9 == (undefined4 *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar3 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        puVar2 = (uint *)*extraout_r1_00;
        iVar11 = extraout_r1_00[1];
        iVar4 = extraout_r1_00[2];
        iVar12 = piVar3[1];
        iVar13 = piVar3[2];
        *extraout_r1_00 = *piVar3;
        extraout_r1_00[1] = iVar12;
        extraout_r1_00[2] = iVar13;
        *piVar3 = (int)puVar2;
        piVar3[1] = iVar11;
        piVar3[2] = iVar4;
        extraout_r1_00[2] = (int)piVar3;
        piVar6 = (int *)*piVar3;
        bVar20 = piVar6 == piVar3;
        if (bVar20) {
          *piVar6 = (int)extraout_r1_00;
          piVar6 = (int *)piVar6[1];
        }
        if (!bVar20) {
          piVar3[1] = (int)extraout_r1_00;
        }
        if (piVar6 != (int *)0x0) {
          piVar6[2] = (int)piVar3;
        }
        if (*extraout_r1_00 != 0) {
          *(int **)(*extraout_r1_00 + 8) = extraout_r1_00;
        }
        if (extraout_r1_00[1] != 0) {
          *(int **)(extraout_r1_00[1] + 8) = extraout_r1_00;
        }
        puVar9 = (undefined4 *)piVar3[2];
        if (puVar9 != (undefined4 *)0x0) {
          piVar6 = (int *)*puVar9;
          if (piVar6 == extraout_r1_00) {
            *puVar9 = piVar3;
          }
          if (piVar6 != extraout_r1_00) {
            puVar9[1] = piVar3;
          }
          return puVar2;
        }
        *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar3;
        return puVar2;
      }
      if (puVar2 != (uint *)*puVar9) goto code_r0x0c280956;
      iVar11 = FUN_0c278a10(puVar9 + 8);
      if (iVar11 == 0) {
        uVar7 = piVar3[0xf];
        puVar5 = (uint *)0x0;
        if (-1 < (int)(uVar7 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        piVar3[0xf] = uVar7 & 0xfffffffb;
        if (-1 < (int)(uVar7 << 0x1c)) goto code_r0x0c280914;
        *(int *)(piVar3[4] + 4) = *(int *)(piVar3[4] + 4) + -1;
        iVar11 = piVar3[0x10];
      }
      else {
        puVar5 = (uint *)FUN_0c278508(puVar9 + 8,&UNK_0c28087d);
        uVar7 = piVar3[0xf];
        if ((int)(uVar7 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar11 = piVar3[0x10];
      }
      if (iVar11 != 0) {
        return puVar5;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case '\x06':
      puVar5 = (uint *)FUN_0c27bfcc();
      break;
    case '\a':
      puVar5 = (uint *)FUN_0c27ed40();
      break;
    case '\b':
      puVar5 = (uint *)FUN_0c2795ac();
      break;
    case '\t':
      puVar5 = (uint *)FUN_0c27bd04();
      break;
    case '\n':
      puVar5 = (uint *)FUN_0c280f10();
      break;
    case '\f':
      puVar5 = (uint *)FUN_0c281098();
      break;
    case '\r':
      puVar5 = (uint *)FUN_0c280eb0();
      break;
    case '\x0e':
      puVar5 = (uint *)FUN_0c27dcf8();
      break;
    case '\x0f':
      puVar5 = (uint *)FUN_0c27bafc();
      break;
    case '\x10':
      puVar5 = (uint *)FUN_0c27cd48();
    }
    if ((~piVar3[0xf] & 1U) != 0) goto code_r0x0c2785b4;
    if (-1 < piVar3[0xf] << 0x1e) {
      piVar3[0xe] = *(int *)(piVar3[4] + 0xec);
      *(uint **)(piVar3[4] + 0xec) = puVar2;
      return puVar5;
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
  puVar2 = (uint *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~puVar2[0xc] & 1) == 0) {
    if (-1 < (int)(puVar2[0xc] << 0x1e)) {
      puVar2[0xb] = *(uint *)(puVar2[1] + 0xec);
      *(uint **)(puVar2[1] + 0xec) = puVar2;
      return puVar2;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return (uint *)0x7fffffff;
}


