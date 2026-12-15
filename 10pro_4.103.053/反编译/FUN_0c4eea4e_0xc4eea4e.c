// FUN_0c4eea4e @ 0xc4eea4e  (thumb)

int * FUN_0c4eea4e(uint param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  code *pcVar14;
  uint unaff_r4;
  undefined4 *unaff_r5;
  char *pcVar15;
  int *piVar16;
  undefined4 *unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  undefined4 uVar17;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar18;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  undefined1 auStack_2c [4];
  uint uStack_28;
  undefined4 *puStack_24;
  
  unaff_r7[0x17] = unaff_r7[2];
  unaff_r7[0x18] = param_1;
  unaff_r7[0x16] = unaff_r7[3] | 1;
  func_0x0c595c58(param_1,unaff_r7[1],unaff_r7[2] + 1);
  unaff_r7[0x19] = unaff_r9;
  unaff_r7[0x1a] = unaff_r8;
  *unaff_r5 = 0x2cdb4c7c;
  unaff_r7[0x1b] = unaff_r4;
  unaff_r7[3] = (byte)unaff_r7[0x13] & 1;
  if (((byte)unaff_r7[0x13] & 1) == 0) {
    uVar8 = unaff_r6[1];
    uVar11 = unaff_r6[2];
    unaff_r5[1] = *unaff_r6;
    unaff_r5[2] = uVar8;
    unaff_r5[3] = uVar11;
  }
  else {
    uVar9 = unaff_r7[0x14];
    uVar12 = unaff_r7[0x15];
    if (uVar9 < 0xb) {
      *(char *)(unaff_r5 + 1) = (char)(uVar9 << 1);
      iVar4 = (int)unaff_r5 + 5;
    }
    else {
      *unaff_r7 = uVar12;
      if (0xffffffef < uVar9) goto FUN_0c4eeb02;
      uVar12 = uVar9 + 0x10 & 0xfffffff0;
      unaff_r7[1] = uVar9;
      unaff_r7[2] = uVar12;
      iVar4 = FUN_0c9c1e5c(uVar12);
      uVar9 = unaff_r7[1];
      uVar6 = unaff_r7[2];
      unaff_r5[2] = uVar9;
      unaff_r5[3] = iVar4;
      uVar12 = *unaff_r7;
      unaff_r5[1] = uVar6 | 1;
    }
    func_0x0c595c58(iVar4,uVar12,uVar9 + 1);
  }
  if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
    uVar9 = unaff_r7[0x17];
    unaff_r7[2] = unaff_r7[0x18];
    if (uVar9 < 0xb) {
      *(char *)(unaff_r5 + 4) = (char)(uVar9 << 1);
      iVar4 = (int)unaff_r5 + 0x11;
    }
    else {
      if (0xffffffef < uVar9) {
FUN_0c4eeb02:
        iVar4 = FUN_0ca47fd4();
        FUN_0c4ee358();
        uVar17 = *(undefined4 *)(iVar4 + 0xfc);
        piStack_40 = (int *)0x0;
        puVar5 = (undefined4 *)FUN_0c9c1e5c(0x10);
        *(undefined1 *)((int)puVar5 + 0xd) = 0;
        uVar11 = uRam2cc22b68;
        uVar8 = uRam2cc22b64;
        auStack_2c = (undefined1  [4])0x11;
        uStack_28 = 0xd;
        puVar5[2] = uRam2cc22b6c;
        uVar2 = uRam2cc22b70;
        *puVar5 = uVar8;
        puVar5[1] = uVar11;
        *(undefined1 *)(puVar5 + 3) = uVar2;
        puStack_24 = puVar5;
        uVar9 = FUN_0c3922f0(uVar17,auStack_2c,&piStack_40,0);
        if ((int)auStack_2c << 0x1f < 0) {
          FUN_0c9c1eac(puStack_24,(uint)auStack_2c & 0xfffffffe);
        }
        if (uVar9 == 0) {
          uStack_50 = 0x362;
          FUN_0ca4ef40(3,0,0x2cc22b88,0x2cc22b74);
          uVar11 = 0xc4eed19;
          uVar12 = uVar9;
          uVar18 = FUN_0ca3dfe4(0x2cc227cc,0x363,0);
          uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
          iVar4 = (int)uVar18;
          uStack_58 = 0xcc;
          uStack_64 = 0x362;
          puStack_60 = puVar5;
          uStack_5c = uVar9;
          uStack_54 = uVar11;
          FUN_0c3e2fd0(*(undefined4 *)(iVar4 + 0x78),0xc4edb59);
          if ((int)((uint)*(byte *)(iVar4 + 0x2c) << 0x1f) < 0) {
            iVar10 = *(int *)(iVar4 + 0x34);
          }
          else {
            iVar10 = iVar4 + 0x2d;
          }
          FUN_0ca4ef40(6,0,0x2cc22c38,0x2cbd85ac,0xcf,iVar10);
          *(undefined4 *)(iVar4 + 0x6c) = uVar8;
          if ((*(int *)(iVar4 + 0x60) != 0) &&
             (pcVar14 = *(code **)(*(int *)(iVar4 + 0x60) + 0x10), pcVar14 != (code *)0x0)) {
            (*pcVar14)();
            uVar8 = *(undefined4 *)(iVar4 + 0x6c);
          }
          uVar8 = FUN_0c5291c4(uVar8,uVar12,iVar4);
          *(undefined4 *)(iVar4 + 0x70) = uVar8;
          FUN_0c52952c();
          uVar8 = FUN_0c396730();
          FUN_0c396708(&uStack_70,uVar8);
          piVar3 = piStack_6c;
          uVar8 = uStack_70;
          piVar16 = *(int **)(iVar4 + 0xa0);
          uStack_70 = 0;
          piStack_6c = (int *)0x0;
          *(undefined4 *)(iVar4 + 0x9c) = uVar8;
          *(int **)(iVar4 + 0xa0) = piVar3;
          if (piVar16 != (int *)0x0) {
            iVar10 = piVar16[1];
            piVar16[1] = iVar10 + -1;
            if (iVar10 == 0) {
              (**(code **)(*piVar16 + 8))(piVar16);
              FUN_0c9c1c5c(piVar16);
            }
            piVar3 = piStack_6c;
            if ((piStack_6c != (int *)0x0) &&
               (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)(*piStack_6c + 8))(piStack_6c);
              FUN_0c9c1c5c(piVar3);
            }
          }
          FUN_0c4eeb08(iVar4);
          FUN_0c4effcc(*(undefined4 *)(*(int *)(iVar4 + 0x70) + 0x14));
          *(undefined4 *)(iVar4 + 100) = 1;
          FUN_0c4ed580(iVar4);
          return (int *)0x1;
        }
        FUN_0c4ea5b8(*(undefined4 *)(iVar4 + 0xe4),piStack_40,uStack_3c);
        FUN_0c4e9434(auStack_2c,*(undefined4 *)(iVar4 + 0xe4));
        uVar12 = (uint)auStack_2c & 0xff;
        uVar13 = (uint)*(byte *)(iVar4 + 0x3c);
        uVar6 = (uint)auStack_2c & 1;
        if (((uint)auStack_2c & 1) == 0) goto LAB_0c4eebec;
        if ((int)(uVar13 << 0x1f) < 0) {
          uVar12 = uStack_28;
          if (uStack_28 == *(uint *)(iVar4 + 0x40)) goto LAB_0c4eebfa;
        }
        else if (uStack_28 == *(byte *)(iVar4 + 0x3c) >> 1) {
          iVar10 = iVar4 + 0x3d;
          goto LAB_0c4eec3a;
        }
        FUN_0c9c1eac(puStack_24,(uint)auStack_2c & 0xfffffffe);
LAB_0c4eeb9e:
        do {
          FUN_0c4e9434(auStack_2c,*(undefined4 *)(iVar4 + 0xe4));
          puStack_4c = puStack_24;
          if (-1 < (int)auStack_2c << 0x1f) {
            puStack_4c = (undefined4 *)(auStack_2c + 1);
          }
          uVar9 = 0x36b;
          if ((int)((uint)*(byte *)(iVar4 + 0x54) << 0x1f) < 0) {
            puStack_48 = *(undefined4 **)(iVar4 + 0x5c);
          }
          else {
            puStack_48 = (undefined4 *)(iVar4 + 0x55);
          }
          uStack_50 = 0x36b;
          FUN_0ca4ef40(3,0,0x2cc22bb8,0x2cc22b74);
          uVar13 = (uint)auStack_2c & 0xff;
          iVar4 = uVar13 << 0x1f;
          if (iVar4 < 0) {
            FUN_0c9c1eac(puStack_24,(uint)auStack_2c & 0xfffffffe);
          }
          uVar12 = 0;
          uVar6 = FUN_0ca3dfe4(0x2cc227cc,0x36d);
LAB_0c4eebec:
          uVar12 = uVar12 >> 1;
          if ((int)(uVar13 << 0x1f) < 0) {
            if (uVar12 != *(uint *)(iVar4 + 0x40)) goto LAB_0c4eeb9e;
LAB_0c4eebfa:
            iVar10 = *(int *)(iVar4 + 0x44);
            if (uVar6 == 0) goto LAB_0c4eec00;
LAB_0c4eec3a:
            puVar5 = puStack_24;
            iVar10 = FUN_0ca4ed90(puStack_24,iVar10);
            uVar9 = (uint)(iVar10 == 0);
            FUN_0c9c1eac(puVar5,(uint)auStack_2c & 0xfffffffe);
          }
          else {
            if (uVar12 != uVar13 >> 1) goto LAB_0c4eeb9e;
            iVar10 = iVar4 + 0x3d;
LAB_0c4eec00:
            if (uVar12 == 0) goto LAB_0c4eec56;
            pcVar7 = auStack_2c;
            pcVar15 = (char *)(iVar10 + -1);
            do {
              pcVar7 = pcVar7 + 1;
              pcVar15 = pcVar15 + 1;
              if (*pcVar7 != *pcVar15) goto LAB_0c4eeb9e;
            } while (iVar10 + (uVar12 - (int)pcVar15) + -1 != 0);
          }
          if (uVar9 != 0) {
LAB_0c4eec56:
            FUN_0c4e9434(&uStack_38,*(undefined4 *)(iVar4 + 0xe4));
            iVar10 = iStack_30;
            if (-1 < (int)(uStack_38 << 0x1f)) {
              iVar10 = (int)&uStack_38 + 1;
            }
            FUN_0c4e8b40(auStack_2c,*(undefined4 *)(iVar4 + 0xe4));
            puStack_48 = puStack_24;
            if (-1 < (int)auStack_2c << 0x1f) {
              puStack_48 = (undefined4 *)(auStack_2c + 1);
            }
            uStack_50 = 0x370;
            puStack_4c = (undefined4 *)iVar10;
            FUN_0ca4ef40(6,0,0x2cc22c08,0x2cc22b74);
            if ((int)auStack_2c << 0x1f < 0) {
              FUN_0c9c1eac(puStack_24,(uint)auStack_2c & 0xfffffffe);
            }
            if ((int)(uStack_38 << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_30,uStack_38 & 0xfffffffe);
            }
            FUN_0c4ee68c(iVar4);
            if (piStack_40 != (int *)0x0) {
              piStack_40 = (int *)FUN_0c9c1eb8();
            }
            return piStack_40;
          }
        } while( true );
      }
      uVar12 = uVar9 + 0x10 & 0xfffffff0;
      *unaff_r7 = uVar9;
      unaff_r7[1] = uVar12;
      iVar4 = FUN_0c9c1e5c(uVar12);
      uVar9 = *unaff_r7;
      uVar12 = unaff_r7[1];
      unaff_r5[5] = uVar9;
      unaff_r5[6] = iVar4;
      unaff_r5[4] = uVar12 | 1;
    }
    func_0x0c595c58(iVar4,unaff_r7[2],uVar9 + 1);
    uVar12 = unaff_r7[0x16];
    unaff_r5[7] = unaff_r9;
    unaff_r5[8] = unaff_r8;
    uVar9 = unaff_r7[2];
    unaff_r5[9] = unaff_r4;
    FUN_0c9c1eac(uVar9,uVar12 & 0xfffffffe);
  }
  else {
    uVar9 = unaff_r7[0x17];
    uVar12 = unaff_r7[0x18];
    unaff_r5[4] = unaff_r7[0x16];
    unaff_r5[5] = uVar9;
    unaff_r5[6] = uVar12;
    unaff_r5[7] = unaff_r9;
    unaff_r5[8] = unaff_r8;
    unaff_r5[9] = unaff_r4;
  }
  if (unaff_r7[3] != 0) {
    FUN_0c9c1eac(unaff_r7[0x15],unaff_r7[0x13] & 0xfffffffe);
  }
  unaff_r7[0x13] = (uint)unaff_r5;
  FUN_0c4edd64();
  piVar3 = (int *)unaff_r7[0x13];
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 4))();
  }
  if (unaff_r10 != 0) {
    piVar3 = (int *)FUN_0c9c1eac(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
  }
  if (unaff_r11 == 0) {
    bVar1 = (byte)unaff_r7[7];
  }
  else {
    piVar3 = (int *)FUN_0c9c1eac(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
    bVar1 = (byte)unaff_r7[7];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    piVar3 = (int *)FUN_0c9c1eac(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
    bVar1 = (byte)unaff_r7[4];
  }
  else {
    bVar1 = (byte)unaff_r7[4];
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return piVar3;
  }
  piVar3 = (int *)FUN_0c9c1eac(unaff_r7[6],unaff_r7[4] & 0xfffffffe);
  return piVar3;
}


