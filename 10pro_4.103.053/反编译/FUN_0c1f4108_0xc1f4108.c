// FUN_0c1f4108 @ 0xc1f4108  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1f4108(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  uint *unaff_r6;
  uint *puVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  char in_OV;
  undefined8 uVar23;
  uint uStack_43c;
  uint uStack_438;
  undefined1 uStack_434;
  undefined4 auStack_430 [8];
  uint uStack_410;
  undefined1 auStack_40c [4];
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined1 uStack_400;
  undefined1 uStack_3de;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  ushort uStack_3d0;
  ushort uStack_124;
  undefined1 auStack_122 [194];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  cVar21 = '\0';
  puVar15 = *(undefined4 **)(param_1 + 0x68);
  FUN_0ca4ef40(7,0,0x2cbd46f4,param_2);
  iVar4 = func_0x0c597140(param_2,0x2cbef43c);
  if ((iVar4 == 0) || (iVar4 = func_0x0c597140(param_2,0x2cd19238), iVar4 == 0)) {
    cVar21 = '\0';
    FUN_0c2811dc(puVar15 + 6);
    FUN_0c27b760(*puVar15);
  }
  else {
    iVar4 = func_0x0c597140(param_2,0x2cc634c0);
    if (iVar4 == 0) {
      uVar19 = FUN_0c985bc0(*puVar15);
      cVar21 = '\0';
      puVar15[0x25] = uVar19;
      FUN_0ca4ef40(7,0,0x2cbd470c);
    }
    else {
      iVar4 = func_0x0c597140(param_2,0x2cbd5008);
      if (iVar4 == 0) {
        cVar21 = '\0';
        FUN_0ca4ef40(7,0,0x2cbd4728,puVar15[0x25]);
        FUN_0c985e8c(puVar15[0x25]);
        puVar15[0x25] = 0;
      }
      else {
        iVar4 = func_0x0c597140(param_2,0x2cbc9800);
        if (iVar4 == 0) {
          uVar19 = FUN_0c98614c(puVar15[0x25]);
          cVar21 = '\0';
          FUN_0ca4ef40(7,0,0x2cbd4744,uVar19);
        }
        else {
          iVar4 = func_0x0c597140(param_2,0x2cc5fa7c);
          if (iVar4 == 0) {
            uVar19 = FUN_0c9861b0(puVar15[0x25]);
            cVar21 = '\0';
            FUN_0ca4ef40(7,0,0x2cbd4764,uVar19);
          }
          else {
            iVar4 = func_0x0c597140(param_2,0x2cbc9594);
            if (iVar4 == 0) {
              uVar19 = FUN_0c98609c(puVar15[0x25],0x200cf954);
              cVar21 = '\0';
              puVar15[0x23] = uVar19;
              FUN_0ca4ef40(7,0,0x2cbd4784);
            }
            else {
              iVar4 = func_0x0c597140(param_2,0x2cbd47a0);
              if (iVar4 == 0) {
                FUN_0c9860f0(puVar15[0x25],puVar15[0x23]);
              }
              else {
                iVar4 = func_0x0c597140(param_2,0x2cbd47a8);
                if (iVar4 == 0) {
                  cVar21 = '\0';
                  func_0x0c596e18(&uStack_410,0,0x20);
                  auStack_430[0] = 0x20;
                  FUN_0c986ef8(puVar15[0x25],&uStack_410,auStack_430);
                  FUN_0ca42cbc(0x2cbd47ac,&uStack_410,auStack_430[0]);
                }
                else {
                  iVar4 = func_0x0c597140(param_2,0x2cc40378);
                  if (iVar4 == 0) {
                    uStack_410 = uRam2cd7bc90;
                    auStack_40c = (undefined1  [4])uRam2cd7bc94;
                    uStack_408 = CONCAT31(uStack_408._1_3_,(char)uRam2cd7bc98);
                    uVar19 = FUN_0c9870b8(puVar15[0x25],0,&uStack_410,9,&UNK_0c1f4e95,0x2cbd47b0);
                    cVar21 = '\0';
                    FUN_0ca4ef40(7,0,0x2cbd47c0,uVar19);
                  }
                  else {
                    iVar4 = func_0x0c597140(param_2,0x2cc76404);
                    if (iVar4 == 0) {
                      uVar19 = FUN_0c98715c(puVar15[0x25],1,0xc1f3df9,0x2cbd47dc);
                      cVar21 = '\0';
                      FUN_0ca4ef40(7,0,0x2cbd47e8,uVar19);
                    }
                    else {
                      iVar4 = func_0x0c597140(param_2,0x2cbd4808);
                      if (iVar4 == 0) {
                        uStack_410 = uRam2cd7bc90;
                        auStack_40c = (undefined1  [4])uRam2cd7bc94;
                        uStack_408 = CONCAT31(uStack_408._1_3_,(char)uRam2cd7bc98);
                        uVar19 = FUN_0c9870b8(puVar15[0x25],0,&uStack_410,9,&UNK_0c1f4e95,0x2cbd480c
                                             );
                        FUN_0ca4ef40(7,0,0x2cbd481c,uVar19);
                        uVar19 = FUN_0c98715c(puVar15[0x25],1,0xc1f3df9,0x2cbd4838);
                        cVar21 = '\0';
                        FUN_0ca4ef40(7,0,0x2cbd4844,uVar19);
                      }
                      else {
                        iVar4 = func_0x0c597140(param_2,0x2cc7462c);
                        if (iVar4 == 0) {
                          uStack_410 = 0x7f9fca80;
                          auStack_40c = (undefined1  [4])((uint)auStack_40c & 0xffffff00);
                          uVar19 = FUN_0c987014(puVar15[0x25],0,0,0,&UNK_0c1f4e95,0x2cbd4864);
                          FUN_0ca4ef40(7,0,0x2cbd4874,uVar19);
                          uVar19 = FUN_0c9871b0(puVar15[0x25],0,&uStack_410,5,&UNK_0c1f4f95,
                                                0x2cbd4890);
                          FUN_0ca4ef40(7,0,0x2cbd48a0,uVar19);
                          uVar19 = FUN_0c98715c(puVar15[0x25],0,0xc1f3df9,0x2cbd48c4);
                          cVar21 = '\0';
                          FUN_0ca4ef40(7,0,0x2cbd48d0,uVar19);
                        }
                        else {
                          iVar4 = func_0x0c597140(param_2,0x2cbd48f0);
                          if (iVar4 == 0) {
                            uVar19 = FUN_0c987264(puVar15[0x25],0x200cf950);
                            cVar21 = '\0';
                            puVar15[0x24] = uVar19;
                            FUN_0ca4ef40(7,0,0x2cbd48f8);
                          }
                          else {
                            iVar4 = func_0x0c597140(param_2,0x2cbd4914);
                            if (iVar4 == 0) {
                              FUN_0c9872b8(puVar15[0x25],puVar15[0x24]);
                            }
                            else {
                              iVar4 = func_0x0c597140(param_2,0x2cbd508c);
                              if (iVar4 == 0) {
                                uVar19 = FUN_0c986fa4(puVar15[0x25]);
                                cVar21 = '\0';
                                FUN_0ca4ef40(7,0,0x2cbd491c,uVar19);
                              }
                              else {
                                iVar4 = func_0x0c597140(param_2,0x2cbc45a8);
                                in_OV = '\0';
                                if (iVar4 == 0) {
                                  uVar19 = FUN_0c986210(puVar15[0x25]);
                                  cVar21 = '\0';
                                  FUN_0ca4ef40(7,0,0x2cbd493c,uVar19);
                                }
                                else {
                                  iVar4 = func_0x0c597140(param_2,0x2cbd5034);
                                  if (iVar4 == 0) {
                                    uVar19 = FUN_0c98626c(puVar15[0x25]);
                                    cVar21 = '\0';
                                    FUN_0ca4ef40(7,0,0x2cbd4958,uVar19);
                                  }
                                  else {
                                    iVar4 = func_0x0c597140(param_2,0x2cbd50a0);
                                    if (iVar4 == 0) {
                                      in_OV = '\0';
                                      if (bRam200feb70 == 0) {
                                        uVar19 = 0;
                                      }
                                      else {
                                        uVar19 = 7;
                                      }
                                      uVar20 = FUN_0c9862c8(puVar15[0x25],uVar19,0xc1f3dd5,
                                                            0x2cbd4974);
                                      cVar21 = '\0';
                                      FUN_0ca4ef40(7,0,0x2cbd4984,uVar20,uVar19);
                                      bRam200feb70 = bRam200feb70 ^ 1;
                                    }
                                    else {
                                      iVar4 = func_0x0c597140(param_2,0x2ccc86c8);
                                      if (iVar4 == 0) {
                                        in_OV = '\0';
                                        if (bRam200feb6f == 0) {
                                          uVar3 = 4;
                                        }
                                        else {
                                          uVar3 = 0x80;
                                        }
                                        uStack_410 = CONCAT31(uStack_410._1_3_,uVar3);
                                        uVar19 = FUN_0c98631c(puVar15[0x25],6,&uStack_410,1,
                                                              0xc1f3dd5,0x2cbd49b8);
                                        cVar21 = '\0';
                                        FUN_0ca4ef40(7,0,0x2cbd49c8,uVar19,uStack_410 & 0xff);
                                        bRam200feb6f = bRam200feb6f ^ 1;
                                      }
                                      else {
                                        iVar4 = func_0x0c597140(param_2,0x2ccb41b0);
                                        bVar1 = bRam200feb6e;
                                        if (iVar4 == 0) {
                                          if (bRam200feb6e == 0) {
                                            uVar19 = FUN_0c9863a0(puVar15[0x25],0x2cbd46e0,0,
                                                                  0xc1f3dd5,0x2cbd51ac);
                                            uVar20 = 0x2cbd46e0;
                                          }
                                          else {
                                            uVar19 = FUN_0c9863a0(puVar15[0x25],0,1,0xc1f3dd5,
                                                                  0x2cbd51ac);
                                            uVar20 = 0x2cc9bdb4;
                                          }
                                          cVar21 = '\0';
                                          FUN_0ca4ef40(7,0,0x2cbd4a00,uVar19,uVar20,bVar1);
                                          bRam200feb6e = bRam200feb6e ^ 1;
                                        }
                                        else {
                                          iVar4 = func_0x0c597140(param_2,0x2cbd4a3c);
                                          bVar1 = bRam200feb6d;
                                          if (iVar4 == 0) {
                                            uVar19 = FUN_0c986464(puVar15[0x25],bRam200feb6d,5,0,
                                                                  0xc1f3dd5,0x2cbd4a44);
                                            cVar21 = '\0';
                                            FUN_0ca4ef40(7,0,0x2cbd4a50,uVar19,bVar1);
                                            bRam200feb6d = bRam200feb6d ^ 1;
                                          }
                                          else {
                                            iVar4 = func_0x0c597140(param_2,0x2cbd50d0);
                                            if (iVar4 == 0) {
                                              uStack_410 = uRam2cd7bc9c;
                                              auStack_40c = (undefined1  [4])uRam2cd7bca0;
                                              uStack_408 = uRam2cd7bca4;
                                              uStack_404 = CONCAT31(uStack_404._1_3_,
                                                                    (char)uRam2cd7bca8);
                                              uVar19 = FUN_0c9864bc(puVar15[0x25],&uStack_410,0xd,
                                                                    &UNK_0c1f4e51,0x2cbd4a80);
                                              cVar21 = '\0';
                                              FUN_0ca4ef40(7,0,0x2cbd4a8c,uVar19);
                                            }
                                            else {
                                              iVar4 = func_0x0c597140(param_2,0x2cbd4ab0);
                                              if (iVar4 == 0) {
                                                auStack_40c._0_2_ = (short)uRam2cbd51c0;
                                                uStack_410 = uRam2cbd51bc;
                                                uVar19 = FUN_0c98653c(puVar15[0x25],0,&uStack_410,1,
                                                                      0xc1f3dd5,0x2cbd4ab8);
                                                cVar21 = '\0';
                                                FUN_0ca4ef40(7,0,0x2cbd4ac4,uVar19);
                                              }
                                              else {
                                                iVar4 = func_0x0c597140(param_2,0x2cbd4ae4);
                                                if (iVar4 == 0) {
                                                  uVar19 = FUN_0c9865b0(puVar15[0x25],0,
                                                                        &UNK_0c1f4e11,0x2cbd4aec);
                                                  cVar21 = '\0';
                                                  FUN_0ca4ef40(7,0,0x2cbd4af8,uVar19);
                                                }
                                                else {
                                                  iVar4 = func_0x0c597140(param_2,0x2cbd4b18);
                                                  if (iVar4 == 0) {
                                                    uStack_410 = uRam2cd7bcac;
                                                    auStack_40c = (undefined1  [4])uRam2cd7bcb0;
                                                    uStack_408 = uRam2cd7bcb4;
                                                    uStack_404 = uRam2cd7bcb8;
                                                    uVar19 = FUN_0c986604(puVar15[0x25],0,
                                                                          &uStack_410,0xc1f3dd5,
                                                                          0x2cbd4b24);
                                                    cVar21 = '\0';
                                                    FUN_0ca4ef40(7,0,0x2cbd4b30,uVar19);
                                                  }
                                                  else {
                                                    iVar4 = func_0x0c597140(param_2,0x2cbd4b54);
                                                    if (iVar4 == 0) {
                                                      uVar19 = FUN_0c98667c(puVar15[0x25],0xc1f3dd5,
                                                                            0x2cbd4b60);
                                                      cVar21 = '\0';
                                                      FUN_0ca4ef40(7,0,0x2cbd4b6c,uVar19);
                                                    }
                                                    else {
                                                      iVar4 = func_0x0c597140(param_2,0x2cbd4b90);
                                                      if (iVar4 == 0) {
                                                        uVar19 = FUN_0c9866c0(puVar15[0x25],
                                                                              0xc1f3dd5,0x2cbd4b9c);
                                                        cVar21 = '\0';
                                                        FUN_0ca4ef40(7,0,0x2cbd4bac,uVar19);
                                                      }
                                                      else {
                                                        iVar4 = func_0x0c597140(param_2,0x2cbd4bd0);
                                                        if (iVar4 == 0) {
                                                          uVar19 = FUN_0c986704(puVar15[0x25],
                                                                                0xc1f3dd5,0x2cbd4bdc
                                                                               );
                                                          cVar21 = '\0';
                                                          FUN_0ca4ef40(7,0,0x2cbd4bec,uVar19);
                                                        }
                                                        else {
                                                          iVar4 = func_0x0c597140(param_2,0x2cbd4c10
                                                                                 );
                                                          in_OV = '\0';
                                                          if (iVar4 == 0) {
                                                            uStack_410 = uRam2cbd51c4;
                                                            auStack_40c = (undefined1  [4])
                                                                          uRam2cbd51c8;
                                                            uStack_408 = uRam2cbd51cc;
                                                            uStack_404 = uRam2cbd51d0;
                                                            uStack_400 = (undefined1)uRam2cbd51d4;
                                                            uVar19 = FUN_0c986748(puVar15[0x25],
                                                                                  &uStack_410,0x11,
                                                                                  0xc1f3dd5,
                                                                                  0x2cbd4c1c);
                                                            cVar21 = '\0';
                                                            FUN_0ca4ef40(7,0,0x2cbd4c2c,uVar19);
                                                          }
                                                          else {
                                                            iVar4 = func_0x0c597140(param_2,
                                                  0x2cbd4c50);
                                                  if (iVar4 == 0) {
                                                    uVar19 = FUN_0c9867c8(puVar15[0x25],10,
                                                                          &UNK_0c1f5015,0x2cbd4c5c);
                                                    cVar21 = '\0';
                                                    FUN_0ca4ef40(7,0,0x2cbd4c68,uVar19);
                                                  }
                                                  else {
                                                    iVar4 = func_0x0c597140(param_2,0x2cbd4c8c);
                                                    if (iVar4 == 0) {
                                                      uStack_410 = uRam2cbd51c4;
                                                      auStack_40c = (undefined1  [4])uRam2cbd51c8;
                                                      uStack_408 = uRam2cbd51cc;
                                                      uStack_404 = uRam2cbd51d0;
                                                      uStack_400 = (undefined1)uRam2cbd51d4;
                                                      uVar19 = FUN_0c98681c(puVar15[0x25],
                                                                            &uStack_410,0x11,
                                                                            0xc1f3dd5,0x2cbd4c98);
                                                      cVar21 = '\0';
                                                      FUN_0ca4ef40(7,0,0x2cbd4ca8,uVar19);
                                                    }
                                                    else {
                                                      iVar4 = func_0x0c597140(param_2,0x2cbd4ccc);
                                                      if (iVar4 == 0) {
                                                        uVar19 = FUN_0c98689c(puVar15[0x25],0x28,
                                                                              &UNK_0c1f4dcd,
                                                                              0x2cbd4cd8);
                                                        cVar21 = '\0';
                                                        FUN_0ca4ef40(7,0,0x2cbd4ce4,uVar19);
                                                      }
                                                      else {
                                                        iVar4 = FUN_0ca4eea8(param_2,0x2cbd4d08,8);
                                                        if (iVar4 == 0) {
                                                          iVar12 = param_2 + 8;
                                                          iVar4 = FUN_0c9141f0(0x2cbd4d14,iVar12);
                                                          FUN_0ca4688c(0x2cbd4d34,iVar12,iVar4,1000)
                                                          ;
                                                          cVar21 = iVar4 < 0;
                                                          in_OV = '\0';
                                                          if (iVar4 == 0) {
                                                            FUN_0ca4688c(0x2cbd4ea4,iVar12);
                                                          }
                                                          else {
                                                            func_0x0c596e18(&uStack_410,0,1000);
                                                            FUN_0c914678(0x2cbd4d14,iVar12,
                                                                         &uStack_410,iVar4);
                                                            FUN_0ca4688c(0x2cbd4d54,&uStack_410);
                                                            FUN_0ca4688c(0x2cbd4d60,uStack_3de);
                                                            FUN_0ca4688c(0x2cbd4d74,uStack_3dc);
                                                            FUN_0ca4688c(0x2cbd4d88,uStack_3d8);
                                                            FUN_0ca4688c(0x2cbd4d9c,uStack_3d4);
                                                            FUN_0ca4688c(0x2cbd4db4,uStack_3d0);
                                                            iVar4 = 0;
                                                            puVar6 = &uStack_410;
                                                            while( true ) {
                                                              if (((int)(uint)uStack_3d0 <= iVar4)
                                                                 || (iVar4 == 5)) break;
                                                              FUN_0ca4688c(0x2cbd4dcc,iVar4,
                                                                           puVar6 + 0x11,
                                                                           puVar6[0x1e]);
                                                              FUN_0ca4688c(0x2cbd4df0,iVar4,
                                                                           *(undefined2 *)
                                                                            ((int)puVar6 + 0x86),
                                                                           *(undefined1 *)
                                                                            ((int)puVar6 + 0xa1),
                                                                           puVar6[0x29]);
                                                              FUN_0ca4688c(0x2cbd4e30,iVar4,
                                                                           (short)puVar6[0x2a],
                                                                           (char)puVar6[0x32],
                                                                           puVar6[0x31]);
                                                              iVar4 = iVar4 + 1;
                                                              puVar6 = puVar6 + 0x22;
                                                            }
                                                            FUN_0ca4688c(0x2cbd4e78,uStack_124,
                                                                         puVar6 + 0x11);
                                                            puVar16 = auStack_122;
                                                            iVar4 = 0;
                                                            while( true ) {
                                                              uVar14 = (uint)uStack_124;
                                                              in_OV = SBORROW4(uVar14,iVar4);
                                                              cVar21 = (int)(uVar14 - iVar4) < 0;
                                                              if ((int)uVar14 <= iVar4) break;
                                                              in_OV = SBORROW4(iVar4,5);
                                                              cVar21 = iVar4 + -5 < 0;
                                                              if (iVar4 == 5) break;
                                                              FUN_0ca4688c(0x2cbd4e94,iVar4,puVar16)
                                                              ;
                                                              iVar4 = iVar4 + 1;
                                                              puVar16 = puVar16 + 0x32;
                                                            }
                                                          }
                                                        }
                                                        else {
                                                          iVar4 = FUN_0ca4eea8(param_2,0x2cbd4ebc,10
                                                                              );
                                                          if (iVar4 == 0) {
                                                            pcVar9 = (char *)(param_2 + 10);
                                                            do {
                                                              pcVar11 = pcVar9;
                                                              pcVar9 = pcVar11 + 1;
                                                            } while (*pcVar11 == ' ');
                                                            uVar14 = func_0x0c5975d8(pcVar11);
                                                            pcVar9 = pcVar11 + uVar14;
LAB_0c1f49ec:
                                                            in_OV = SBORROW4(uVar14,1);
                                                            cVar21 = (int)(uVar14 - 1) < 0;
                                                            if (uVar14 == 0) {
                                                              FUN_0ca46bb8(0x2cbd4ec8);
                                                            }
                                                            else {
                                                              if ((pcVar9[-1] == '\n') ||
                                                                 (pcVar9[-1] == ' '))
                                                              goto LAB_0c1f49fc;
                                                              uVar8 = 0;
                                                              for (iVar4 = 0; iVar4 + 1U < uVar14;
                                                                  iVar4 = iVar4 + 2) {
                                                                iVar12 = FUN_0ca46c20(pcVar11 + 
                                                  iVar4,0x2cbd4eec,&uStack_410);
                                                  if (iVar12 == 1) {
                                                    *(char *)((int)auStack_430 + uVar8) =
                                                         (char)uStack_410;
                                                    uVar8 = uVar8 + 1;
                                                  }
                                                  }
                                                  uStack_43c = uRam2cd7bc90;
                                                  uStack_438 = uRam2cd7bc94;
                                                  uStack_434 = (undefined1)uRam2cd7bc98;
                                                  FUN_0c9870b8(puVar15[0x25],0,&uStack_43c,9,
                                                               &UNK_0c1f4e95,0x2cbd4ef0);
                                                  auStack_40c[2] = (char)uVar8;
                                                  auStack_40c._0_2_ = 0x4f00;
                                                  in_OV = SCARRY4(uVar8 & 0xff,6);
                                                  auStack_40c[0] = (char)uVar8 + '\x06';
                                                  uStack_410 = 0x40f280;
                                                  func_0x0c595e30(auStack_40c + 3,auStack_430,uVar8)
                                                  ;
                                                  *(undefined4 *)((int)&uStack_410 + uVar8 + 7) =
                                                       0x709f025c;
                                                  *(undefined1 *)((int)&uStack_408 + uVar8 + 3) = 0;
                                                  FUN_0ca4688c(0x2cbd4f00,pcVar11);
                                                  FUN_0c9871b0(puVar15[0x25],1,&uStack_410,
                                                               uVar8 + 0xc,&UNK_0c1f4ee9,0x2cbd4f20)
                                                  ;
                                                  cVar21 = '\0';
                                                  FUN_0c98715c(puVar15[0x25],1,0xc1f3df9,0x2cbd4f30)
                                                  ;
                                                  }
                                                  goto LAB_0c1f4148;
                                                  }
                                                  iVar4 = FUN_0ca4eea8(param_2,0x2cbd4f40,5);
                                                  if (iVar4 == 0) {
                                                    pcVar9 = (char *)(param_2 + 5);
                                                    do {
                                                      pcVar11 = pcVar9;
                                                      pcVar9 = pcVar11 + 1;
                                                    } while (*pcVar11 == ' ');
                                                    pcVar9 = (char *)FUN_0ca4edf8(pcVar11,0x20);
                                                    cVar21 = (int)pcVar9 < 0;
                                                    in_OV = '\0';
                                                    if (pcVar9 == (char *)0x0) {
                                                      FUN_0ca46bb8(0x2cbd4f48);
                                                    }
                                                    else {
                                                      *pcVar9 = '\0';
                                                      do {
                                                        pcVar9 = pcVar9 + 1;
                                                      } while (*pcVar9 == ' ');
                                                      uVar14 = func_0x0c5975d8(pcVar9);
                                                      in_OV = SBORROW4(uVar14 - 1,0x40);
                                                      cVar21 = (int)(uVar14 - 0x41) < 0;
                                                      if ((uVar14 - 1 < 0x41) &&
                                                         (cVar21 = false, (uVar14 & 1) == 0)) {
                                                        iVar12 = 0;
                                                        for (iVar4 = 0;
                                                            in_OV = SBORROW4(uVar14,iVar4 + 1U),
                                                            iVar4 + 1U < uVar14; iVar4 = iVar4 + 2)
                                                        {
                                                          iVar13 = FUN_0ca46c20(pcVar9 + iVar4,
                                                                                0x2cbd4eec,
                                                                                auStack_430);
                                                          if (iVar13 == 1) {
                                                            *(char *)((int)&uStack_410 + iVar12) =
                                                                 (char)auStack_430[0];
                                                            iVar12 = iVar12 + 1;
                                                          }
                                                        }
                                                        FUN_0ca4688c(0x2cbd4fa8,pcVar11,iVar12);
                                                        uVar19 = FUN_0c9871e0(puVar15[0x25],pcVar11,
                                                                              &uStack_410,iVar12,
                                                                              0xc1f407d,0);
                                                        cVar21 = '\0';
                                                        FUN_0ca4ef40(7,0,0x2cbd4fc4,uVar19);
                                                      }
                                                      else {
                                                        FUN_0ca46bb8(0x2cbd4f68);
                                                      }
                                                    }
                                                  }
                                                  else {
                                                    iVar4 = func_0x0c597140(param_2,0x2cbc3a9c);
                                                    cVar21 = iVar4 < 0;
                                                    in_OV = '\0';
                                                    if (iVar4 == 0) {
                                                      FUN_0ca46bb8(0x2cbd4fe0);
                                                      FUN_0ca46bb8(0x2cbd4ff4);
                                                      FUN_0ca46bb8(0x2cbd5010);
                                                      FUN_0ca46bb8(0x2cbd503c);
                                                      FUN_0ca46bb8(0x2cbd5054);
                                                      FUN_0ca46bb8(0x2cbd5094);
                                                      FUN_0ca46bb8(0x2cbd50a4);
                                                      FUN_0ca46bb8(0x2cbd50bc);
                                                      FUN_0ca46bb8(0x2cbd50d8);
                                                      FUN_0ca46bb8(0x2cbd5100);
                                                      FUN_0ca46bb8(0x2cbd5140);
                                                      FUN_0ca46bb8(0x2cbd5164);
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0c1f4148:
  puVar6 = puRam20133f48;
  uVar14 = 0x20133f48;
  if (param_2 == 0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar19 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar23 >> 0x20);
    puVar7 = (uint *)uVar23;
    if (cVar21 != in_OV) goto code_r0x0ca56e66;
    puVar17 = &uStack_28;
    uVar8 = puVar7[1] & 0xfffffffc;
    uStack_28 = uVar14;
    if ((puVar7[1] & 1) == 0) {
      if (0xf < uVar8) {
        param_2 = puVar7[3];
        puVar6 = *(uint **)(param_2 + 8);
        if (puVar6 != puVar7) goto LAB_0ca56e2e;
        param_2 = *(uint *)(param_2 + 4);
        if (uVar8 < (param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = puVar6[2];
        if (param_2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar23 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar8;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar6 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar6) {
          *(uint *)(iVar4 + 0xc) = uVar8;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar8) {
      puVar6 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar6;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar8;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_2 + 0xc);
      cVar21 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(param_2 + 4) < 4) goto LAB_0ca56e04;
        param_2 = *(uint *)(param_2 + 4) & 0xfffffffc;
        cVar21 = SBORROW4(param_2,uVar8);
        if (uVar8 <= param_2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar19 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar17;
      if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar23 >> 0x20);
      puVar7 = (uint *)uVar23;
      *(undefined4 *)((int)puVar5 + -4) = uVar19;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar6;
      *(uint *)((int)puVar5 + -0x14) = param_2;
      param_2 = 0;
      puVar17 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar12 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar4 + 0x18);
      uVar19 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar19);
      uVar8 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
      cVar21 = SBORROW4(uVar8,*(uint *)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (uVar8 == *(uint *)((int)puVar5 + -0x50)) {
        uVar14 = *(uint *)((int)puVar5 + -0x4c);
        uVar8 = *(uint *)((int)puVar5 + -0x48);
        uVar10 = *(uint *)((int)puVar5 + -0x44);
        *puVar7 = *(uint *)((int)puVar5 + -0x50);
        puVar7[1] = uVar14;
        puVar7[2] = uVar8;
        puVar7[3] = uVar10;
        uVar14 = *(uint *)((int)puVar5 + -0x3c);
        uVar8 = *(uint *)((int)puVar5 + -0x38);
        puVar7[4] = *(uint *)((int)puVar5 + -0x40);
        puVar7[5] = uVar14;
        puVar7[6] = uVar8;
        return puVar7;
      }
      uVar20 = 0xca56ef3;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar21 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar20;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar19,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar4 = FUN_0ca42594(puVar6);
    if (iVar4 < 0) {
      uVar8 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,param_2);
      uVar8 = *(uint *)(param_2 - 4);
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar14 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        uStack_60 = param_2;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar4 = FUN_0ca42720(puVar6);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(param_2 - 4) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      iVar4 = param_2 - 8;
      puVar6[7] = puVar6[7] - uVar8;
      puVar5 = (uint *)(iVar4 + uVar8);
      uVar14 = puVar5[1];
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar8;
        puVar5[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar10 = puVar5[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar18 = puVar5[2];
        *(uint *)(uVar10 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar5[3];
        }
        uVar8 = uVar8 + uVar14;
        *(uint *)(param_2 - 4) = *(uint *)(param_2 - 4) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar5 = unaff_r6;
      }
      if (*(int *)(param_2 - 4) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(param_2 - 8);
        uVar14 = *(uint *)(iVar4 + 4);
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_2 - 8) != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(iVar4 + 0xc);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar12 = *(int *)(iVar4 + 8);
        *(int *)(uVar10 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar8 = uVar8 + (uVar14 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar8;
        *puVar5 = uVar8;
      }
      uVar8 = *(uint *)(iVar4 + 4);
      uVar10 = uVar8 & 0xfffffffc;
      uVar14 = uVar8;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar8 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar13 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar12 = iVar13 + 0x2c;
      }
      else {
        iVar12 = 0x14c;
        iVar13 = 0x120;
      }
      uVar14 = iVar13 + (int)puVar6;
      uVar23 = CONCAT44(iVar12 + (int)puVar6,iVar4);
      uVar18 = iVar12 + (int)puVar6;
      uVar2 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar2;
        uVar14 = *(uint *)(uVar8 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar10 <= uVar14)) {
          *(int *)(uVar18 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar8;
          *(uint *)(iVar4 + 0xc) = uVar18;
          *(int *)(uVar8 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar8 + 8);
        uVar18 = uVar8;
        uVar2 = uVar14;
      } while (uVar14 != 0);
    }
    *(int *)(uVar8 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar14;
    *(uint *)(iVar4 + 0xc) = uVar8;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar6), (int)puVar5 < 0) {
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar23;
      *(int *)(uVar14 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar10;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar5;
LAB_0c1f49fc:
  pcVar9 = pcVar9 + -1;
  *pcVar9 = '\0';
  uVar14 = uVar14 - 1;
  goto LAB_0c1f49ec;
}


