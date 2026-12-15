// FUN_0cb88858 @ 0xcb88858  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb88858(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  code *pcVar15;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar16;
  int in_r12;
  uint *puVar17;
  uint uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  uStack_34 = param_3;
  iVar7 = FUN_0cb5fbc8(0x2014f7bc,param_1);
  if (iVar7 == 0) {
    uVar12 = *(uint *)(param_1 + 0x108);
    uVar14 = uVar12 & 1;
    puVar8 = (uint *)0x0;
    if (uVar14 != 0) {
      uVar14 = (uint)(param_4 == 0) << 1;
    }
  }
  else {
    uStack_2c = uStack_2c & 0xffffff;
    puVar8 = (uint *)FUN_0cb5fd54(iVar7 + 0x110,0,1);
    uVar12 = *(uint *)(param_1 + 0x108);
    if ((uVar12 & 1) == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = (uint)(param_4 == 0) << 1;
    }
    if (puVar8 != (uint *)0x0) {
      uVar12 = puVar8[2];
      puVar9 = (uint *)FUN_0cb862d8(*(undefined4 *)(uVar12 + 4));
      *(undefined4 *)(uVar12 + 4) = 0;
      if (puVar8[1] == 0) {
        if (param_2 != 0) {
          piVar3 = (int *)FUN_0cbb5f3c(4);
          *piVar3 = param_1;
          puVar8 = (uint *)FUN_0cb862a8(uStack_34,param_2,piVar3,0x2cd73690);
          *(uint **)(uVar12 + 4) = puVar8;
          return puVar8;
        }
        puVar8[1] = 0xcb877c1;
        if ((param_4 == 0) && (uVar14 != 2)) {
          if ((iRam2014f4c8 != 0) && (-1 < iRam200f7ee8 << 0x1f)) {
            FUN_0cbb5f88(uRam2014cedc);
            FUN_0ca46978(0x2014cfa8,0x2cd73698);
            FUN_0cb5f130();
            FUN_0cbb5fa0(uRam2014cedc);
          }
          return (uint *)0x0;
        }
      }
      else if (puVar8[1] != 0xcb877c1) {
        if ((uVar14 == 0) && (param_5 == 0)) {
          return puVar9;
        }
        *(char *)(uVar12 + 1) = (char)uVar14;
        puVar8 = puVar9;
        goto joined_r0x0cb888f8;
      }
      uVar12 = puVar8[2];
      FUN_0cb862d8(*(undefined4 *)(uVar12 + 4));
      if (((code *)puVar8[1] != (code *)0x0) && (*(byte *)(uVar12 + 1) != uVar14)) {
        (*(code *)puVar8[1])(uVar14,param_1);
      }
      FUN_0cb5fd00(param_1 + 0x110,puVar8);
      FUN_0cbb5f4c(puVar8[2]);
      FUN_0cbb5f4c(puVar8 + -2);
      uVar14 = *(uint *)(param_1 + 0x108);
      *(uint *)(param_1 + 0x108) = uVar14 & 0xffffffef;
      if ((*(int *)(param_1 + 0x110) == 0) && ((uVar14 & 0xff002105) == 0)) {
        cVar21 = '\0';
        FUN_0cbb5f88(piRam2014f4fc);
        FUN_0cb5fd00(0x2014f7bc,param_1);
        FUN_0cbb5fa0(piRam2014f4fc);
        cVar20 = '\0';
        FUN_0cb8fd78(param_1);
        FUN_0cb91570(param_1);
        while (pcVar5 = (char *)FUN_0cb5fca8(param_1 + 0x110), puVar8 = puRam20133f48,
              pcVar5 != (char *)0x0) {
          iVar7 = *(int *)(pcVar5 + 8);
          cVar21 = '\0';
          cVar20 = '\0';
          if (*pcVar5 == '\0') {
            FUN_0cb862d8(*(undefined4 *)(iVar7 + 4));
            pcVar15 = *(code **)(pcVar5 + 4);
            cVar20 = (int)pcVar15 < 0;
            cVar21 = '\0';
            cVar2 = '\0';
            if (pcVar15 == (code *)0x0) {
LAB_0cb88250:
              cVar21 = cVar2;
              iVar7 = *(int *)(pcVar5 + 8);
            }
            else {
              cVar20 = '\0';
              if ((*(uint *)(param_1 + 0x108) & 1) == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = 3;
              }
              (*pcVar15)(uVar6,param_1);
              iVar7 = *(int *)(pcVar5 + 8);
            }
          }
          else if (*(code **)(pcVar5 + 4) != (code *)0x0) {
            cVar20 = '\0';
            (**(code **)(pcVar5 + 4))(0x100);
            cVar2 = cVar21;
            goto LAB_0cb88250;
          }
          FUN_0cbb5f4c(iVar7);
          FUN_0cbb5f4c(pcVar5 + -8);
        }
        uVar12 = param_1 - 8;
        uVar14 = 0x20133f48;
        if (uVar12 == 0) {
          return puRam20133f48;
        }
        puVar9 = (uint *)&stack0xfffffff0;
        iVar7 = FUN_0ca57a5c();
        if (iVar7 == 0) {
          uVar6 = 0xca56dc5;
          uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar7 = (int)((ulonglong)uVar22 >> 0x20);
          puVar16 = (uint *)uVar22;
          if (cVar20 != cVar21) goto code_r0x0ca56e66;
          puVar17 = &uStack_28;
          uVar10 = puVar16[1] & 0xfffffffc;
          uStack_28 = uVar14;
          if ((puVar16[1] & 1) == 0) {
            if (0xf < uVar10) {
              uVar12 = puVar16[3];
              puVar8 = *(uint **)(uVar12 + 8);
              if (puVar8 != puVar16) goto LAB_0ca56e2e;
              uVar12 = *(uint *)(uVar12 + 4);
              if (uVar10 < (uVar12 & 0xfffffffc)) goto LAB_0ca56e36;
              uVar12 = puVar8[2];
              if (uVar12 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar7 = (int)((ulonglong)uVar22 >> 0x20);
              *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar10;
              *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
              puVar8 = *(uint **)((int)uVar22 + 4);
              if (*(uint **)(iVar7 + 0xc) < puVar8) {
                *(uint *)(iVar7 + 0xc) = uVar10;
              }
              return puVar8;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if (7 < uVar10) {
            puVar8 = (uint *)(*(int *)(iVar7 + 8) + 1);
            *(uint **)(iVar7 + 8) = puVar8;
            *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar10;
            return puVar8;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            unaff_r6 = *(uint **)(uVar12 + 0xc);
            cVar20 = SBORROW4((int)unaff_r6,(int)puVar8);
            if (unaff_r6 == puVar8) {
              if (*(uint *)(uVar12 + 4) < 4) goto LAB_0ca56e04;
              uVar12 = *(uint *)(uVar12 + 4) & 0xfffffffc;
              cVar20 = SBORROW4(uVar12,uVar10);
              if (uVar10 <= uVar12) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar21 = '\0';
            uVar6 = 0xca56e63;
            uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar9 = puVar17;
            if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar7 = (int)((ulonglong)uVar22 >> 0x20);
            puVar16 = (uint *)uVar22;
            *(undefined4 *)((int)puVar9 + -4) = uVar6;
            *(uint **)((int)puVar9 + -8) = puVar9;
            *(uint **)((int)puVar9 + -0xc) = unaff_r6;
            *(uint **)((int)puVar9 + -0x10) = puVar8;
            *(uint *)((int)puVar9 + -0x14) = uVar12;
            uVar12 = 0;
            puVar17 = (uint *)((int)puVar9 + -0x50);
            *(undefined4 *)((int)puVar9 + -0x4c) = 0;
            *(undefined4 *)((int)puVar9 + -0x48) = 0;
            *(undefined4 *)((int)puVar9 + -0x44) = 0;
            *(undefined4 *)((int)puVar9 + -0x40) = 0;
            *(undefined4 *)((int)puVar9 + -0x3c) = 0;
            *(undefined4 *)((int)puVar9 + -0x38) = 0;
            *(undefined4 *)((int)puVar9 + -0x50) = 0;
            FUN_0ca56f38(iVar7);
            FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar9 + -0x50));
            iVar11 = *(int *)(iVar7 + 0x14);
            *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) + 0x170;
            iVar13 = *(int *)(iVar7 + 0x18);
            uVar6 = *(undefined4 *)(iVar7 + 0x164);
            *(int *)((int)puVar9 + -0x50) = iVar11 + 0x170;
            *(int *)((int)puVar9 + -0x38) = iVar13 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar9 + -0x34),uVar6);
            uVar10 = *(int *)((int)puVar9 + -0x40) + *(int *)((int)puVar9 + -0x3c);
            cVar20 = SBORROW4(uVar10,*(uint *)((int)puVar9 + -0x50));
            *(int *)((int)puVar9 + -0x40) =
                 *(int *)((int)puVar9 + -0x40) - *(int *)((int)puVar9 + -0x20);
            *(int *)((int)puVar9 + -0x3c) =
                 *(int *)((int)puVar9 + -0x20) + *(int *)((int)puVar9 + -0x3c);
            if (uVar10 == *(uint *)((int)puVar9 + -0x50)) {
              uVar14 = *(uint *)((int)puVar9 + -0x4c);
              uVar12 = *(uint *)((int)puVar9 + -0x48);
              uVar10 = *(uint *)((int)puVar9 + -0x44);
              *puVar16 = *(uint *)((int)puVar9 + -0x50);
              puVar16[1] = uVar14;
              puVar16[2] = uVar12;
              puVar16[3] = uVar10;
              uVar14 = *(uint *)((int)puVar9 + -0x3c);
              uVar12 = *(uint *)((int)puVar9 + -0x38);
              puVar16[4] = *(uint *)((int)puVar9 + -0x40);
              puVar16[5] = uVar14;
              puVar16[6] = uVar12;
              return puVar16;
            }
            uVar19 = 0xca56ef3;
            uVar6 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar8 = (uint *)0x0;
            if (cVar20 == '\0') {
              *(undefined4 *)((int)puVar9 + -0x54) = uVar19;
              *(undefined1 **)((int)puVar9 + -0x58) = (undefined1 *)((int)puVar9 + -0x50);
              *(undefined4 *)((int)puVar9 + -0x5c) = 0;
              FUN_0ca5553c(uVar6,(undefined1 *)((int)puVar9 + -0x7c));
              *(undefined4 *)((int)puVar9 + -0x88) = *(undefined4 *)((int)puVar9 + -0x6c);
              *(undefined4 *)((int)puVar9 + -0x8c) = *(undefined4 *)((int)puVar9 + -0x78);
              *(undefined4 *)((int)puVar9 + -0x90) = *(undefined4 *)((int)puVar9 + -0x74);
              *(undefined4 *)((int)puVar9 + -0x94) = *(undefined4 *)((int)puVar9 + -0x7c);
              *(undefined4 *)((int)puVar9 + -0x98) = *(undefined4 *)((int)puVar9 + -0x70);
              puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar8;
            }
          } while( true );
        }
        if ((puVar8[0x59] == 0) || (puVar9 = (uint *)FUN_0ca55ee0(), (int)puVar9 < 0)) {
          iVar7 = FUN_0ca42594(puVar8);
          if (iVar7 < 0) {
            uVar12 = 0;
            iVar7 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar8,uVar12);
            uVar10 = *(uint *)(param_1 + -0xc);
            puVar9 = (uint *)(uVar10 & 1);
            if (puVar9 == (uint *)0x0) {
              func_0x0cbbb510(&uStack_38,0,0x20);
              FUN_0c9e8620(0,&uStack_38,8,0);
              uVar14 = 0x2ce28000;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar12,uStack_38,uStack_34,uStack_30,
                           uStack_2c,uStack_28,unaff_r4,unaff_r5,unaff_r6);
              iVar7 = FUN_0ca42720(puVar8);
              if (iVar7 < 0) goto LAB_0ca56cc4;
              puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar8;
            }
            *(uint *)(param_1 + -0xc) = uVar10 & 0xfffffffe;
            uVar10 = uVar10 & 0xfffffffc;
            iVar7 = param_1 + -0x10;
            puVar8[7] = puVar8[7] - uVar10;
            puVar16 = (uint *)(iVar7 + uVar10);
            uVar14 = puVar16[1];
            unaff_r6 = puVar9;
            if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
            unaff_r6 = (uint *)(uVar14 << 0x1f);
            if ((int)unaff_r6 < 0) {
              *puVar16 = uVar10;
              puVar16[1] = uVar14 | 2;
            }
            else {
              uVar14 = uVar14 & 0xfffffffc;
              unaff_r6 = (uint *)((int)puVar16 + uVar14);
              if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar16 + uVar14) != uVar14) goto LAB_0ca56cd8;
              uVar12 = puVar16[3];
              if (uVar12 == 0) goto LAB_0ca56d04;
              uVar18 = puVar16[2];
              *(uint *)(uVar12 + 8) = uVar18;
              if (uVar18 != 0) {
                *(uint *)(uVar18 + 0xc) = puVar16[3];
              }
              uVar10 = uVar10 + uVar14;
              *(uint *)(param_1 + -0xc) = *(uint *)(param_1 + -0xc) & 3 | uVar10;
              *unaff_r6 = uVar10;
              puVar16 = unaff_r6;
            }
            if (*(int *)(param_1 + -0xc) << 0x1e < 0) {
              iVar7 = iVar7 - *(uint *)(param_1 + -0x10);
              uVar14 = *(uint *)(iVar7 + 4);
              unaff_r6 = (uint *)(uVar14 << 0x1f);
              if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
              if (*(uint *)(param_1 + -0x10) != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar12 = *(uint *)(iVar7 + 0xc);
              if (uVar12 == 0) goto LAB_0ca56d0c;
              iVar11 = *(int *)(iVar7 + 8);
              *(int *)(uVar12 + 8) = iVar11;
              if (iVar11 != 0) {
                *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
              }
              uVar10 = uVar10 + (uVar14 & 0xfffffffc);
              *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 3 | uVar10;
              *puVar16 = uVar10;
            }
            uVar12 = *(uint *)(iVar7 + 4);
            uVar10 = uVar12 & 0xfffffffc;
            uVar14 = uVar12;
            if (uVar10 < 0x10) goto LAB_0ca56cec;
            uVar14 = uVar12 << 0x1f;
            if ((int)uVar14 < 0) goto LAB_0ca56cf8;
            if (uVar10 < 0x400000) {
              iVar13 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
              iVar11 = iVar13 + 0x2c;
            }
            else {
              iVar11 = 0x14c;
              iVar13 = 0x120;
            }
            uVar14 = iVar13 + (int)puVar8;
            uVar22 = CONCAT44(iVar11 + (int)puVar8,iVar7);
            uVar18 = iVar11 + (int)puVar8;
            uVar1 = *(uint *)(uVar14 + 0x34);
            if (*(uint *)(uVar14 + 0x34) == 0) {
              uVar12 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar12 = uVar1;
              uVar14 = *(uint *)(uVar12 + 4);
              if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar10 <= uVar14)) {
                *(int *)(uVar18 + 8) = iVar7;
                *(uint *)(iVar7 + 8) = uVar12;
                *(uint *)(iVar7 + 0xc) = uVar18;
                *(int *)(uVar12 + 0xc) = iVar7;
                goto LAB_0ca56be2;
              }
              uVar14 = *(uint *)(uVar12 + 8);
              uVar18 = uVar12;
              uVar1 = uVar14;
            } while (uVar14 != 0);
          }
          *(int *)(uVar12 + 8) = iVar7;
          *(uint *)(iVar7 + 8) = uVar14;
          *(uint *)(iVar7 + 0xc) = uVar12;
LAB_0ca56be2:
          while (puVar9 = (uint *)FUN_0ca42720(puVar8), (int)puVar9 < 0) {
            FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
            puVar9 = unaff_r6;
LAB_0ca56cc4:
            FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar9);
            unaff_r6 = puVar9;
LAB_0ca56cce:
            FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
            FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
            FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
            FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
            uVar12 = 0;
            FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
            FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
            uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
            iVar7 = (int)uVar22;
            *(int *)(uVar14 + 0x34) = iVar7;
            *(uint *)(iVar7 + 8) = uVar12;
            *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
          }
        }
        return puVar9;
      }
      FUN_0cbb5f88(piRam2014f4fc);
      if ((-1 < (int)(*(uint *)(param_1 + 0x108) << 0x1d)) && (iRam2014f7c0 != param_1)) {
        iVar11 = *(int *)(param_1 + -8);
        iVar7 = iVar11;
        if (iVar11 != 0) {
          do {
            if ((5 - (*(uint *)(param_1 + 0x108) & 1) & *(uint *)(iVar7 + 0x108)) == 0) {
              if (iVar11 == iVar7) goto LAB_0cb88206;
              break;
            }
            iVar7 = *(int *)(iVar7 + -8);
          } while (iVar7 != 0);
          FUN_0cb5fd00(0x2014f7bc,param_1);
          FUN_0cb5fc68(0x2014f7bc,iVar7,param_1);
        }
      }
LAB_0cb88206:
      piVar3 = piRam2014f4fc;
      if (piRam2014f4fc == (int *)0x0) {
        return (uint *)0x0;
      }
      if (piRam2014f4fc == (int *)0x0) {
LAB_0ca46370:
        puVar4 = (undefined4 *)FUN_0ca40254();
        *puVar4 = 0x16;
        return (uint *)0xffffffff;
      }
      iVar7 = *piRam2014f4fc;
      if ((piRam2014f4fc[1] & 4U) != 0) {
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
        goto LAB_0ca46370;
      }
      if (-1 < iVar7) {
        if (iVar7 == 0x7fffffff) {
          iVar7 = 0x4b;
          goto LAB_0ca46358;
        }
        ExclusiveAccess(piRam2014f4fc);
        iVar11 = *piRam2014f4fc;
        if (iVar11 == iVar7) {
          *piRam2014f4fc = iVar7 + 1;
          in_r12 = 0;
        }
        if (iVar11 == iVar7 && in_r12 == 0) {
          return (uint *)0x0;
        }
      }
      puVar8 = (uint *)FUN_0ca67ffc(piVar3);
      if (-1 < (int)puVar8) {
        return puVar8;
      }
      iVar7 = -(int)puVar8;
LAB_0ca46358:
      piVar3 = (int *)FUN_0ca40254();
      *piVar3 = iVar7;
      return (uint *)0xffffffff;
    }
  }
  if (param_5 == 0) {
    return puVar8;
  }
  if ((uVar12 & 0x4000) != 0) {
    uVar14 = 7;
  }
joined_r0x0cb888f8:
  if (pcRam2014f7fc == (code *)0x0) {
    return puVar8;
  }
                    /* WARNING: Could not recover jumptable at 0x0cb888d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar8 = (uint *)(*pcRam2014f7fc)(param_1,uVar14);
  return puVar8;
}


