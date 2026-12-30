// FUN_0c21f3d4 @ 0xc21f3d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c21f3d4(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar10;
  int unaff_r9;
  int in_r12;
  bool bVar11;
  
  do {
    uVar8 = *(uint *)(in_r12 + 0x31c);
LAB_0c21f3d8:
    if (uVar8 == 0) goto LAB_0c21f27e;
LAB_0c21f3de:
    *(undefined4 *)(uVar8 + 0x74) = 0;
LAB_0c21f354:
    uVar2 = FUN_0c21eef4(*(undefined4 *)(unaff_r6 + 100));
    if (uVar2 != 0) goto LAB_0c21f28a;
LAB_0c21f360:
    *(uint *)(unaff_r7 + 0xc) = uVar2;
    *(uint *)(unaff_r7 + 0x10) = uVar2;
    *(uint *)(unaff_r7 + 0x14) = uVar2;
    *(uint *)(unaff_r7 + 0x18) = uVar2;
    *(uint *)(unaff_r7 + 0x1c) = uVar2;
    iVar3 = FUN_0c1478b4(*(undefined4 *)(unaff_r6 + 100),unaff_r7 + 0xc,uVar2);
    if (iVar3 == 0) {
LAB_0c21f29a:
      *(undefined1 *)(unaff_r7 + 0xc) = 0x2a;
      do {
        iVar3 = FUN_0c21ea38();
        iVar7 = 1;
        iVar3 = FUN_0c112640(*(undefined4 *)(iVar3 + 0x324),unaff_r7 + 0xc);
        if (-1 < iVar3) {
          iVar3 = FUN_0c145078(3,unaff_r7 + 4,0);
          if (iVar3 == 0) {
            uVar8 = *(uint *)(unaff_r6 + 0x5c);
            *(undefined4 *)(unaff_r6 + 100) = 0;
            if (((int)(uVar8 << 0x1d) < 0) &&
               (*(uint *)(unaff_r6 + 0x5c) = uVar8 & 0xfffffffb, (int)(uVar8 << 0x1c) < 0)) {
              *(int *)(*(int *)(unaff_r6 + 4) + 4) = *(int *)(*(int *)(unaff_r6 + 4) + 4) + -1;
            }
            return;
          }
          FUN_0c21eecc();
LAB_0c21f596:
          uVar8 = uVar2;
          FUN_0c124180(0x2cb3e9e4,0xdf);
          *(uint *)(uVar2 + 0x2cc) = uVar8;
          *(int *)(uVar2 + 0x2d0) = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        puVar1 = (uint *)FUN_0c1245bc();
        uVar8 = *puVar1;
      } while (uVar8 == 4);
      FUN_0c21eee0();
LAB_0c21f578:
      *(int *)(in_r12 + 0x31c) = iVar7;
    }
    else {
      FUN_0c124180(0x2cb3e9e4,0xf9,uVar2);
LAB_0c21f384:
      uVar8 = *(uint *)(uVar2 + 0x6c);
      if (*(int *)(uVar8 + 0x74) == 1) {
        *(undefined4 *)(uVar8 + 0x74) = 0;
        iVar7 = *(int *)(uVar2 + 0x6c);
        *(undefined4 *)(uVar2 + 0x74) = 1;
        iVar3 = *(int *)(iVar7 + 0x68);
        *(int *)(uVar2 + 0x6c) = iVar3;
        if (iVar3 != 0) {
          *(uint *)(iVar3 + 0x70) = uVar2;
        }
        iVar3 = *(int *)(uVar2 + 0x70);
        *(int *)(iVar7 + 0x70) = iVar3;
        if (iVar3 == 0) {
          *(int *)(in_r12 + 0x31c) = iVar7;
        }
        else {
          bVar11 = *(uint *)(iVar3 + 0x68) == uVar2;
          if (bVar11) {
            *(int *)(iVar3 + 0x68) = iVar7;
          }
          if (!bVar11) {
            *(int *)(iVar3 + 0x6c) = iVar7;
          }
        }
        *(uint *)(iVar7 + 0x68) = uVar2;
        *(int *)(uVar2 + 0x70) = iVar7;
        uVar8 = *(uint *)(uVar2 + 0x6c);
      }
      iVar3 = *(int *)(uVar8 + 0x68);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0x74) == 0)) {
        uVar9 = uVar2;
        if ((*(int *)(uVar8 + 0x6c) != 0) && (*(int *)(*(int *)(uVar8 + 0x6c) + 0x74) != 0))
        goto LAB_0c21f3a4;
LAB_0c21f33e:
        *(undefined4 *)(uVar8 + 0x74) = 1;
        uVar2 = *(uint *)(uVar9 + 0x70);
        if (*(int *)(uVar9 + 0x74) == 0) {
          do {
            uVar8 = *(uint *)(in_r12 + 0x31c);
            if (uVar8 == uVar9) goto LAB_0c21f3d8;
            uVar8 = *(uint *)(uVar2 + 0x68);
            if (uVar8 == uVar9) goto LAB_0c21f384;
            if (*(int *)(uVar8 + 0x74) == 1) {
              *(undefined4 *)(uVar8 + 0x74) = 0;
              iVar3 = *(int *)(uVar2 + 0x68);
              *(undefined4 *)(uVar2 + 0x74) = 1;
              iVar7 = *(int *)(iVar3 + 0x6c);
              *(int *)(uVar2 + 0x68) = iVar7;
              if (iVar7 != 0) {
                *(uint *)(iVar7 + 0x70) = uVar2;
              }
              iVar7 = *(int *)(uVar2 + 0x70);
              *(int *)(iVar3 + 0x70) = iVar7;
              if (iVar7 == 0) {
                *(int *)(in_r12 + 0x31c) = iVar3;
              }
              else {
                bVar11 = *(uint *)(iVar7 + 0x68) == uVar2;
                if (bVar11) {
                  *(int *)(iVar7 + 0x68) = iVar3;
                }
                if (!bVar11) {
                  *(int *)(iVar7 + 0x6c) = iVar3;
                }
              }
              *(uint *)(iVar3 + 0x6c) = uVar2;
              uVar8 = *(uint *)(uVar2 + 0x68);
              *(int *)(uVar2 + 0x70) = iVar3;
            }
            iVar3 = *(int *)(uVar8 + 0x68);
            if ((iVar3 == 0) || (*(int *)(iVar3 + 0x74) == 0)) {
              iVar7 = *(int *)(uVar8 + 0x6c);
              uVar9 = uVar2;
              if ((iVar7 == 0) || (*(int *)(iVar7 + 0x74) == 0)) goto LAB_0c21f33e;
              if ((iVar3 == 0) || (*(int *)(iVar3 + 0x74) == 0)) {
                *(undefined4 *)(iVar7 + 0x74) = 0;
                *(undefined4 *)(uVar8 + 0x74) = 1;
                iVar7 = *(int *)(uVar8 + 0x6c);
                iVar3 = *(int *)(iVar7 + 0x68);
                *(int *)(uVar8 + 0x6c) = iVar3;
                if (iVar3 != 0) {
                  *(uint *)(iVar3 + 0x70) = uVar8;
                }
                iVar3 = *(int *)(uVar8 + 0x70);
                *(int *)(iVar7 + 0x70) = iVar3;
                if (iVar3 == 0) {
                  *(int *)(in_r12 + 0x31c) = iVar7;
                }
                else {
                  bVar11 = uVar8 == *(uint *)(iVar3 + 0x68);
                  if (bVar11) {
                    *(int *)(iVar3 + 0x68) = iVar7;
                  }
                  if (!bVar11) {
                    *(int *)(iVar3 + 0x6c) = iVar7;
                  }
                }
                *(uint *)(iVar7 + 0x68) = uVar8;
                *(int *)(uVar8 + 0x70) = iVar7;
                uVar8 = *(uint *)(uVar2 + 0x68);
              }
            }
            *(undefined4 *)(uVar8 + 0x74) = *(undefined4 *)(uVar2 + 0x74);
            *(undefined4 *)(uVar2 + 0x74) = 0;
            if (*(int *)(uVar8 + 0x68) != 0) {
              *(undefined4 *)(*(int *)(uVar8 + 0x68) + 0x74) = 0;
            }
            iVar7 = *(int *)(uVar2 + 0x68);
            iVar3 = *(int *)(iVar7 + 0x6c);
            *(int *)(uVar2 + 0x68) = iVar3;
            if (iVar3 != 0) {
              *(uint *)(iVar3 + 0x70) = uVar2;
            }
            iVar3 = *(int *)(uVar2 + 0x70);
            *(int *)(iVar7 + 0x70) = iVar3;
            if (iVar3 == 0) {
              *(int *)(in_r12 + 0x31c) = iVar7;
            }
            else {
              bVar11 = uVar2 == *(uint *)(iVar3 + 0x68);
              if (bVar11) {
                *(int *)(iVar3 + 0x68) = iVar7;
              }
              if (!bVar11) {
                *(int *)(iVar3 + 0x6c) = iVar7;
              }
            }
            *(uint *)(iVar7 + 0x6c) = uVar2;
            *(int *)(uVar2 + 0x70) = iVar7;
            uVar8 = *(uint *)(in_r12 + 0x31c);
            if (uVar8 != 0) goto LAB_0c21f3de;
LAB_0c21f27e:
            do {
              uVar2 = FUN_0c21eef4(*(undefined4 *)(unaff_r6 + 100));
              if (uVar2 == 0) goto LAB_0c21f360;
LAB_0c21f28a:
              piVar4 = (int *)(uVar2 + 0x5c);
              uVar2 = *(uint *)(unaff_r6 + 0x5c);
              if ((-1 < *piVar4 << 6) || (uVar2 = uVar2 & 0x2000000, uVar2 != 0)) goto LAB_0c21f29a;
              *(undefined4 *)(unaff_r7 + 0xc) = 0;
              *(undefined4 *)(unaff_r7 + 0x10) = 0;
              *(undefined4 *)(unaff_r7 + 0x14) = 0;
              *(undefined4 *)(unaff_r7 + 0x18) = 0;
              uVar10 = *(undefined4 *)(unaff_r6 + 100);
              *(undefined4 *)(unaff_r7 + 0x1c) = 0;
              iVar3 = FUN_0c12a4c8(unaff_r7 + 0x10);
              if (iVar3 != 0) goto LAB_0c21f596;
              *(undefined **)(unaff_r7 + 0xc) = &UNK_0c2df0b5;
              *(undefined4 *)(unaff_r7 + 0x18) = 0x50;
              iVar3 = FUN_0c1478b4(uVar10,unaff_r7 + 0xc,0);
              if ((iVar3 == 0) || (piVar4 = (int *)FUN_0c1245bc(), *piVar4 == 0)) goto LAB_0c21f29a;
              uVar8 = 0xc21f4ab;
              FUN_0c124180(0x2cb3e9e4,0x223,0);
              *(undefined4 *)(in_r12 + 0x31c) = 0;
              if (unaff_r6 == *(int *)(uVar8 + 0x70)) {
                uVar2 = uVar8;
              }
              uVar10 = *(undefined4 *)(unaff_r6 + 0x6c);
              uVar5 = *(undefined4 *)(unaff_r6 + 0x70);
              uVar6 = *(undefined4 *)(unaff_r6 + 0x74);
              *(undefined4 *)(uVar8 + 0x68) = *(undefined4 *)(unaff_r6 + 0x68);
              *(undefined4 *)(uVar8 + 0x6c) = uVar10;
              *(undefined4 *)(uVar8 + 0x70) = uVar5;
              *(undefined4 *)(uVar8 + 0x74) = uVar6;
              iVar3 = *(int *)(unaff_r6 + 0x70);
              if (iVar3 == 0) {
                *(uint *)(in_r12 + 0x31c) = uVar8;
              }
              else {
                bVar11 = unaff_r6 == *(int *)(iVar3 + 0x68);
                if (bVar11) {
                  *(uint *)(iVar3 + 0x68) = uVar8;
                }
                if (!bVar11) {
                  *(uint *)(iVar3 + 0x6c) = uVar8;
                }
              }
              *(uint *)(*(int *)(unaff_r6 + 0x68) + 0x70) = uVar8;
              uVar9 = uVar2;
              if (*(int *)(unaff_r6 + 0x6c) != 0) {
                *(uint *)(*(int *)(unaff_r6 + 0x6c) + 0x70) = uVar8;
              }
              for (; uVar9 != 0; uVar9 = *(uint *)(uVar9 + 0x70)) {
              }
            } while (unaff_r9 != 0);
            uVar9 = 0;
          } while( true );
        }
        *(undefined4 *)(uVar9 + 0x74) = 0;
        goto LAB_0c21f354;
      }
      if ((*(int *)(uVar8 + 0x6c) != 0) && (*(int *)(*(int *)(uVar8 + 0x6c) + 0x74) != 0))
      goto LAB_0c21f3a4;
      *(undefined4 *)(iVar3 + 0x74) = 0;
      *(undefined4 *)(uVar8 + 0x74) = 1;
      iVar7 = *(int *)(uVar8 + 0x68);
      iVar3 = *(int *)(iVar7 + 0x6c);
      *(int *)(uVar8 + 0x68) = iVar3;
      if (iVar3 != 0) {
        *(uint *)(iVar3 + 0x70) = uVar8;
      }
      iVar3 = *(int *)(uVar8 + 0x70);
      *(int *)(iVar7 + 0x70) = iVar3;
      if (iVar3 == 0) goto LAB_0c21f578;
      bVar11 = uVar8 == *(uint *)(iVar3 + 0x68);
      if (bVar11) {
        *(int *)(iVar3 + 0x68) = iVar7;
      }
      if (!bVar11) {
        *(int *)(iVar3 + 0x6c) = iVar7;
      }
    }
    *(uint *)(iVar7 + 0x6c) = uVar8;
    *(int *)(uVar8 + 0x70) = iVar7;
    uVar8 = *(uint *)(uVar2 + 0x6c);
LAB_0c21f3a4:
    *(undefined4 *)(uVar8 + 0x74) = *(undefined4 *)(uVar2 + 0x74);
    *(undefined4 *)(uVar2 + 0x74) = 0;
    if (*(int *)(uVar8 + 0x6c) != 0) {
      *(undefined4 *)(*(int *)(uVar8 + 0x6c) + 0x74) = 0;
    }
    iVar7 = *(int *)(uVar2 + 0x6c);
    iVar3 = *(int *)(iVar7 + 0x68);
    *(int *)(uVar2 + 0x6c) = iVar3;
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 0x70) = uVar2;
    }
    iVar3 = *(int *)(uVar2 + 0x70);
    *(int *)(iVar7 + 0x70) = iVar3;
    if (iVar3 == 0) {
      *(int *)(in_r12 + 0x31c) = iVar7;
    }
    else {
      bVar11 = *(uint *)(iVar3 + 0x68) == uVar2;
      if (bVar11) {
        *(int *)(iVar3 + 0x68) = iVar7;
      }
      if (!bVar11) {
        *(int *)(iVar3 + 0x6c) = iVar7;
      }
    }
    *(uint *)(iVar7 + 0x68) = uVar2;
    *(int *)(uVar2 + 0x70) = iVar7;
  } while( true );
}


