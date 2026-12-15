// FUN_0c4ee696 @ 0xc4ee696  (thumb)

uint * FUN_0c4ee696(uint param_1)

{
  int *piVar1;
  undefined1 auVar2 [4];
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined1 auVar8 [4];
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 *puVar12;
  char *pcVar13;
  uint *puVar14;
  int iVar15;
  code *pcVar16;
  char *pcVar17;
  int *piVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  uint *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined4 *puStack_bc;
  uint uStack_b4;
  uint *puStack_b0;
  undefined1 *puStack_ac;
  undefined1 *puStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  uint *puStack_98;
  uint *puStack_94;
  uint *puStack_90;
  uint *puStack_8c;
  uint uStack_88;
  uint *puStack_84;
  uint *puStack_80;
  uint uStack_7c;
  uint *puStack_78;
  uint *puStack_74;
  undefined1 auStack_70 [4];
  uint *puStack_6c;
  uint *puStack_68;
  undefined1 auStack_64 [4];
  uint *puStack_60;
  uint *puStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined1 auStack_4c [4];
  uint *puStack_48;
  uint *puStack_44;
  undefined1 auStack_40 [4];
  uint *puStack_3c;
  uint *puStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  FUN_0c4ea544(auStack_4c);
  puVar7 = puStack_48;
  if ((int)auStack_4c << 0x1f < 0) {
    FUN_0c9c1eac(puStack_44,(uint)auStack_4c & 0xfffffffe);
    if (puVar7 != (uint *)0x0) {
LAB_0c4ee85a:
      FUN_0c4ea544(auStack_4c,*(undefined4 *)(param_1 + 0xe4));
      if ((int)((uint)*(byte *)(param_1 + 0x188) << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)(param_1 + 400),*(uint *)(param_1 + 0x188) & 0xfffffffe);
      }
      *(undefined1 (*) [4])(param_1 + 0x188) = auStack_4c;
      *(uint **)(param_1 + 0x18c) = puStack_48;
      *(uint **)(param_1 + 400) = puStack_44;
    }
  }
  else if (auStack_4c[0] >> 1 != 0) goto LAB_0c4ee85a;
  uVar3 = FUN_0c4e9e1c(*(undefined4 *)(param_1 + 0xe4));
  *(undefined1 *)(param_1 + 0x90) = uVar3;
  FUN_0c4e8b40(auStack_4c,*(undefined4 *)(param_1 + 0xe4));
  puVar7 = puStack_48;
  if ((int)auStack_4c << 0x1f < 0) {
    FUN_0c9c1eac(puStack_44,(uint)auStack_4c & 0xfffffffe);
    if (puVar7 != (uint *)0x0) {
LAB_0c4ee8ce:
      uVar21 = *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x78);
      FUN_0c4e8b40(auStack_4c,*(undefined4 *)(param_1 + 0xe4));
      puVar7 = puStack_44;
      if (-1 < (int)auStack_4c << 0x1f) {
        puVar7 = (uint *)(auStack_4c + 1);
      }
      FUN_0c3a1348(uVar21,puVar7);
      if ((int)auStack_4c << 0x1f < 0) {
        FUN_0c9c1eac(puStack_44,(uint)auStack_4c & 0xfffffffe);
      }
    }
  }
  else if (auStack_4c[0] >> 1 != 0) goto LAB_0c4ee8ce;
  FUN_0c4e91b4(auStack_4c,*(undefined4 *)(param_1 + 0xe4));
  puVar7 = puStack_44;
  if (-1 < (int)auStack_4c << 0x1f) {
    puVar7 = (uint *)(auStack_4c + 1);
  }
  iVar4 = FUN_0c52ff9c(puVar7,0x2cc22b54);
  if ((int)auStack_4c << 0x1f < 0) {
    FUN_0c9c1eac(puStack_44,(uint)auStack_4c & 0xfffffffe);
  }
  *(bool *)(param_1 + 0x38) = iVar4 < 1;
  puVar7 = &uStack_7c;
  FUN_0c4e8c98(&uStack_88,*(undefined4 *)(param_1 + 0xe4));
  FUN_0c4e8f2c(puVar7,*(undefined4 *)(param_1 + 0xe4));
  uVar5 = FUN_0c4e9958(*(undefined4 *)(param_1 + 0xe4));
  uVar6 = FUN_0c4e9bec(*(undefined4 *)(param_1 + 0xe4));
  if ((int)(uStack_88 << 0x1f) < 0) {
    if (puStack_84 < (uint *)0xb) {
      auStack_70[0] = (char)((int)puStack_84 << 1);
      puVar9 = (uint *)(auStack_70 + 1);
      puVar7 = puStack_80;
    }
    else {
      if ((uint *)0xffffffef < puStack_84) goto FUN_0c4eeb02;
      puStack_8c = puStack_80;
      puVar9 = (uint *)FUN_0c9c1e5c((uint)(puStack_84 + 4) & 0xfffffff0);
      auStack_70 = (undefined1  [4])((uint)(puStack_84 + 4) & 0xfffffff0 | 1);
      puStack_6c = puStack_84;
      puVar7 = puStack_8c;
      puStack_68 = puVar9;
    }
    func_0x0c595c58(puVar9,puVar7,(int)puStack_84 + 1);
  }
  else {
    auStack_70 = (undefined1  [4])uStack_88;
    puStack_6c = puStack_84;
    puStack_68 = puStack_80;
  }
  puVar9 = puStack_74;
  if ((int)(uStack_7c << 0x1f) < 0) {
    if (puStack_78 < (uint *)0xb) {
      auStack_64[0] = (char)((int)puStack_78 << 1);
      puVar7 = (uint *)(auStack_64 + 1);
    }
    else {
      puVar7 = puStack_78;
      if ((uint *)0xffffffef < puStack_78) goto FUN_0c4eeb02;
      puVar7 = (uint *)FUN_0c9c1e5c((uint)(puStack_78 + 4) & 0xfffffff0);
      auStack_64 = (undefined1  [4])((uint)(puStack_78 + 4) & 0xfffffff0 | 1);
      puStack_60 = puStack_78;
      puStack_5c = puVar7;
    }
    func_0x0c595c58(puVar7,puVar9,(int)puStack_78 + 1);
  }
  else {
    auStack_64 = (undefined1  [4])uStack_7c;
    puStack_60 = puStack_78;
    puStack_5c = puStack_74;
  }
  uStack_58 = uVar5;
  uStack_54 = uVar6;
  uStack_50 = param_1;
  puVar7 = (uint *)FUN_0c9c1e5c(0x28);
  puVar9 = puStack_6c;
  auVar2 = auStack_70;
  if (puVar7 == (uint *)0x0) {
    uVar20 = (uint)auStack_64 & 1;
  }
  else {
    if (((uint)auStack_70 & 1) == 0) {
      auStack_4c = auStack_70;
      puStack_48 = puStack_6c;
      puStack_44 = puStack_68;
    }
    else {
      if (puStack_6c < (uint *)0xb) {
        auStack_4c[0] = (char)((int)puStack_6c << 1);
        puVar11 = (uint *)(auStack_4c + 1);
        puVar14 = puStack_68;
      }
      else {
        puStack_90 = puStack_68;
        if ((uint *)0xffffffef < puStack_6c) goto FUN_0c4eeb02;
        puStack_8c = (uint *)((uint)(puStack_6c + 4) & 0xfffffff0);
        puVar11 = (uint *)FUN_0c9c1e5c(puStack_8c);
        auStack_4c = (undefined1  [4])((uint)puStack_8c | 1);
        puStack_48 = puVar9;
        puVar14 = puStack_90;
        puStack_44 = puVar11;
      }
      func_0x0c595c58(puVar11,puVar14,(int)puVar9 + 1);
    }
    uVar20 = (uint)auStack_64 & 1;
    if (((uint)auStack_64 & 1) == 0) {
      auStack_40 = auStack_64;
      puStack_3c = puStack_60;
      puStack_38 = puStack_5c;
    }
    else {
      if (puStack_60 < (uint *)0xb) {
        auStack_40[0] = (char)((int)puStack_60 << 1);
        puVar11 = (uint *)(auStack_40 + 1);
        puVar9 = puStack_5c;
        puVar14 = puStack_60;
      }
      else {
        puStack_94 = puStack_5c;
        if ((uint *)0xffffffef < puStack_60) goto FUN_0c4eeb02;
        puStack_8c = (uint *)((uint)(puStack_60 + 4) & 0xfffffff0);
        puStack_90 = puStack_60;
        puVar11 = (uint *)FUN_0c9c1e5c(puStack_8c);
        puStack_3c = puStack_90;
        auStack_40 = (undefined1  [4])((uint)puStack_8c | 1);
        puVar9 = puStack_94;
        puVar14 = puStack_90;
        puStack_38 = puVar11;
      }
      func_0x0c595c58(puVar11,puVar9,(int)puVar14 + 1);
    }
    *puVar7 = 0x2cdb4c7c;
    puStack_8c = (uint *)((uint)auStack_4c & 1);
    uStack_34 = uVar5;
    uStack_30 = uVar6;
    uStack_2c = param_1;
    if (((uint)auStack_4c & 1) == 0) {
      puVar7[1] = (uint)auStack_4c;
      puVar7[2] = (uint)puStack_48;
      puVar7[3] = (uint)puStack_44;
    }
    else {
      if (puStack_48 < (uint *)0xb) {
        *(char *)(puVar7 + 1) = (char)((int)puStack_48 << 1);
        uVar10 = (int)puVar7 + 5;
        puVar9 = puStack_48;
        puVar14 = puStack_44;
      }
      else {
        puStack_98 = puStack_44;
        if ((uint *)0xffffffef < puStack_48) goto FUN_0c4eeb02;
        puStack_90 = (uint *)((uint)(puStack_48 + 4) & 0xfffffff0);
        puStack_94 = puStack_48;
        uVar10 = FUN_0c9c1e5c(puStack_90);
        puVar7[2] = (uint)puStack_94;
        puVar7[3] = uVar10;
        puVar7[1] = (uint)puStack_90 | 1;
        puVar9 = puStack_94;
        puVar14 = puStack_98;
      }
      func_0x0c595c58(uVar10,puVar14,(int)puVar9 + 1);
    }
    if ((int)auStack_40 << 0x1f < 0) {
      puStack_90 = puStack_38;
      if (puStack_3c < (uint *)0xb) {
        *(char *)(puVar7 + 4) = (char)((int)puStack_3c << 1);
        uVar10 = (int)puVar7 + 0x11;
        puVar9 = puStack_3c;
      }
      else {
        if ((uint *)0xffffffef < puStack_3c) {
FUN_0c4eeb02:
          uVar21 = 0xc4eeb07;
          iVar4 = FUN_0ca47fd4();
          uStack_b4 = param_1;
          puStack_b0 = puVar7;
          puStack_ac = auStack_4c;
          puStack_a8 = (undefined1 *)&puStack_98;
          uStack_a4 = uVar6;
          uStack_a0 = uVar5;
          uStack_9c = uVar21;
          FUN_0c4ee358();
          uVar19 = *(undefined4 *)(iVar4 + 0xfc);
          puStack_d8 = (uint *)0x0;
          puVar12 = (undefined4 *)FUN_0c9c1e5c(0x10);
          *(undefined1 *)((int)puVar12 + 0xd) = 0;
          uVar22 = uRam2cc22b68;
          uVar21 = uRam2cc22b64;
          auStack_c4 = (undefined1  [4])0x11;
          uStack_c0 = 0xd;
          puVar12[2] = uRam2cc22b6c;
          uVar3 = uRam2cc22b70;
          *puVar12 = uVar21;
          puVar12[1] = uVar22;
          *(undefined1 *)(puVar12 + 3) = uVar3;
          puStack_bc = puVar12;
          uVar5 = FUN_0c3922f0(uVar19,auStack_c4,&puStack_d8,0);
          if ((int)auStack_c4 << 0x1f < 0) {
            FUN_0c9c1eac(puStack_bc,(uint)auStack_c4 & 0xfffffffe);
          }
          if (uVar5 == 0) {
            uStack_e8 = 0x362;
            FUN_0ca4ef40(3,0,0x2cc22b88,0x2cc22b74);
            uVar22 = 0xc4eed19;
            uVar6 = uVar5;
            uVar23 = FUN_0ca3dfe4(0x2cc227cc,0x363,0);
            uVar21 = (undefined4)((ulonglong)uVar23 >> 0x20);
            iVar4 = (int)uVar23;
            uStack_f0 = 0xcc;
            uStack_fc = 0x362;
            puStack_f8 = puVar12;
            uStack_f4 = uVar5;
            uStack_ec = uVar22;
            FUN_0c3e2fd0(*(undefined4 *)(iVar4 + 0x78),0xc4edb59);
            if ((int)((uint)*(byte *)(iVar4 + 0x2c) << 0x1f) < 0) {
              iVar15 = *(int *)(iVar4 + 0x34);
            }
            else {
              iVar15 = iVar4 + 0x2d;
            }
            FUN_0ca4ef40(6,0,0x2cc22c38,0x2cbd85ac,0xcf,iVar15);
            *(undefined4 *)(iVar4 + 0x6c) = uVar21;
            if ((*(int *)(iVar4 + 0x60) != 0) &&
               (pcVar16 = *(code **)(*(int *)(iVar4 + 0x60) + 0x10), pcVar16 != (code *)0x0)) {
              (*pcVar16)();
              uVar21 = *(undefined4 *)(iVar4 + 0x6c);
            }
            uVar21 = FUN_0c5291c4(uVar21,uVar6,iVar4);
            *(undefined4 *)(iVar4 + 0x70) = uVar21;
            FUN_0c52952c();
            uVar21 = FUN_0c396730();
            FUN_0c396708(&uStack_108,uVar21);
            piVar1 = piStack_104;
            uVar21 = uStack_108;
            piVar18 = *(int **)(iVar4 + 0xa0);
            uStack_108 = 0;
            piStack_104 = (int *)0x0;
            *(undefined4 *)(iVar4 + 0x9c) = uVar21;
            *(int **)(iVar4 + 0xa0) = piVar1;
            if (piVar18 != (int *)0x0) {
              iVar15 = piVar18[1];
              piVar18[1] = iVar15 + -1;
              if (iVar15 == 0) {
                (**(code **)(*piVar18 + 8))(piVar18);
                FUN_0c9c1c5c(piVar18);
              }
              piVar1 = piStack_104;
              if ((piStack_104 != (int *)0x0) &&
                 (iVar15 = piStack_104[1], piStack_104[1] = iVar15 + -1, iVar15 == 0)) {
                (**(code **)(*piStack_104 + 8))(piStack_104);
                FUN_0c9c1c5c(piVar1);
              }
            }
            FUN_0c4eeb08(iVar4);
            FUN_0c4effcc(*(undefined4 *)(*(int *)(iVar4 + 0x70) + 0x14));
            *(undefined4 *)(iVar4 + 100) = 1;
            FUN_0c4ed580(iVar4);
            return (uint *)0x1;
          }
          FUN_0c4ea5b8(*(undefined4 *)(iVar4 + 0xe4),puStack_d8,uStack_d4);
          FUN_0c4e9434(auStack_c4,*(undefined4 *)(iVar4 + 0xe4));
          uVar6 = (uint)auStack_c4 & 0xff;
          uVar10 = (uint)*(byte *)(iVar4 + 0x3c);
          uVar20 = (uint)auStack_c4 & 1;
          if (((uint)auStack_c4 & 1) == 0) goto LAB_0c4eebec;
          if ((int)(uVar10 << 0x1f) < 0) {
            uVar6 = uStack_c0;
            if (uStack_c0 == *(uint *)(iVar4 + 0x40)) goto LAB_0c4eebfa;
          }
          else if (uStack_c0 == *(byte *)(iVar4 + 0x3c) >> 1) {
            iVar15 = iVar4 + 0x3d;
            goto LAB_0c4eec3a;
          }
          FUN_0c9c1eac(puStack_bc,(uint)auStack_c4 & 0xfffffffe);
LAB_0c4eeb9e:
          do {
            FUN_0c4e9434(auStack_c4,*(undefined4 *)(iVar4 + 0xe4));
            puStack_e4 = puStack_bc;
            if (-1 < (int)auStack_c4 << 0x1f) {
              puStack_e4 = (undefined4 *)(auStack_c4 + 1);
            }
            uVar5 = 0x36b;
            if ((int)((uint)*(byte *)(iVar4 + 0x54) << 0x1f) < 0) {
              puStack_e0 = *(undefined4 **)(iVar4 + 0x5c);
            }
            else {
              puStack_e0 = (undefined4 *)(iVar4 + 0x55);
            }
            uStack_e8 = 0x36b;
            FUN_0ca4ef40(3,0,0x2cc22bb8,0x2cc22b74);
            uVar10 = (uint)auStack_c4 & 0xff;
            iVar4 = uVar10 << 0x1f;
            if (iVar4 < 0) {
              FUN_0c9c1eac(puStack_bc,(uint)auStack_c4 & 0xfffffffe);
            }
            uVar6 = 0;
            uVar20 = FUN_0ca3dfe4(0x2cc227cc,0x36d);
LAB_0c4eebec:
            uVar6 = uVar6 >> 1;
            if ((int)(uVar10 << 0x1f) < 0) {
              if (uVar6 != *(uint *)(iVar4 + 0x40)) goto LAB_0c4eeb9e;
LAB_0c4eebfa:
              iVar15 = *(int *)(iVar4 + 0x44);
              if (uVar20 == 0) goto LAB_0c4eec00;
LAB_0c4eec3a:
              puVar12 = puStack_bc;
              iVar15 = FUN_0ca4ed90(puStack_bc,iVar15);
              uVar5 = (uint)(iVar15 == 0);
              FUN_0c9c1eac(puVar12,(uint)auStack_c4 & 0xfffffffe);
            }
            else {
              if (uVar6 != uVar10 >> 1) goto LAB_0c4eeb9e;
              iVar15 = iVar4 + 0x3d;
LAB_0c4eec00:
              if (uVar6 == 0) goto LAB_0c4eec56;
              pcVar13 = auStack_c4;
              pcVar17 = (char *)(iVar15 + -1);
              do {
                pcVar13 = pcVar13 + 1;
                pcVar17 = pcVar17 + 1;
                if (*pcVar13 != *pcVar17) goto LAB_0c4eeb9e;
              } while (iVar15 + (uVar6 - (int)pcVar17) + -1 != 0);
            }
            if (uVar5 != 0) {
LAB_0c4eec56:
              FUN_0c4e9434(&uStack_d0,*(undefined4 *)(iVar4 + 0xe4));
              iVar15 = iStack_c8;
              if (-1 < (int)(uStack_d0 << 0x1f)) {
                iVar15 = (int)&uStack_d0 + 1;
              }
              FUN_0c4e8b40(auStack_c4,*(undefined4 *)(iVar4 + 0xe4));
              puStack_e0 = puStack_bc;
              if (-1 < (int)auStack_c4 << 0x1f) {
                puStack_e0 = (undefined4 *)(auStack_c4 + 1);
              }
              uStack_e8 = 0x370;
              puStack_e4 = (undefined4 *)iVar15;
              FUN_0ca4ef40(6,0,0x2cc22c08,0x2cc22b74);
              if ((int)auStack_c4 << 0x1f < 0) {
                FUN_0c9c1eac(puStack_bc,(uint)auStack_c4 & 0xfffffffe);
              }
              if ((int)(uStack_d0 << 0x1f) < 0) {
                FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
              }
              FUN_0c4ee68c(iVar4);
              if (puStack_d8 != (uint *)0x0) {
                puStack_d8 = (uint *)FUN_0c9c1eb8();
              }
              return puStack_d8;
            }
          } while( true );
        }
        puStack_94 = (uint *)((uint)(puStack_3c + 4) & 0xfffffff0);
        puStack_98 = puStack_3c;
        uVar10 = FUN_0c9c1e5c(puStack_94);
        puVar7[5] = (uint)puStack_98;
        puVar7[6] = uVar10;
        puVar7[4] = (uint)puStack_94 | 1;
        puVar9 = puStack_98;
      }
      func_0x0c595c58(uVar10,puStack_90,(int)puVar9 + 1);
      puVar7[7] = uVar5;
      puVar7[8] = uVar6;
      puVar7[9] = param_1;
      FUN_0c9c1eac(puStack_90,(uint)auStack_40 & 0xfffffffe);
    }
    else {
      puVar7[4] = (uint)auStack_40;
      puVar7[5] = (uint)puStack_3c;
      puVar7[6] = (uint)puStack_38;
      puVar7[7] = uVar5;
      puVar7[8] = uVar6;
      puVar7[9] = param_1;
    }
    if (puStack_8c != (uint *)0x0) {
      FUN_0c9c1eac(puStack_44,(uint)auStack_4c & 0xfffffffe);
    }
  }
  auStack_4c = (undefined1  [4])puVar7;
  FUN_0c4edd64(param_1,auStack_4c);
  auVar8 = auStack_4c;
  if (auStack_4c != (undefined1  [4])0x0) {
    auVar8 = (undefined1  [4])(**(code **)(*(uint *)auStack_4c + 4))();
  }
  if (uVar20 != 0) {
    auVar8 = (undefined1  [4])FUN_0c9c1eac(puStack_5c,(uint)auStack_64 & 0xfffffffe);
  }
  if (((uint)auVar2 & 1) != 0) {
    auVar8 = (undefined1  [4])FUN_0c9c1eac(puStack_68,(uint)auStack_70 & 0xfffffffe);
  }
  if ((int)(uStack_7c << 0x1f) < 0) {
    auVar8 = (undefined1  [4])FUN_0c9c1eac(puStack_74,uStack_7c & 0xfffffffe);
  }
  if ((int)(uStack_88 << 0x1f) < 0) {
    puVar7 = (uint *)FUN_0c9c1eac(puStack_80,uStack_88 & 0xfffffffe);
    return puVar7;
  }
  return (uint *)auVar8;
}


