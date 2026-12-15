// FUN_0c34f080 @ 0xc34f080  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c34f080(uint *param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  undefined1 *puStack_18;
  
  switch(*param_4) {
  case 0x7c:
    puStack_1c = param_3;
    iVar6 = FUN_0c3610e0(9);
    puVar2 = (undefined4 *)FUN_0ca57fd4(0x18);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined1 *)(param_4 + 3) = 0x33;
      param_1 = (uint *)0x0;
    }
    else {
      *puVar2 = puStack_1c;
      uVar12 = param_4[0x10];
      puVar2[2] = param_4[0xf];
      puVar2[3] = uVar12;
      param_1 = (uint *)(**(code **)(iVar6 + 4))(puVar2,param_4 + 5,0x2cd9fba0);
      *(char *)(param_4 + 3) = (char)param_1;
      if (param_1 != (uint *)0x0) goto code_r0x0c34f0ec;
    }
    break;
  case 0x7d:
    puVar2 = (undefined4 *)FUN_0c362828(param_4[0xf]);
    param_1 = (uint *)FUN_0c349dac(param_4[0xf]);
    *(char *)(param_4 + 3) = (char)param_1;
    if (param_1 == (uint *)0x0) {
code_r0x0c34f0ec:
      puVar5 = puRam20133f48;
      cVar18 = SCARRY4((int)&puStack_20,0xc);
      cVar17 = (int)&stack0xffffffec < 0;
      uVar12 = 0x20133f48;
      if (puVar2 == (undefined4 *)0x0) {
        return puRam20133f48;
      }
      puVar3 = (uint *)&stack0xfffffff0;
      iVar6 = FUN_0ca57a5c();
      if (iVar6 == 0) {
        uVar15 = 0xca56dc5;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar6 = (int)((ulonglong)uVar19 >> 0x20);
        puVar7 = (uint *)uVar19;
        if (cVar17 != cVar18) goto code_r0x0ca56e66;
        puStack_20 = puVar5;
        puVar13 = &uStack_28;
        puVar4 = (undefined4 *)(puVar7[1] & 0xfffffffc);
        uStack_28 = uVar12;
        puStack_24 = puVar2;
        puStack_1c = unaff_r6;
        puStack_18 = (undefined1 *)puVar3;
        if ((puVar7[1] & 1) == 0) {
          if ((undefined4 *)0xf < puVar4) {
            puVar2 = (undefined4 *)puVar7[3];
            puVar5 = (uint *)puVar2[2];
            if (puVar5 != puVar7) goto LAB_0ca56e2e;
            puVar2 = (undefined4 *)puVar2[1];
            if (puVar4 < (undefined4 *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar2 = (undefined4 *)puVar5[2];
            if (puVar2 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar6 = (int)((ulonglong)uVar19 >> 0x20);
            *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar4;
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            puVar5 = *(uint **)((int)uVar19 + 4);
            if (*(uint **)(iVar6 + 0xc) < puVar5) {
              *(undefined4 **)(iVar6 + 0xc) = puVar4;
            }
            return puVar5;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((undefined4 *)0x7 < puVar4) {
          puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
          *(uint **)(iVar6 + 8) = puVar5;
          *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar4;
          return puVar5;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar2[3];
          cVar17 = SBORROW4((int)unaff_r6,(int)puVar5);
          if (unaff_r6 == puVar5) {
            if ((uint)puVar2[1] < 4) goto LAB_0ca56e04;
            puVar2 = (undefined4 *)(puVar2[1] & 0xfffffffc);
            cVar17 = SBORROW4((int)puVar2,(int)puVar4);
            if (puVar4 <= puVar2) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar18 = '\0';
          uVar15 = 0xca56e63;
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar3 = puVar13;
          if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar6 = (int)((ulonglong)uVar19 >> 0x20);
          puVar7 = (uint *)uVar19;
          *(undefined4 *)((int)puVar3 + -4) = uVar15;
          *(uint **)((int)puVar3 + -8) = puVar3;
          *(uint **)((int)puVar3 + -0xc) = unaff_r6;
          *(uint **)((int)puVar3 + -0x10) = puVar5;
          *(undefined4 **)((int)puVar3 + -0x14) = puVar2;
          puVar13 = (uint *)((int)puVar3 + -0x50);
          *(undefined4 *)((int)puVar3 + -0x4c) = 0;
          *(undefined4 *)((int)puVar3 + -0x48) = 0;
          *(undefined4 *)((int)puVar3 + -0x44) = 0;
          *(undefined4 *)((int)puVar3 + -0x40) = 0;
          *(undefined4 *)((int)puVar3 + -0x3c) = 0;
          *(undefined4 *)((int)puVar3 + -0x38) = 0;
          *(undefined4 *)((int)puVar3 + -0x50) = 0;
          FUN_0ca56f38(iVar6);
          FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
          iVar10 = *(int *)(iVar6 + 0x14);
          *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
          iVar11 = *(int *)(iVar6 + 0x18);
          uVar15 = *(undefined4 *)(iVar6 + 0x164);
          *(int *)((int)puVar3 + -0x50) = iVar10 + 0x170;
          *(int *)((int)puVar3 + -0x38) = iVar11 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar15);
          puVar4 = (undefined4 *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
          cVar17 = SBORROW4((int)puVar4,(int)*(undefined4 **)((int)puVar3 + -0x50));
          *(int *)((int)puVar3 + -0x40) =
               *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
          *(int *)((int)puVar3 + -0x3c) =
               *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
          if (puVar4 == *(undefined4 **)((int)puVar3 + -0x50)) {
            uVar12 = *(uint *)((int)puVar3 + -0x4c);
            uVar8 = *(uint *)((int)puVar3 + -0x48);
            uVar9 = *(uint *)((int)puVar3 + -0x44);
            *puVar7 = *(uint *)((int)puVar3 + -0x50);
            puVar7[1] = uVar12;
            puVar7[2] = uVar8;
            puVar7[3] = uVar9;
            uVar12 = *(uint *)((int)puVar3 + -0x3c);
            uVar8 = *(uint *)((int)puVar3 + -0x38);
            puVar7[4] = *(uint *)((int)puVar3 + -0x40);
            puVar7[5] = uVar12;
            puVar7[6] = uVar8;
            return puVar7;
          }
          uVar16 = 0xca56ef3;
          uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar5 = (uint *)0x0;
          puVar2 = (undefined4 *)0x0;
          if (cVar17 == '\0') {
            *(undefined4 *)((int)puVar3 + -0x54) = uVar16;
            *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
            *(undefined4 *)((int)puVar3 + -0x5c) = 0;
            FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar3 + -0x7c));
            *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
            *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
            *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
            *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
            *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
            puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar5;
          }
        } while( true );
      }
      if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
        iVar6 = FUN_0ca42594(puVar5);
        if (iVar6 < 0) {
          uVar8 = 0;
          puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar5,puVar2);
          uVar8 = puVar2[-1];
          unaff_r6 = (uint *)(uVar8 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar12 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_38,uStack_34,puStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,puStack_1c);
            iVar6 = FUN_0ca42720(puVar5);
            if (iVar6 < 0) goto LAB_0ca56cc4;
            puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar5;
          }
          puVar2[-1] = uVar8 & 0xfffffffe;
          uVar8 = uVar8 & 0xfffffffc;
          puVar4 = puVar2 + -2;
          puVar5[7] = puVar5[7] - uVar8;
          puVar3 = (uint *)((int)puVar4 + uVar8);
          uVar12 = puVar3[1];
          if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar12 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar3 = uVar8;
            puVar3[1] = uVar12 | 2;
          }
          else {
            uVar12 = uVar12 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar3 + uVar12);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar3 + uVar12) != uVar12) goto LAB_0ca56cd8;
            uVar9 = puVar3[3];
            if (uVar9 == 0) goto LAB_0ca56d04;
            uVar14 = puVar3[2];
            *(uint *)(uVar9 + 8) = uVar14;
            if (uVar14 != 0) {
              *(uint *)(uVar14 + 0xc) = puVar3[3];
            }
            uVar8 = uVar8 + uVar12;
            puVar2[-1] = puVar2[-1] & 3 | uVar8;
            *unaff_r6 = uVar8;
            puVar3 = unaff_r6;
          }
          if ((int)(puVar2[-1] << 0x1e) < 0) {
            puVar4 = (undefined4 *)((int)puVar4 - puVar2[-2]);
            uVar12 = puVar4[1];
            unaff_r6 = (uint *)(uVar12 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar2[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar9 = puVar4[3];
            if (uVar9 == 0) goto LAB_0ca56d0c;
            iVar6 = puVar4[2];
            *(int *)(uVar9 + 8) = iVar6;
            if (iVar6 != 0) {
              *(undefined4 *)(iVar6 + 0xc) = puVar4[3];
            }
            uVar8 = uVar8 + (uVar12 & 0xfffffffc);
            puVar4[1] = puVar4[1] & 3 | uVar8;
            *puVar3 = uVar8;
          }
          uVar8 = puVar4[1];
          uVar9 = uVar8 & 0xfffffffc;
          uVar12 = uVar8;
          if (uVar9 < 0x10) goto LAB_0ca56cec;
          uVar12 = uVar8 << 0x1f;
          if ((int)uVar12 < 0) goto LAB_0ca56cf8;
          if (uVar9 < 0x400000) {
            iVar10 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
            iVar6 = iVar10 + 0x2c;
          }
          else {
            iVar6 = 0x14c;
            iVar10 = 0x120;
          }
          uVar12 = iVar10 + (int)puVar5;
          uVar19 = CONCAT44(iVar6 + (int)puVar5,puVar4);
          uVar14 = iVar6 + (int)puVar5;
          uVar1 = *(uint *)(uVar12 + 0x34);
          if (*(uint *)(uVar12 + 0x34) == 0) {
            uVar9 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar8 = uVar1;
            uVar12 = *(uint *)(uVar8 + 4);
            if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar9 <= uVar12)) {
              *(undefined4 **)(uVar14 + 8) = puVar4;
              puVar4[2] = uVar8;
              puVar4[3] = uVar14;
              *(undefined4 **)(uVar8 + 0xc) = puVar4;
              goto LAB_0ca56be2;
            }
            uVar12 = *(uint *)(uVar8 + 8);
            uVar14 = uVar8;
            uVar1 = uVar12;
          } while (uVar12 != 0);
        }
        *(undefined4 **)(uVar8 + 8) = puVar4;
        puVar4[2] = uVar12;
        puVar4[3] = uVar8;
LAB_0ca56be2:
        while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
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
          uVar9 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar6 = (int)uVar19;
          *(int *)(uVar12 + 0x34) = iVar6;
          *(uint *)(iVar6 + 8) = uVar9;
          *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
        }
      }
      return puVar3;
    }
    break;
  case 0x7e:
    param_1 = (uint *)FUN_0c349dc8(param_4[0xf],param_4 + 0x11,*(undefined1 *)((int)param_4 + 0x4a))
    ;
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x7f:
    param_1 = (uint *)FUN_0c349dec(param_4[0xf]);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x80:
    param_1 = (uint *)FUN_0c349e08(param_4[0xf],param_4 + 0x11);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x81:
    param_1 = (uint *)FUN_0c349e28(param_4[0xf],(short)param_4[0x11],param_4 + 5);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x82:
    puStack_30 = param_4 + 5;
    param_1 = (uint *)FUN_0c349e4c(param_4[0xf],(short)param_4[0x11],
                                   *(undefined2 *)((int)param_4 + 0x46),param_4 + 0x12);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x83:
    param_1 = (uint *)FUN_0c349e80(param_4[0xf],(short)param_4[0x11]);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x84:
    param_1 = (uint *)FUN_0c349ea0(param_4[0xf],(short)param_4[0x11],param_4 + 0x12,
                                   *(undefined2 *)((int)param_4 + 0x46));
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x85:
    param_1 = (uint *)FUN_0c349ecc(param_4[0xf],(short)param_4[0x11],param_4 + 0x12,
                                   *(undefined2 *)((int)param_4 + 0x46));
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x86:
    param_1 = (uint *)FUN_0c349f24(param_4[0xf],(short)param_4[0x11],
                                   *(undefined2 *)((int)param_4 + 0x46));
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x87:
    param_1 = (uint *)FUN_0c349f48(param_4[0xf],(short)param_4[0x11]);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x88:
    param_1 = (uint *)FUN_0c349f68(param_4[0xf],param_4[0x11]);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x89:
    uStack_2c = param_4[0x15];
    uStack_28 = param_4[0x16];
    puStack_30 = (uint *)param_4[0x14];
    param_1 = (uint *)FUN_0c349f88(param_4[0xf],param_4[0x11],param_4[0x12],param_4[0x13]);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x8a:
    param_1 = (uint *)FUN_0c349fc8(param_4[0xf]);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x8b:
    param_1 = (uint *)FUN_0c349fe4(param_4[0xf],(char)param_4[0x11],
                                   *(undefined1 *)((int)param_4 + 0x45));
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  case 0x8c:
    param_1 = (uint *)FUN_0c34a008(param_4[0xf]);
    *(char *)(param_4 + 3) = (char)param_1;
    break;
  default:
    if ((*param_4 & 0xffff) == 1) {
      param_1 = (uint *)FUN_0c349ef8(param_4[0xf],(short)param_4[0x11],param_4 + 0x12,
                                     *(undefined2 *)((int)param_4 + 0x46));
      *(char *)(param_4 + 3) = (char)param_1;
    }
  }
  return param_1;
}


