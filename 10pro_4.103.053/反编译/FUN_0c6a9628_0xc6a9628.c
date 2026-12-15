// FUN_0c6a9628 @ 0xc6a9628  (thumb)

undefined4 FUN_0c6a9628(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  ushort uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];
  
  uStack_1b8 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0;
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc66f0c,0x2cc68e54,0x2cdcfbc0);
    return 0xffffffff;
  }
  if (param_2 == (undefined4 *)0x0) {
    param_2 = &uStack_1b8;
  }
  func_0x0c596e18(auStack_1a8,0,0x80);
  iVar2 = FUN_0c20010c();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc66f24,0x2cc68e54,0x2cdcfba8);
  }
  else {
    FUN_0ca46938(auStack_1a8,0x80,0x2cc355d4,*param_2);
    iVar3 = FUN_0c200090(auStack_1a8);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc66f44,0x2cc68e54,0x2cdcfba8);
    }
    else {
      FUN_0c1ff898(iVar2,0x2cbf4c2c,iVar3);
      FUN_0ca46938(auStack_1a8,0x80,0x2cca9584,*(undefined1 *)(param_2 + 1));
      iVar3 = FUN_0c200090(auStack_1a8);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc66f70,0x2cc68e54,0x2cdcfba8);
      }
      else {
        FUN_0c1ff898(iVar2,0x2cc66f98,iVar3);
        FUN_0ca46938(auStack_1a8,0x80,0x2cca9584,*(undefined1 *)((int)param_2 + 5));
        iVar3 = FUN_0c200090(auStack_1a8);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc66fa0,0x2cc68e54,0x2cdcfba8);
        }
        else {
          FUN_0c1ff898(iVar2,0x2cc66fc8,iVar3);
          FUN_0ca46938(auStack_1a8,0x80,0x2cca9584,*(undefined1 *)((int)param_2 + 6));
          iVar3 = FUN_0c200090(auStack_1a8);
          if (iVar3 == 0) {
            FUN_0ca4ef40(3,0,0x2cc66fd0,0x2cc68e54,0x2cdcfba8);
          }
          else {
            FUN_0c1ff898(iVar2,0x2cc67000,iVar3);
            iVar3 = FUN_0c2000e8();
            if (iVar3 != 0) {
              FUN_0c1ff898(iVar2,0x2cc67034,iVar3);
              puVar12 = (undefined4 *)param_2[2];
              uVar9 = (uint)*(byte *)(param_2 + 3);
              if (puVar12 == (undefined4 *)0x0) {
                if (uVar9 != 0) {
LAB_0c6a9ac6:
                  FUN_0ca4ef40(3,0,0x2cc67234,0x2cc68e54,0x2cdcfba8);
                  FUN_0c1feff0(iVar2);
                  goto LAB_0c6a9adc;
                }
              }
              else {
                func_0x0c596e18(auStack_128,0,0x80);
                if (uVar9 != 0) {
                  uStack_1bc = 0;
                  do {
                    iVar4 = FUN_0c20010c();
                    if (iVar4 == 0) {
                      FUN_0ca4ef40(3,0,0x2cc67040,0x2cc68e54,0x2cdcfb98,uStack_1bc);
                      goto LAB_0c6a9ac6;
                    }
                    FUN_0c1ff860(iVar3,iVar4);
                    FUN_0ca46938(auStack_128,0x80,0x2cca9584,*(undefined1 *)(puVar12 + 1));
                    FUN_0c1ffbe0(iVar4,0x2cc67068,auStack_128);
                    FUN_0ca46938(auStack_128,0x80,0x2cca9584,*(undefined1 *)((int)puVar12 + 5));
                    FUN_0c1ffbe0(iVar4,0x2ccba7d4,auStack_128);
                    FUN_0ca46938(auStack_128,0x80,0x2cbe8de4,*puVar12);
                    uVar5 = FUN_0c200090(auStack_128);
                    FUN_0c1ff898(iVar4,0x2cc67074,uVar5);
                    iVar6 = FUN_0c2000e8();
                    if (iVar6 == 0) {
                      FUN_0ca4ef40(3,0,0x2cc67080,0x2cc68e54,0x2cdcfb98);
                      goto LAB_0c6a9ac6;
                    }
                    FUN_0c1ff898(iVar4,0x2cc670a8,iVar6);
                    puVar10 = (undefined4 *)puVar12[2];
                    bVar1 = *(byte *)((int)puVar12 + 6);
                    if (puVar10 == (undefined4 *)0x0) {
                      if (bVar1 != 0) {
LAB_0c6a9ab6:
                        FUN_0ca4ef40(3,0,0x2cc67214,0x2cc68e54,0x2cdcfb98);
                        goto LAB_0c6a9ac6;
                      }
                    }
                    else if (bVar1 != 0) {
                      puVar13 = puVar10 + (short)(bVar1 - 1 & 0xff) * 6 + 6;
                      do {
                        iVar4 = FUN_0c20010c();
                        if (iVar4 == 0) goto LAB_0c6a9ab6;
                        FUN_0c1ff860(iVar6,iVar4);
                        func_0x0c596e18(auStack_a8,0,0x80);
                        FUN_0ca46938(auStack_a8,0x80,0x2cc355d4,*puVar10);
                        iVar7 = FUN_0c200090(auStack_a8);
                        if (iVar7 == 0) {
                          FUN_0ca4ef40(3,0,0x2cc670b4,0x2cc68e54,0x2cdcfb88);
                          goto LAB_0c6a9ab6;
                        }
                        FUN_0c1ff898(iVar4,0x2cc2ddf4,iVar7);
                        FUN_0ca46938(auStack_a8,0x80,0x2cc355d4,puVar10[1]);
                        iVar7 = FUN_0c200090(auStack_a8);
                        if (iVar7 == 0) {
                          FUN_0ca4ef40(3,0,0x2cc670dc,0x2cc68e54,0x2cdcfb88);
                          goto LAB_0c6a9ab6;
                        }
                        FUN_0c1ff898(iVar4,0x2cc67108,iVar7);
                        FUN_0ca46938(auStack_a8,0x80,0x2cc355d4,puVar10[2]);
                        iVar7 = FUN_0c200090(auStack_a8);
                        if (iVar7 == 0) {
                          FUN_0ca4ef40(3,0,0x2cc67114,0x2cc68e54,0x2cdcfb88);
                          goto LAB_0c6a9ab6;
                        }
                        FUN_0c1ff898(iVar4,0x2cbd5034,iVar7);
                        FUN_0ca46938(auStack_a8,0x80,0x2cc355d4,*(undefined2 *)(puVar10 + 3));
                        iVar7 = FUN_0c200090(auStack_a8);
                        if (iVar7 == 0) {
                          FUN_0ca4ef40(3,0,0x2cc6713c,0x2cc68e54,0x2cdcfb88);
                          goto LAB_0c6a9ab6;
                        }
                        FUN_0c1ff898(iVar4,0x2cc6716c,iVar7);
                        FUN_0ca46938(auStack_a8,0x80,0x2cc355d4,*(undefined1 *)(puVar10 + 4));
                        iVar7 = FUN_0c200090(auStack_a8);
                        if (iVar7 == 0) {
                          FUN_0ca4ef40(3,0,0x2cc6717c,0x2cc68e54,0x2cdcfb88);
                          goto LAB_0c6a9ab6;
                        }
                        FUN_0c1ff898(iVar4,0x2cc671a4,iVar7);
                        FUN_0ca46938(auStack_a8,0x80,0x2cc355d4,*(undefined1 *)((int)puVar10 + 0x11)
                                    );
                        iVar7 = FUN_0c200090(auStack_a8);
                        if (iVar7 == 0) {
                          FUN_0ca4ef40(3,0,0x2cc671ac,0x2cc68e54,0x2cdcfb88);
                          goto LAB_0c6a9ab6;
                        }
                        FUN_0c1ff898(iVar4,0x2cc671d4,iVar7);
                        FUN_0ca46938(auStack_a8,0x80,0x2cc355d4,*(undefined1 *)((int)puVar10 + 0x12)
                                    );
                        iVar7 = FUN_0c200090(auStack_a8);
                        if (iVar7 == 0) {
                          FUN_0ca4ef40(3,0,0x2cc66f70,0x2cc68e54,0x2cdcfb88);
                          goto LAB_0c6a9ab6;
                        }
                        FUN_0c1ff898(iVar4,0x2cc66f98,iVar7);
                        FUN_0ca46938(auStack_a8,0x80,0x2cc355d4,*(undefined1 *)((int)puVar10 + 0x13)
                                    );
                        iVar7 = FUN_0c200090(auStack_a8);
                        if (iVar7 == 0) {
                          FUN_0ca4ef40(3,0,0x2cc66fa0,0x2cc68e54,0x2cdcfb88);
                          goto LAB_0c6a9ab6;
                        }
                        FUN_0c1ff898(iVar4,0x2cc66fc8,iVar7);
                        if (((*(short *)(puVar10 + 3) == 1) && (*(short *)((int)puVar10 + 0xe) != 0)
                            ) && (puVar10[5] != 0)) {
                          iVar7 = FUN_0c2000e8();
                          if (iVar7 == 0) goto LAB_0c6a9ab6;
                          FUN_0c1ff898(iVar4,0x2cc66a18,iVar7);
                          FUN_0ca46938(auStack_a8,0x80,0x2cc355d4,
                                       *(undefined2 *)((int)puVar10 + 0xe));
                          iVar8 = FUN_0c200090(auStack_a8);
                          if (iVar8 == 0) {
                            FUN_0ca4ef40(3,0,0x2cc671dc,0x2cc68e54,0x2cdcfb88);
                            goto LAB_0c6a9ab6;
                          }
                          FUN_0c1ff898(iVar4,0x2cc67208,iVar8);
                          if (*(short *)((int)puVar10 + 0xe) != 0) {
                            iVar4 = 0;
                            uVar11 = 0;
                            do {
                              while( true ) {
                                iVar8 = FUN_0c20010c();
                                if (iVar8 == 0) goto LAB_0c6a9ab6;
                                FUN_0c1ff860(iVar7,iVar8);
                                if (*(int *)(puVar10[5] + iVar4) == 0) break;
                                FUN_0c1ffbe0(iVar8,0x2cc1b6f0);
                                uVar11 = uVar11 + 1;
                                iVar4 = iVar4 + 0xc;
                                if (*(ushort *)((int)puVar10 + 0xe) <= uVar11) goto LAB_0c6a9958;
                              }
                              FUN_0c1ffbe0(iVar8,0x2cc1b6f0,0x2ccef414);
                              uVar11 = uVar11 + 1;
                              iVar4 = iVar4 + 0xc;
                            } while (uVar11 < *(ushort *)((int)puVar10 + 0xe));
                          }
                        }
LAB_0c6a9958:
                        puVar10 = puVar10 + 6;
                      } while (puVar13 != puVar10);
                    }
                    puVar12 = puVar12 + 3;
                    uStack_1bc = uStack_1bc + 1;
                  } while (uStack_1bc != uVar9);
                }
              }
              iVar3 = FUN_0c1ff65c(iVar2);
              FUN_0c1feff0(iVar2);
              if (iVar3 != 0) {
                uVar5 = func_0x0c5975d8(iVar3);
                uVar5 = FUN_0c8fd1e0(param_1,0x20,iVar3,uVar5);
                FUN_0c200308(iVar3);
                return uVar5;
              }
              goto LAB_0c6a9adc;
            }
            FUN_0ca4ef40(3,0,0x2cc67010,0x2cc68e54,0x2cdcfba8);
          }
        }
      }
    }
    FUN_0c1feff0(iVar2);
  }
LAB_0c6a9adc:
  FUN_0ca4ef40(3,0,0x2cc67250,0x2cc68e54,0x2cdcfbc0);
  return 0xffffffff;
}


