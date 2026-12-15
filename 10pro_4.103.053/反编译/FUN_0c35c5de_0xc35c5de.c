// FUN_0c35c5de @ 0xc35c5de  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c35c5de(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 *unaff_r5;
  int *piVar14;
  uint *unaff_r6;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined1 auStack_48 [4];
  undefined4 *puStack_44;
  uint *puStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  uStack_38 = param_4;
  uStack_34 = param_4;
  uStack_30 = param_4;
  uStack_2c = param_4;
  iVar4 = FUN_0c34c518();
  if (iVar4 != 0) {
    puVar5 = (uint *)FUN_0c353404(0xc35c5dd,param_1,1);
    return puVar5;
  }
  puVar5 = (uint *)FUN_0c348134();
  if ((piRam20101f50 != (int *)0x20101f50) && (piRam20101f50 != (int *)0x0)) {
    puStack_44 = param_1 + 4;
    iStack_3c = 0x20101f50;
    piVar14 = piRam20101f50;
    puStack_40 = puVar5;
    do {
      if ((char)piVar14[8] == '\0') {
LAB_0c35c7aa:
        FUN_0c35d144(piVar14);
        piVar8 = (int *)piVar14[2];
        if ((int *)piVar14[2] == (int *)0x0) {
          piVar8 = piVar14;
        }
        (**(code **)(piVar14[9] + 4))(piVar8,param_1);
      }
      else {
        if ((uStack_38 & 0xff) == 0) {
          FUN_0c35cebc(&uStack_38,puStack_44,*(undefined1 *)((int)param_1 + 10));
          uStack_38 = CONCAT31(uStack_38._1_3_,1);
        }
        uVar18 = uRam20101f80;
        cVar20 = *(char *)(param_1 + 2);
        for (iVar4 = FUN_0c347f3c(uRam20101f80); iVar4 != 0; iVar4 = FUN_0c347f5c(uVar18,iVar4)) {
          puVar6 = (undefined4 *)FUN_0c347f80(iVar4);
          iVar7 = FUN_0ca4ed90(puVar6,param_1,6);
          if ((iVar7 == 0) && (*(char *)((int)puVar6 + 6) == cVar20)) goto LAB_0c35c6b6;
        }
        iVar4 = FUN_0c35cf0c(&uStack_38,piVar14 + 5);
        if (iVar4 == 0) goto LAB_0c35c674;
        uVar1 = *(undefined1 *)(param_1 + 2);
        puVar6 = (undefined4 *)FUN_0ca58054(0xc);
        if (puVar6 == (undefined4 *)0x0) {
          uVar18 = FUN_0ca3dfe4(0x2cbfde70,0x84,0);
LAB_0c35c836:
          iVar4 = 2;
          goto LAB_0c35c824;
        }
        *puVar6 = *param_1;
        uVar2 = *(undefined2 *)(param_1 + 1);
        *(undefined1 *)((int)puVar6 + 6) = uVar1;
        *(undefined2 *)(puVar6 + 1) = uVar2;
        puVar6[2] = puStack_40;
        FUN_0c347f98(uRam20101f80,puVar6);
LAB_0c35c6b6:
        if (*(char *)((int)piVar14 + 0x21) == '\0') goto LAB_0c35c7aa;
        puVar5 = (uint *)puVar6[2];
        if (puStack_40 < puVar5) {
          puVar6[2] = puStack_40;
        }
        else {
          if ((uint *)(piVar14[5] + (int)puVar5) <= puStack_40) {
            if (puStack_40 < (uint *)(piVar14[6] + (int)puVar5)) goto LAB_0c35c674;
            puVar6[2] = puStack_40;
          }
          iVar4 = FUN_0c347d50(puStack_44,*(undefined1 *)((int)param_1 + 10));
          if ((iVar4 != iRam20101f58) &&
             ((iRam20101f58 == 0 ||
              ((iVar4 != iRam20101f5c &&
               ((iRam20101f5c == 0 ||
                ((iVar4 != iRam20101f60 &&
                 ((iRam20101f60 == 0 ||
                  ((iVar4 != iRam20101f64 &&
                   ((iRam20101f64 == 0 ||
                    ((iVar4 != iRam20101f68 &&
                     ((iRam20101f68 == 0 ||
                      ((iVar4 != iRam20101f6c &&
                       ((iRam20101f6c == 0 ||
                        ((iVar4 != iRam20101f70 &&
                         ((iRam20101f70 == 0 ||
                          ((iVar4 != iRam20101f74 &&
                           ((iRam20101f74 == 0 ||
                            ((iVar4 != iRam20101f78 &&
                             ((iRam20101f78 == 0 || (iVar4 != iRam20101f7c))))))))))))))))))))))))))
                 )))))))))) {
            uVar18 = FUN_0c347d50(puStack_44,*(undefined1 *)((int)param_1 + 10));
            iVar4 = iRam20101f58;
            if (iRam20101f58 == 0) {
LAB_0c35c824:
              *(undefined4 *)((iVar4 + 4) * 4 + 0x20101f48) = uVar18;
            }
            else {
              if (iRam20101f5c == 0) {
                iVar4 = 1;
                goto LAB_0c35c824;
              }
              if (iRam20101f60 == 0) goto LAB_0c35c836;
              if (iRam20101f64 == 0) {
                iVar4 = 3;
                goto LAB_0c35c824;
              }
              if (iRam20101f68 == 0) {
                iVar4 = 4;
                goto LAB_0c35c824;
              }
              if (iRam20101f6c == 0) {
                iVar4 = 5;
                goto LAB_0c35c824;
              }
              if (iRam20101f70 == 0) {
                iVar4 = 6;
                goto LAB_0c35c824;
              }
              if (iRam20101f74 == 0) {
                iVar4 = 7;
                goto LAB_0c35c824;
              }
              if (iRam20101f78 == 0) {
                iVar4 = 8;
                goto LAB_0c35c824;
              }
              if (iRam20101f7c == 0) {
                iVar4 = 9;
                goto LAB_0c35c824;
              }
            }
            iVar4 = FUN_0c367338(7);
            if (iVar4 != 0) {
              uVar18 = FUN_0c347c5c(param_1);
              FUN_0ca4ef40(7,0,0x2cbfdee4,uVar18);
            }
            goto LAB_0c35c7aa;
          }
          iVar4 = FUN_0c367338(7);
          if (iVar4 != 0) {
            uVar18 = FUN_0c347c5c(param_1);
            FUN_0ca4ef40(7,0,0x2cbfdeb4,uVar18);
          }
        }
      }
LAB_0c35c674:
      piVar14 = (int *)*piVar14;
    } while ((piVar14 != (int *)iStack_3c) && (piVar14 != (int *)0x0));
  }
  puVar5 = puRam20133f48;
  cVar21 = SCARRY4((int)auStack_48,0x24);
  cVar20 = (int)&stack0xffffffdc < 0;
  uVar13 = 0x20133f48;
  if (param_1 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar9 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar22 >> 0x20);
    puVar15 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puVar16 = &uStack_28;
    puVar6 = (undefined4 *)(puVar15[1] & 0xfffffffc);
    uStack_28 = uVar13;
    if ((puVar15[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar6) {
        param_1 = (undefined4 *)puVar15[3];
        puVar5 = (uint *)param_1[2];
        if (puVar5 != puVar15) goto LAB_0ca56e2e;
        param_1 = (undefined4 *)param_1[1];
        if (puVar6 < (undefined4 *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (undefined4 *)puVar5[2];
        if (param_1 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar6;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar5 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar5) {
          *(undefined4 **)(iVar4 + 0xc) = puVar6;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar6) {
      puVar5 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar5;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar6;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (undefined4 *)(param_1[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)param_1,(int)puVar6);
        if (puVar6 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar9 = puVar16;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar22 >> 0x20);
      puVar15 = (uint *)uVar22;
      *(undefined4 *)((int)puVar9 + -4) = uVar18;
      *(uint **)((int)puVar9 + -8) = puVar9;
      *(uint **)((int)puVar9 + -0xc) = unaff_r6;
      *(uint **)((int)puVar9 + -0x10) = puVar5;
      *(undefined4 **)((int)puVar9 + -0x14) = param_1;
      param_1 = (undefined4 *)0x0;
      puVar16 = (uint *)((int)puVar9 + -0x50);
      *(undefined4 *)((int)puVar9 + -0x4c) = 0;
      *(undefined4 *)((int)puVar9 + -0x48) = 0;
      *(undefined4 *)((int)puVar9 + -0x44) = 0;
      *(undefined4 *)((int)puVar9 + -0x40) = 0;
      *(undefined4 *)((int)puVar9 + -0x3c) = 0;
      *(undefined4 *)((int)puVar9 + -0x38) = 0;
      *(undefined4 *)((int)puVar9 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar9 + -0x50));
      iVar7 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar4 + 0x18);
      uVar18 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar9 + -0x50) = iVar7 + 0x170;
      *(int *)((int)puVar9 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar9 + -0x34),uVar18);
      puVar6 = (undefined4 *)(*(int *)((int)puVar9 + -0x40) + *(int *)((int)puVar9 + -0x3c));
      cVar20 = SBORROW4((int)puVar6,(int)*(undefined4 **)((int)puVar9 + -0x50));
      *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) - *(int *)((int)puVar9 + -0x20);
      *(int *)((int)puVar9 + -0x3c) = *(int *)((int)puVar9 + -0x20) + *(int *)((int)puVar9 + -0x3c);
      if (puVar6 == *(undefined4 **)((int)puVar9 + -0x50)) {
        uVar13 = *(uint *)((int)puVar9 + -0x4c);
        uVar10 = *(uint *)((int)puVar9 + -0x48);
        uVar11 = *(uint *)((int)puVar9 + -0x44);
        *puVar15 = *(uint *)((int)puVar9 + -0x50);
        puVar15[1] = uVar13;
        puVar15[2] = uVar10;
        puVar15[3] = uVar11;
        uVar13 = *(uint *)((int)puVar9 + -0x3c);
        uVar10 = *(uint *)((int)puVar9 + -0x38);
        puVar15[4] = *(uint *)((int)puVar9 + -0x40);
        puVar15[5] = uVar13;
        puVar15[6] = uVar10;
        return puVar15;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar9 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar9 + -0x58) = (undefined1 *)((int)puVar9 + -0x50);
        *(undefined4 *)((int)puVar9 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar9 + -0x7c));
        *(undefined4 *)((int)puVar9 + -0x88) = *(undefined4 *)((int)puVar9 + -0x6c);
        *(undefined4 *)((int)puVar9 + -0x8c) = *(undefined4 *)((int)puVar9 + -0x78);
        *(undefined4 *)((int)puVar9 + -0x90) = *(undefined4 *)((int)puVar9 + -0x74);
        *(undefined4 *)((int)puVar9 + -0x94) = *(undefined4 *)((int)puVar9 + -0x7c);
        *(undefined4 *)((int)puVar9 + -0x98) = *(undefined4 *)((int)puVar9 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar9 = (uint *)FUN_0ca55ee0(), (int)puVar9 < 0)) {
    iVar4 = FUN_0ca42594(puVar5);
    if (iVar4 < 0) {
      uVar10 = 0;
      puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_1);
      uVar10 = param_1[-1];
      puVar9 = (uint *)(uVar10 & 1);
      if (puVar9 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        puStack_44 = unaff_r5;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28);
        iVar4 = FUN_0ca42720(puVar5);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_1[-1] = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      puVar6 = param_1 + -2;
      puVar5[7] = puVar5[7] - uVar10;
      puVar15 = (uint *)((int)puVar6 + uVar10);
      uVar13 = puVar15[1];
      unaff_r6 = puVar9;
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar15 = uVar10;
        puVar15[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar15 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar15 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar11 = puVar15[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar17 = puVar15[2];
        *(uint *)(uVar11 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar15[3];
        }
        uVar10 = uVar10 + uVar13;
        param_1[-1] = param_1[-1] & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar15 = unaff_r6;
      }
      if ((int)(param_1[-1] << 0x1e) < 0) {
        puVar6 = (undefined4 *)((int)puVar6 - param_1[-2]);
        uVar13 = puVar6[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = puVar6[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar4 = puVar6[2];
        *(int *)(uVar11 + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = puVar6[3];
        }
        uVar10 = uVar10 + (uVar13 & 0xfffffffc);
        puVar6[1] = puVar6[1] & 3 | uVar10;
        *puVar15 = uVar10;
      }
      uVar10 = puVar6[1];
      uVar11 = uVar10 & 0xfffffffc;
      uVar13 = uVar10;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar10 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar4 = iVar7 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar7 = 0x120;
      }
      uVar13 = iVar7 + (int)puVar5;
      uVar22 = CONCAT44(iVar4 + (int)puVar5,puVar6);
      uVar17 = iVar4 + (int)puVar5;
      uVar3 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar3;
        uVar13 = *(uint *)(uVar10 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar11 <= uVar13)) {
          *(undefined4 **)(uVar17 + 8) = puVar6;
          puVar6[2] = uVar10;
          puVar6[3] = uVar17;
          *(undefined4 **)(uVar10 + 0xc) = puVar6;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar10 + 8);
        uVar17 = uVar10;
        uVar3 = uVar13;
      } while (uVar13 != 0);
    }
    *(undefined4 **)(uVar10 + 8) = puVar6;
    puVar6[2] = uVar13;
    puVar6[3] = uVar10;
LAB_0ca56be2:
    while (puVar9 = (uint *)FUN_0ca42720(puVar5), (int)puVar9 < 0) {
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
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar22;
      *(int *)(uVar13 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar11;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar9;
}


