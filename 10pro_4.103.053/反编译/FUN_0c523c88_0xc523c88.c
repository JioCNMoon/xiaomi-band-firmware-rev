// FUN_0c523c88 @ 0xc523c88  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c523c88(undefined4 *param_1,undefined4 *param_2,uint *param_3,uint *param_4)

{
  ushort uVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint **ppuVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  byte *pbVar19;
  uint *unaff_r4;
  uint *puVar20;
  uint uVar21;
  undefined4 *unaff_r9;
  undefined4 *puVar22;
  uint uVar23;
  uint uVar24;
  uint *in_r12;
  bool bVar25;
  uint uStack_130;
  uint uStack_128;
  undefined4 *puStack_124;
  char acStack_11c [8];
  undefined4 uStack_114;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  int aiStack_e8 [19];
  uint auStack_9c [13];
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint *puStack_38;
  uint uStack_34;
  uint *puStack_30;
  byte *pbStack_2c;
  uint *puStack_28;
  
  if (param_3 != (uint *)0x0) {
    puStack_30 = (uint *)*param_2;
    puVar3 = (uint *)(uint)(byte)*puStack_30;
    puVar20 = puStack_30;
    if (puVar3 != (uint *)0x0) {
      do {
        in_r12 = (uint *)((int)puVar20 + 1);
        puVar20 = in_r12;
      } while (*(byte *)in_r12 != 0);
      puVar3 = (uint *)((int)in_r12 - (int)puStack_30);
    }
    uStack_34 = 0;
    pbStack_2c = (byte *)0x4050000;
    puStack_38 = puVar3;
    if (*(short *)((int)param_1 + 0xe) != 3) goto LAB_0c523da6;
    puVar4 = (uint *)param_1[2];
    in_r12 = (uint *)*param_1;
    puVar3 = puVar4;
    puVar20 = param_3;
    goto LAB_0c523cfa;
  }
  piVar2 = (int *)param_4[4];
  if (piVar2 == (int *)0x0) {
    uVar6 = FUN_0ca47fd4();
    FUN_0c52216c(&uStack_114,uVar6,0,0xc524134);
    iStack_f8 = iStack_10c;
    if (-1 < (int)(uStack_114 << 0x1f)) {
      iStack_f8 = (int)&uStack_114 + 1;
    }
    uStack_fc = 0;
    iVar5 = FUN_0c1ceb20(2,&uStack_fc);
    if (iVar5 == 0) {
      puVar3 = (uint *)0x1;
      goto LAB_0c523ed8;
    }
    aiStack_e8[0xe] = 0x2cda4364;
    aiStack_e8[0] = 0x2cda4350;
    FUN_0c9b2158(aiStack_e8 + 0xe,aiStack_e8 + 1);
    uStack_68 = 0;
    uStack_64 = 0xffffffff;
    aiStack_e8[0] = 0x2cda4388;
    aiStack_e8[0xe] = 0x2cda439c;
    FUN_0c9b2530(aiStack_e8 + 1);
    iVar17 = iStack_f8;
    aiStack_e8[0xd] = 0x10;
    aiStack_e8[10] = 0;
    aiStack_e8[0xb] = 0;
    aiStack_e8[9] = 0;
    aiStack_e8[0xc] = 0;
    aiStack_e8[1] = 0x2cda430c;
    iVar7 = func_0x0c5975d8(iStack_f8);
    FUN_0c9b2588(acStack_11c,aiStack_e8);
    if (acStack_11c[0] != '\0') {
      iVar12 = *(int *)(aiStack_e8[0] + -0xc);
      unaff_r9 = (undefined4 *)((int)aiStack_e8 + iVar12);
      iVar9 = iVar17 + iVar7;
      if ((*(uint *)((int)aiStack_e8 + iVar12 + 4U) & 0xb0) != 0x20) {
        iVar9 = iVar17;
      }
      piVar2 = *(int **)((int)aiStack_e8 + iVar12 + 0x18U);
      if (*(uint *)((int)auStack_9c + iVar12) == 0xffffffff) {
        FUN_0c9b212c(&uStack_108,unaff_r9);
        piVar10 = (int *)FUN_0c9b67e0(&uStack_108,0x20120084);
        uStack_130 = (**(code **)(*piVar10 + 0x1c))(piVar10,0x20);
        FUN_0c9b60ec(&uStack_108);
        *(uint *)((int)auStack_9c + iVar12) = uStack_130;
      }
      else {
        uStack_130 = *(uint *)((int)auStack_9c + iVar12) & 0xff;
      }
      puStack_124 = &uStack_108;
      if (piVar2 != (int *)0x0) {
        iVar16 = *(int *)((int)aiStack_e8 + iVar12 + 0xcU);
        iVar13 = iVar9 - iVar17;
        if (iVar7 < iVar16) {
          if ((iVar13 < 1) ||
             (iVar8 = (**(code **)(*piVar2 + 0x30))(piVar2,iVar17), iVar8 == iVar13)) {
            iVar16 = iVar16 - iVar7;
            if (iVar16 < 0xb) {
              uStack_108 = CONCAT31(uStack_108._1_3_,(char)iVar16 * '\x02');
              iVar13 = (int)&uStack_108 + 1;
            }
            else {
              uVar14 = iVar16 + 0x10U & 0xfffffff0;
              iVar13 = FUN_0c9c1e5c(uVar14);
              uStack_108 = uVar14 | 1;
              iStack_104 = iVar16;
              iStack_100 = iVar13;
            }
            iVar13 = func_0x0c596e18(iVar13,uStack_130,iVar16);
            *(undefined1 *)(iVar13 + iVar16) = 0;
            iVar8 = uStack_108 << 0x1f;
            iVar13 = iVar8;
            if (iVar8 < 0) {
              iVar13 = iStack_100;
            }
            if (iVar8 >= 0) {
              iVar13 = (int)&uStack_108 + 1;
            }
            iVar13 = (**(code **)(*piVar2 + 0x30))(piVar2,iVar13,iVar16);
            if (iVar13 == iVar16) {
              if ((int)((uStack_108 & 0xff) << 0x1f) < 0) {
                FUN_0c52113c(puStack_124);
              }
              goto LAB_0c52422a;
            }
            if ((int)((uStack_108 & 0xff) << 0x1f) < 0) {
              FUN_0c52113c(puStack_124);
            }
          }
        }
        else if ((iVar13 < 1) ||
                (iVar16 = (**(code **)(*piVar2 + 0x30))(piVar2,iVar17), iVar16 == iVar13)) {
LAB_0c52422a:
          iVar17 = (iVar17 + iVar7) - iVar9;
          if ((iVar17 < 1) ||
             (iVar7 = (**(code **)(*piVar2 + 0x30))(piVar2,iVar9,iVar17), iVar17 == iVar7)) {
            *(undefined4 *)((int)aiStack_e8 + iVar12 + 0xcU) = 0;
            goto LAB_0c524054;
          }
        }
      }
      FUN_0c9b213c((int)aiStack_e8 + *(int *)(aiStack_e8[0] + -0xc),
                   *(uint *)((int)aiStack_e8 + *(int *)(aiStack_e8[0] + -0xc) + 0x10U) | 5);
    }
LAB_0c524054:
    puStack_124 = &uStack_108;
    FUN_0c9b27e8(acStack_11c);
    FUN_0c9b2588(acStack_11c,aiStack_e8);
    if (acStack_11c[0] != '\0') {
      iVar17 = *(int *)(aiStack_e8[0] + -0xc);
      bVar25 = (*(uint *)((int)aiStack_e8 + iVar17 + 4U) & 0xb0) == 0x20;
      uVar18 = 0x2cc760fd;
      if (bVar25) {
        unaff_r9 = (undefined4 *)0x0;
      }
      bVar25 = !bVar25;
      if (bVar25) {
        unaff_r9 = (undefined4 *)0x1;
        uVar18 = 0x2cc760fc;
      }
      piVar2 = *(int **)((int)aiStack_e8 + iVar17 + 0x18U);
      if (*(uint *)((int)auStack_9c + iVar17) == 0xffffffff) {
        FUN_0c9b212c(puStack_124,(int)aiStack_e8 + iVar17);
        piVar10 = (int *)FUN_0c9b67e0(puStack_124,0x20120084);
        uStack_128 = (**(code **)(*piVar10 + 0x1c))(piVar10,0x20);
        FUN_0c9b60ec(puStack_124);
        *(uint *)((int)auStack_9c + iVar17) = uStack_128;
      }
      else {
        uStack_128 = *(uint *)((int)auStack_9c + iVar17) & 0xff;
      }
      if (piVar2 != (int *)0x0) {
        iVar7 = *(int *)((int)aiStack_e8 + iVar17 + 0xcU);
        if (iVar7 < 2) {
          if ((bVar25) || (iVar7 = (**(code **)(*piVar2 + 0x30))(piVar2,0x2cc760fc), iVar7 == 1)) {
LAB_0c5241f2:
            if ((unaff_r9 == (undefined4 *)0x0) ||
               (iVar7 = (**(code **)(*piVar2 + 0x30))(piVar2,uVar18,unaff_r9), iVar7 == 1)) {
              *(undefined4 *)((int)aiStack_e8 + iVar17 + 0xcU) = 0;
              goto LAB_0c524144;
            }
          }
        }
        else if ((bVar25) || (iVar9 = (**(code **)(*piVar2 + 0x30))(piVar2,0x2cc760fc), iVar9 == 1))
        {
          iVar9 = iVar7 + -1;
          if (iVar9 < 0xb) {
            uStack_108 = CONCAT31(uStack_108._1_3_,(char)iVar9 * '\x02');
            iVar7 = (int)&uStack_108 + 1;
          }
          else {
            uVar14 = iVar7 + 0xfU & 0xfffffff0;
            iVar7 = FUN_0c9c1e5c(uVar14);
            uStack_108 = uVar14 | 1;
            iStack_104 = iVar9;
            iStack_100 = iVar7;
          }
          iVar7 = func_0x0c596e18(iVar7,uStack_128);
          *(undefined1 *)(iVar7 + iVar9) = 0;
          iVar12 = uStack_108 << 0x1f;
          iVar7 = iVar12;
          if (iVar12 < 0) {
            iVar7 = iStack_100;
          }
          if (iVar12 >= 0) {
            iVar7 = (int)&uStack_108 + 1;
          }
          iVar7 = (**(code **)(*piVar2 + 0x30))(piVar2,iVar7);
          if (iVar9 == iVar7) {
            if ((int)((uStack_108 & 0xff) << 0x1f) < 0) {
              FUN_0c52113c(puStack_124);
            }
            goto LAB_0c5241f2;
          }
          if ((int)((uStack_108 & 0xff) << 0x1f) < 0) {
            FUN_0c52113c(puStack_124);
          }
        }
      }
      FUN_0c9b213c((int)aiStack_e8 + *(int *)(aiStack_e8[0] + -0xc),
                   *(uint *)((int)aiStack_e8 + *(int *)(aiStack_e8[0] + -0xc) + 0x10U) | 5);
    }
LAB_0c524144:
    FUN_0c9b27e8(acStack_11c);
    FUN_0c3b0f18(puStack_124,aiStack_e8 + 1);
    iVar17 = iStack_100;
    if (-1 < (int)(uStack_108 << 0x1f)) {
      iVar17 = (int)&uStack_108 + 1;
    }
    FUN_0c5215b8(uVar6,0x2cc28c34,iVar5,iVar17);
    if ((int)(uStack_108 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_100,uStack_108 & 0xfffffffe);
    }
    aiStack_e8[1] = 0x2cda430c;
    aiStack_e8[0] = 0x2cda4388;
    aiStack_e8[0xe] = 0x2cda439c;
    if (aiStack_e8[9] << 0x1f < 0) {
      FUN_0c9c1eac(aiStack_e8[0xb],aiStack_e8[9] & 0xfffffffe);
    }
    FUN_0c9b240c(aiStack_e8 + 1);
    FUN_0c9b2570(aiStack_e8,0x2cda4370);
    FUN_0c9b2284(aiStack_e8 + 0xe);
    puVar3 = (uint *)0x0;
LAB_0c523ed8:
    if ((int)(uStack_114 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_10c,uStack_114 & 0xfffffffe);
      return puVar3;
    }
    return puVar3;
  }
  if (*(code **)(*piVar2 + 0x18) != (code *)0xc5210ad) {
                    /* WARNING: Could not recover jumptable at 0x0c523d84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar3 = (uint *)(**(code **)(*piVar2 + 0x18))(piVar2,param_1);
    return puVar3;
  }
  uVar14 = (uint)*(ushort *)((int)param_1 + 0xe);
  puVar20 = (uint *)(uVar14 << 0x15);
  if (-1 < (int)puVar20) {
    puVar4 = (uint *)FUN_0ca3dfe4(0x2cc09220,0x692);
    param_2 = unaff_r9;
LAB_0c523d48:
    puVar3 = unaff_r4;
    if ((uint *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd)) != param_3) goto LAB_0c523d28;
    ppuVar15 = &puStack_38;
    if (uVar14 == 0) {
      ppuVar15 = (uint **)puStack_30;
    }
    do {
      puVar22 = param_2;
      if ((uint **)unaff_r4 == ppuVar15) {
LAB_0c523dba:
        if (puVar3 == puVar4 + (int)in_r12 * 8) {
          return puVar4 + (int)in_r12 * 8;
        }
        param_2 = puVar22 + 1;
        param_1 = (undefined4 *)FUN_0c384214(param_1,*puVar22);
        puVar3 = (uint *)param_4[4];
        puVar20 = (uint *)((int)puVar20 + -1);
        puStack_28 = puVar3;
        if (puVar3 != (uint *)0x0) {
          if (puVar3 == param_4) {
            if (*(code **)(*param_4 + 0xc) == (code *)0xc521075) {
              uStack_34 = param_4[1];
              puStack_38 = (uint *)0x2cdba3a8;
              puStack_28 = (uint *)&puStack_38;
            }
            else {
              puStack_28 = (uint *)&puStack_38;
              (**(code **)(*param_4 + 0xc))(param_4,&puStack_38);
            }
          }
          else if (*(code **)(*puVar3 + 8) == (code *)0xc521059) {
            puStack_28 = (uint *)FUN_0c9c1e5c(8);
            if (puStack_28 != (uint *)0x0) {
              *puStack_28 = 0x2cdba3a8;
              puStack_28[1] = puVar3[1];
            }
          }
          else {
            puStack_28 = (uint *)(**(code **)(*puVar3 + 8))(puVar3);
          }
        }
LAB_0c523e04:
        FUN_0c523c88(param_1,param_2,puVar20,&puStack_38);
        if ((uint **)puStack_28 == &puStack_38) {
          if ((code *)puStack_38[4] != (code *)0xc521091) {
            puStack_28 = (uint *)(*(code *)puStack_38[4])(&puStack_38);
          }
        }
        else if (puStack_28 != (uint *)0x0) {
          if (*(code **)(*puStack_28 + 0x14) == (code *)0xc52109d) {
            puStack_28 = (uint *)FUN_0c9c1eac(puStack_28,8);
          }
          else {
            puStack_28 = (uint *)(**(code **)(*puStack_28 + 0x14))();
          }
        }
        return puStack_28;
      }
      iVar5 = FUN_0ca4ed90(ppuVar15);
      if (iVar5 == 0) {
        if (*(short *)((int)param_1 + 0xe) != 3) {
          FUN_0ca3dfe4(0x2cc09220,0x437,0);
          puStack_28 = puVar3;
          goto LAB_0c523e04;
        }
        puVar4 = (uint *)param_1[2];
        in_r12 = (uint *)*param_1;
        goto LAB_0c523dba;
      }
      puVar3 = puVar3 + 8;
      if (*(short *)((int)param_1 + 0xe) == 3) {
        puVar4 = (uint *)param_1[2];
        in_r12 = (uint *)*param_1;
LAB_0c523cfa:
        do {
          puVar22 = param_2;
          if (puVar3 == puVar4 + (int)in_r12 * 8) goto LAB_0c523dba;
          if (((uint)pbStack_2c & 0x4000000) == 0) goto LAB_0c523d92;
          uVar1 = *(ushort *)((int)puVar3 + 0xe);
          if ((uVar1 & 0x400) == 0) goto LAB_0c523d9c;
          uVar14 = (uint)pbStack_2c >> 0x10 & 0x1000;
          unaff_r4 = puVar3;
          if (((uint)pbStack_2c & 0x10000000) == 0) {
            param_3 = puStack_38;
            if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c523d48;
            ppuVar15 = (uint **)puStack_30;
            if (puStack_38 == (uint *)*puVar3) goto LAB_0c523d3a;
          }
          else {
            param_3 = (uint *)(0xd - ((uint)pbStack_2c >> 8 & 0xff));
            if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c523d48;
            ppuVar15 = &puStack_38;
            if ((uint *)*puVar3 == param_3) goto LAB_0c523d3a;
          }
LAB_0c523d28:
          puVar3 = puVar3 + 8;
        } while( true );
      }
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c523d92:
      FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c523d9c:
      FUN_0ca3dfe4(0x2cc09220,0x7ca);
      param_3 = puVar20;
LAB_0c523da6:
      puVar4 = (uint *)FUN_0ca3dfe4(0x2cc09220,0x483);
      ppuVar15 = &puStack_38;
      puVar20 = param_3;
LAB_0c523d3a:
      unaff_r4 = (uint *)puVar3[2];
    } while( true );
  }
  if (-1 < (int)(uVar14 << 0x13)) {
    param_1 = (undefined4 *)param_1[2];
  }
  puVar3 = (uint *)piVar2[1];
  uVar14 = func_0x0cbbb1f8(param_1);
  if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
    uVar21 = *puVar3 & 0xfffffffe;
    uVar24 = uVar21 - 1;
    if (uVar14 <= uVar24) {
      pbVar19 = (byte *)puVar3[2];
      if (uVar14 != 0) {
LAB_0c9c2e0e:
        pbVar19 = (byte *)func_0x0cbbb490(pbVar19,param_1,uVar14);
        if (-1 < (int)((uint)(byte)*puVar3 << 0x1f)) goto LAB_0c9c2e08;
      }
      puVar3[1] = uVar14;
LAB_0c9c2d9e:
      pbVar19[uVar14] = 0;
      return puVar3;
    }
    if (-uVar24 - 0x12 < uVar14 - uVar24) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbStack_2c = (byte *)puVar3[2];
    if (uVar24 < 0x7fffffe7) {
      uVar21 = uVar24 * 2;
      if (uVar24 * 2 < uVar14) {
        uVar21 = uVar14;
      }
      if (10 < uVar21) goto LAB_0c9c2e34;
      uVar11 = FUN_0c9c1e5c(0xb);
      uVar23 = 5;
      goto LAB_0c9c2e48;
    }
    uVar11 = FUN_0c9c1e5c(0xffffffef);
    func_0x0cbbb388(uVar11,param_1,uVar14);
    uVar23 = 0x7ffffff7;
  }
  else {
    if (uVar14 < 0xb) {
      pbVar19 = (byte *)((int)puVar3 + 1);
      if (uVar14 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
      *(byte *)puVar3 = (byte)(uVar14 << 1);
      goto LAB_0c9c2d9e;
    }
    uVar24 = 10;
    uVar21 = uVar14;
    if (uVar14 < 0x14) {
      uVar21 = 0x14;
    }
    pbStack_2c = (byte *)((int)puVar3 + 1);
LAB_0c9c2e34:
    uVar23 = uVar21 + 0x10 & 0xfffffff0;
    uVar11 = FUN_0c9c1e5c(uVar23);
    uVar23 = uVar23 >> 1;
LAB_0c9c2e48:
    func_0x0cbbb388(uVar11,param_1,uVar14);
    if (uVar24 == 10) goto LAB_0c9c2de4;
    uVar21 = uVar24 + 1;
  }
  FUN_0c9c1eac(pbStack_2c,uVar21);
LAB_0c9c2de4:
  *puVar3 = uVar23 << 1 | 1;
  puVar3[1] = uVar14;
  puVar3[2] = uVar11;
  *(undefined1 *)(uVar11 + uVar14) = 0;
  return puVar3;
}


