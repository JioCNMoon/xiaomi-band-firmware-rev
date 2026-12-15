// FUN_0c521154 @ 0xc521154  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c521154(uint *param_1,undefined4 *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined1 auVar8 [4];
  uint uVar9;
  char *pcVar10;
  uint *unaff_r6;
  uint *puVar11;
  uint *unaff_r9;
  uint *unaff_r10;
  uint uVar12;
  uint uStack_68;
  undefined4 uStack_64;
  uint *puStack_60;
  undefined2 uStack_5c;
  ushort uStack_5a;
  uint uStack_58;
  undefined4 uStack_54;
  uint *puStack_50;
  undefined2 uStack_4c;
  ushort uStack_4a;
  uint uStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  undefined2 uStack_3c;
  ushort uStack_3a;
  undefined1 auStack_38 [4];
  uint uStack_34;
  uint *puStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  
  puVar11 = _FUN_0c521480;
  do {
    puVar11 = (uint *)((int)puVar11 + 1);
  } while (*(char *)puVar11 != '\0');
  uStack_68 = (int)puVar11 - (int)_FUN_0c521480;
  uStack_5c = 0;
  puStack_60 = _FUN_0c521480;
  uStack_5a = 0x405;
  uStack_64 = 0;
  puVar11 = _FUN_0c521480;
  if (*(short *)((int)param_1 + 0xe) != 3) goto LAB_0c521230;
  puVar7 = (uint *)param_1[2];
  uVar12 = *param_1;
  unaff_r6 = puVar7;
  do {
    while( true ) {
      if (unaff_r6 == puVar7 + uVar12 * 8) goto LAB_0c521242;
      if (-1 < (int)((uint)uStack_5a << 0x15)) goto LAB_0c521218;
      uVar5 = (uint)*(ushort *)((int)unaff_r6 + 0xe);
      if (-1 < (int)(uVar5 << 0x15)) goto LAB_0c521224;
      uVar9 = uStack_5a & 0x1000;
      if ((uStack_5a & 0x1000) != 0) break;
      uVar2 = uStack_68;
      if ((int)(uVar5 << 0x13) < 0) goto LAB_0c5211b4;
      puVar4 = puStack_60;
      if (*unaff_r6 == uStack_68) goto LAB_0c5211cc;
LAB_0c5211be:
      unaff_r6 = unaff_r6 + 8;
    }
    uVar2 = 0xd - uStack_5c._1_1_;
    if ((int)(uVar5 << 0x13) < 0) {
LAB_0c5211b4:
      puVar6 = unaff_r6;
      if (uVar2 == 0xd - *(byte *)((int)unaff_r6 + 0xd)) goto LAB_0c52120e;
      goto LAB_0c5211be;
    }
    if (uVar2 != *unaff_r6) goto LAB_0c5211be;
    puVar4 = &uStack_68;
LAB_0c5211cc:
    puVar6 = (uint *)unaff_r6[2];
LAB_0c5211ce:
    if (puVar6 == puVar4) goto LAB_0c521242;
    iVar3 = FUN_0ca4ed90(puVar4,puVar6,uVar2);
    uVar9 = (uint)*(ushort *)((int)param_1 + 0xe);
    if (iVar3 == 0) {
      if (uVar9 == 3) goto LAB_0c52123c;
LAB_0c5212f2:
      puVar7 = (uint *)0x0;
      uVar5 = FUN_0ca3dfe4(0x2cc09220,0x437);
LAB_0c5212fe:
      puVar4 = unaff_r6;
      puVar6 = &uStack_58;
LAB_0c5212a0:
      if (puVar4 == puVar6) goto LAB_0c521316;
      iVar3 = FUN_0ca4ed90(puVar6,puVar4,uVar5);
      uVar9 = (uint)*(ushort *)((int)param_1 + 0xe);
      if (iVar3 == 0) {
        if (uVar9 == 3) {
          puVar7 = (uint *)param_1[2];
          uVar12 = *param_1;
          goto LAB_0c521316;
        }
      }
      else {
        unaff_r6 = unaff_r6 + 8;
        if (uVar9 == 3) {
          puVar7 = (uint *)param_1[2];
          uVar12 = *param_1;
LAB_0c521270:
          do {
            if (unaff_r6 == puVar7 + uVar12 * 8) {
LAB_0c521316:
              if (unaff_r6 == puVar7 + uVar12 * 8) goto LAB_0c521462;
              if (*(short *)((int)unaff_r6 + 0x1e) != 4) {
                return 0xffffffff;
              }
              puVar7 = (uint *)unaff_r6[6];
              unaff_r10 = puVar7 + unaff_r6[4] * 4;
              if (puVar7 == unaff_r10) {
                return 0xffffffff;
              }
              puVar11 = (uint *)0x2ccceadc;
LAB_0c521338:
              param_1 = puVar7 + 4;
              pcVar10 = (char *)0x2ccceadc;
              do {
                pcVar10 = pcVar10 + 1;
              } while (*pcVar10 != '\0');
              uStack_48 = (int)pcVar10 - (int)puVar11;
              uStack_3c = 0;
              uStack_3a = 0x405;
              uStack_44 = 0;
              unaff_r9 = param_1;
              puStack_40 = puVar11;
              if (*(short *)((int)puVar7 + 0xe) == 3) {
                unaff_r6 = (uint *)puVar7[2];
                uVar9 = 3;
                if (unaff_r6 == unaff_r6 + *puVar7 * 8) goto LAB_0c5213dc;
LAB_0c521374:
                if ((int)((uint)uStack_3a << 0x15) < 0) {
                  uVar5 = (uint)*(ushort *)((int)unaff_r6 + 0xe);
                  if ((int)(uVar5 << 0x15) < 0) {
                    puVar7 = puStack_40;
                    if ((uStack_3a & 0x1000) == 0) {
                      uVar2 = uStack_48;
                      if (-1 < (int)(uVar5 << 0x13)) {
                        if (uStack_48 == *unaff_r6) goto LAB_0c5213c6;
                        goto LAB_0c52139c;
                      }
                    }
                    else {
                      uVar2 = 0xd - uStack_3c._1_1_;
                      if (-1 < (int)(uVar5 << 0x13)) {
                        if (*unaff_r6 == 0xd - uStack_3c._1_1_) {
                          puVar7 = &uStack_48;
LAB_0c5213c6:
                          puVar4 = (uint *)unaff_r6[2];
                          goto LAB_0c5213c8;
                        }
                        goto LAB_0c52139c;
                      }
                    }
                    if (uVar2 == 0xd - *(byte *)((int)unaff_r6 + 0xd)) {
                      puVar4 = unaff_r6;
                      if ((uStack_3a & 0x1000) != 0) goto LAB_0c52146e;
                      goto LAB_0c5213c8;
                    }
LAB_0c52139c:
                    unaff_r6 = unaff_r6 + 8;
                    if (uVar9 != 3) break;
                    if (unaff_r6 == (uint *)(param_1[-2] + param_1[-4] * 0x20)) {
LAB_0c5213dc:
                      if (unaff_r6 == (uint *)(param_1[-2] + param_1[-4] * 0x20)) goto LAB_0c5213ec;
                      pcVar10 = (char *)0x2ccceadc;
                      do {
                        pcVar10 = pcVar10 + 1;
                      } while (*pcVar10 != '\0');
                      auStack_38 = (undefined1  [4])((int)pcVar10 - (int)puVar11);
                      uStack_2c = 0;
                      uStack_2a = 0x405;
                      uStack_34 = 0;
                      puStack_30 = puVar11;
                      if (*(short *)((int)param_1 + -2) == 3) {
                        unaff_r6 = (uint *)param_1[-2];
                        uVar9 = 3;
                        do {
                          if (uVar9 != 3) goto LAB_0c521202;
                          uVar2 = param_1[-4];
                          uVar5 = param_1[-2];
                          if (unaff_r6 == (uint *)(uVar5 + uVar2 * 0x20)) goto LAB_0c52151e;
                          if (-1 < (int)((uint)uStack_2a << 0x15)) goto LAB_0c521218;
                          uVar1 = *(ushort *)((int)unaff_r6 + 0xe);
                          if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c521224;
                          auVar8 = auStack_38;
                          if ((uStack_2a & 0x1000) != 0) {
                            auVar8 = (undefined1  [4])(0xd - uStack_2c._1_1_);
                          }
                          if ((uVar1 & 0x1000) == 0) {
                            uVar12 = *unaff_r6;
                          }
                          else {
                            uVar12 = 0xd - *(byte *)((int)unaff_r6 + 0xd);
                          }
                          if (auVar8 == (undefined1  [4])uVar12) {
                            puVar7 = puStack_30;
                            if ((uStack_2a & 0x1000) != 0) {
                              puVar7 = (uint *)auStack_38;
                            }
                            puVar4 = unaff_r6;
                            if ((uVar1 & 0x1000) == 0) {
                              puVar4 = (uint *)unaff_r6[2];
                            }
                            if (puVar7 == puVar4) goto LAB_0c52151e;
                            iVar3 = FUN_0ca4ed90();
                            uVar9 = (uint)*(ushort *)((int)param_1 + -2);
                            if (iVar3 == 0) goto code_r0x0c52156e;
                          }
                          unaff_r6 = unaff_r6 + 8;
                        } while( true );
                      }
                      goto LAB_0c521230;
                    }
                    goto LAB_0c521374;
                  }
                  goto LAB_0c521224;
                }
                goto LAB_0c521218;
              }
              goto LAB_0c521230;
            }
            if (-1 < (int)((uint)uStack_4a << 0x15)) {
LAB_0c521218:
              FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c521224:
              FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c521230:
              FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c52123c:
              puVar7 = (uint *)param_1[2];
              uVar12 = *param_1;
LAB_0c521242:
              puVar4 = _FUN_0c521480;
              if (unaff_r6 == puVar7 + uVar12 * 8) {
                return 0xffffffff;
              }
              do {
                puVar4 = (uint *)((int)puVar4 + 1);
              } while (*(char *)puVar4 != '\0');
              uStack_58 = (int)puVar4 - (int)puVar11;
              uStack_4c = 0;
              uStack_4a = 0x405;
              uStack_54 = 0;
              unaff_r6 = puVar7;
              puStack_50 = puVar11;
              goto LAB_0c521270;
            }
            uVar9 = (uint)*(ushort *)((int)unaff_r6 + 0xe);
            if (-1 < (int)(uVar9 << 0x15)) goto LAB_0c521224;
            puVar6 = puStack_50;
            if ((uStack_4a & 0x1000) == 0) {
              uVar5 = uStack_58;
              if ((int)(uVar9 << 0x13) < 0) goto LAB_0c5212dc;
              if (*unaff_r6 == uStack_58) goto LAB_0c52129e;
            }
            else {
              uVar5 = 0xd - uStack_4c._1_1_;
              if ((int)(uVar9 << 0x13) < 0) {
LAB_0c5212dc:
                if (0xd - *(byte *)((int)unaff_r6 + 0xd) == uVar5) {
                  puVar4 = unaff_r6;
                  if ((uStack_4a & 0x1000) == 0) goto LAB_0c5212a0;
                  goto LAB_0c5212fe;
                }
              }
              else if (*unaff_r6 == uVar5) goto code_r0x0c52129a;
            }
            unaff_r6 = unaff_r6 + 8;
          } while( true );
        }
      }
      goto LAB_0c521202;
    }
    unaff_r6 = unaff_r6 + 8;
    if (uVar9 != 3) goto LAB_0c521202;
    puVar7 = (uint *)param_1[2];
    uVar12 = *param_1;
  } while( true );
code_r0x0c52156e:
  if (uVar9 != 3) goto LAB_0c521202;
  uVar5 = param_1[-2];
  uVar2 = param_1[-4];
LAB_0c52151e:
  if (unaff_r6 == (uint *)(uVar5 + uVar2 * 0x20)) {
LAB_0c521462:
    FUN_0ca3dfe4(0x2cc09220,0x41e,0);
LAB_0c52146e:
    puVar7 = &uStack_48;
    puVar4 = unaff_r6;
LAB_0c5213c8:
    if (puVar7 != puVar4) {
      iVar3 = FUN_0ca4ed90();
      uVar9 = (uint)*(ushort *)((int)param_1 + -2);
      if (iVar3 == 0) {
        if (uVar9 != 3) goto LAB_0c5212f2;
        goto LAB_0c5213dc;
      }
      goto LAB_0c52139c;
    }
    goto LAB_0c5213dc;
  }
  if ((int)((uint)*(ushort *)((int)unaff_r6 + 0x1e) << 0x15) < 0) {
    if ((int)((uint)*(ushort *)((int)unaff_r6 + 0x1e) << 0x13) < 0) {
      puVar7 = unaff_r6 + 4;
    }
    else {
      puVar7 = (uint *)unaff_r6[6];
    }
    uVar5 = func_0x0c5975d8(puVar7);
    if (uVar5 < 0xb) {
      auStack_38[0] = (char)(uVar5 << 1);
      puVar4 = (uint *)(auStack_38 + 1);
      if (uVar5 != 0) goto LAB_0c52159c;
    }
    else {
      uVar9 = uVar5 + 0x10 & 0xfffffff0;
      puVar4 = (uint *)FUN_0c9c1e5c(uVar9);
      auStack_38 = (undefined1  [4])(uVar9 | 1);
      uStack_34 = uVar5;
      puStack_30 = puVar4;
LAB_0c52159c:
      puVar4 = (uint *)func_0x0c595c58(puVar4,puVar7,uVar5);
    }
    *(char *)((int)puVar4 + uVar5) = '\0';
  }
  else {
LAB_0c5213ec:
    auStack_38 = (undefined1  [4])((uint)auStack_38 & 0xffff0000);
  }
  unaff_r6 = (uint *)*param_2;
  uVar5 = func_0x0c5975d8(unaff_r6);
  if ((int)auStack_38 << 0x1f < 0) {
    if (uVar5 == uStack_34) goto LAB_0c521440;
  }
  else {
    if (uVar5 != ((uint)auStack_38 >> 1 & 0x7f)) goto LAB_0c521412;
LAB_0c521440:
    unaff_r6 = (uint *)FUN_0c9c2e88(auStack_38,0,0xffffffff,unaff_r6,uVar5);
    if (unaff_r6 == (uint *)0x0) {
      if ((int)(((uint)auStack_38 & 0xff) << 0x1f) < 0) {
        FUN_0c9c1eac(puStack_30,(uint)auStack_38 & 0xfffffffe);
        return 0;
      }
      return 0;
    }
    if (-1 < (int)(((uint)auStack_38 & 0xff) << 0x1f)) goto LAB_0c521412;
  }
  FUN_0c9c1eac(puStack_30,(uint)auStack_38 & 0xfffffffe);
LAB_0c521412:
  puVar7 = param_1;
  if (unaff_r9 == unaff_r10) {
    return 0xffffffff;
  }
  goto LAB_0c521338;
code_r0x0c52129a:
  puVar6 = &uStack_58;
LAB_0c52129e:
  puVar4 = (uint *)unaff_r6[2];
  goto LAB_0c5212a0;
LAB_0c521202:
  puVar7 = (uint *)0x0;
  uVar2 = FUN_0ca3dfe4(0x2cc09220,0x43d);
  puVar6 = unaff_r6;
LAB_0c52120e:
  puVar4 = puStack_60;
  unaff_r6 = puVar6;
  if (uVar9 != 0) {
    puVar4 = &uStack_68;
  }
  goto LAB_0c5211ce;
}


