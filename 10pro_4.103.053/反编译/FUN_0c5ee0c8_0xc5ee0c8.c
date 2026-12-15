// FUN_0c5ee0c8 @ 0xc5ee0c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c5ee0c8(int *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 unaff_r4;
  uint *unaff_r6;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  
  if (*(code **)(*param_1 + 0x24) == (code *)0xc5edf95) {
    iVar9 = 0;
    do {
      iVar11 = iVar9 * 8;
      iVar10 = iVar9 * 8;
      iVar9 = iVar9 + 1;
      if (*(char *)(iVar11 + 0x200d7810) == (char)param_1[0x27]) {
        iStack_34 = *(undefined4 *)(iVar10 + 0x200d7814);
        goto LAB_0c5ee102;
      }
    } while (iVar9 != 0x39);
    iStack_34 = 0x2cbf9a9c;
  }
  else {
    iStack_34 = (**(code **)(*param_1 + 0x24))();
  }
LAB_0c5ee102:
  uStack_38 = 0x2cc1c750;
  iStack_30 = param_2;
  FUN_0ca4ef40(6,0,0x2cc40380,0x2cc402e0);
  if ((*(code **)(*param_1 + 0x18) != (code *)0xc5eaca1) &&
     (iVar9 = (**(code **)(*param_1 + 0x18))(param_1), iVar9 != 0)) {
    iVar9 = *param_1;
    iVar10 = param_1[5];
    if (*(code **)(iVar9 + 0x18) == (code *)0xc5eaca1) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(iVar9 + 0x18))(param_1);
      iVar9 = *param_1;
    }
    if (*(code **)(iVar9 + 0x14) == (code *)0xc5edfd5) {
      uVar15 = 0;
      uVar12 = param_1[1];
    }
    else {
      uStack_28 = param_1[1];
      piStack_24 = piVar3;
      uVar15 = (**(code **)(iVar9 + 0x14))(param_1);
      piVar3 = piStack_24;
      uVar12 = uStack_28;
    }
    FUN_0c54f0fc(iVar10,piVar3,uVar12,uVar15);
  }
  puVar2 = puRam20133f48;
  if (*(char *)(param_1[5] + 0x14c) == '\x02') {
    if (piRam20104ec0 != (int *)0x0) {
      if (*(code **)(*param_1 + 0x1c) == (code *)0xc5eded5) {
        uVar12 = 0;
        piVar3 = piRam20104ec0;
      }
      else {
        piStack_24 = piRam20104ec0;
        uVar12 = (**(code **)(*param_1 + 0x1c))(param_1);
        piVar3 = piStack_24;
      }
      if ((uVar12 != 0) && (uVar12 != 0xff)) {
        if (*piVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc3f668,0x2cc3f418);
        }
        else {
          iVar9 = FUN_0cacf06c(*piVar3,uVar12 & 0xff);
          if (iVar9 != 0) {
            FUN_0ca4ef40(3,0,0x2cc3f6b0,0x2cc3f418);
            return (uint *)0xffffffff;
          }
        }
        return (uint *)0x0;
      }
      return (uint *)0x0;
    }
  }
  else if ((*(char *)(param_1[5] + 0x14c) == '\x03') &&
          (piVar3 = (int *)param_1[0x26], piVar3 != (int *)0x0)) {
    cVar18 = SCARRY4((int)&uStack_28,0xc);
    cVar17 = (int)&stack0xffffffe4 < 0;
    uVar12 = 0x20133f48;
    if (piVar3 == (int *)0x0) {
      return puRam20133f48;
    }
    puVar4 = (uint *)&stack0xfffffff0;
    iVar9 = FUN_0ca57a5c();
    if (iVar9 == 0) {
      uVar15 = 0xca56dc5;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar9 = (int)((ulonglong)uVar19 >> 0x20);
      puVar6 = (uint *)uVar19;
      if (cVar17 != cVar18) goto code_r0x0ca56e66;
      puStack_20 = puVar2;
      puVar13 = &uStack_28;
      piVar5 = (int *)(puVar6[1] & 0xfffffffc);
      uStack_28 = uVar12;
      piStack_24 = piVar3;
      if ((puVar6[1] & 1) == 0) {
        if ((int *)0xf < piVar5) {
          piVar3 = (int *)puVar6[3];
          puVar2 = (uint *)piVar3[2];
          if (puVar2 != puVar6) goto LAB_0ca56e2e;
          piVar3 = (int *)piVar3[1];
          if (piVar5 < (int *)((uint)piVar3 & 0xfffffffc)) goto LAB_0ca56e36;
          piVar3 = (int *)puVar2[2];
          if (piVar3 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar9 = (int)((ulonglong)uVar19 >> 0x20);
          *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + (int)piVar5;
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
          puVar2 = *(uint **)((int)uVar19 + 4);
          if (*(uint **)(iVar9 + 0xc) < puVar2) {
            *(int **)(iVar9 + 0xc) = piVar5;
          }
          return puVar2;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((int *)0x7 < piVar5) {
        puVar2 = (uint *)(*(int *)(iVar9 + 8) + 1);
        *(uint **)(iVar9 + 8) = puVar2;
        *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + (int)piVar5;
        return puVar2;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (uint *)piVar3[3];
        cVar17 = SBORROW4((int)unaff_r6,(int)puVar2);
        if (unaff_r6 == puVar2) {
          if ((uint)piVar3[1] < 4) goto LAB_0ca56e04;
          piVar3 = (int *)(piVar3[1] & 0xfffffffc);
          cVar17 = SBORROW4((int)piVar3,(int)piVar5);
          if (piVar5 <= piVar3) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar18 = '\0';
        uVar15 = 0xca56e63;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar4 = puVar13;
        if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar9 = (int)((ulonglong)uVar19 >> 0x20);
        puVar6 = (uint *)uVar19;
        *(undefined4 *)((int)puVar4 + -4) = uVar15;
        *(uint **)((int)puVar4 + -8) = puVar4;
        *(uint **)((int)puVar4 + -0xc) = unaff_r6;
        *(uint **)((int)puVar4 + -0x10) = puVar2;
        *(int **)((int)puVar4 + -0x14) = piVar3;
        puVar13 = (uint *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x4c) = 0;
        *(undefined4 *)((int)puVar4 + -0x48) = 0;
        *(undefined4 *)((int)puVar4 + -0x44) = 0;
        *(undefined4 *)((int)puVar4 + -0x40) = 0;
        *(undefined4 *)((int)puVar4 + -0x3c) = 0;
        *(undefined4 *)((int)puVar4 + -0x38) = 0;
        *(undefined4 *)((int)puVar4 + -0x50) = 0;
        FUN_0ca56f38(iVar9);
        FUN_0ca572b0(iVar9,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
        iVar10 = *(int *)(iVar9 + 0x14);
        *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
        iVar11 = *(int *)(iVar9 + 0x18);
        uVar15 = *(undefined4 *)(iVar9 + 0x164);
        *(int *)((int)puVar4 + -0x50) = iVar10 + 0x170;
        *(int *)((int)puVar4 + -0x38) = iVar11 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar15);
        piVar5 = (int *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
        cVar17 = SBORROW4((int)piVar5,(int)*(int **)((int)puVar4 + -0x50));
        *(int *)((int)puVar4 + -0x40) =
             *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
        *(int *)((int)puVar4 + -0x3c) =
             *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
        if (piVar5 == *(int **)((int)puVar4 + -0x50)) {
          uVar12 = *(uint *)((int)puVar4 + -0x4c);
          uVar7 = *(uint *)((int)puVar4 + -0x48);
          uVar8 = *(uint *)((int)puVar4 + -0x44);
          *puVar6 = *(uint *)((int)puVar4 + -0x50);
          puVar6[1] = uVar12;
          puVar6[2] = uVar7;
          puVar6[3] = uVar8;
          uVar12 = *(uint *)((int)puVar4 + -0x3c);
          uVar7 = *(uint *)((int)puVar4 + -0x38);
          puVar6[4] = *(uint *)((int)puVar4 + -0x40);
          puVar6[5] = uVar12;
          puVar6[6] = uVar7;
          return puVar6;
        }
        uVar16 = 0xca56ef3;
        uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar2 = (uint *)0x0;
        piVar3 = (int *)0x0;
        if (cVar17 == '\0') {
          *(undefined4 *)((int)puVar4 + -0x54) = uVar16;
          *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
          *(undefined4 *)((int)puVar4 + -0x5c) = 0;
          FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar4 + -0x7c));
          *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
          *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
          *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
          *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
          *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
          puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar2;
        }
      } while( true );
    }
    if ((puVar2[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
      iVar9 = FUN_0ca42594(puVar2);
      if (iVar9 < 0) {
        uVar7 = 0;
        piVar5 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar2,piVar3);
        uVar7 = piVar3[-1];
        unaff_r6 = (uint *)(uVar7 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar12 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar3,uStack_38,iStack_34,iStack_30,uStack_2c
                       ,uStack_28,piStack_24,puStack_20,unaff_r4);
          iVar9 = FUN_0ca42720(puVar2);
          if (iVar9 < 0) goto LAB_0ca56cc4;
          puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar2;
        }
        piVar3[-1] = uVar7 & 0xfffffffe;
        uVar7 = uVar7 & 0xfffffffc;
        piVar5 = piVar3 + -2;
        puVar2[7] = puVar2[7] - uVar7;
        puVar4 = (uint *)((int)piVar5 + uVar7);
        uVar12 = puVar4[1];
        if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar4 = uVar7;
          puVar4[1] = uVar12 | 2;
        }
        else {
          uVar12 = uVar12 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar4 + uVar12);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar4 + uVar12) != uVar12) goto LAB_0ca56cd8;
          uVar8 = puVar4[3];
          if (uVar8 == 0) goto LAB_0ca56d04;
          uVar14 = puVar4[2];
          *(uint *)(uVar8 + 8) = uVar14;
          if (uVar14 != 0) {
            *(uint *)(uVar14 + 0xc) = puVar4[3];
          }
          uVar7 = uVar7 + uVar12;
          piVar3[-1] = piVar3[-1] & 3U | uVar7;
          *unaff_r6 = uVar7;
          puVar4 = unaff_r6;
        }
        if (piVar3[-1] << 0x1e < 0) {
          piVar5 = (int *)((int)piVar5 - piVar3[-2]);
          uVar12 = piVar5[1];
          unaff_r6 = (uint *)(uVar12 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (piVar3[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar8 = piVar5[3];
          if (uVar8 == 0) goto LAB_0ca56d0c;
          iVar9 = piVar5[2];
          *(int *)(uVar8 + 8) = iVar9;
          if (iVar9 != 0) {
            *(int *)(iVar9 + 0xc) = piVar5[3];
          }
          uVar7 = uVar7 + (uVar12 & 0xfffffffc);
          piVar5[1] = piVar5[1] & 3U | uVar7;
          *puVar4 = uVar7;
        }
        uVar7 = piVar5[1];
        uVar8 = uVar7 & 0xfffffffc;
        uVar12 = uVar7;
        if (uVar8 < 0x10) goto LAB_0ca56cec;
        uVar12 = uVar7 << 0x1f;
        if ((int)uVar12 < 0) goto LAB_0ca56cf8;
        if (uVar8 < 0x400000) {
          iVar10 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
          iVar9 = iVar10 + 0x2c;
        }
        else {
          iVar9 = 0x14c;
          iVar10 = 0x120;
        }
        uVar12 = iVar10 + (int)puVar2;
        uVar19 = CONCAT44(iVar9 + (int)puVar2,piVar5);
        uVar14 = iVar9 + (int)puVar2;
        uVar1 = *(uint *)(uVar12 + 0x34);
        if (*(uint *)(uVar12 + 0x34) == 0) {
          uVar8 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar7 = uVar1;
          uVar12 = *(uint *)(uVar7 + 4);
          if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar8 <= uVar12)) {
            *(int **)(uVar14 + 8) = piVar5;
            piVar5[2] = uVar7;
            piVar5[3] = uVar14;
            *(int **)(uVar7 + 0xc) = piVar5;
            goto LAB_0ca56be2;
          }
          uVar12 = *(uint *)(uVar7 + 8);
          uVar14 = uVar7;
          uVar1 = uVar12;
        } while (uVar12 != 0);
      }
      *(int **)(uVar7 + 8) = piVar5;
      piVar5[2] = uVar12;
      piVar5[3] = uVar7;
LAB_0ca56be2:
      while (puVar4 = (uint *)FUN_0ca42720(puVar2), (int)puVar4 < 0) {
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
        uVar8 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar9 = (int)uVar19;
        *(int *)(uVar12 + 0x34) = iVar9;
        *(uint *)(iVar9 + 8) = uVar8;
        *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
      }
    }
    return puVar4;
  }
  if (*(code **)(*param_1 + 0x48) == (code *)0xc5edfe5) {
    iVar9 = param_1[2];
    if (iVar9 != 0) {
      FUN_0ca4686c();
      FUN_0ca2ac70();
      iVar9 = FUN_0ca47014(param_1[2]);
      param_1[2] = 0;
    }
  }
  else {
    iVar9 = (**(code **)(*param_1 + 0x48))(param_1);
  }
  uStack_38 = 0x2cc1c750;
  iStack_34 = iVar9;
  puVar2 = (uint *)FUN_0ca4ef40(6,0,0x2cc403a8,0x2cc402e0);
  if (param_2 == 0) {
    return puVar2;
  }
  iStack_34 = FUN_0c5edafc(param_1[5],param_1 + 6);
  uStack_38 = 0x2cc1c750;
  puVar2 = (uint *)FUN_0ca4ef40(6,0,0x2cc403c8,0x2cc402e0);
  return puVar2;
}


