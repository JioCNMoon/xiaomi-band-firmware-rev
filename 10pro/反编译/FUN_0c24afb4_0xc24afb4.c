// FUN_0c24afb4 @ 0xc24afb4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c24afb4(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_r3;
  int iVar5;
  int iVar6;
  int unaff_r5;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  *(int **)(in_r3 * 2) = (int *)(in_r3 + 6);
  iVar5 = *(int *)(in_r3 + 6);
  iVar6 = *(int *)(in_r3 + 10);
  iVar7 = *(int *)(in_r3 + 0xe);
  iVar8 = *(int *)(in_r3 + 0x12);
  if (iVar5 << 0x1d < 0) {
    if ((iVar5 << 0x1a < 0) && ((int)((uint)*(byte *)(iVar6 + 0x65b) << 0x1e) < 0)) {
      piVar9 = *(int **)(iVar6 + 0x454);
    }
    else {
      piVar9 = *(int **)(iVar6 + 0x208);
    }
    for (; piVar9 != (int *)0x0; piVar9 = (int *)piVar9[1]) {
      iVar5 = FUN_0c261220(*piVar9,0x2cb42e88,0x13);
      if ((iVar5 != 0) && (*(byte *)(*piVar9 + 0x13) - 0x3a < 2)) goto LAB_0c24ace8;
    }
    iVar5 = *(int *)(iVar6 + 0xcd4);
    iVar4 = *(int *)(iVar6 + 0xcd8);
    if (iVar5 == 0) {
      iVar5 = 0x2cb31d9c;
    }
    if (iVar4 == 0) {
      iVar4 = 0x2cb31d9c;
    }
    *(undefined4 *)(iVar8 + 8) = 0;
    *(undefined4 *)(iVar8 + 0xc) = 0;
    iVar5 = FUN_0c254e04(0x2cb42e9c,iVar5,iVar4);
    if (iVar5 == 0) {
      return 0x1b;
    }
    uVar2 = func_0x0c4c85b0();
    iVar4 = FUN_0c234ebc(iVar5,uVar2,iVar8 + 0xc,iVar8 + 8);
    if (iVar4 != 0) {
      (*pcRam200c9aec)(iVar5);
      return iVar4;
    }
    if (*(int *)(iVar8 + 0xc) == 0) {
      (*pcRam200c9aec)(iVar5);
      return 9;
    }
    (*pcRam200c9aec)(*(undefined4 *)(iVar6 + 0xca4));
    uVar2 = FUN_0c254e04(_FUN_0c24b16c,0x2cb42ea4,*(undefined4 *)(iVar8 + 0xc));
    pcVar1 = pcRam200c9aec;
    *(undefined4 *)(iVar6 + 0xca4) = uVar2;
    (*pcVar1)(*(undefined4 *)(iVar8 + 0xc));
    if (*(int *)(iVar6 + 0xca4) == 0) {
      (*pcRam200c9aec)(iVar5);
      return 0x1b;
    }
    (*pcRam200c9aec)();
    *(byte *)(iVar6 + 0x91c) = *(byte *)(iVar6 + 0x91c) | 1;
    if ((int)((uint)*(byte *)(iVar6 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(iVar6,uRam0c24afb8,0x2cb3ccd8,0x2cb42e78);
    }
    *(byte *)(iVar6 + 0x91c) =
         *(byte *)(iVar6 + 0x91c) & 0xfd | (byte)((~(uint)*(byte *)(iVar6 + 0x91c) & 1) << 1);
  }
  else {
LAB_0c24ace8:
    *(byte *)(iVar6 + 0x91c) = *(byte *)(iVar6 + 0x91c) | 1;
    *(byte *)(iVar6 + 0x91c) = *(byte *)(iVar6 + 0x91c) & 0xfd;
  }
  iVar5 = FUN_0c26a118(iVar6);
  if ((iVar5 == 0) && (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x1c2) << 0x1a))) {
    *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
  }
  else {
    iVar5 = *(int *)(iVar6 + 0x904);
    if (iVar5 == 0x80) {
      iVar5 = FUN_0c24e9ac(iVar6,0);
      if (iVar5 != 0) goto LAB_0c24ac64;
      if (*(int *)(iVar6 + 0x904) == 0x40) {
        if (*(int *)(iVar6 + 0x5a4) != 0) {
          uVar2 = 0x2cb4ae04;
LAB_0c24ae42:
          *(undefined4 *)(iVar8 + 4) = uVar2;
          iVar5 = FUN_0c2617ec(iVar6,0x2cb42ee8,0xd);
          uVar2 = *(undefined4 *)(iVar8 + 4);
          if (iVar5 == 0) {
LAB_0c24adcc:
            (*pcRam200c9aec)(*(undefined4 *)(iVar6 + 0xcb0));
            iVar5 = FUN_0c254e04(_FUN_0c24afc8,*(undefined4 *)(iVar6 + 0x5a4));
            *(int *)(iVar6 + 0xcb0) = iVar5;
            if (iVar5 == 0) {
FUN_0c24b130:
              iVar5 = 0x1b;
              goto LAB_0c24ac64;
            }
            *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
            uVar2 = 0x2cb42e80;
          }
          else {
            *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
          }
          goto LAB_0c24ad40;
        }
        *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
      }
      uVar2 = 0x2cb4ae04;
    }
    else if (iVar5 == 8) {
      iVar5 = FUN_0c24fcc0(iVar6,0);
      if (iVar5 != 0) goto LAB_0c24ac64;
      if (*(int *)(iVar6 + 0x904) == 0x40) {
        if (*(int *)(iVar6 + 0x5a4) != 0) {
          uVar2 = 0x2cb42e70;
          goto LAB_0c24ae42;
        }
        *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
      }
      uVar2 = 0x2cb42e70;
    }
    else {
      if (iVar5 != 2) {
        if (iVar5 == 1) {
          if (*(int *)(iVar6 + 0xccc) == 0) {
LAB_0c24ad7a:
            *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
          }
          else {
            iVar5 = FUN_0c2617ec(iVar6,0x2cb42ee8,0xd);
            iVar4 = _FUN_0c24afb4;
            if (iVar5 == 0) {
              iVar5 = *(int *)(iVar6 + 0xccc);
              iVar3 = *(int *)(iVar6 + 0xcd0);
              *(undefined4 *)(iVar8 + 8) = 0;
              *(undefined4 *)(iVar8 + 0xc) = 0;
              if (iVar3 == 0) {
                iVar3 = iVar4;
              }
              if (iVar5 == 0) {
                iVar5 = iVar4;
              }
              iVar3 = FUN_0c254e04(0x2cb42e9c,iVar5,iVar3);
              if (iVar3 != 0) {
                uVar2 = func_0x0c4c85b0();
                iVar5 = FUN_0c234ebc(iVar3,uVar2,iVar8 + 0xc,iVar8 + 8);
                if (iVar5 != 0) {
                  (*pcRam200c9aec)(iVar3);
                  goto LAB_0c24ac64;
                }
                if (*(int *)(iVar8 + 0xc) == 0) {
                  (*pcRam200c9aec)(iVar3);
                  iVar5 = 9;
                  goto LAB_0c24ac64;
                }
                (*pcRam200c9aec)(*(undefined4 *)(iVar6 + 0xcb0));
                uVar2 = FUN_0c254e04(0x2cb42eac,iVar4,*(undefined4 *)(iVar8 + 0xc));
                pcVar1 = pcRam200c9aec;
                *(undefined4 *)(iVar6 + 0xcb0) = uVar2;
                (*pcVar1)(*(undefined4 *)(iVar8 + 0xc));
                if (*(int *)(iVar6 + 0xcb0) != 0) {
                  (*pcRam200c9aec)();
                  *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
                  uVar2 = _FUN_0c24afe0;
                  if ((*(int *)(iVar6 + 0x904) == 0x40) && (*(int *)(iVar6 + 0x5a4) != 0)) {
                    uVar2 = 0x2cb42e78;
                    goto LAB_0c24ae42;
                  }
                  goto LAB_0c24ad40;
                }
                (*pcRam200c9aec)(iVar3);
              }
              goto FUN_0c24b130;
            }
            *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
            if ((*(int *)(iVar6 + 0x904) == 0x40) && (*(int *)(iVar6 + 0x5a4) != 0))
            goto LAB_0c24adbe;
          }
        }
        else if (iVar5 == 0x40) {
          if (*(int *)(iVar6 + 0x5a4) != 0) {
LAB_0c24adbe:
            iVar5 = FUN_0c2617ec(iVar6,0x2cb42ee8,0xd);
            if (iVar5 == 0) goto LAB_0c24adcc;
          }
          goto LAB_0c24ad7a;
        }
        *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) & 0xfd;
        goto LAB_0c24ac60;
      }
      iVar5 = FUN_0c24fa30(iVar6,0);
      if (iVar5 != 0) goto LAB_0c24ac64;
      if (*(int *)(iVar6 + 0x904) == 0x40) {
        if (*(int *)(iVar6 + 0x5a4) != 0) {
          uVar2 = 0x2cc950dc;
          goto LAB_0c24ae42;
        }
        *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
      }
      uVar2 = 0x2cc950dc;
    }
LAB_0c24ad40:
    if ((int)((uint)*(byte *)(iVar6 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(iVar6,uRam0c24afb8,0x2cb42f14,uVar2);
    }
    *(byte *)(iVar6 + 0x90c) =
         *(byte *)(iVar6 + 0x90c) & 0xfd | (byte)((~(uint)*(byte *)(iVar6 + 0x90c) & 1) << 1);
  }
LAB_0c24ac60:
  iVar5 = 0;
LAB_0c24ac64:
  if (((*(byte *)(iVar6 + 0x90c) & 3) == 2) || ((*(byte *)(iVar6 + 0x91c) & 3) == 2)) {
    if ((iVar7 != 0) && (iVar7 = iVar7 + -5, iVar7 != 0)) {
      iVar7 = 1;
    }
  }
  else {
    iVar7 = 0;
  }
  *(byte *)(unaff_r5 + 0x1c2) = *(byte *)(unaff_r5 + 0x1c2) & 0xfe | (byte)iVar7 & 1;
  return iVar5;
}


