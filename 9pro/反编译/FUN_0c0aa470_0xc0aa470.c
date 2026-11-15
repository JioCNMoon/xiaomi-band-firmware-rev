//  @ 0xc0aa470  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c0aa470(int *param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  byte bVar16;
  int iVar17;
  ushort *puVar18;
  uint uVar19;
  byte *pbVar20;
  ushort *puVar21;
  int iVar22;
  int iVar23;
  uint *puVar24;
  uint uVar25;
  bool bVar26;
  undefined1 uVar27;
  uint uStack_174;
  uint uStack_170;
  byte bStack_165;
  uint uStack_164;
  uint uStack_160;
  undefined1 auStack_15c [12];
  int iStack_150;
  undefined1 auStack_14c [44];
  int iStack_120;
  undefined1 auStack_11c [44];
  undefined1 auStack_f0 [56];
  ushort auStack_b8 [4];
  byte bStack_b0;
  byte bStack_af;
  byte bStack_ae;
  byte *pbStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  byte bStack_9c;
  undefined1 auStack_9b [35];
  uint auStack_78 [2];
  undefined1 auStack_70 [60];
  
  if (param_1[0x2c] != 0) {
    param_1[0x2c] = 0;
    return 0;
  }
LAB_0c0aa490:
  uVar7 = param_1[0x2a];
  if (uVar7 != 0) {
    if (param_1[0x1f] != 0) {
      return -0x6c00;
    }
    if (uVar7 < (uint)param_1[0x21]) {
      param_1[0x21] = param_1[0x21] - uVar7;
      func_0x0c434b28(param_1[0x1e],uVar7 + param_1[0x1e]);
    }
    else {
      param_1[0x21] = 0;
    }
    param_1[0x2a] = 0;
LAB_0c0aa4c0:
    if (param_1[0x21] == 0) goto LAB_0c0aa5c6;
    goto LAB_0c0aa4c8;
  }
  if (param_1[0x1f] != 0) goto LAB_0c0aa4c0;
  param_1[0x21] = 0;
LAB_0c0aa5c6:
  iVar17 = param_1[0x10];
  if (*(char *)(*param_1 + 5) != '\x01') {
LAB_0c0aa66c:
    uVar10 = 5;
LAB_0c0aa66e:
    iVar17 = FUN_0c0aa058(param_1,uVar10);
    if (iVar17 != 0) goto joined_r0x0c0aaae2;
    iVar17 = *param_1;
    uVar7 = param_1[0x22];
    pbVar20 = (byte *)param_1[0x1a];
    if (*(char *)(iVar17 + 5) == '\x01') {
      iVar9 = 0xb;
    }
    else {
      iVar9 = 3;
    }
    if (uVar7 < iVar9 + 2U) {
LAB_0c0aa69c:
      iVar17 = -0x7200;
LAB_0c0aa69e:
      if (*(char *)(*param_1 + 5) == '\x01') {
        if (iVar17 == -0x6480) {
          iVar17 = param_1[0x10];
          if ((((iVar17 != 0) && (bStack_b0 == 0x16)) && (*(int *)(iVar17 + 0x268) == 0)) &&
             (uStack_a8 <= 0x8000U - *(int *)(iVar17 + 0x230))) {
            uVar1 = *(ushort *)(param_1 + 0x23);
            *(uint *)(iVar17 + 0x26c) = uStack_a8;
            *(uint *)(iVar17 + 0x270) = uVar1 + 1;
            iVar9 = func_0x0c07110c();
            *(int *)(iVar17 + 0x268) = iVar9;
            if (iVar9 != 0) {
              func_0x0c4349f0(iVar9,pbStack_ac,uStack_a8);
              *(uint *)(iVar17 + 0x230) = *(int *)(iVar17 + 0x230) + uStack_a8;
            }
          }
        }
        else if (iVar17 != -0x6700) {
LAB_0c0aaa24:
          param_1[0x24] = 0;
          param_1[0x22] = 0;
          goto LAB_0c0aa490;
        }
        FUN_0c0a4eba(param_1);
        param_1[0x1c] = param_1[0x1b] + (uint)bStack_9c;
        iVar17 = param_1[0x1b] + (uint)bStack_9c + 2;
        param_1[0x1d] = iVar17;
        param_1[0x1e] = iVar17;
        param_1[0x20] = (uint)bStack_b0;
        param_1[0x21] = uStack_a0;
        if (((((*(short *)param_1[0x19] == 0) &&
              (iVar17 = *param_1, *(char *)(iVar17 + 4) == '\x01')) &&
             ((0x1b < param_1[1] && ((bStack_b0 == 0x16 && (uVar7 = param_1[0x22], 0xd < uVar7))))))
            && (pcVar14 = (char *)param_1[0x18], pcVar14[0xd] == '\x01')) &&
           ((*(int *)(iVar17 + 0x4c) != 0 && (*(int *)(iVar17 + 0x50) != 0)))) {
          iVar5 = param_1[0x3f];
          iVar9 = param_1[0x40];
          iVar17 = param_1[0x30];
          if (uVar7 < 0x3d) {
            return -0x7300;
          }
          uVar19 = lv_obj_class_create_obj(pcVar14 + 3);
          cVar4 = pcVar14[0x15];
          if (*pcVar14 != '\x16') {
            return -0x7300;
          }
          if ((uVar19 & 0xff) != 0 || (uVar19 >> 8 & 0xff) != 0) {
            return -0x7300;
          }
          if ((pcVar14[0x14] != '\0' || pcVar14[0x13] != '\0') || cVar4 != '\0') {
            return -0x7300;
          }
          uVar19 = (byte)pcVar14[0x3b] + 0x3d;
          if (uVar7 < uVar19) {
            return -0x7300;
          }
          if (uVar7 < uVar19 + (byte)pcVar14[(byte)pcVar14[0x3b] + 0x3c]) {
            return -0x7300;
          }
          iVar23 = (**(code **)(*param_1 + 0x50))
                             (*(undefined4 *)(*param_1 + 0x54),pcVar14 + uVar19,
                              (uint)(byte)pcVar14[(byte)pcVar14[0x3b] + 0x3c],iVar5,iVar9);
          if (iVar23 == 0) {
            param_1[1] = 0;
            FUN_0c0a50c4(param_1,0);
            FUN_0c0a5348(param_1);
            param_1[0x20] = 0;
            param_1[0x21] = 0;
            param_1[0x37] = 0;
            param_1[0x38] = 0;
            param_1[0x1f] = 0;
            param_1[0x2b] = 0;
            param_1[0x2a] = 0;
            param_1[0x2c] = 0;
            param_1[0x11] = 0;
            param_1[0x24] = 0;
            *(undefined2 *)(param_1 + 0x23) = 0;
            *(char *)(param_1 + 0x2d) = cVar4;
            param_1[0x39] = 0;
            func_0x0c4349c0(param_1[0x30],0,0x417d);
            func_0x0c4349c0(param_1 + 0x3a,0,8);
            param_1[0x26] = 0;
            param_1[0x27] = 0;
            param_1[0x28] = 0;
            param_1[0x29] = 0;
            param_1[0x12] = 0;
            if (param_1[0x13] != 0) {
              FUN_0c0a6bcc();
              func_0x0c070790(param_1[0x13]);
              param_1[0x13] = 0;
            }
            param_1[2] = 0;
            param_1[3] = 0;
            param_1[0x42] = 0;
            func_0x0c4349c0(param_1 + 0x43,0,0xc);
            func_0x0c4349c0(param_1 + 0x46,0,0xc);
            param_1[0xc] = 0;
            param_1[0xd] = 0;
            param_1[0x41] = 0;
            if (param_1[0xe] != 0) {
              func_0x0c0afb62();
              func_0x0c070790(param_1[0xe]);
              param_1[0xe] = 0;
            }
            param_1[0x3e] = 0;
            iVar17 = func_0x0c0afdac(param_1);
            if (iVar17 == 0) {
              return -0x6780;
            }
            goto joined_r0x0c0aaae2;
          }
          func_0x0c4349f0(iVar17,pcVar14,0x19);
          *(undefined1 *)(iVar17 + 0xd) = 3;
          *(undefined1 *)(iVar17 + 0x19) = 0xfe;
          *(undefined1 *)(iVar17 + 0x1a) = 0xff;
          auStack_78[0] = iVar17 + 0x1c;
          iVar9 = (**(code **)(*param_1 + 0x4c))
                            (*(undefined4 *)(*param_1 + 0x54),auStack_78,iVar17 + 0x4000,iVar5,iVar9
                            );
          if (iVar9 != 0) {
            return -0x6c00;
          }
          iVar9 = auStack_78[0] - iVar17;
          *(char *)(iVar17 + 0x1b) = (char)iVar9 + -0x1c;
          uVar27 = (undefined1)((uint)(iVar9 + -0x19) >> 0x10);
          *(undefined1 *)(iVar17 + 0x16) = uVar27;
          *(undefined1 *)(iVar17 + 0xe) = uVar27;
          cVar4 = (char)iVar9 + -0x19;
          uVar27 = (undefined1)((uint)(iVar9 + -0x19) >> 8);
          *(undefined1 *)(iVar17 + 0x17) = uVar27;
          *(undefined1 *)(iVar17 + 0xf) = uVar27;
          *(char *)(iVar17 + 0x18) = cVar4;
          *(char *)(iVar17 + 0x10) = cVar4;
          FUN_0c0a6458(iVar17 + 0xb,(iVar9 - 0xdU & 0xff) << 8 | iVar9 - 0xdU >> 8 & 0xff);
          (*(code *)param_1[8])(param_1[0xb],param_1[0x30],iVar9);
        }
        param_1[0x24] = uStack_a8;
        goto LAB_0c0aa490;
      }
    }
    else {
      bStack_b0 = *pbVar20;
      bStack_9c = 0;
      if (((*(char *)(iVar17 + 5) != '\x01') || (iVar17 = *(int *)(iVar17 + 100), iVar17 == 0)) ||
         (bStack_b0 != 0x19)) {
        if (bStack_b0 - 0x14 < 4) goto LAB_0c0aa8f2;
        goto LAB_0c0aa69c;
      }
      iVar9 = iVar9 + iVar17;
      bStack_9c = 0;
      if (uVar7 < iVar9 + 2U) goto LAB_0c0aa69c;
      bStack_9c = (byte)iVar17;
      func_0x0c4349f0(auStack_9b,pbVar20 + 0xb);
LAB_0c0aa8f2:
      bStack_af = pbVar20[1];
      bStack_ae = pbVar20[2];
      uVar19 = FUN_0c0a642c(pbVar20 + 1,*(undefined1 *)(*param_1 + 5));
      if (*(ushort *)*param_1 < uVar19) goto LAB_0c0aa69c;
      uVar19 = iVar9 + 2;
      if (*(char *)(*param_1 + 5) == '\x01') {
        pbVar11 = pbVar20 + 3;
      }
      else {
        pbVar11 = (byte *)param_1[0x19];
      }
      func_0x0c4349f0(auStack_b8,pbVar11,8);
      uStack_a0 = (uint)CONCAT11(pbVar20[iVar9],pbVar20[iVar9 + 1]);
      uVar8 = uVar19 + uStack_a0;
      iVar17 = *param_1;
      pbStack_ac = pbVar20;
      uStack_a8 = uVar8;
      uStack_a4 = uVar19;
      if (uStack_a0 == 0) goto LAB_0c0aa69c;
      if (*(char *)(iVar17 + 5) == '\x01') {
        uVar19 = (auStack_b8[0] & 0xff) << 8 | (uint)(auStack_b8[0] >> 8);
        if (uVar7 < uVar8) goto LAB_0c0aa69c;
        if (uVar19 == *(ushort *)(param_1 + 0x23)) {
          iVar5 = param_1[0x19];
          param_1[0x19] = (int)auStack_b8;
          iVar9 = FUN_0c0a512c(param_1);
          param_1[0x19] = iVar5;
          if (iVar9 == 0) {
            if (*(char *)(iVar17 + 5) != '\x01') goto LAB_0c0aab0c;
            param_1[0x24] = uVar8;
            goto LAB_0c0aa9b2;
          }
LAB_0c0aa97c:
          iVar17 = -0x6700;
        }
        else {
          if (uVar19 != *(ushort *)(param_1 + 0x23) + 1) goto LAB_0c0aa97c;
          iVar17 = -0x6480;
        }
        goto LAB_0c0aa69e;
      }
LAB_0c0aab0c:
      iVar17 = FUN_0c0aa058(param_1,uVar8);
      if (iVar17 != 0) goto joined_r0x0c0aaae2;
      param_1[0x22] = 0;
LAB_0c0aa9b2:
      uVar19 = uStack_a0;
      uVar7 = uStack_a4;
      iVar9 = param_1[0x11];
      if (iVar9 == 0) {
LAB_0c0aa9ba:
        if (*(char *)(*param_1 + 5) == '\x01') {
LAB_0c0aa9c2:
          FUN_0c0a519a(param_1);
        }
        if (uStack_a0 < 0x4001) {
          FUN_0c0a4eba(param_1);
          param_1[0x1c] = param_1[0x1b] + (uint)bStack_9c;
          param_1[0x1d] = param_1[0x1b] + (uint)bStack_9c + 2;
          param_1[0x20] = (uint)bStack_b0;
          *(byte *)param_1[0x1a] = bStack_b0;
          param_1[0x1e] = (int)(pbStack_ac + uStack_a4);
          param_1[0x21] = uStack_a0;
          FUN_0c0a6458(param_1[0x1c],(uStack_a0 & 0xff) << 8 | uStack_a0 >> 8 & 0xff);
          goto LAB_0c0aa4c8;
        }
LAB_0c0aae1e:
        iVar17 = -0x7200;
      }
      else if (((pbStack_ac == (byte *)0x0) || (uStack_a8 < uStack_a4)) ||
              (uStack_a8 - uStack_a4 < uStack_a0)) {
LAB_0c0aab26:
        iVar17 = -0x6c00;
      }
      else {
        puVar21 = (ushort *)(pbStack_ac + uStack_a4);
        iVar17 = func_0x0c0afabc(iVar9);
        if ((*(byte *)(iVar9 + 0xdc) == bStack_9c) &&
           (iVar5 = func_0x0c06674e(auStack_9b,iVar9 + 0xde), iVar5 == 0)) {
          if (iVar17 == 3) {
            puVar18 = auStack_b8;
            if (*(int *)(iVar9 + 4) != *(int *)(iVar9 + 8)) {
              if (uVar19 < 8) goto LAB_0c0aaef6;
              uStack_a0 = uVar19 - 8;
              uStack_a4 = uVar7 + 8;
              puVar18 = puVar21;
              puVar21 = puVar21 + 4;
            }
            if (uStack_a0 < *(uint *)(iVar9 + 0x10)) goto LAB_0c0aaef6;
            uStack_a0 = uStack_a0 - *(uint *)(iVar9 + 0x10);
            uVar10 = *(undefined4 *)(iVar9 + 8);
            func_0x0c4349c0(&iStack_120,0,0xc);
            func_0x0c4349f0(&iStack_120,iVar9 + 0x24,uVar10);
            FUN_0c0a7b60(auStack_11c,auStack_11c,puVar18,8);
            func_0x0c450a10(auStack_f0,&uStack_160,auStack_b8);
            uVar7 = uStack_a0;
            uVar19 = *(uint *)(iVar9 + 0x10);
            uVar25 = uStack_a0 + uVar19;
            uVar12 = uStack_a8 - ((int)puVar21 - (int)pbStack_ac);
            pcVar14 = *(char **)(iVar9 + 0x98);
            uVar13 = *(uint *)(iVar9 + 4);
            uVar8 = (uint)(byte)pcVar14[1];
            if (uVar8 - 0xc < 2) {
              uVar7 = uVar13 | uVar19 | uStack_160;
              if (uVar7 == 0) {
                uVar10 = *(undefined4 *)(iVar9 + 0xd4);
                bStack_165 = 0;
                uStack_164 = uVar7;
                if (uVar25 - 8 <= uVar12) {
                  if (uVar8 == 0xc) {
                    if ((0x17 < uVar25) && ((uVar25 & 7) == 0)) {
                      iVar17 = func_0x0c4508ec(uVar10,puVar21,uVar25 >> 3,&iStack_150,puVar21,
                                               &uStack_164);
                      if (iVar17 != 0) goto LAB_0c0aacb0;
                      cVar4 = FUN_0c09f120(0x2c62b1e4,&iStack_150,8);
                      auStack_78[0] = CONCAT31(auStack_78[0]._1_3_,cVar4);
                      if (cVar4 != '\0') {
LAB_0c0aacae:
                        iVar17 = -0x6300;
                        goto LAB_0c0aacb0;
                      }
LAB_0c0aadbe:
                      FUN_0c0a64b0(&bStack_165,1);
                      FUN_0c0a64b0(auStack_78,1);
                      FUN_0c0a64b0(&iStack_150,8);
                      goto LAB_0c0aaddc;
                    }
                  }
                  else if ((0xf < uVar25) && ((uVar25 & 7) == 0)) {
                    if (uVar25 == 0x10) {
                      iVar17 = func_0x0c0b08dc(uVar10,puVar21,0x10,auStack_78,auStack_15c);
                      if (iVar17 == 0) {
                        func_0x0c4349f0(&iStack_150,auStack_78,8);
                        func_0x0c4349f0(puVar21,auStack_70,8);
                        FUN_0c0a64b0(auStack_78,0x10);
                        uStack_164 = 8;
LAB_0c0aad30:
                        cVar4 = FUN_0c09f120(0x2c62b1ec,&iStack_150,4);
                        iVar17 = 0;
                        if (cVar4 != '\0') {
                          iVar17 = -0x6300;
                        }
                        auStack_78[0]._0_1_ = cVar4;
                        func_0x0c083a68(auStack_14c);
                        uVar7 = FUN_0c09f98c();
                        uVar19 = (uVar25 - 8) - uVar7;
                        if (7 < uVar19) {
                          iVar17 = -0x6300;
                        }
                        auStack_78[0] = (uint)auStack_78[0]._1_3_ << 8;
                        if (7 < uVar19) {
                          uVar19 = uVar19 & 7;
                        }
                        pbVar20 = (byte *)((int)puVar21 + (uStack_164 - 9));
                        uVar8 = 0;
                        do {
                          pbVar20 = pbVar20 + 1;
                          bVar16 = bStack_165;
                          if (8 - uVar19 <= uVar8) {
                            bVar16 = (byte)auStack_78[0];
                          }
                          uVar13 = uVar8 + 1;
                          bVar3 = bVar16 | *pbVar20;
                          if (8 - uVar19 <= uVar8) {
                            auStack_78[0] = CONCAT31(auStack_78[0]._1_3_,bVar16 | *pbVar20);
                            bVar3 = bStack_165;
                          }
                          bStack_165 = bVar3;
                          uVar8 = uVar13;
                        } while (uVar13 != 8);
                        if (((auStack_78[0] & 0xff) != 0) || (iVar17 != 0)) goto LAB_0c0aacae;
                        func_0x0c4349c0((byte *)((int)puVar21 + uVar7),0);
                        iVar17 = 0;
                        uStack_164 = uVar7;
                        goto LAB_0c0aadbe;
                      }
                    }
                    else {
                      iVar17 = func_0x0c4508ec(uVar10,puVar21,uVar25 >> 3,&iStack_150,puVar21,
                                               &uStack_164);
                      if (iVar17 == 0) goto LAB_0c0aad30;
                    }
LAB_0c0aacb0:
                    func_0x0c4349c0(puVar21,0,uStack_164);
                    uStack_164 = 0;
                    goto LAB_0c0aadbe;
                  }
                }
              }
            }
            else if ((!CARRY4(uStack_a0,uVar19)) && (uStack_a0 <= uVar12)) {
              pbVar20 = (byte *)((int)puVar21 + uStack_a0);
              if (uVar8 == 6) {
                uStack_164 = uStack_a0;
                iVar17 = func_0x0c0b0dc4(*(undefined4 *)(iVar9 + 0xd4),0,uStack_a0,&iStack_120,
                                         uVar13,auStack_f0,uStack_160,puVar21,puVar21,uVar19,
                                         auStack_78);
                if (iVar17 == 0) {
                  pbVar11 = pbVar20 + uVar19;
                  bVar16 = 0;
                  puVar24 = auStack_78;
                  for (; pbVar20 != pbVar11; pbVar20 = pbVar20 + 1) {
                    bVar16 = bVar16 | *pbVar20 ^ (byte)*puVar24;
                    puVar24 = (uint *)((int)puVar24 + 1);
                  }
LAB_0c0aae88:
                  if (bVar16 == 0) goto LAB_0c0aade0;
                  lv_disp_is_invalidation_enabled(puVar21,uVar7);
                }
                else {
                  bVar26 = iVar17 == -0x12;
LAB_0c0aaea8:
                  if (!bVar26) goto LAB_0c0aaeaa;
                }
              }
              else {
                if (uVar8 != 8) {
                  if (*pcVar14 == 'R') {
                    if ((uVar13 == *(uint *)(pcVar14 + 0xc)) && (uVar19 == 0x10)) {
                      uStack_164 = uStack_a0;
                      iVar17 = func_0x0c0b226c(*(undefined4 *)(iVar9 + 0xd4),1,uStack_a0,&iStack_120
                                               ,auStack_f0,uStack_160,puVar21,puVar21,auStack_78);
                      if (iVar17 != 0) {
                        bVar26 = iVar17 == -0x56;
                        goto LAB_0c0aaea8;
                      }
                      pbVar11 = pbVar20 + -1;
                      bVar16 = 0;
                      puVar24 = auStack_78;
                      do {
                        pbVar11 = pbVar11 + 1;
                        bVar16 = bVar16 | (byte)*puVar24 ^ *pbVar11;
                        puVar24 = (uint *)((int)puVar24 + 1);
                      } while (pbVar20 + 0xf != pbVar11);
                      goto LAB_0c0aae88;
                    }
                    goto LAB_0c0aac68;
                  }
                  iVar17 = -0x6080;
                  goto LAB_0c0aab28;
                }
                uStack_164 = uStack_a0;
                iVar17 = func_0x0c450c3c(*(undefined4 *)(iVar9 + 0xd4),uStack_a0,&iStack_120,uVar13,
                                         auStack_f0,uStack_160,puVar21,puVar21,pbVar20,uVar19);
                if (iVar17 == -0xf) goto LAB_0c0aaef6;
LAB_0c0aaddc:
                if (iVar17 == 0) {
LAB_0c0aade0:
                  bVar26 = uStack_a0 == uStack_164;
LAB_0c0aade8:
                  if (bVar26) goto LAB_0c0aadec;
                  goto LAB_0c0aab26;
                }
LAB_0c0aaeaa:
                if (iVar17 != -0x6300) goto LAB_0c0aaeb0;
              }
LAB_0c0aaef6:
              iVar17 = -0x7180;
              goto LAB_0c0aab28;
            }
LAB_0c0aac68:
            iVar17 = -0x6100;
          }
          else {
            if (1 < (iVar17 - 1U & 0xff)) goto LAB_0c0aab26;
            if ((uVar19 < (uint)(*(int *)(iVar9 + 4) << 1)) ||
               (uVar19 < *(int *)(iVar9 + 4) + *(int *)(iVar9 + 0xc) + 1U)) goto LAB_0c0aaef6;
            iVar5 = 0;
            if (iVar17 == 2) {
              uStack_a0 = uVar19 - *(int *)(iVar9 + 0xc);
              iVar23 = iVar9 + 0x40;
              func_0x0c450a10(auStack_f0,&uStack_160,auStack_b8);
              iVar17 = func_0x0c0a90c4(iVar23,auStack_f0,uStack_160);
              if (iVar17 == 0) {
                iVar17 = func_0x0c0a90c4(iVar23,puVar21,uStack_a0);
                if (iVar17 == 0) {
                  iVar17 = func_0x0c0a9670(iVar23,auStack_78);
                  iVar5 = 0;
                  if (iVar17 == 0) {
                    iVar17 = func_0x0c0a90e0(iVar23);
                    if (iVar17 != 0) goto LAB_0c0ab228;
                    iVar17 = FUN_0c09f120((byte *)((int)puVar21 + uStack_a0),auStack_78,
                                          *(undefined4 *)(iVar9 + 0xc));
                    if (iVar17 == 0) {
                      iVar5 = 1;
                      iVar17 = 0;
                    }
                    else {
                      iVar17 = -0x7180;
                      iVar5 = 0;
                    }
                  }
                }
                else {
LAB_0c0ab228:
                  iVar5 = 0;
                }
              }
              lv_disp_is_invalidation_enabled(auStack_78,*(undefined4 *)(iVar9 + 0xc));
              if (iVar17 == 0) goto LAB_0c0ab026;
            }
            else {
LAB_0c0ab026:
              if (uStack_a0 != *(uint *)(iVar9 + 4) * (uStack_a0 / *(uint *)(iVar9 + 4)))
              goto LAB_0c0aaef6;
              func_0x0c4349f0(iVar9 + 0x24,puVar21);
              puVar21 = (ushort *)((int)puVar21 + *(int *)(iVar9 + 4));
              uStack_a4 = uStack_a4 + *(int *)(iVar9 + 4);
              uStack_a0 = uStack_a0 - *(int *)(iVar9 + 4);
              iVar23 = *(int *)(iVar9 + 4);
              iVar17 = func_0x0c0b0d70(iVar9 + 0x98,iVar9 + 0x24,iVar23,puVar21,uStack_a0,puVar21,
                                       &uStack_164);
              uVar7 = uStack_a0;
              if (iVar17 == 0) {
                if (uStack_a0 != uStack_164) goto LAB_0c0aab26;
                if (iVar5 != 1) {
                  iVar23 = *(int *)(iVar9 + 0xc);
                }
                iVar17 = uStack_a0 - 1;
                pbVar20 = (byte *)((int)puVar21 + iVar17);
                if (iVar5 != 1) {
                  iVar17 = iVar17 - iVar23;
                }
                uVar19 = (int)(iVar17 - (uint)*pbVar20) >> 0x1f;
                iVar23 = 0;
                uVar8 = (uint)*pbVar20 & ~uVar19;
                iVar17 = 1 - uStack_a0;
                uVar13 = uVar8 + 1;
                if (uStack_a0 < 0x101) {
                  uVar25 = 0;
                }
                else {
                  uVar25 = uStack_a0 - 0x100;
                }
                for (; uVar25 < uVar7; uVar25 = uVar25 + 1) {
                  uVar12 = FUN_0c09f37c(*(byte *)((int)puVar21 + uVar25));
                  iVar23 = iVar23 + (0xffffffffU - ((int)(iVar17 + uVar8 + uVar25) >> 0x1f) & uVar12
                                    );
                }
                uStack_174 = FUN_0c09f37c(iVar23,uVar13);
                uStack_174 = uVar19 + 1 & uStack_174;
                uVar13 = uVar13 & (int)(-uStack_174 | uStack_174) >> 0x1f;
                uVar7 = uVar7 - uVar13;
                uStack_a0 = uVar7;
                if (iVar5 == 0) {
                  iStack_150 = iVar5;
                  func_0x0c4349c0(auStack_14c,0,0x2c);
                  iStack_120 = iVar5;
                  func_0x0c4349c0(auStack_11c,0,0x2c);
                  uStack_a0 = uVar7 - *(int *)(iVar9 + 0xc);
                  func_0x0c450a10(auStack_f0,&uStack_160,auStack_b8);
                  uVar19 = uStack_a0;
                  uVar7 = uStack_160;
                  iVar17 = *(int *)(iVar9 + 0x40);
                  uVar13 = uStack_a0 + uVar13;
                  uStack_170 = uVar13;
                  if (uVar13 < 0x100) {
                    uStack_170 = 0x100;
                  }
                  uStack_170 = uStack_170 - 0x100;
                  if (iVar17 == 0) {
                    iVar5 = 0x40;
                  }
                  else if (*(char *)(iVar17 + 4) == '\a') {
                    iVar5 = 0x80;
                  }
                  else {
                    iVar5 = 0x40;
                  }
                  iVar23 = *(int *)(iVar9 + 0x48);
                  if (iVar17 == 0) {
                    uVar27 = 0;
                  }
                  else {
                    uVar27 = *(undefined1 *)(iVar17 + 5);
                  }
                  FUN_0c0a616c(auStack_15c);
                  iVar17 = FUN_0c0a6c00(auStack_15c,*(undefined4 *)(iVar9 + 0x40),0);
                  if (iVar17 == 0) {
                    iVar22 = iVar9 + 0x40;
                    iVar17 = FUN_0c0a9078(iVar22,auStack_f0,uVar7);
                    if ((iVar17 == 0) &&
                       (iVar17 = FUN_0c0a9078(iVar22,puVar21,uStack_170), iVar17 == 0)) {
                      func_0x0c4349c0(&iStack_150,0x21,uVar27);
                      for (uVar7 = uStack_170; uVar7 <= uVar13; uVar7 = uVar7 + 1) {
                        iVar17 = FUN_0c0a617c(auStack_15c,iVar22);
                        if (((iVar17 != 0) ||
                            (iVar17 = lv_freetype_init(auStack_15c,auStack_78), iVar17 != 0)) ||
                           ((func_0x0c0a3880(&iStack_150,auStack_78,uVar27,uVar7,uVar19),
                            uVar7 < uVar13 &&
                            (iVar17 = FUN_0c0a9078(iVar22,(byte *)((int)puVar21 + uVar7),1),
                            iVar17 != 0)))) goto LAB_0c0ab2b8;
                      }
                      iVar17 = lv_freetype_init(iVar22,auStack_78);
                      if ((((iVar17 == 0) && (iVar17 = _lv_disp_get_refr_timer(iVar22), iVar17 == 0)
                           ) && (iVar17 = FUN_0c0a9078(iVar22,iVar23 + iVar5), iVar17 == 0)) &&
                         ((iVar17 = FUN_0c0a9078(iVar22,&iStack_150,uVar27), iVar17 == 0 &&
                          (iVar17 = lv_freetype_init(iVar22,&iStack_150), iVar17 == 0)))) {
                        iVar17 = func_0x0c0a90e0(iVar22);
                      }
                    }
                  }
LAB_0c0ab2b8:
                  FUN_0c0a6b70(auStack_15c);
                  uVar7 = uStack_a0;
                  bVar26 = false;
                  if (iVar17 == 0) {
                    uVar10 = *(undefined4 *)(iVar9 + 0xc);
                    for (; uStack_170 <= uVar13; uStack_170 = uStack_170 + 1) {
                      func_0x0c0a3880(&iStack_120,(byte *)((int)puVar21 + uStack_170),uVar10,
                                      uStack_170,uVar7);
                    }
                    iVar5 = FUN_0c09f120(&iStack_120,&iStack_150,*(undefined4 *)(iVar9 + 0xc));
                    if (iVar5 != 0) {
                      uStack_174 = 0;
                    }
                    bVar26 = true;
                  }
                  lv_disp_is_invalidation_enabled(&iStack_120,*(undefined4 *)(iVar9 + 0xc));
                  lv_disp_is_invalidation_enabled(&iStack_150,*(undefined4 *)(iVar9 + 0xc));
                  if (iVar17 != 0) goto LAB_0c0aaeb0;
                  if (uStack_174 == 0) goto LAB_0c0aaef6;
                  goto LAB_0c0aade8;
                }
                if (uStack_174 == 0) goto LAB_0c0aaef6;
LAB_0c0aadec:
                uVar7 = uStack_a0;
                if (bStack_9c != 0) {
                  do {
                    if (uVar7 == 0) goto LAB_0c0aae1e;
                    uVar7 = uVar7 - 1;
                  } while (*(byte *)((int)puVar21 + uVar7) == 0);
                  bStack_b0 = *(byte *)((int)puVar21 + uVar7);
                  uStack_a0 = uVar7;
                }
                if (3 < bStack_b0 - 0x14) goto LAB_0c0aae1e;
                if (uStack_a0 == 0) {
                  if (((short)param_1[4] == 0x303) && (bStack_b0 != 0x17)) goto LAB_0c0aae1e;
                  iVar17 = param_1[0x2b];
                  param_1[0x2b] = iVar17 + 1;
                  if (3 < iVar17 + 1) goto LAB_0c0aaef6;
                }
                else {
                  param_1[0x2b] = 0;
                }
                if (*(char *)(*param_1 + 5) == '\x01') goto LAB_0c0aa9c2;
                uVar7 = 8;
                do {
                  uVar19 = uVar7 - 1;
                  cVar4 = *(char *)(param_1[0x19] + uVar19) + '\x01';
                  *(char *)(param_1[0x19] + uVar19) = cVar4;
                  if (cVar4 != '\0') break;
                  uVar7 = uVar19;
                } while ((uint)(*(char *)(*param_1 + 5) == '\x01') * 2 < uVar19);
                if (*(char *)(*param_1 + 5) == '\x01') {
                  uVar19 = 2;
                }
                else {
                  uVar19 = 0;
                }
                if (uVar7 != uVar19) goto LAB_0c0aa9ba;
                iVar17 = -0x6b80;
                goto LAB_0c0aab28;
              }
            }
LAB_0c0aaeb0:
            if (iVar17 == -0x6000) goto LAB_0c0aaeb8;
          }
        }
        else {
LAB_0c0aaeb8:
          iVar17 = -0x6580;
          if (*(char *)(*param_1 + 0x10) != '\0') {
            iVar17 = -0x6000;
          }
        }
      }
LAB_0c0aab28:
      iVar9 = *param_1;
      if (*(char *)(iVar9 + 5) == '\x01') {
        if (iVar17 != -0x7180) goto joined_r0x0c0aaae2;
        if ((param_1[1] == 0xb) || (param_1[1] == 0xd)) goto LAB_0c0aab44;
        if ((*(int *)(iVar9 + 0xcc) != 0) &&
           (iVar17 = param_1[5], param_1[5] = iVar17 + 1U, *(uint *)(iVar9 + 0xcc) <= iVar17 + 1U))
        {
          return -0x7180;
        }
        goto LAB_0c0aaa24;
      }
      if (iVar17 == -0x7180) {
LAB_0c0aab44:
        func_0x0c0aa374(param_1,2,0x14);
        return -0x7180;
      }
    }
joined_r0x0c0aaae2:
    if (iVar17 != -0x6580) {
      return iVar17;
    }
    goto LAB_0c0aa490;
  }
  if ((uint)param_1[0x24] < (uint)param_1[0x22]) {
    if (iVar17 != 0) goto LAB_0c0aa870;
LAB_0c0aa8b8:
    uVar10 = 0xd;
    goto LAB_0c0aa66e;
  }
  if (iVar17 == 0) goto LAB_0c0aa8b8;
  if ((param_1[1] != 10) && (param_1[1] != 0xc)) {
    if ((*(byte *)(iVar17 + 0x238) & 5) == 5) {
      iVar9 = *(int *)(iVar17 + 0x23c);
      uVar7 = ((uint)*(byte *)(iVar9 + 2) << 8 | (uint)*(byte *)(iVar9 + 1) << 0x10 |
              (uint)*(byte *)(iVar9 + 3)) + 0xc;
      if (uVar7 < 0x4001) {
        param_1[0x2a] = uVar7;
        param_1[0x20] = 0x16;
        param_1[0x21] = uVar7;
        func_0x0c4349f0(param_1[0x1e],*(undefined4 *)(iVar17 + 0x23c));
        goto LAB_0c0aa4c8;
      }
    }
LAB_0c0aa870:
    uVar7 = *(uint *)(iVar17 + 0x26c);
    if (((*(int *)(iVar17 + 0x268) != 0) && ((uint)param_1[0x22] <= (uint)param_1[0x24])) &&
       (*(uint *)(iVar17 + 0x270) == (uint)*(ushort *)(param_1 + 0x23))) {
      if (0x417dU - (param_1[0x1a] - param_1[0x18]) < uVar7) {
        return -0x6c00;
      }
      func_0x0c4349f0(param_1[0x1a],*(int *)(iVar17 + 0x268),uVar7);
      param_1[0x24] = 0;
      param_1[0x22] = uVar7;
      FUN_0c0a4f84(param_1);
      if (*(char *)(*param_1 + 5) != '\x01') goto LAB_0c0aa66c;
    }
    goto LAB_0c0aa8b8;
  }
  if (*(char *)(iVar17 + 0x234) == '\0') goto LAB_0c0aa870;
  param_1[0x20] = 0x14;
  param_1[0x21] = 1;
  *(undefined1 *)param_1[0x1e] = 1;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)(iVar17 + 0x234) = 0;
LAB_0c0aa4c8:
  iVar17 = param_1[0x20];
  if (iVar17 != 0x16) {
    if (iVar17 == 0x14) {
      if ((param_1[0x21] != 1) || (*(char *)param_1[0x1e] != '\x01')) {
        return -0x7200;
      }
      if (*(char *)(*param_1 + 5) != '\x01') {
        return 0;
      }
      if ((param_1[1] != 10) && (param_1[1] != 0xc)) {
        if (param_1[0x10] == 0) {
          return -0x6700;
        }
        goto LAB_0c0ab3ec;
      }
      goto LAB_0c0ab55e;
    }
    if (iVar17 != 0x15) goto LAB_0c0ab53e;
    if (param_1[0x21] != 2) {
      return -0x7200;
    }
    cVar4 = *(char *)param_1[0x1e];
    if (cVar4 == '\x02') {
      return -0x7780;
    }
    if (cVar4 == '\x01') {
      cVar4 = ((char *)param_1[0x1e])[1];
      if (cVar4 == '\0') {
        return -0x7880;
      }
      if (cVar4 == 'd') {
        return 0;
      }
    }
    goto LAB_0c0aa490;
  }
  uVar7 = FUN_0c0a0980(param_1);
  uVar19 = param_1[0x21];
  if (uVar19 < uVar7) {
    return -0x7200;
  }
  pcVar14 = (char *)param_1[0x1e];
  uVar7 = uVar7 + ((uint)(byte)pcVar14[2] << 8 | (uint)(byte)pcVar14[1] << 0x10 |
                  (uint)(byte)pcVar14[3]);
  param_1[0x2a] = uVar7;
  if (*(char *)(*param_1 + 5) != '\x01') {
    if (uVar19 < uVar7) {
      return -0x7080;
    }
LAB_0c0ab53e:
    if (*(char *)(*param_1 + 5) != '\x01') goto LAB_0c0ab56e;
    if (((iVar17 != 0x17) || (0x1b < param_1[1])) || ((param_1[2] == 1 && (param_1[1] == 2)))) {
LAB_0c0ab55e:
      if ((param_1[0x10] != 0) && (0x1b < param_1[1])) {
        func_0x0c0b49ce(param_1);
      }
LAB_0c0ab56e:
      if (param_1[0x20] != 0x16) {
        return 0;
      }
      if (param_2 == 1) {
        iVar17 = FUN_0c0a6516(param_1);
        return iVar17;
      }
      return 0;
    }
    goto LAB_0c0aa490;
  }
  uVar13 = (uint)(byte)pcVar14[2] << 8 | (uint)(byte)pcVar14[1] << 0x10 | (uint)(byte)pcVar14[3];
  uVar8 = (uint)(byte)pcVar14[7] << 8 | (uint)(byte)pcVar14[6] << 0x10 | (uint)(byte)pcVar14[8];
  uVar7 = (*(ushort *)(pcVar14 + 4) & 0xff) << 8 | (uint)(*(ushort *)(pcVar14 + 4) >> 8);
  uVar25 = (uint)(byte)pcVar14[10] << 8 | (uint)(byte)pcVar14[9] << 0x10 | (uint)(byte)pcVar14[0xb];
  if (uVar13 < uVar8) {
    return -0x7200;
  }
  if (uVar13 - uVar8 < uVar25) {
    return -0x7200;
  }
  if (uVar19 < uVar25 + 0xc) {
    return -0x7200;
  }
  iVar9 = param_1[0x10];
  if (iVar9 != 0) {
    if (param_1[1] < 0x1c) {
      bVar26 = uVar7 == *(uint *)(iVar9 + 0x280);
    }
    else {
      bVar26 = *pcVar14 == '\x01';
    }
    if (!bVar26) {
      if (uVar7 <= *(uint *)(iVar9 + 0x280)) {
        if (((uVar7 == *(int *)(iVar9 + 0x294) - 1U) && (*pcVar14 != '\x03')) &&
           (iVar17 = func_0x0c0a9e9c(param_1), iVar17 != 0)) {
          if (iVar17 == -0x6480) goto LAB_0c0ab3ec;
          if (iVar17 != -0x6680) goto joined_r0x0c0aaae2;
        }
        goto LAB_0c0aa490;
      }
      goto LAB_0c0ab3ec;
    }
  }
  iVar9 = func_0x0c0a79d4(param_1);
  if (iVar9 != 1) goto LAB_0c0ab53e;
LAB_0c0ab3ec:
  iVar17 = param_1[0x10];
  if (iVar17 != 0) {
    if (param_1[0x20] == 0x14) {
      *(undefined1 *)(iVar17 + 0x234) = 1;
    }
    else if (param_1[0x20] == 0x16) {
      uVar1 = *(ushort *)(param_1[0x1e] + 4);
      uVar19 = param_1[0x2a];
      uVar7 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      if (uVar7 < *(uint *)(iVar17 + 0x280)) {
        return -0x6c00;
      }
      uVar7 = uVar7 - *(uint *)(iVar17 + 0x280);
      if (uVar7 < 4) {
        iVar9 = uVar7 * 0xc + iVar17;
        bVar16 = *(byte *)(iVar9 + 0x238);
        uVar8 = uVar19 - 0xc;
        if ((bVar16 & 1) == 0) {
          iVar5 = func_0x0c0a79d4(param_1);
          *(byte *)(iVar9 + 0x238) = bVar16 & 0xfd | (iVar5 == 1) << 1;
          if (0x4000 < uVar19) goto LAB_0c0aa490;
          if (0x8000 < *(uint *)(iVar17 + 0x230)) {
            return -0x6c00;
          }
          uVar13 = uVar19;
          if (iVar5 == 1) {
            uVar13 = uVar8 & 7;
            if (uVar13 != 0) {
              uVar13 = 1;
            }
            uVar13 = uVar19 + (uVar8 >> 3) + uVar13;
          }
          if (0x8000 - *(uint *)(iVar17 + 0x230) < uVar13) {
            if (uVar7 != 0) goto LAB_0c0aa490;
            iVar9 = param_1[0x10];
            FUN_0c0a4f84(param_1);
            if (0x8000U - *(int *)(iVar9 + 0x230) < uVar13) {
              uVar25 = 3;
              while (FUN_0c0a64d0(param_1,uVar25 & 0xff), 0x8000U - *(int *)(iVar9 + 0x230) < uVar13
                    ) {
                bVar26 = uVar25 == 0;
                uVar25 = uVar25 - 1;
                if (bVar26) {
                  return -0x6a00;
                }
              }
            }
          }
          iVar9 = func_0x0c07110c(1,uVar13);
          iVar5 = uVar7 * 0xc + iVar17;
          *(int *)(iVar5 + 0x23c) = iVar9;
          if (iVar9 == 0) {
            return -0x7f00;
          }
          *(uint *)(iVar5 + 0x240) = uVar13;
          func_0x0c4349f0(iVar9,param_1[0x1e],6);
          func_0x0c4349c0(*(int *)(iVar5 + 0x23c) + 6,0,3);
          func_0x0c4349f0(*(int *)(iVar5 + 0x23c) + 9,*(int *)(iVar5 + 0x23c) + 1,3);
          *(byte *)(iVar5 + 0x238) = *(byte *)(iVar5 + 0x238) | 1;
          *(uint *)(iVar17 + 0x230) = *(int *)(iVar17 + 0x230) + uVar13;
        }
        else {
          iVar9 = func_0x0c06674e(*(undefined4 *)(iVar9 + 0x23c),param_1[0x1e],4);
          if (iVar9 != 0) goto LAB_0c0aa490;
        }
        iVar9 = uVar7 * 0xc + iVar17;
        if (-1 < (int)((uint)*(byte *)(iVar9 + 0x238) << 0x1d)) {
          iVar5 = param_1[0x1e];
          iVar23 = *(int *)(iVar9 + 0x23c);
          bVar16 = *(byte *)(iVar5 + 8);
          uVar25 = (uint)*(byte *)(iVar5 + 7) << 8 | (uint)*(byte *)(iVar5 + 6) << 0x10 |
                   (uint)bVar16;
          uVar13 = (uint)*(byte *)(iVar5 + 10) << 8 | (uint)*(byte *)(iVar5 + 9) << 0x10 |
                   (uint)*(byte *)(iVar5 + 0xb);
          func_0x0c4349f0(uVar25 + 0xc + iVar23);
          if ((*(byte *)(iVar9 + 0x238) & 2) != 0) {
            uVar12 = bVar16 & 7;
            pcVar14 = (char *)(iVar23 + uVar19);
            uVar19 = 8 - uVar12;
            if ((bVar16 & 7) == 0) {
LAB_0c0ab6f2:
              uVar19 = uVar13 & 7;
              if (uVar19 != 0) {
                uVar12 = uVar13 + uVar25 >> 3;
                uVar6 = (uint)(byte)pcVar14[uVar12];
                uVar13 = uVar13 - uVar19;
                uVar19 = 8 - uVar19;
                do {
                  uVar2 = uVar19 & 0xff;
                  uVar19 = uVar19 + 1;
                  uVar6 = uVar6 | 1 << uVar2 & 0xffU;
                } while (uVar19 != 8);
                pcVar14[uVar12] = (char)uVar6;
              }
              func_0x0c4349c0(pcVar14 + (uVar25 >> 3),0xff,uVar13 >> 3);
            }
            else {
              uVar6 = uVar25 >> 3;
              if (uVar19 < uVar13) {
                uVar13 = (uVar13 - 8) + uVar12;
                uVar12 = (uint)(byte)pcVar14[uVar6];
                uVar25 = uVar25 + uVar19;
                do {
                  uVar19 = uVar19 - 1;
                  uVar12 = uVar12 | 1 << (uVar19 & 0xff) & 0xffU;
                } while (uVar19 != 0);
                pcVar14[uVar6] = (char)uVar12;
                goto LAB_0c0ab6f2;
              }
              for (uVar13 = uVar19 - uVar13; uVar13 != uVar19; uVar13 = uVar13 + 1) {
                pcVar14[uVar6] = pcVar14[uVar6] | (byte)(1 << (uVar13 & 0xff));
              }
            }
            pcVar15 = pcVar14;
            do {
              if (pcVar15 == pcVar14 + (uVar8 >> 3)) {
                uVar19 = 0;
                goto LAB_0c0ab67e;
              }
              cVar4 = *pcVar15;
              pcVar15 = pcVar15 + 1;
            } while (cVar4 == -1);
LAB_0c0ab734:
            iVar9 = -1;
            goto LAB_0c0ab684;
          }
          *(byte *)(iVar9 + 0x238) = *(byte *)(iVar9 + 0x238) | 4;
        }
      }
    }
  }
  goto LAB_0c0aa490;
LAB_0c0ab67e:
  if ((uVar8 & 7) <= uVar19) goto code_r0x0c0ab682;
  if (-1 < ((int)(uint)(byte)pcVar14[uVar8 >> 3] >> (7 - uVar19 & 0xff)) << 0x1f) goto LAB_0c0ab734;
  uVar19 = uVar19 + 1;
  goto LAB_0c0ab67e;
code_r0x0c0ab682:
  iVar9 = 0;
LAB_0c0ab684:
  iVar17 = uVar7 * 0xc + iVar17;
  *(byte *)(iVar17 + 0x238) = *(byte *)(iVar17 + 0x238) & 0xfb | (byte)((iVar9 + 1U & 1) << 2);
  goto LAB_0c0aa490;
}


