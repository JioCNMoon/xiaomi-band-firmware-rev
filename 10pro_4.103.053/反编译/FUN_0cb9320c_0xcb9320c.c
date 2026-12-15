// FUN_0cb9320c @ 0xcb9320c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb9320c(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char in_NG;
  char in_OV;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_10;
  
  if (param_1 != 0) {
    uVar8 = (uint)*(ushort *)(param_3 + 0x6c);
    iVar5 = *(int *)(*piRam2014fa64 + 8);
    if (iVar5 != 0) {
      if (uVar8 == 4) {
        do {
          if (*(char *)(iVar5 + 10) == '\x01') {
            in_OV = SBORROW4((uint)*(ushort *)(iVar5 + 0xe),0xffff);
            if (*(ushort *)(iVar5 + 0xe) == 0xffff) goto LAB_0cb93266;
          }
          else {
            in_OV = SBORROW4((uint)*(ushort *)(iVar5 + 0xc),4);
            if (*(ushort *)(iVar5 + 0xc) == 4) goto LAB_0cb93266;
          }
          iVar5 = *(int *)(iVar5 + -4);
          in_NG = iVar5 < 0;
          in_OV = '\0';
        } while (iVar5 != 0);
      }
      else {
        do {
          if ((*(char *)(iVar5 + 10) != '\x01') &&
             (in_OV = SBORROW4((uint)*(ushort *)(iVar5 + 0xc),uVar8),
             *(ushort *)(iVar5 + 0xc) == uVar8)) goto LAB_0cb93266;
          iVar5 = *(int *)(iVar5 + -4);
          in_NG = iVar5 < 0;
          in_OV = '\0';
        } while (iVar5 != 0);
      }
    }
  }
FUN_0ca56d98:
  puVar3 = puRam20133f48;
  uVar8 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar2 = &uStack_10;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar18 >> 0x20);
    puVar4 = (uint *)uVar18;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar12 = &uStack_28;
    uVar6 = puVar4[1] & 0xfffffffc;
    uStack_28 = uVar8;
    uStack_24 = param_3;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar6) {
        param_3 = puVar4[3];
        puVar3 = *(uint **)(param_3 + 8);
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar6 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar3[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar6;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar3 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar3) {
          *(uint *)(iVar5 + 0xc) = uVar6;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar3 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar3;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar6;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(param_3,uVar6);
        if (uVar6 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar12;
      if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar18 >> 0x20);
      puVar4 = (uint *)uVar18;
      puVar2[-1] = uVar14;
      puVar2[-2] = (uint)puVar2;
      puVar2[-3] = (uint)unaff_r6;
      puVar2[-4] = (uint)puVar3;
      puVar2[-5] = param_3;
      puVar12 = puVar2 + -0x14;
      puVar2[-0x13] = 0;
      puVar2[-0x12] = 0;
      puVar2[-0x11] = 0;
      puVar2[-0x10] = 0;
      puVar2[-0xf] = 0;
      puVar2[-0xe] = 0;
      puVar2[-0x14] = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,puVar2 + -0x14);
      iVar10 = *(int *)(iVar5 + 0x14);
      puVar2[-0x10] = puVar2[-0x10] + 0x170;
      iVar11 = *(int *)(iVar5 + 0x18);
      uVar14 = *(undefined4 *)(iVar5 + 0x164);
      puVar2[-0x14] = iVar10 + 0x170;
      puVar2[-0xe] = iVar11 + 0x170;
      FUN_0ca56148(puVar2 + -0xd,uVar14);
      uVar6 = puVar2[-0x10] + puVar2[-0xf];
      cVar17 = SBORROW4(uVar6,puVar2[-0x14]);
      puVar2[-0x10] = puVar2[-0x10] - puVar2[-8];
      puVar2[-0xf] = puVar2[-8] + puVar2[-0xf];
      if (uVar6 == puVar2[-0x14]) {
        uVar8 = puVar2[-0x13];
        uVar6 = puVar2[-0x12];
        uVar7 = puVar2[-0x11];
        *puVar4 = puVar2[-0x14];
        puVar4[1] = uVar8;
        puVar4[2] = uVar6;
        puVar4[3] = uVar7;
        uVar8 = puVar2[-0xf];
        uVar6 = puVar2[-0xe];
        puVar4[4] = puVar2[-0x10];
        puVar4[5] = uVar8;
        puVar4[6] = uVar6;
        return puVar4;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      param_3 = 0;
      if (cVar17 == '\0') {
        puVar2[-0x15] = uVar15;
        puVar2[-0x16] = (uint)(puVar2 + -0x14);
        puVar2[-0x17] = 0;
        FUN_0ca5553c(uVar14,puVar2 + -0x1f);
        puVar2[-0x22] = puVar2[-0x1b];
        puVar2[-0x23] = puVar2[-0x1e];
        puVar2[-0x24] = puVar2[-0x1d];
        puVar2[-0x25] = puVar2[-0x1f];
        puVar2[-0x26] = puVar2[-0x1c];
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar5 = FUN_0ca42594(puVar3);
    if (iVar5 < 0) {
      uVar6 = 0;
      iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_3);
      uVar6 = *(uint *)(param_3 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar8 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
        iVar5 = FUN_0ca42720(puVar3);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_3 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar5 = param_3 - 8;
      puVar3[7] = puVar3[7] - uVar6;
      puVar2 = (uint *)(iVar5 + uVar6);
      uVar8 = puVar2[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar7 = puVar2[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar13 = puVar2[2];
        *(uint *)(uVar7 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar8;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(param_3 - 8);
        uVar8 = *(uint *)(iVar5 + 4);
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar5 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(iVar5 + 8);
        *(int *)(uVar7 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar6 = uVar6 + (uVar8 & 0xfffffffc);
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar6;
        *puVar2 = uVar6;
      }
      uVar6 = *(uint *)(iVar5 + 4);
      uVar7 = uVar6 & 0xfffffffc;
      uVar8 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar6 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar10 = iVar11 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar11 = 0x120;
      }
      uVar8 = iVar11 + (int)puVar3;
      uVar18 = CONCAT44(iVar10 + (int)puVar3,iVar5);
      uVar13 = iVar10 + (int)puVar3;
      uVar1 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar8 = *(uint *)(uVar6 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar7 <= uVar8)) {
          *(int *)(uVar13 + 8) = iVar5;
          *(uint *)(iVar5 + 8) = uVar6;
          *(uint *)(iVar5 + 0xc) = uVar13;
          *(int *)(uVar6 + 0xc) = iVar5;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar6 + 8);
        uVar13 = uVar6;
        uVar1 = uVar8;
      } while (uVar8 != 0);
    }
    *(int *)(uVar6 + 8) = iVar5;
    *(uint *)(iVar5 + 8) = uVar8;
    *(uint *)(iVar5 + 0xc) = uVar6;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar18;
      *(int *)(uVar8 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar7;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar2;
LAB_0cb93266:
  uStack_10 = param_4;
  if (*(short *)(param_3 + 0x72) == 0) {
    uVar9 = *(ushort *)(param_3 + 0x1c);
    if (*(ushort *)(param_3 + 0x48) <= *(ushort *)(param_3 + 0x1c)) {
      uVar9 = *(ushort *)(param_3 + 0x48);
    }
    if (uVar9 < 0x30) {
      uVar9 = 0x30;
    }
    *(ushort *)(iVar5 + 4) = uVar9;
    if (*(char *)(param_3 + 0x74) == '\x01') {
      *(byte *)(iVar5 + 8) = *(byte *)(iVar5 + 8) | 4;
    }
    uVar8 = (uint)*(byte *)(iVar5 + 9);
    in_OV = SBORROW4(uVar8,1);
    in_NG = (int)(uVar8 - 1) < 0;
    if (uVar8 == 1) {
      FUN_0cb92dc8();
    }
  }
  else {
    in_NG = '\0';
    *(undefined2 *)(iVar5 + 0xc) = 0;
    FUN_0cb92f80();
  }
  goto FUN_0ca56d98;
}


