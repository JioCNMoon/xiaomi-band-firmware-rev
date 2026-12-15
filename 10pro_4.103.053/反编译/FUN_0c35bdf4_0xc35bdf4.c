// FUN_0c35bdf4 @ 0xc35bdf4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c35bdf4(uint param_1)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 unaff_r4;
  int *piVar14;
  undefined4 unaff_r5;
  uint *unaff_r6;
  code *pcVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  if ((cRam20101f38 != '\0') && (piVar14 = piRam20101f40, piRam20101f40 != (int *)0x20101f40)) {
    do {
      if ((char)piVar14[3] == *(char *)(param_1 + 4)) {
        cVar20 = *(char *)(param_1 + 0xc);
        if (cVar20 == '\0') {
          FUN_0c353264(piVar14[8]);
          piVar14[8] = 0;
          piVar9 = (int *)piVar14[2];
          if ((int *)piVar14[2] == (int *)0x0) {
            piVar9 = piVar14;
          }
          (*(code *)piVar14[5])(piVar9,*(undefined1 *)(param_1 + 4),0);
        }
        else {
          if (cVar20 == '\x01') {
            FUN_0c353264(piVar14[8]);
            piVar9 = (int *)piVar14[1];
            piVar14[8] = 0;
            *(int **)(*piVar14 + 4) = piVar9;
            *piVar9 = *piVar14;
            *piVar14 = 0;
            piVar14[1] = 0;
            piVar9 = (int *)piVar14[2];
            if ((int *)piVar14[2] == (int *)0x0) {
              piVar9 = piVar14;
            }
            (*(code *)piVar14[6])(piVar9,*(undefined1 *)(param_1 + 4));
            bVar1 = *(byte *)(piVar14 + 3);
          }
          else {
            if (cVar20 != '\x02') goto LAB_0c35be34;
            iVar11 = param_1 + 0xd;
            iVar6 = FUN_0c347bc0(iVar11);
            if (iVar6 == 0) {
              uStack_2c = uStack_2c & 0xffff0000;
              iStack_3c = iVar6;
              iStack_38 = iVar6;
              iStack_34 = iVar6;
              iStack_30 = iVar6;
              FUN_0c347c04(iVar11,&iStack_3c);
              iVar6 = FUN_0c367338(7);
              if (iVar6 != 0) {
                FUN_0ca4ef40(7,0,0x2cbfd948,*(undefined1 *)(param_1 + 4),&iStack_3c,
                             *(undefined1 *)(param_1 + 0x13));
              }
            }
            FUN_0c353264(piVar14[8]);
            piVar9 = (int *)piVar14[1];
            piVar14[8] = 0;
            *(int **)(*piVar14 + 4) = piVar9;
            *piVar9 = *piVar14;
            *piVar14 = 0;
            piVar14[1] = 0;
            pcVar15 = (code *)piVar14[7];
            piVar9 = (int *)piVar14[2];
            if ((int *)piVar14[2] == (int *)0x0) {
              piVar9 = piVar14;
            }
            uVar2 = *(undefined1 *)(param_1 + 4);
            FUN_0c347bc0(iVar11);
            (*pcVar15)(piVar9,uVar2);
            bVar1 = *(byte *)(piVar14 + 3);
          }
          if (bVar1 != 0) {
            FUN_0c3510f0(uRam20101f3c,bVar1 - 1);
          }
          FUN_0ca57f88(piVar14);
        }
LAB_0c35be34:
        FUN_0c35c44c();
        break;
      }
      piVar14 = (int *)*piVar14;
    } while (piVar14 != (int *)0x20101f40);
  }
  puVar5 = puRam20133f48;
  cVar21 = SCARRY4((int)auStack_40,0x1c);
  cVar20 = (int)&stack0xffffffdc < 0;
  uVar13 = 0x20133f48;
  if (param_1 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar22 >> 0x20);
    puVar7 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puVar16 = &uStack_28;
    uVar8 = puVar7[1] & 0xfffffffc;
    uStack_28 = uVar13;
    if ((puVar7[1] & 1) == 0) {
      if (0xf < uVar8) {
        param_1 = puVar7[3];
        puVar5 = *(uint **)(param_1 + 8);
        if (puVar5 != puVar7) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar8 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar5[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar22 >> 0x20);
        *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar8;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(uint *)(iVar6 + 0xc) = uVar8;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar8) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar8;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar20 = SBORROW4(param_1,uVar8);
        if (uVar8 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar16;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar22 >> 0x20);
      puVar7 = (uint *)uVar22;
      *(undefined4 *)((int)puVar4 + -4) = uVar18;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(uint *)((int)puVar4 + -0x14) = param_1;
      param_1 = 0;
      puVar16 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar11 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar6 + 0x18);
      uVar18 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar18);
      uVar8 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar20 = SBORROW4(uVar8,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar8 == *(uint *)((int)puVar4 + -0x50)) {
        uVar13 = *(uint *)((int)puVar4 + -0x4c);
        uVar8 = *(uint *)((int)puVar4 + -0x48);
        uVar10 = *(uint *)((int)puVar4 + -0x44);
        *puVar7 = *(uint *)((int)puVar4 + -0x50);
        puVar7[1] = uVar13;
        puVar7[2] = uVar8;
        puVar7[3] = uVar10;
        uVar13 = *(uint *)((int)puVar4 + -0x3c);
        uVar8 = *(uint *)((int)puVar4 + -0x38);
        puVar7[4] = *(uint *)((int)puVar4 + -0x40);
        puVar7[5] = uVar13;
        puVar7[6] = uVar8;
        return puVar7;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar8 = 0;
      iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_1);
      uVar8 = *(uint *)(param_1 - 4);
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        FUN_0c9e8620(0,&iStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,iStack_38,iStack_34,iStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(param_1 - 4) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      iVar6 = param_1 - 8;
      puVar5[7] = puVar5[7] - uVar8;
      puVar4 = (uint *)(iVar6 + uVar8);
      uVar13 = puVar4[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar8;
        puVar4[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar10 = puVar4[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar17 = puVar4[2];
        *(uint *)(uVar10 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar4[3];
        }
        uVar8 = uVar8 + uVar13;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar4 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar6 = iVar6 - *(uint *)(param_1 - 8);
        uVar13 = *(uint *)(iVar6 + 4);
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(iVar6 + 0xc);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar11 = *(int *)(iVar6 + 8);
        *(int *)(uVar10 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        }
        uVar8 = uVar8 + (uVar13 & 0xfffffffc);
        *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar8;
        *puVar4 = uVar8;
      }
      uVar8 = *(uint *)(iVar6 + 4);
      uVar10 = uVar8 & 0xfffffffc;
      uVar13 = uVar8;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar8 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar11 = iVar12 + 0x2c;
      }
      else {
        iVar11 = 0x14c;
        iVar12 = 0x120;
      }
      uVar13 = iVar12 + (int)puVar5;
      uVar22 = CONCAT44(iVar11 + (int)puVar5,iVar6);
      uVar17 = iVar11 + (int)puVar5;
      uVar3 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar3;
        uVar13 = *(uint *)(uVar8 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar10 <= uVar13)) {
          *(int *)(uVar17 + 8) = iVar6;
          *(uint *)(iVar6 + 8) = uVar8;
          *(uint *)(iVar6 + 0xc) = uVar17;
          *(int *)(uVar8 + 0xc) = iVar6;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar8 + 8);
        uVar17 = uVar8;
        uVar3 = uVar13;
      } while (uVar13 != 0);
    }
    *(int *)(uVar8 + 8) = iVar6;
    *(uint *)(iVar6 + 8) = uVar13;
    *(uint *)(iVar6 + 0xc) = uVar8;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar22;
      *(int *)(uVar13 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar10;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar4;
}


