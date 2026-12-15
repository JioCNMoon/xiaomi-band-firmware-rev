// panel_exit_idlemode @ 0xc82d5c5  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c5f59da: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f59de) */
/* WARNING: Removing unreachable block (ram,0x0c5f59ec) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * panel_exit_idlemode(uint *param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint extraout_r3_02;
  undefined4 *unaff_r4;
  undefined4 uVar13;
  undefined4 *unaff_r5;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  uint uVar14;
  char cVar15;
  char cVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined8 uVar19;
  undefined1 auStack_22 [2];
  undefined4 auStack_20 [2];
  
  piVar17 = _DAT_0c82d6b4;
  if (param_1 == (uint *)0x0) {
    auStack_20[0] = _DAT_0c82d6c0;
    param_1 = (uint *)func_0x0ca4ef40(3,0,_DAT_0c82d6c8,_DAT_0c82d6c4);
  }
  else {
    if (*_DAT_0c82d6b4 == 0) {
      iVar10 = func_0x0c595bb0();
      *piVar17 = iVar10;
      func_0x0c909258();
      func_0x0c5964b8(*piVar17,0x10);
      func_0x0c596cf0(*piVar17,1);
      func_0x0c596248(*piVar17,0x150,0x1e0);
      func_0x0c596f60(*piVar17,0,0);
      iVar10 = *piVar17;
      func_0x0c596568(iVar10,0,0);
      func_0x0c595d88(iVar10,0,0);
      iVar10 = *piVar17;
      func_0x0c5975c0(iVar10,0,0);
      piVar1 = _DAT_0c82d6b8;
      param_1 = (uint *)func_0x0c595bc8(iVar10,0,0);
      iVar10 = *piVar1;
    }
    else {
      iVar10 = *_DAT_0c82d6b8;
      piVar1 = _DAT_0c82d6b8;
    }
    if (iVar10 == 0) {
      uVar3 = func_0x0c827008();
      if (uVar3 != 0) {
        iVar10 = (**(code **)(uVar3 + 0xdc))();
        if (iVar10 == 0) {
          auStack_20[0] = _DAT_0c82d6c0;
          func_0x0ca4ef40(3,0,_DAT_0c82d6cc,_DAT_0c82d6c4);
        }
        else {
          iVar4 = (**(code **)(uVar3 + 0xc0))(uVar3,*piVar17,iVar10 + 8);
          piVar17 = _DAT_0c82d6bc;
          *piVar1 = iVar4;
          *piVar17 = iVar10;
        }
        if (uVar3 == 0) {
          return (uint *)0x0;
        }
        puVar8 = auStack_20 + 3;
        if (uVar3 == 0) {
          auStack_20[0] = _DAT_0c5f5a08;
          puVar2 = (uint *)func_0x0ca4ef40(3,0,_DAT_0c5f5a10,_DAT_0c5f5a0c);
        }
        else {
          if (*(code **)(uVar3 + 8) != (code *)0x0) {
            (**(code **)(uVar3 + 8))();
          }
          puVar2 = (uint *)func_0x0ca57fd4(0xc);
          piVar17 = _DAT_0c5f5a00;
          puVar18 = _DAT_0c5f59fc;
          if (puVar2 == (uint *)0x0) {
            cVar16 = SCARRY4((int)(auStack_20 + 2),4);
SUB_0ca56d98:
            cVar15 = (int)puVar8 < 0;
            *(int *)((int)register0x00000054 + -4) = (int)unaff_r7;
            puVar2 = (uint *)*_DAT_0ca57f9c;
            iVar10 = *(int *)((int)register0x00000054 + -4);
            if (uVar3 == 0) {
              return puVar2;
            }
            *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
            *(int *)((int)register0x00000054 + -8) = iVar10;
            piVar17 = (int *)((int)register0x00000054 + -0xc);
            *piVar17 = (int)unaff_r5;
            puVar8 = (undefined4 *)((int)register0x00000054 + -0x10);
            *puVar8 = unaff_r4;
            iVar10 = func_0x0ca57a5c();
            if (iVar10 == 0) {
              uVar13 = 0xca56dc5;
              uVar19 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
              iVar10 = (int)((ulonglong)uVar19 >> 0x20);
              puVar5 = (uint *)uVar19;
              if (cVar15 != cVar16) {
                *(char *)((int)register0x00000054 + -2) = (char)uVar19;
                goto code_r0x0ca56e66;
              }
              *(undefined4 *)((int)register0x00000054 + -0x14) = 0xca56dc5;
              *(undefined4 **)((int)register0x00000054 + -0x18) = puVar8;
              *(uint **)((int)register0x00000054 + -0x1c) = unaff_r6;
              *(uint **)((int)register0x00000054 + -0x20) = puVar2;
              *(uint *)((int)register0x00000054 + -0x24) = uVar3;
              puVar18 = (undefined4 *)((int)register0x00000054 + -0x28);
              *puVar18 = extraout_r3_01;
              uVar6 = puVar5[1] & 0xfffffffc;
              if ((puVar5[1] & 1) == 0) {
                if (0xf < uVar6) {
                  uVar3 = puVar5[3];
                  puVar2 = *(uint **)(uVar3 + 8);
                  if (puVar2 != puVar5) goto LAB_0ca56e2e;
                  uVar3 = *(uint *)(uVar3 + 4);
                  if (uVar6 < (uVar3 & 0xfffffffc)) goto LAB_0ca56e36;
                  uVar3 = puVar2[2];
                  if (uVar3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                  iVar10 = (int)((ulonglong)uVar19 >> 0x20);
                  *(uint *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + uVar6;
                  *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
                  puVar2 = *(uint **)((int)uVar19 + 4);
                  if (*(uint **)(iVar10 + 0xc) < puVar2) {
                    *(uint *)(iVar10 + 0xc) = uVar6;
                  }
                  return puVar2;
                }
                func_0x0ca3dfe4(0x2ccfdb94,0x49);
              }
              else if (7 < uVar6) {
                puVar2 = (uint *)(*(int *)(iVar10 + 8) + 1);
                *(uint **)(iVar10 + 8) = puVar2;
                *(uint *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + uVar6;
                return puVar2;
              }
              do {
                func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                uVar19 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
                uVar6 = extraout_r3_02;
LAB_0ca56e3e:
                unaff_r6 = *(uint **)(uVar3 + 0xc);
                cVar16 = SBORROW4((int)unaff_r6,(int)puVar2);
                if (unaff_r6 == puVar2) {
                  if (*(uint *)(uVar3 + 4) < 4) goto LAB_0ca56e04;
                  uVar3 = *(uint *)(uVar3 + 4) & 0xfffffffc;
                  cVar16 = SBORROW4(uVar3,uVar6);
                  if (uVar6 <= uVar3) goto LAB_0ca56e04;
                  func_0x0ca3dfe4(0x2ccfdb94,0x50);
                }
                cVar15 = '\0';
                uVar13 = 0xca56e63;
                uVar19 = func_0x0ca3dfe4(0x2ccfdb94);
                puVar8 = puVar18;
                if (cVar15 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
code_r0x0ca56e66:
                iVar10 = (int)((ulonglong)uVar19 >> 0x20);
                puVar5 = (uint *)uVar19;
                puVar8[-1] = uVar13;
                puVar8[-2] = puVar8;
                puVar8[-3] = unaff_r6;
                puVar8[-4] = puVar2;
                puVar8[-5] = uVar3;
                uVar3 = 0;
                puVar18 = puVar8 + -0x14;
                puVar8[-0x13] = 0;
                puVar8[-0x12] = 0;
                puVar8[-0x11] = 0;
                puVar8[-0x10] = 0;
                puVar8[-0xf] = 0;
                puVar8[-0xe] = 0;
                puVar8[-0x14] = 0;
                func_0x0ca56f38(iVar10);
                func_0x0ca572b0(iVar10,0xca56dc9,puVar8 + -0x14);
                iVar4 = *(int *)(iVar10 + 0x14);
                puVar8[-0x10] = puVar8[-0x10] + 0x170;
                iVar12 = *(int *)(iVar10 + 0x18);
                uVar13 = *(undefined4 *)(iVar10 + 0x164);
                puVar8[-0x14] = iVar4 + 0x170;
                puVar8[-0xe] = iVar12 + 0x170;
                func_0x0ca56148(puVar8 + -0xd,uVar13);
                iVar10 = puVar8[-0x10] + puVar8[-0xf];
                cVar16 = SBORROW4(iVar10,puVar8[-0x14]);
                puVar8[-0x10] = puVar8[-0x10] - puVar8[-8];
                puVar8[-0xf] = puVar8[-8] + puVar8[-0xf];
                if (iVar10 == puVar8[-0x14]) {
                  uVar3 = puVar8[-0x13];
                  uVar6 = puVar8[-0x12];
                  uVar11 = puVar8[-0x11];
                  *puVar5 = puVar8[-0x14];
                  puVar5[1] = uVar3;
                  puVar5[2] = uVar6;
                  puVar5[3] = uVar11;
                  uVar3 = puVar8[-0xf];
                  uVar6 = puVar8[-0xe];
                  puVar5[4] = puVar8[-0x10];
                  puVar5[5] = uVar3;
                  puVar5[6] = uVar6;
                  return puVar5;
                }
                uVar13 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
                puVar2 = (uint *)0x0;
                if (cVar16 == '\0') {
                  puVar8[-0x15] = 0xca56ef3;
                  puVar8[-0x16] = puVar8 + -0x14;
                  puVar8[-0x17] = 0;
                  func_0x0ca5553c(uVar13,puVar8 + -0x1f);
                  puVar8[-0x22] = puVar8[-0x1b];
                  puVar8[-0x23] = puVar8[-0x1e];
                  puVar8[-0x24] = puVar8[-0x1d];
                  puVar8[-0x25] = puVar8[-0x1f];
                  puVar8[-0x26] = puVar8[-0x1c];
                  puVar2 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
                  return puVar2;
                }
              } while( true );
            }
            uVar13 = *puVar8;
            iVar10 = *piVar17;
            *(undefined4 *)((int)register0x00000054 + -4) =
                 *(undefined4 *)((int)register0x00000054 + -4);
            *(undefined4 *)((int)register0x00000054 + -8) =
                 *(undefined4 *)((int)register0x00000054 + -8);
            *piVar17 = (int)unaff_r6;
            *(int *)((int)register0x00000054 + -0x10) = iVar10;
            *(undefined4 *)((int)register0x00000054 + -0x14) = uVar13;
            puVar8 = (undefined4 *)((int)register0x00000054 + -0x38);
            if ((puVar2[0x59] == 0) || (puVar5 = (uint *)func_0x0ca55ee0(), (int)puVar5 < 0)) {
              iVar10 = func_0x0ca42594(puVar2);
              if (iVar10 < 0) {
                iVar4 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
                iVar10 = extraout_r2;
                uVar13 = extraout_r3;
LAB_0ca56ca6:
                *(int *)(iVar10 + 8) = iVar4;
                *(undefined4 *)(iVar4 + 8) = uVar13;
                *(int *)(iVar4 + 0xc) = iVar10;
              }
              else {
                func_0x0ca5690c(puVar2,uVar3);
                uVar6 = *(uint *)(uVar3 - 4);
                unaff_r6 = (uint *)(uVar6 & 1);
                if (unaff_r6 == (uint *)0x0) {
                  func_0x0cbbb510(puVar8,0,0x20);
                  func_0x0c9e8620(0,puVar8,8,0);
                  *(uint *)((int)register0x00000054 + -0x60) = uVar3;
                  *(undefined4 *)((int)register0x00000054 + -0x40) =
                       *(undefined4 *)((int)register0x00000054 + -0x1c);
                  *(undefined4 *)((int)register0x00000054 + -0x44) =
                       *(undefined4 *)((int)register0x00000054 + -0x20);
                  *(undefined4 *)((int)register0x00000054 + -0x48) =
                       *(undefined4 *)((int)register0x00000054 + -0x24);
                  *(undefined4 *)((int)register0x00000054 + -0x4c) =
                       *(undefined4 *)((int)register0x00000054 + -0x28);
                  *(undefined4 *)((int)register0x00000054 + -0x50) =
                       *(undefined4 *)((int)register0x00000054 + -0x2c);
                  *(undefined4 *)((int)register0x00000054 + -0x54) =
                       *(undefined4 *)((int)register0x00000054 + -0x30);
                  *(undefined4 *)((int)register0x00000054 + -0x58) =
                       *(undefined4 *)((int)register0x00000054 + -0x34);
                  *(undefined4 *)((int)register0x00000054 + -0x5c) = *puVar8;
                  func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
                  iVar10 = func_0x0ca42720(puVar2);
                  if (iVar10 < 0) goto LAB_0ca56cc4;
                  puVar2 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
                  return puVar2;
                }
                *(uint *)(uVar3 - 4) = uVar6 & 0xfffffffe;
                uVar6 = uVar6 & 0xfffffffc;
                iVar4 = uVar3 - 8;
                puVar2[7] = puVar2[7] - uVar6;
                puVar5 = (uint *)(iVar4 + uVar6);
                uVar11 = puVar5[1];
                if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
                unaff_r6 = (uint *)(uVar11 << 0x1f);
                if ((int)unaff_r6 < 0) {
                  *puVar5 = uVar6;
                  puVar5[1] = uVar11 | 2;
                }
                else {
                  uVar11 = uVar11 & 0xfffffffc;
                  unaff_r6 = (uint *)((int)puVar5 + uVar11);
                  if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                  if (*(uint *)((int)puVar5 + uVar11) != uVar11) goto LAB_0ca56cd8;
                  if (puVar5[3] == 0) goto LAB_0ca56d04;
                  uVar14 = puVar5[2];
                  *(uint *)(puVar5[3] + 8) = uVar14;
                  if (uVar14 != 0) {
                    *(uint *)(uVar14 + 0xc) = puVar5[3];
                  }
                  uVar6 = uVar6 + uVar11;
                  *(uint *)(uVar3 - 4) = *(uint *)(uVar3 - 4) & 3 | uVar6;
                  *unaff_r6 = uVar6;
                  puVar5 = unaff_r6;
                }
                if (*(int *)(uVar3 - 4) << 0x1e < 0) {
                  iVar4 = iVar4 - *(uint *)(uVar3 - 8);
                  unaff_r6 = (uint *)(*(uint *)(iVar4 + 4) << 0x1f);
                  uVar11 = *(uint *)(iVar4 + 4) & 0xfffffffc;
                  if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                  if (*(uint *)(uVar3 - 8) != uVar11) goto LAB_0ca56ce2;
                  if (*(int *)(iVar4 + 0xc) == 0) goto LAB_0ca56d0c;
                  iVar10 = *(int *)(iVar4 + 8);
                  *(int *)(*(int *)(iVar4 + 0xc) + 8) = iVar10;
                  if (iVar10 != 0) {
                    *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
                  }
                  uVar6 = uVar6 + uVar11;
                  *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar6;
                  *puVar5 = uVar6;
                }
                uVar3 = *(uint *)(iVar4 + 4);
                uVar6 = uVar3 & 0xfffffffc;
                if (uVar6 < 0x10) goto LAB_0ca56cec;
                if ((int)(uVar3 << 0x1f) < 0) goto LAB_0ca56cf8;
                if (uVar6 < 0x400000) {
                  iVar12 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
                  iVar10 = iVar12 + 0x2c;
                }
                else {
                  iVar10 = 0x14c;
                  iVar12 = 0x120;
                }
                iVar12 = iVar12 + (int)puVar2;
                uVar19 = CONCAT44(iVar10 + (int)puVar2,iVar4);
                iVar7 = iVar10 + (int)puVar2;
                iVar10 = *(int *)(iVar12 + 0x34);
                if (*(int *)(iVar12 + 0x34) == 0) {
                  uVar13 = 0;
                  goto LAB_0ca56d14;
                }
                while ((*(uint *)(iVar10 + 4) != 0 && ((*(uint *)(iVar10 + 4) & 0xfffffffc) < uVar6)
                       )) {
                  uVar13 = 0;
                  if (*(int *)(iVar10 + 8) == 0) goto LAB_0ca56ca6;
                  iVar7 = iVar10;
                  iVar10 = *(int *)(iVar10 + 8);
                }
                *(int *)(iVar7 + 8) = iVar4;
                *(int *)(iVar4 + 8) = iVar10;
                *(int *)(iVar4 + 0xc) = iVar7;
                *(int *)(iVar10 + 0xc) = iVar4;
              }
              while (puVar5 = (uint *)func_0x0ca42720(puVar2), (int)puVar5 < 0) {
                func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
                func_0x0ca3dfe4(_DAT_0ca56d28,0xad,unaff_r6);
LAB_0ca56cce:
                func_0x0ca3dfe4(_DAT_0ca56d28,0xbc,0);
LAB_0ca56cd8:
                func_0x0ca3dfe4(_DAT_0ca56d28,200,0);
LAB_0ca56ce2:
                func_0x0ca3dfe4(_DAT_0ca56d28,0xec,0);
LAB_0ca56cec:
                func_0x0ca3dfe4(_DAT_0ca56d2c,0x169,0);
LAB_0ca56cf8:
                func_0x0ca3dfe4(_DAT_0ca56d2c,0x16a,0);
LAB_0ca56d04:
                func_0x0ca3dfe4(_DAT_0ca56d28,0xcf);
LAB_0ca56d0c:
                uVar19 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
                uVar13 = extraout_r2_00;
                iVar12 = extraout_r3_00;
LAB_0ca56d14:
                iVar10 = (int)uVar19;
                *(int *)(iVar12 + 0x34) = iVar10;
                *(undefined4 *)(iVar10 + 8) = uVar13;
                *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
              }
            }
            return puVar5;
          }
          puVar8 = (undefined4 *)_DAT_0c5f59fc[1];
          iVar10 = *_DAT_0c5f5a00;
          puVar2[1] = (uint)puVar8;
          puVar2[2] = uVar3;
          *puVar2 = (uint)puVar18;
          *puVar8 = puVar2;
          puVar18[1] = puVar2;
          if (iVar10 == 0) {
            iVar10 = func_0x0c596ed8(_DAT_0c5f5a04,1);
            *piVar17 = iVar10;
            if (iVar10 != 0) {
              func_0x0c597040(iVar10,1);
                    /* WARNING: Could not recover jumptable at 0x0c595e68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar2 = (uint *)(*_DAT_0c595e6c)(*piVar17,1);
              return puVar2;
            }
            auStack_20[0] = _DAT_0c5f5a08;
            puVar2 = (uint *)func_0x0ca4ef40(4,0,_DAT_0c5f5a14,_DAT_0c5f5a0c);
            unaff_r4 = (undefined4 *)*puVar18;
            cVar16 = SBORROW4((int)unaff_r4,(int)puVar18);
            puVar8 = (undefined4 *)((int)unaff_r4 - (int)puVar18);
            unaff_r6 = (uint *)*unaff_r4;
            if (unaff_r4 != puVar18) {
              puVar9 = (undefined4 *)unaff_r4[1];
              unaff_r6[1] = (uint)puVar9;
              *puVar9 = *unaff_r4;
              uVar3 = unaff_r4[2];
              unaff_lr = 0xc5f59df;
              unaff_r5 = puVar18;
              unaff_r7 = auStack_20 + 2;
              register0x00000054 = (BADSPACEBASE *)auStack_20;
              goto SUB_0ca56d98;
            }
          }
        }
        return puVar2;
      }
      auStack_20[0] = _DAT_0c82d6c0;
      param_1 = (uint *)func_0x0ca4ef40(3,0,_DAT_0c82d6cc,_DAT_0c82d6c4);
    }
  }
  return param_1;
}


