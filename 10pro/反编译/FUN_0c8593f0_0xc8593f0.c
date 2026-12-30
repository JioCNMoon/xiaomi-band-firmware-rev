// FUN_0c8593f0 @ 0xc8593f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8593f0(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint *unaff_r6;
  uint *puVar15;
  int unaff_r7;
  uint *unaff_r8;
  uint *puVar16;
  uint *unaff_r9;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  
  FUN_0c8547f4(*(undefined4 *)(unaff_r7 + 0x3c));
  FUN_0c8547f4();
  if (*(int *)(unaff_r7 + 0x38) < 1) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
  }
  else {
    iVar14 = 0;
    iVar19 = 0;
    *(uint **)(unaff_r7 + 8) = unaff_r6;
    *(uint **)(unaff_r7 + 0xc) = unaff_r8;
    *(int *)(unaff_r7 + 0x28) = (*(int *)(unaff_r7 + 0x38) >> 2) * -0x55555555;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    *(int *)(unaff_r7 + 0x2c) = (*(int *)(unaff_r7 + 0x18) >> 2) * -0x55555555;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(uint **)(unaff_r7 + 0x34) = unaff_r9;
    do {
      bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x3c) + iVar19 * 0xc);
      puVar17 = (uint *)(*(int *)(unaff_r7 + 0x3c) + iVar19 * 0xc);
      iVar20 = *(int *)(unaff_r7 + 0x34) + iVar14 * 0xc;
      *(uint *)(unaff_r7 + 0x38) = bVar1 & 1;
      bVar2 = *(byte *)(*(int *)(unaff_r7 + 0x34) + iVar14 * 0xc);
      if ((bVar1 & 1) == 0) {
        uVar7 = bVar2 & 1;
        uVar13 = (uint)(bVar1 >> 1);
        if ((bVar2 & 1) != 0) goto LAB_0c859584;
        uVar18 = (uint)(bVar2 >> 1);
        if (uVar13 != bVar2 >> 1) goto LAB_0c859626;
        iVar3 = iVar20 + 1;
LAB_0c85959e:
        pcVar9 = (char *)((int)puVar17 + 1);
        if (uVar13 != 0) {
          pcVar6 = (char *)(iVar3 + -1);
          puVar10 = puVar17;
          do {
            puVar10 = (uint *)((int)puVar10 + 1);
            pcVar6 = pcVar6 + 1;
            if (*(char *)puVar10 != *pcVar6) {
              if (uVar7 == 0) goto LAB_0c859626;
              goto LAB_0c8595c6;
            }
          } while (pcVar9 + (uVar13 - (int)puVar10) + -1 != (char *)0x0);
        }
LAB_0c85949c:
        iVar20 = *(int *)(unaff_r7 + 0x30);
        if (iVar20 == *(int *)(unaff_r7 + 0x20)) {
          if (iVar20 != *(int *)(unaff_r7 + 0x1c)) {
            if (iVar20 == 0) {
              *(undefined4 *)(unaff_r7 + 0x30) = 0xc;
            }
            else {
LAB_0c85967c:
              iVar20 = iVar20 + 0xc;
              if (*(int *)(unaff_r7 + 0x38) == 0) {
LAB_0c8594f2:
                puVar10 = *(uint **)(unaff_r7 + 0x30);
                uVar13 = puVar17[1];
                uVar7 = puVar17[2];
                *puVar10 = *puVar17;
                puVar10[1] = uVar13;
                puVar10[2] = uVar7;
              }
              else {
LAB_0c859688:
                uVar13 = puVar17[1];
                uVar7 = puVar17[2];
                if (uVar13 < 0xb) {
                  puVar4 = *(undefined1 **)(unaff_r7 + 0x30) + 1;
                  **(undefined1 **)(unaff_r7 + 0x30) = (char)(uVar13 << 1);
                }
                else {
                  if (0xffffffef < uVar13) goto LAB_0c8598c2;
                  uVar18 = uVar13 + 0x10 & 0xfffffff0;
                  puVar4 = (undefined1 *)FUN_0c689664(uVar18);
                  puVar17 = *(uint **)(unaff_r7 + 0x30);
                  *puVar17 = uVar18 | 1;
                  puVar17[1] = uVar13;
                  puVar17[2] = (uint)puVar4;
                }
                func_0x0c4c7d80(puVar4,uVar7,uVar13 + 1);
              }
              *(int *)(unaff_r7 + 0x30) = iVar20;
            }
            goto LAB_0c8594fe;
          }
          uVar8 = 0;
          uVar7 = 1;
          uVar13 = uVar8;
          uVar18 = uVar8;
LAB_0c859758:
          if (uVar8 * 2 < uVar7) {
            iVar20 = uVar7 * 0xc;
LAB_0c859768:
            iVar3 = FUN_0c689664(iVar20);
            *(int *)(unaff_r7 + 0x1c) = iVar3 + iVar20;
          }
          else {
            if ((uVar8 & 0x7fffffff) != 0) {
              iVar20 = uVar8 * 0x18;
              goto LAB_0c859768;
            }
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
            iVar3 = 0;
          }
          puVar10 = (uint *)(iVar3 + uVar13);
          if (puVar10 != (uint *)0x0) {
            if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x3c) + iVar19 * 0xc) << 0x1f) < 0) {
              uVar13 = puVar17[1];
              uVar7 = puVar17[2];
              if (uVar13 < 0xb) {
                puVar4 = (undefined1 *)((int)puVar10 + 1);
                *(char *)puVar10 = (char)(uVar13 << 1);
              }
              else {
                if (0xffffffef < uVar13) {
LAB_0c8598c2:
                  heapcheck();
                  (&stack0x000002a8)[iVar14] = (char)iVar14;
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                uVar8 = uVar13 + 0x10 & 0xfffffff0;
                puVar4 = (undefined1 *)FUN_0c689664(uVar8);
                *puVar10 = uVar8 | 1;
                puVar10[1] = uVar13;
                puVar10[2] = (uint)puVar4;
              }
              func_0x0c4c7d80(puVar4,uVar7,uVar13 + 1);
            }
            else {
              uVar13 = puVar17[1];
              uVar7 = puVar17[2];
              *puVar10 = *puVar17;
              puVar10[1] = uVar13;
              puVar10[2] = uVar7;
            }
          }
          puVar17 = *(uint **)(unaff_r7 + 0x30);
          puVar12 = *(uint **)(unaff_r7 + 0x20);
          puVar16 = puVar10;
          if (puVar17 == puVar12) {
            puVar15 = puVar10;
            if (puVar12 != (uint *)0x0) goto LAB_0c859802;
            *(uint **)(unaff_r7 + 0x20) = puVar10;
          }
          else {
            do {
              puVar15 = puVar17 + -3;
              uVar13 = *puVar15;
              uVar7 = puVar17[-2];
              uVar8 = puVar17[-1];
              puVar17[-3] = 0;
              puVar16[-3] = uVar13;
              puVar16[-2] = uVar7;
              puVar16[-1] = uVar8;
              puVar17[-2] = 0;
              puVar17[-1] = 0;
              puVar17 = puVar15;
              puVar16 = puVar16 + -3;
            } while (puVar12 != puVar15);
            puVar17 = *(uint **)(unaff_r7 + 0x20);
            puVar16 = (uint *)(*(int *)(unaff_r7 + 0x30) + -0xc);
            uVar13 = (int)puVar16 - (int)puVar17;
            while( true ) {
              if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
                FUN_0c688864(puVar16[2],*puVar16 & 0xfffffffe);
              }
              puVar15 = puVar10 + (((uVar13 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
              if (puVar16 == puVar17) break;
              puVar16 = puVar16 + -3;
            }
LAB_0c859802:
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),uVar18);
            *(uint **)(unaff_r7 + 0x20) = puVar15;
          }
          *(uint **)(unaff_r7 + 0x30) = puVar10 + 3;
        }
        else {
          if ((int)((uint)*(byte *)(iVar20 + -0xc) << 0x1f) < 0) {
            if (*(uint *)(iVar20 + -8) == uVar13) {
              iVar3 = *(int *)(unaff_r7 + 0x38);
              iVar20 = *(int *)(iVar20 + -4);
              goto joined_r0x0c8596b2;
            }
LAB_0c859674:
            iVar20 = *(int *)(unaff_r7 + 0x30);
            if (iVar20 != *(int *)(unaff_r7 + 0x1c)) goto LAB_0c85967c;
LAB_0c85972c:
            uVar13 = *(int *)(unaff_r7 + 0x30) - *(int *)(unaff_r7 + 0x20);
            uVar7 = ((int)uVar13 >> 2) * -0x55555555 + 1;
            if (0x15555555 < uVar7) goto LAB_0c8598c2;
            uVar18 = *(int *)(unaff_r7 + 0x1c) - *(int *)(unaff_r7 + 0x20);
            if (uVar18 < 0x7fffffed) {
              uVar8 = ((int)uVar18 >> 2) * -0x55555555;
              goto LAB_0c859758;
            }
            iVar20 = -4;
            goto LAB_0c859768;
          }
          if (uVar13 != *(byte *)(iVar20 + -0xc) >> 1) goto LAB_0c859674;
          iVar3 = *(int *)(unaff_r7 + 0x38);
          iVar20 = iVar20 + -0xb;
joined_r0x0c8596b2:
          if (iVar3 == 0) {
            if (uVar13 != 0) {
              pcVar5 = (char *)(iVar20 + -1);
              pcVar6 = pcVar9 + -1;
              do {
                pcVar6 = pcVar6 + 1;
                pcVar5 = pcVar5 + 1;
                if (*pcVar6 != *pcVar5) {
                  if (*(int *)(unaff_r7 + 0x30) == *(int *)(unaff_r7 + 0x1c)) goto LAB_0c85972c;
                  iVar20 = *(int *)(unaff_r7 + 0x30) + 0xc;
                  goto LAB_0c8594f2;
                }
              } while (pcVar9 + (uVar13 - (int)pcVar6) + -1 != (char *)0x0);
            }
          }
          else {
            iVar20 = FUN_0c130b48(pcVar9,iVar20,uVar13);
            if (iVar20 != 0) {
              if (*(int *)(unaff_r7 + 0x30) != *(int *)(unaff_r7 + 0x1c)) {
                iVar20 = *(int *)(unaff_r7 + 0x30) + 0xc;
                goto LAB_0c859688;
              }
              goto LAB_0c85972c;
            }
          }
        }
LAB_0c8594fe:
        iVar19 = iVar19 + 1;
        iVar14 = iVar14 + 1;
      }
      else {
        uVar13 = puVar17[1];
        if ((int)((uint)bVar2 << 0x1f) < 0) {
LAB_0c859584:
          uVar18 = *(uint *)(iVar20 + 4);
          if (uVar18 != uVar13) {
LAB_0c8595c6:
            iVar20 = *(int *)(iVar20 + 8);
            goto LAB_0c8595ca;
          }
          iVar3 = *(int *)(iVar20 + 8);
          if (*(int *)(unaff_r7 + 0x38) == 0) {
            uVar7 = 1;
            goto LAB_0c85959e;
          }
          pcVar9 = (char *)puVar17[2];
          *(int *)(unaff_r7 + 0x10) = iVar3;
          *(char **)(unaff_r7 + 0x14) = pcVar9;
          iVar3 = FUN_0c130b48(pcVar9,iVar3,uVar13);
          iVar20 = *(int *)(unaff_r7 + 0x10);
joined_r0x0c85965c:
          if (iVar3 == 0) goto LAB_0c85949c;
LAB_0c85960e:
          uVar7 = uVar13;
          if (uVar18 <= uVar13) {
            uVar7 = uVar18;
          }
          iVar20 = FUN_0c130b48(pcVar9,iVar20,uVar7);
          if (iVar20 != 0) goto LAB_0c85961e;
LAB_0c8595e2:
          if (uVar18 <= uVar13) goto LAB_0c8595e6;
        }
        else {
          uVar18 = (uint)(bVar2 >> 1);
          if (uVar13 == bVar2 >> 1) {
            pcVar9 = (char *)puVar17[2];
            *(int *)(unaff_r7 + 0x10) = iVar20 + 1;
            *(char **)(unaff_r7 + 0x14) = pcVar9;
            iVar3 = FUN_0c130b48(pcVar9,iVar20 + 1,uVar13);
            iVar20 = *(int *)(unaff_r7 + 0x10);
            goto joined_r0x0c85965c;
          }
LAB_0c859626:
          iVar20 = iVar20 + 1;
LAB_0c8595ca:
          if (*(int *)(unaff_r7 + 0x38) != 0) {
            pcVar9 = (char *)puVar17[2];
            goto LAB_0c85960e;
          }
          uVar7 = uVar13;
          if (uVar18 <= uVar13) {
            uVar7 = uVar18;
          }
          iVar20 = FUN_0c130b48((char *)((int)puVar17 + 1),iVar20,uVar7);
          if (iVar20 == 0) goto LAB_0c8595e2;
LAB_0c85961e:
          if (-1 < iVar20) {
LAB_0c8595e6:
            iVar14 = iVar14 + 1;
            goto LAB_0c859504;
          }
        }
        iVar19 = iVar19 + 1;
      }
LAB_0c859504:
    } while ((iVar19 < *(int *)(unaff_r7 + 0x2c)) && (iVar14 < *(int *)(unaff_r7 + 0x28)));
    unaff_r9 = *(uint **)(unaff_r7 + 0x34);
    unaff_r6 = *(uint **)(unaff_r7 + 8);
    unaff_r8 = *(uint **)(unaff_r7 + 0xc);
  }
  puVar11 = *(undefined4 **)(unaff_r7 + 0x24);
  *puVar11 = *(undefined4 *)(unaff_r7 + 0x20);
  puVar11[1] = *(undefined4 *)(unaff_r7 + 0x30);
  puVar11[2] = *(undefined4 *)(unaff_r7 + 0x1c);
  if (unaff_r9 != (uint *)0x0) {
    while (puVar17 = unaff_r6, unaff_r9 != unaff_r6) {
      while (unaff_r6 = puVar17 + -3, -1 < (int)((uint)(byte)*unaff_r6 << 0x1f)) {
        puVar17 = unaff_r6;
        if (unaff_r6 == unaff_r9) goto LAB_0c85953c;
      }
      FUN_0c688864(puVar17[-1],*unaff_r6 & 0xfffffffe);
    }
LAB_0c85953c:
    FUN_0c688864(unaff_r9,*(int *)(unaff_r7 + 4) - (int)unaff_r9);
  }
  puVar17 = *(uint **)(unaff_r7 + 0x3c);
  if (puVar17 == (uint *)0x0) {
    return *(undefined4 *)(unaff_r7 + 0x24);
  }
  while (puVar10 = unaff_r8, puVar17 != unaff_r8) {
    while (unaff_r8 = puVar10 + -3, (int)((uint)(byte)*unaff_r8 << 0x1f) < 0) {
      FUN_0c688864(puVar10[-1],*unaff_r8 & 0xfffffffe);
      puVar10 = unaff_r8;
      if (*(uint **)(unaff_r7 + 0x3c) == unaff_r8) goto LAB_0c859572;
    }
    puVar17 = *(uint **)(unaff_r7 + 0x3c);
  }
LAB_0c859572:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(undefined4 *)(unaff_r7 + 0x18));
  return *(undefined4 *)(unaff_r7 + 0x24);
}


