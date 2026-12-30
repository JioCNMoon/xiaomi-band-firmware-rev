// FUN_0c21f1a8 @ 0xc21f1a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c21f1a8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined *unaff_r4;
  undefined *puVar10;
  int unaff_r9;
  int in_r12;
  undefined *puVar11;
  bool bVar12;
  undefined1 auStack_3c [8];
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  
  iVar1 = FUN_0c12a4c8(&puStack_34);
  if (iVar1 == 0) {
    FUN_0c12a4b0(auStack_3c);
    iVar1 = FUN_0c145078(3,&puStack_34,auStack_3c);
    if (iVar1 == 0) {
      while( true ) {
        iVar1 = FUN_0c21ea38();
        iVar1 = FUN_0c11129c(*(undefined4 *)(iVar1 + 800),&puStack_34,1);
        if (-1 < iVar1) break;
        piVar3 = (int *)FUN_0c1245bc();
        iVar1 = *piVar3;
        if (iVar1 != 4) {
          FUN_0c124180(0x2cb3e9e4,0x8d,0);
          unaff_r4 = (undefined *)0x0;
LAB_0c21f56e:
          *(int *)(in_r12 + 0x31c) = iVar1;
LAB_0c21f3d0:
          *(undefined **)(iVar1 + 0x68) = unaff_r4;
          *(int *)(unaff_r4 + 0x70) = iVar1;
          puVar7 = *(undefined **)(in_r12 + 0x31c);
joined_r0x0c21f3da:
          if (puVar7 != (undefined *)0x0) {
            *(undefined4 *)(puVar7 + 0x74) = 0;
            goto LAB_0c21f354;
          }
LAB_0c21f27e:
          puVar7 = (undefined *)FUN_0c21eef4(*(undefined4 *)(param_1 + 100));
          puVar10 = puStack_34;
          do {
            puStack_34 = puVar7;
            if (puStack_34 == (undefined *)0x0) {
              puStack_30 = puStack_34;
              puStack_2c = puStack_34;
              puStack_28 = puStack_34;
              puStack_24 = puStack_34;
              iVar1 = FUN_0c1478b4(*(undefined4 *)(param_1 + 100),&puStack_34,0);
              unaff_r4 = (undefined *)0x0;
              if (iVar1 != 0) {
                FUN_0c124180(0x2cb3e9e4,0xf9,0);
                unaff_r4 = (undefined *)0x0;
                goto LAB_0c21f384;
              }
LAB_0c21f29a:
              puStack_34 = (undefined *)CONCAT31(puStack_34._1_3_,0x2a);
              goto LAB_0c21f2ac;
            }
            piVar3 = (int *)(puStack_34 + 0x5c);
            unaff_r4 = *(undefined **)(param_1 + 0x5c);
            puStack_34 = puVar10;
            if ((-1 < *piVar3 << 6) ||
               (unaff_r4 = (undefined *)((uint)unaff_r4 & 0x2000000), unaff_r4 != (undefined *)0x0))
            goto LAB_0c21f29a;
            uVar4 = *(undefined4 *)(param_1 + 100);
            puStack_34 = unaff_r4;
            puStack_30 = unaff_r4;
            puStack_2c = unaff_r4;
            puStack_28 = unaff_r4;
            puStack_24 = unaff_r4;
            iVar1 = FUN_0c12a4c8(&puStack_30);
            if (iVar1 != 0) goto LAB_0c21f596;
            puStack_34 = &UNK_0c2df0b5;
            puStack_28 = (undefined *)0x50;
            iVar1 = FUN_0c1478b4(uVar4,&puStack_34,0);
            if ((iVar1 == 0) || (piVar3 = (int *)FUN_0c1245bc(), *piVar3 == 0)) goto LAB_0c21f29a;
            puVar11 = (undefined *)0xc21f4ab;
            FUN_0c124180(0x2cb3e9e4,0x223,0);
            puVar10 = (undefined *)0x0;
LAB_0c21f4aa:
            *(undefined **)(in_r12 + 0x31c) = puVar10;
LAB_0c21f232:
            if (param_1 == *(int *)(puVar11 + 0x70)) {
              unaff_r4 = puVar11;
            }
            uVar4 = *(undefined4 *)(param_1 + 0x6c);
            uVar5 = *(undefined4 *)(param_1 + 0x70);
            uVar8 = *(undefined4 *)(param_1 + 0x74);
            *(undefined4 *)(puVar11 + 0x68) = *(undefined4 *)(param_1 + 0x68);
            *(undefined4 *)(puVar11 + 0x6c) = uVar4;
            *(undefined4 *)(puVar11 + 0x70) = uVar5;
            *(undefined4 *)(puVar11 + 0x74) = uVar8;
            iVar1 = *(int *)(param_1 + 0x70);
            if (iVar1 == 0) {
              *(undefined **)(in_r12 + 0x31c) = puVar11;
            }
            else {
              bVar12 = param_1 == *(int *)(iVar1 + 0x68);
              if (bVar12) {
                *(undefined **)(iVar1 + 0x68) = puVar11;
              }
              if (!bVar12) {
                *(undefined **)(iVar1 + 0x6c) = puVar11;
              }
            }
            *(undefined **)(*(int *)(param_1 + 0x68) + 0x70) = puVar11;
            puVar7 = unaff_r4;
            if (*(int *)(param_1 + 0x6c) != 0) {
              *(undefined **)(*(int *)(param_1 + 0x6c) + 0x70) = puVar11;
            }
            for (; puVar7 != (undefined *)0x0; puVar7 = *(undefined **)(puVar7 + 0x70)) {
            }
joined_r0x0c21f30e:
            if (unaff_r9 != 0) goto LAB_0c21f27e;
            if (puVar10 != (undefined *)0x0) goto LAB_0c21f348;
            do {
              puVar7 = *(undefined **)(in_r12 + 0x31c);
              if (puVar7 == puVar10) goto joined_r0x0c21f3da;
              puVar7 = *(undefined **)(unaff_r4 + 0x68);
              if (puVar7 != puVar10) {
                if (*(int *)(puVar7 + 0x74) == 1) {
                  *(undefined4 *)(puVar7 + 0x74) = 0;
                  iVar1 = *(int *)(unaff_r4 + 0x68);
                  *(undefined4 *)(unaff_r4 + 0x74) = 1;
                  iVar6 = *(int *)(iVar1 + 0x6c);
                  *(int *)(unaff_r4 + 0x68) = iVar6;
                  if (iVar6 != 0) {
                    *(undefined **)(iVar6 + 0x70) = unaff_r4;
                  }
                  iVar6 = *(int *)(unaff_r4 + 0x70);
                  *(int *)(iVar1 + 0x70) = iVar6;
                  if (iVar6 == 0) {
                    *(int *)(in_r12 + 0x31c) = iVar1;
                  }
                  else {
                    bVar12 = *(undefined **)(iVar6 + 0x68) == unaff_r4;
                    if (bVar12) {
                      *(int *)(iVar6 + 0x68) = iVar1;
                    }
                    if (!bVar12) {
                      *(int *)(iVar6 + 0x6c) = iVar1;
                    }
                  }
                  *(undefined **)(iVar1 + 0x6c) = unaff_r4;
                  puVar7 = *(undefined **)(unaff_r4 + 0x68);
                  *(int *)(unaff_r4 + 0x70) = iVar1;
                }
                iVar1 = *(int *)(puVar7 + 0x68);
                if ((iVar1 == 0) || (*(int *)(iVar1 + 0x74) == 0)) {
                  iVar6 = *(int *)(puVar7 + 0x6c);
                  puVar10 = unaff_r4;
                  if ((iVar6 == 0) || (*(int *)(iVar6 + 0x74) == 0)) goto LAB_0c21f33e;
                  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x74) == 0)) {
                    *(undefined4 *)(iVar6 + 0x74) = 0;
                    *(undefined4 *)(puVar7 + 0x74) = 1;
                    iVar6 = *(int *)(puVar7 + 0x6c);
                    iVar1 = *(int *)(iVar6 + 0x68);
                    *(int *)(puVar7 + 0x6c) = iVar1;
                    if (iVar1 != 0) {
                      *(undefined **)(iVar1 + 0x70) = puVar7;
                    }
                    iVar1 = *(int *)(puVar7 + 0x70);
                    *(int *)(iVar6 + 0x70) = iVar1;
                    if (iVar1 == 0) {
                      *(int *)(in_r12 + 0x31c) = iVar6;
                    }
                    else {
                      bVar12 = puVar7 == *(undefined **)(iVar1 + 0x68);
                      if (bVar12) {
                        *(int *)(iVar1 + 0x68) = iVar6;
                      }
                      if (!bVar12) {
                        *(int *)(iVar1 + 0x6c) = iVar6;
                      }
                    }
                    *(undefined **)(iVar6 + 0x68) = puVar7;
                    *(int *)(puVar7 + 0x70) = iVar6;
                    puVar7 = *(undefined **)(unaff_r4 + 0x68);
                  }
                }
                *(undefined4 *)(puVar7 + 0x74) = *(undefined4 *)(unaff_r4 + 0x74);
                *(undefined4 *)(unaff_r4 + 0x74) = 0;
                if (*(int *)(puVar7 + 0x68) != 0) {
                  *(undefined4 *)(*(int *)(puVar7 + 0x68) + 0x74) = 0;
                }
                iVar6 = *(int *)(unaff_r4 + 0x68);
                iVar1 = *(int *)(iVar6 + 0x6c);
                *(int *)(unaff_r4 + 0x68) = iVar1;
                if (iVar1 != 0) {
                  *(undefined **)(iVar1 + 0x70) = unaff_r4;
                }
                iVar1 = *(int *)(unaff_r4 + 0x70);
                *(int *)(iVar6 + 0x70) = iVar1;
                if (iVar1 == 0) {
                  *(int *)(in_r12 + 0x31c) = iVar6;
                }
                else {
                  bVar12 = unaff_r4 == *(undefined **)(iVar1 + 0x68);
                  if (bVar12) {
                    *(int *)(iVar1 + 0x68) = iVar6;
                  }
                  if (!bVar12) {
                    *(int *)(iVar1 + 0x6c) = iVar6;
                  }
                }
                *(undefined **)(iVar6 + 0x6c) = unaff_r4;
                *(int *)(unaff_r4 + 0x70) = iVar6;
                puVar7 = *(undefined **)(in_r12 + 0x31c);
                goto joined_r0x0c21f3da;
              }
LAB_0c21f384:
              puVar7 = *(undefined **)(unaff_r4 + 0x6c);
              if (*(int *)(puVar7 + 0x74) == 1) {
                *(undefined4 *)(puVar7 + 0x74) = 0;
                iVar6 = *(int *)(unaff_r4 + 0x6c);
                *(undefined4 *)(unaff_r4 + 0x74) = 1;
                iVar1 = *(int *)(iVar6 + 0x68);
                *(int *)(unaff_r4 + 0x6c) = iVar1;
                if (iVar1 != 0) {
                  *(undefined **)(iVar1 + 0x70) = unaff_r4;
                }
                iVar1 = *(int *)(unaff_r4 + 0x70);
                *(int *)(iVar6 + 0x70) = iVar1;
                if (iVar1 == 0) {
                  *(int *)(in_r12 + 0x31c) = iVar6;
                }
                else {
                  bVar12 = *(undefined **)(iVar1 + 0x68) == unaff_r4;
                  if (bVar12) {
                    *(int *)(iVar1 + 0x68) = iVar6;
                  }
                  if (!bVar12) {
                    *(int *)(iVar1 + 0x6c) = iVar6;
                  }
                }
                *(undefined **)(iVar6 + 0x68) = unaff_r4;
                *(int *)(unaff_r4 + 0x70) = iVar6;
                puVar7 = *(undefined **)(unaff_r4 + 0x6c);
              }
              iVar1 = *(int *)(puVar7 + 0x68);
              if ((iVar1 != 0) && (*(int *)(iVar1 + 0x74) != 0)) {
                if ((*(int *)(puVar7 + 0x6c) != 0) &&
                   (*(int *)(*(int *)(puVar7 + 0x6c) + 0x74) != 0)) goto LAB_0c21f3a4;
                *(undefined4 *)(iVar1 + 0x74) = 0;
                *(undefined4 *)(puVar7 + 0x74) = 1;
                iVar6 = *(int *)(puVar7 + 0x68);
                iVar1 = *(int *)(iVar6 + 0x6c);
                *(int *)(puVar7 + 0x68) = iVar1;
                if (iVar1 != 0) {
                  *(undefined **)(iVar1 + 0x70) = puVar7;
                }
                iVar1 = *(int *)(puVar7 + 0x70);
                *(int *)(iVar6 + 0x70) = iVar1;
                if (iVar1 == 0) goto LAB_0c21f578;
                bVar12 = puVar7 == *(undefined **)(iVar1 + 0x68);
                if (bVar12) {
                  *(int *)(iVar1 + 0x68) = iVar6;
                }
                if (!bVar12) {
                  *(int *)(iVar1 + 0x6c) = iVar6;
                }
                goto LAB_0c21f55c;
              }
              puVar10 = unaff_r4;
              if ((*(int *)(puVar7 + 0x6c) != 0) && (*(int *)(*(int *)(puVar7 + 0x6c) + 0x74) != 0))
              goto LAB_0c21f3a4;
LAB_0c21f33e:
              *(undefined4 *)(puVar7 + 0x74) = 1;
              unaff_r4 = *(undefined **)(puVar10 + 0x70);
LAB_0c21f348:
            } while (*(int *)(puVar10 + 0x74) == 0);
            *(undefined4 *)(puVar10 + 0x74) = 0;
LAB_0c21f354:
            puVar7 = (undefined *)FUN_0c21eef4(*(undefined4 *)(param_1 + 100));
            puVar10 = puStack_34;
          } while( true );
        }
      }
      in_r12 = FUN_0c21ea38();
      puVar10 = *(undefined **)(param_1 + 0x68);
      if (puVar10 == (undefined *)0x0) {
        unaff_r9 = *(int *)(param_1 + 0x74);
        puVar10 = *(undefined **)(param_1 + 0x6c);
        unaff_r4 = *(undefined **)(param_1 + 0x70);
        if (puVar10 == (undefined *)0x0) goto joined_r0x0c21f44a;
      }
      else {
        puVar7 = *(undefined **)(param_1 + 0x6c);
        if (*(undefined **)(param_1 + 0x6c) != (undefined *)0x0) {
          do {
            puVar11 = puVar7;
            puVar7 = *(undefined **)(puVar11 + 0x68);
          } while (*(undefined **)(puVar11 + 0x68) != (undefined *)0x0);
          puVar10 = *(undefined **)(puVar11 + 0x6c);
          unaff_r4 = *(undefined **)(puVar11 + 0x70);
          unaff_r9 = *(int *)(puVar11 + 0x74);
          if (puVar10 != (undefined *)0x0) {
            *(undefined **)(puVar10 + 0x70) = unaff_r4;
          }
          if (unaff_r4 == (undefined *)0x0) goto LAB_0c21f4aa;
          puVar7 = *(undefined **)(unaff_r4 + 0x68);
          if (puVar11 == puVar7) {
            *(undefined **)(unaff_r4 + 0x68) = puVar10;
          }
          if (puVar11 == puVar7) goto LAB_0c21f232;
          *(undefined **)(unaff_r4 + 0x6c) = puVar10;
          goto LAB_0c21f232;
        }
        unaff_r4 = *(undefined **)(param_1 + 0x70);
        unaff_r9 = *(int *)(param_1 + 0x74);
      }
      *(undefined **)(puVar10 + 0x70) = unaff_r4;
joined_r0x0c21f44a:
      if (unaff_r4 != (undefined *)0x0) {
        iVar1 = *(int *)(unaff_r4 + 0x68);
        if (param_1 == iVar1) {
          *(undefined **)(unaff_r4 + 0x68) = puVar10;
        }
        if (param_1 == iVar1) goto joined_r0x0c21f30e;
        *(undefined **)(unaff_r4 + 0x6c) = puVar10;
        goto joined_r0x0c21f30e;
      }
      *(undefined **)(in_r12 + 0x31c) = puVar10;
      goto joined_r0x0c21f30e;
    }
    FUN_0c124180(0x2cb3e9e4,0x87,0);
    unaff_r4 = (undefined *)0x0;
  }
  FUN_0c124180(0x2cb3e9e4,0x82,0);
LAB_0c21f592:
  FUN_0c21eecc();
LAB_0c21f596:
  puVar10 = unaff_r4;
  FUN_0c124180(0x2cb3e9e4,0xdf);
  *(undefined **)(unaff_r4 + 0x2cc) = puVar10;
  *(int *)(unaff_r4 + 0x2d0) = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
  while( true ) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    puVar7 = (undefined *)*puVar2;
    if (puVar7 != (undefined *)0x4) break;
LAB_0c21f2ac:
    iVar1 = FUN_0c21ea38();
    iVar6 = 1;
    iVar1 = FUN_0c112640(*(undefined4 *)(iVar1 + 0x324),&puStack_34);
    if (-1 < iVar1) {
      iVar1 = FUN_0c145078(3,auStack_3c,0);
      if (iVar1 == 0) {
        uVar9 = *(uint *)(param_1 + 0x5c);
        *(undefined4 *)(param_1 + 100) = 0;
        if (((int)(uVar9 << 0x1d) < 0) &&
           (*(uint *)(param_1 + 0x5c) = uVar9 & 0xfffffffb, (int)(uVar9 << 0x1c) < 0)) {
          *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
        }
        return;
      }
      goto LAB_0c21f592;
    }
  }
  FUN_0c21eee0();
LAB_0c21f578:
  *(int *)(in_r12 + 0x31c) = iVar6;
LAB_0c21f55c:
  *(undefined **)(iVar6 + 0x6c) = puVar7;
  *(int *)(puVar7 + 0x70) = iVar6;
  puVar7 = *(undefined **)(unaff_r4 + 0x6c);
LAB_0c21f3a4:
  *(undefined4 *)(puVar7 + 0x74) = *(undefined4 *)(unaff_r4 + 0x74);
  *(undefined4 *)(unaff_r4 + 0x74) = 0;
  if (*(int *)(puVar7 + 0x6c) != 0) {
    *(undefined4 *)(*(int *)(puVar7 + 0x6c) + 0x74) = 0;
  }
  iVar1 = *(int *)(unaff_r4 + 0x6c);
  iVar6 = *(int *)(iVar1 + 0x68);
  *(int *)(unaff_r4 + 0x6c) = iVar6;
  if (iVar6 != 0) {
    *(undefined **)(iVar6 + 0x70) = unaff_r4;
  }
  iVar6 = *(int *)(unaff_r4 + 0x70);
  *(int *)(iVar1 + 0x70) = iVar6;
  if (iVar6 != 0) {
    bVar12 = *(undefined **)(iVar6 + 0x68) == unaff_r4;
    if (bVar12) {
      *(int *)(iVar6 + 0x68) = iVar1;
    }
    if (!bVar12) {
      *(int *)(iVar6 + 0x6c) = iVar1;
    }
    goto LAB_0c21f3d0;
  }
  goto LAB_0c21f56e;
}


