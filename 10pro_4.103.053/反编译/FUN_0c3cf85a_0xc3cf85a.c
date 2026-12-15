// FUN_0c3cf85a @ 0xc3cf85a  (thumb)

undefined4 FUN_0c3cf85a(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int unaff_r4;
  int unaff_r5;
  uint uVar10;
  undefined4 uVar11;
  uint *unaff_r7;
  char cVar12;
  uint *unaff_r10;
  
  if ((*(undefined4 **)(unaff_r5 + 0xc) == (undefined4 *)0x0) ||
     ((pcVar8 = (char *)**(undefined4 **)(unaff_r5 + 0xc), pcVar8 != (char *)0x0 &&
      (*pcVar8 == '\0')))) {
    FUN_0c3cf030(1,0x2cc14764,0x2cc14458,0x46f);
    uVar9 = unaff_r7[8];
    unaff_r7[3] = (uint)uRam200d5ac2;
    if (uVar9 == 0x10) {
      unaff_r7[4] = 5;
LAB_0c3cf4ce:
      cVar12 = false;
      *(undefined1 *)unaff_r7[0x1e] = 0;
      uVar5 = *(uint *)(unaff_r5 + 0xc);
      unaff_r7[5] = uVar5;
      if (uVar5 != 0) goto LAB_0c3cf4e2;
LAB_0c3cfaae:
      iVar1 = uVar9 * ((uVar9 + unaff_r7[9]) / uVar9);
      uVar9 = FUN_0ca57fd4(iVar1);
      unaff_r7[10] = uVar9;
      if (uVar9 == 0) {
        uVar6 = 0x4bd;
LAB_0c3cfe1a:
        FUN_0c3cee8c(3,0x2cc14208,0x2cc14458,uVar6);
        uVar11 = 200;
        uVar6 = 0x2cc142e0;
      }
      else {
        func_0x0c596e18(uVar9,0,iVar1);
        iVar1 = FUN_0c3c0a30(unaff_r7[4],unaff_r7[3]);
        if (iVar1 == 0) goto LAB_0c3cf3a0;
        uVar11 = 200;
        uVar6 = 0x2cc14424;
      }
    }
    else {
      if (uVar9 == 0x18) {
        unaff_r7[4] = 6;
        goto LAB_0c3cf4ce;
      }
      if (uVar9 == 0x20) {
        unaff_r7[4] = 7;
        goto LAB_0c3cf4ce;
      }
      FUN_0c3cee8c(3,0x2cc147ac,0x2cc14458,0x479);
      uVar11 = 0xcb;
      uVar6 = 0x2cc142f8;
    }
    goto LAB_0c3cf64e;
  }
  cVar12 = unaff_r7[4] - 0x2b < 3;
  *(char *)unaff_r7[0x1e] = cVar12;
  uVar9 = *(uint *)(unaff_r5 + 0xc);
  unaff_r7[5] = uVar9;
  if (uVar9 == 0) {
LAB_0c3cf998:
    if (cVar12 == '\0') {
      uVar9 = unaff_r7[8];
      goto LAB_0c3cfaae;
    }
    if (unaff_r7[0x21] == 0) {
      if ((unaff_r7[0xd] == 0) || (uVar9 = unaff_r7[0xc], uVar9 == 0)) {
        FUN_0c3cee8c(3,0x2cc14ab8,0x2cc14458,0x495);
        uVar11 = 0xca;
        uVar6 = 0x2cc1435c;
        goto LAB_0c3cf64e;
      }
    }
    else {
      uVar9 = unaff_r7[0xc];
    }
    uVar5 = unaff_r7[8];
    iVar1 = uVar5 * ((uVar5 + unaff_r7[9] + uVar9) / uVar5);
    uVar9 = FUN_0ca57fd4(iVar1);
    unaff_r7[10] = uVar9;
    if (uVar9 == 0) {
      uVar6 = 0x4a0;
      goto LAB_0c3cfe1a;
    }
    func_0x0c596e18(uVar9,0,iVar1);
    iVar1 = FUN_0c3c0b90(unaff_r7[4],unaff_r7[3]);
    if (iVar1 != 0) {
      uVar11 = 200;
      uVar6 = 0x2cc14440;
      goto LAB_0c3cf64e;
    }
LAB_0c3cf3a0:
    uVar9 = unaff_r7[0xb];
    if (*(char *)unaff_r7[0x1f] == '\0') {
      uVar5 = unaff_r7[10];
      if ((unaff_r7[0x21] == 1) && (*(char *)unaff_r7[0x1e] != '\0')) {
        uVar3 = unaff_r7[0xc];
        piVar2 = (int *)unaff_r7[7];
        iVar1 = uVar9 - uVar3;
        *unaff_r10 = uVar5;
        *piVar2 = iVar1;
        *(uint *)unaff_r7[0x1c] = uVar5 + iVar1;
        *(uint *)unaff_r7[0x1d] = uVar3;
      }
      else {
        *unaff_r10 = uVar5;
        *(uint *)unaff_r7[7] = uVar9;
      }
    }
    else {
      if (unaff_r7[0x21] == 1) {
        iVar1 = (uVar9 / 3) * 4;
        if (uVar9 == (uVar9 / 3) * 3) {
          iVar1 = iVar1 + 1;
        }
        else {
          iVar1 = iVar1 + 5;
        }
        uVar9 = FUN_0ca57fd4(iVar1);
        *unaff_r10 = uVar9;
        if (uVar9 == 0) {
          FUN_0c3cee8c(3,0x2cc14b18,0x2cc14458,0x4e0);
          uVar11 = 200;
          uVar6 = 0x2cc1440c;
        }
        else {
          func_0x0c596e18(uVar9,0,iVar1);
          if (*(char *)unaff_r7[0x1e] == '\0') {
            uVar9 = unaff_r7[0xb];
            iVar1 = (uVar9 / 3) * 4;
            if (uVar9 == (uVar9 / 3) * 3) {
              iVar1 = iVar1 + 1;
            }
            else {
              iVar1 = iVar1 + 5;
            }
            iVar1 = FUN_0c3c121c(unaff_r7[10],uVar9,*unaff_r10,iVar1);
            if (iVar1 == 0) {
LAB_0c3cf8c6:
              if (unaff_r7[10] != 0) {
                FUN_0ca57f88();
                unaff_r7[10] = 0;
              }
              goto LAB_0c3cf5ea;
            }
            uVar6 = 0x503;
          }
          else {
            uVar9 = unaff_r7[0xb];
            iVar1 = (uVar9 / 3) * 4;
            if (uVar9 == (uVar9 / 3) * 3) {
              iVar1 = iVar1 + 1;
            }
            else {
              iVar1 = iVar1 + 5;
            }
            iVar1 = FUN_0c3c121c(unaff_r7[10],uVar9 - unaff_r7[0xc],*unaff_r10,iVar1);
            if (iVar1 == 0) {
              uVar9 = unaff_r7[0xc];
              iVar1 = (uVar9 / 3) * 4;
              if (uVar9 == (uVar9 / 3) * 3) {
                iVar1 = iVar1 + 1;
              }
              else {
                iVar1 = iVar1 + 5;
              }
              iVar7 = FUN_0ca57fd4(iVar1,uVar9 * -0x55555555);
              *(int *)unaff_r7[0x1c] = iVar7;
              if (iVar7 == 0) {
                FUN_0c3cee8c(3,0x2cc14b70,0x2cc14458,0x4f2);
                uVar11 = 200;
                uVar6 = 0x2cc143f0;
              }
              else {
                func_0x0c596e18(iVar7,0,iVar1);
                uVar9 = unaff_r7[0xc];
                iVar1 = (uVar9 / 3) * 4;
                if (uVar9 * -0x55555555 < 0x55555556) {
                  iVar1 = iVar1 + 1;
                }
                else {
                  iVar1 = iVar1 + 5;
                }
                iVar1 = FUN_0c3c121c(unaff_r7[10] + (unaff_r7[0xb] - uVar9),uVar9,
                                     *(undefined4 *)unaff_r7[0x1c],iVar1);
                if (iVar1 == 0) goto LAB_0c3cf8c6;
                FUN_0c3cee8c(3,0x2cc14b9c,0x2cc14458,0x4fb);
                uVar11 = 200;
                uVar6 = 0x2cc143d0;
              }
              goto LAB_0c3cf64e;
            }
            uVar6 = 0x4ea;
          }
          FUN_0c3cee8c(3,0x2cc14b40,0x2cc14458,uVar6);
          uVar11 = 200;
          uVar6 = 0x2cc143b4;
        }
        goto LAB_0c3cf64e;
      }
      uVar3 = 0;
      uVar5 = unaff_r7[10];
      do {
        cVar12 = *(char *)(uVar5 + uVar3);
        if (*(char *)(uVar5 + uVar3) < '\0') {
          if ((byte)(cVar12 + 0x40U) < 0x20) {
            iVar1 = 1;
LAB_0c3cf3ea:
            uVar10 = uVar3 + 1;
            if (((uVar10 <= uVar9) && ((*(byte *)(uVar5 + uVar10) ^ 0x80) < 0x40)) &&
               ((iVar1 == 1 ||
                (((uVar3 + 2 <= uVar9 && ((*(byte *)(uVar5 + uVar3 + 2) ^ 0x80) < 0x40)) &&
                 ((iVar1 != 3 ||
                  ((uVar3 + 3 <= uVar9 && ((*(byte *)(uVar5 + uVar3 + 3) ^ 0x80) < 0x40)))))))))) {
              uVar3 = iVar1 + uVar10;
              goto LAB_0c3cf800;
            }
          }
          else {
            if ((byte)(cVar12 + 0x20U) < 0x10) {
              iVar1 = 2;
              goto LAB_0c3cf3ea;
            }
            if ((byte)(cVar12 + 0x10U) < 8) {
              iVar1 = 3;
              goto LAB_0c3cf3ea;
            }
          }
          FUN_0c3cee8c(3,0x2cc14bd0,0x2cc14458,0x516);
          uVar11 = 200;
          uVar6 = 0x2cc14394;
          goto LAB_0c3cf64e;
        }
        uVar3 = uVar3 + 1;
LAB_0c3cf800:
      } while (uVar3 <= uVar9);
      puVar4 = (uint *)unaff_r7[7];
      *unaff_r10 = uVar5;
      *puVar4 = uVar9;
    }
LAB_0c3cf5ea:
    uVar11 = 0;
  }
  else {
    uVar9 = unaff_r7[8];
LAB_0c3cf4e2:
    unaff_r7[0xe] = 0;
    pcVar8 = *(char **)(unaff_r7[5] + 4);
    if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
      if ((bool)cVar12) {
        FUN_0c3cee8c(3,0x2cc14918,0x2cc147f8,0x33a);
      }
      else {
        uVar5 = *(uint *)(unaff_r7[5] + 0xc);
        if ((int)uVar5 < 0) {
          FUN_0c3cee8c(3,0x2cc14810,0x2cc147f8,0x341);
        }
        else {
          if (uVar5 == 0) {
            uVar5 = uRam200d5acc;
          }
          if (uVar9 < uVar5) {
            FUN_0c3cee8c(3,0x2cc1470c,0x2cc147f8,0x348);
          }
          else {
            unaff_r4 = FUN_0ca57fd4(uVar5);
            if (unaff_r4 != 0) {
              func_0x0c595e30();
              unaff_r7[0xe] = uVar5;
LAB_0c3cf58a:
              iVar1 = *(int *)(unaff_r7[5] + 8);
              if (iVar1 != 0) {
                if (-1 < iVar1) {
LAB_0c3cf59c:
                  FUN_0c3cee8c(3,0x2cc14998,0x2cc147f8,0x36a);
                  FUN_0ca57f88(unaff_r4);
                  goto LAB_0c3cf5b6;
                }
LAB_0c3cfcaa:
                FUN_0c3cee8c(3,0x2cc14964,0x2cc147f8,0x362);
                FUN_0ca57f88(unaff_r4);
                goto LAB_0c3cf5b6;
              }
              if (iRam200d5ac8 < 0) goto LAB_0c3cfcaa;
              if (iRam200d5ac8 != 0) goto LAB_0c3cf59c;
              if ((*(int *)(unaff_r7[5] + 0x10) == 0) || (iVar1 = FUN_0c3cf054(), iVar1 != 0)) {
                uVar9 = *(uint *)(unaff_r7[5] + 0x14);
                if ((int)uVar9 < 0) {
                  FUN_0c3cee8c(3,0x2cc14a10,0x2cc147f8,0x379);
                  uVar9 = unaff_r7[0xf];
                }
                else {
                  if (uVar9 == 0) {
                    uVar9 = uRam200d5ad8;
                  }
                  unaff_r7[0xc] = uVar9;
                  if ((*(int *)(unaff_r7[5] + 0x18) == 0) || (iVar1 = FUN_0c3cf054(), iVar1 != 0)) {
                    cVar12 = *(char *)unaff_r7[0x1e];
                    goto LAB_0c3cf998;
                  }
                  FUN_0c3cee8c(3,0x2cc14a40,0x2cc147f8,0x382);
                  uVar9 = unaff_r7[0xf];
                }
              }
              else {
                FUN_0c3cee8c(3,0x2cc149dc,0x2cc147f8,0x372);
                uVar9 = unaff_r7[0xf];
              }
              FUN_0ca57f88(unaff_r4);
              if (uVar9 == 0) goto LAB_0c3cf5b6;
              FUN_0ca57f88(uVar9);
              uVar9 = unaff_r7[0xd];
              unaff_r7[0xf] = 0;
              goto LAB_0c3cf5b8;
            }
            FUN_0c3cee8c(3,0x2cc14740,0x2cc147f8,0x34f);
          }
        }
      }
    }
    else if (*(int *)(unaff_r7[5] + 0xc) < 0) {
      FUN_0c3cee8c(3,0x2cc14810,0x2cc147f8,0x305);
    }
    else {
      unaff_r7[2] = (uint)pcVar8;
      uVar9 = func_0x0c5975d8(pcVar8);
      if ((uVar9 == 0) || ((uVar9 & 3) != 0)) {
        FUN_0c3cee8c(3,0x2cc14840,0x2cc147f8,0x30e);
      }
      else {
        iVar1 = unaff_r7[2] + uVar9;
        uVar5 = (uVar9 >> 2) * 3;
        if (*(char *)(iVar1 + -1) == '=') {
          uVar5 = uVar5 - 1;
        }
        if ((uVar9 != 1) && (*(char *)(iVar1 + -2) == '=')) {
          uVar5 = uVar5 - 1;
        }
        if ((*(uint *)(unaff_r7[5] + 0xc) == 0) || (*(uint *)(unaff_r7[5] + 0xc) == uVar5)) {
          *unaff_r7 = uVar9;
          unaff_r7[1] = unaff_r7[2];
          unaff_r7[2] = uVar5;
          unaff_r4 = FUN_0ca57fd4(uVar5);
          if (unaff_r4 == 0) {
            FUN_0c3cee8c(3,0x2cc14740,0x2cc147f8,0x323);
          }
          else {
            iVar1 = FUN_0c3c1264(unaff_r7[1],*unaff_r7,unaff_r4,unaff_r7[2]);
            if (iVar1 == 0) {
              if ((!(bool)cVar12) || (unaff_r7[0xe] - 7 < 7)) goto LAB_0c3cf58a;
              FUN_0c3cee8c(3,0x2cc148e0,0x2cc147f8,0x331);
              FUN_0ca57f88(unaff_r4);
            }
            else {
              FUN_0c3cee8c(3,0x2cc148b4,0x2cc147f8,0x32a);
              FUN_0ca57f88(unaff_r4);
            }
LAB_0c3cf5b6:
            uVar9 = unaff_r7[0xd];
LAB_0c3cf5b8:
            if (uVar9 != 0) {
              FUN_0ca57f88();
              unaff_r7[0xd] = 0;
            }
          }
        }
        else {
          FUN_0c3cee8c(3,0x2cc14874,0x2cc147f8,0x31b);
        }
      }
    }
    FUN_0c3cee8c(3,0x2cc14a74,0x2cc14458,0x48a);
    uVar11 = 0xca;
    unaff_r4 = 0;
    uVar6 = 0x2cc14274;
LAB_0c3cf64e:
    uVar9 = unaff_r7[10];
    *(undefined4 *)unaff_r7[0x20] = uVar6;
    if (uVar9 != 0) {
      FUN_0ca57f88();
      unaff_r7[10] = 0;
    }
    if (*unaff_r10 != 0) {
      FUN_0ca57f88();
      *unaff_r10 = 0;
    }
    if (*(int *)unaff_r7[0x1c] != 0) {
      FUN_0ca57f88();
      *(undefined4 *)unaff_r7[0x1c] = 0;
    }
  }
  iVar7 = *(int *)(unaff_r5 + 0xc);
  iVar1 = unaff_r4;
  if (iVar7 != 0) {
    if ((*(int *)(iVar7 + 0x10) != 0) && (unaff_r7[0xf] != 0)) {
      FUN_0ca57f88();
      iVar7 = *(int *)(unaff_r5 + 0xc);
    }
    if ((*(int *)(iVar7 + 0x18) != 0) && (unaff_r7[0xd] != 0)) {
      FUN_0ca57f88();
      iVar7 = *(int *)(unaff_r5 + 0xc);
    }
    if (*(char **)(iVar7 + 4) == (char *)0x0) {
      return uVar11;
    }
    if (**(char **)(iVar7 + 4) == '\0') {
      return uVar11;
    }
    iVar1 = *(int *)(iVar7 + 0xc);
  }
  if (iVar1 == 0) {
    return uVar11;
  }
  FUN_0ca57f88(unaff_r4);
  return uVar11;
}


