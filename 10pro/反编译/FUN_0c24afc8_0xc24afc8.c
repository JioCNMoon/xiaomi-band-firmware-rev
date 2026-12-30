// FUN_0c24afc8 @ 0xc24afc8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c24afc8(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int in_r3;
  int *unaff_r4;
  int iVar6;
  int unaff_r5;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  *(int **)(in_r3 * 2) = unaff_r4;
  iVar6 = unaff_r4[1];
  iVar7 = unaff_r4[2];
  iVar8 = unaff_r4[3];
  if (*unaff_r4 << 0x1d < 0) {
    if ((*unaff_r4 << 0x1a < 0) && ((int)((uint)*(byte *)(iVar6 + 0x65b) << 0x1e) < 0)) {
      piVar9 = *(int **)(iVar6 + 0x454);
    }
    else {
      piVar9 = *(int **)(iVar6 + 0x208);
    }
    for (; piVar9 != (int *)0x0; piVar9 = (int *)piVar9[1]) {
      iVar2 = FUN_0c261220(*piVar9,0x2cb42e88,0x13);
      if ((iVar2 != 0) && (*(byte *)(*piVar9 + 0x13) - 0x3a < 2)) goto LAB_0c24ace8;
    }
    iVar2 = *(int *)(iVar6 + 0xcd4);
    iVar5 = *(int *)(iVar6 + 0xcd8);
    if (iVar2 == 0) {
      iVar2 = 0x2cb31d9c;
    }
    if (iVar5 == 0) {
      iVar5 = 0x2cb31d9c;
    }
    *(undefined4 *)(iVar8 + 8) = 0;
    *(undefined4 *)(iVar8 + 0xc) = 0;
    iVar2 = FUN_0c254e04(0x2cb42e9c,iVar2,iVar5);
    if (iVar2 == 0) {
      return 0x1b;
    }
    uVar3 = func_0x0c4c85b0();
    iVar5 = FUN_0c234ebc(iVar2,uVar3,iVar8 + 0xc,iVar8 + 8);
    if (iVar5 != 0) {
      (*pcRam200c9aec)(iVar2);
      return iVar5;
    }
    if (*(int *)(iVar8 + 0xc) == 0) {
      (*pcRam200c9aec)(iVar2);
      return 9;
    }
    (*pcRam200c9aec)(*(undefined4 *)(iVar6 + 0xca4));
    uVar3 = FUN_0c254e04(_FUN_0c24b16c,0x2cb42ea4,*(undefined4 *)(iVar8 + 0xc));
    pcVar1 = pcRam200c9aec;
    *(undefined4 *)(iVar6 + 0xca4) = uVar3;
    (*pcVar1)(*(undefined4 *)(iVar8 + 0xc));
    if (*(int *)(iVar6 + 0xca4) == 0) {
      (*pcRam200c9aec)(iVar2);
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
  iVar2 = FUN_0c26a118(iVar6);
  if ((iVar2 == 0) && (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x1c2) << 0x1a))) {
    *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
  }
  else {
    iVar2 = *(int *)(iVar6 + 0x904);
    if (iVar2 == 0x80) {
      iVar2 = FUN_0c24e9ac(iVar6,0);
      if (iVar2 != 0) goto LAB_0c24ac64;
      if (*(int *)(iVar6 + 0x904) == 0x40) {
        if (*(int *)(iVar6 + 0x5a4) != 0) {
          uVar3 = 0x2cb4ae04;
LAB_0c24ae42:
          *(undefined4 *)(iVar8 + 4) = uVar3;
          iVar2 = FUN_0c2617ec(iVar6,0x2cb42ee8,0xd);
          uVar3 = *(undefined4 *)(iVar8 + 4);
          if (iVar2 == 0) {
LAB_0c24adcc:
            (*pcRam200c9aec)(*(undefined4 *)(iVar6 + 0xcb0));
            iVar8 = FUN_0c254e04(_FUN_0c24afc8,*(undefined4 *)(iVar6 + 0x5a4));
            *(int *)(iVar6 + 0xcb0) = iVar8;
            uVar3 = uRam0c24afcc;
            if (iVar8 == 0) {
FUN_0c24b130:
              iVar2 = 0x1b;
              goto LAB_0c24ac64;
            }
            *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
          }
          else {
            *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
          }
          goto LAB_0c24ad40;
        }
        *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
      }
      uVar3 = 0x2cb4ae04;
    }
    else if (iVar2 == 8) {
      iVar2 = FUN_0c24fcc0(iVar6,0);
      if (iVar2 != 0) goto LAB_0c24ac64;
      if (*(int *)(iVar6 + 0x904) == 0x40) {
        if (*(int *)(iVar6 + 0x5a4) != 0) {
          uVar3 = 0x2cb42e70;
          goto LAB_0c24ae42;
        }
        *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
      }
      uVar3 = 0x2cb42e70;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 1) {
          if (*(int *)(iVar6 + 0xccc) == 0) {
LAB_0c24ad7a:
            *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
          }
          else {
            iVar2 = FUN_0c2617ec(iVar6,0x2cb42ee8,0xd);
            iVar5 = _FUN_0c24afb4;
            if (iVar2 == 0) {
              iVar2 = *(int *)(iVar6 + 0xccc);
              iVar4 = *(int *)(iVar6 + 0xcd0);
              *(undefined4 *)(iVar8 + 8) = 0;
              *(undefined4 *)(iVar8 + 0xc) = 0;
              if (iVar4 == 0) {
                iVar4 = iVar5;
              }
              if (iVar2 == 0) {
                iVar2 = iVar5;
              }
              iVar4 = FUN_0c254e04(0x2cb42e9c,iVar2,iVar4);
              if (iVar4 != 0) {
                uVar3 = func_0x0c4c85b0();
                iVar2 = FUN_0c234ebc(iVar4,uVar3,iVar8 + 0xc,iVar8 + 8);
                if (iVar2 != 0) {
                  (*pcRam200c9aec)(iVar4);
                  goto LAB_0c24ac64;
                }
                if (*(int *)(iVar8 + 0xc) == 0) {
                  (*pcRam200c9aec)(iVar4);
                  iVar2 = 9;
                  goto LAB_0c24ac64;
                }
                (*pcRam200c9aec)(*(undefined4 *)(iVar6 + 0xcb0));
                uVar3 = FUN_0c254e04(0x2cb42eac,iVar5,*(undefined4 *)(iVar8 + 0xc));
                pcVar1 = pcRam200c9aec;
                *(undefined4 *)(iVar6 + 0xcb0) = uVar3;
                (*pcVar1)(*(undefined4 *)(iVar8 + 0xc));
                if (*(int *)(iVar6 + 0xcb0) != 0) {
                  (*pcRam200c9aec)();
                  *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
                  uVar3 = _FUN_0c24afe0;
                  if ((*(int *)(iVar6 + 0x904) == 0x40) && (*(int *)(iVar6 + 0x5a4) != 0)) {
                    uVar3 = 0x2cb42e78;
                    goto LAB_0c24ae42;
                  }
                  goto LAB_0c24ad40;
                }
                (*pcRam200c9aec)(iVar4);
              }
              goto FUN_0c24b130;
            }
            *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
            if ((*(int *)(iVar6 + 0x904) == 0x40) && (*(int *)(iVar6 + 0x5a4) != 0))
            goto LAB_0c24adbe;
          }
        }
        else if (iVar2 == 0x40) {
          if (*(int *)(iVar6 + 0x5a4) != 0) {
LAB_0c24adbe:
            iVar8 = FUN_0c2617ec(iVar6,0x2cb42ee8,0xd);
            if (iVar8 == 0) goto LAB_0c24adcc;
          }
          goto LAB_0c24ad7a;
        }
        *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) & 0xfd;
        goto LAB_0c24ac60;
      }
      iVar2 = FUN_0c24fa30(iVar6,0);
      if (iVar2 != 0) goto LAB_0c24ac64;
      if (*(int *)(iVar6 + 0x904) == 0x40) {
        if (*(int *)(iVar6 + 0x5a4) != 0) {
          uVar3 = 0x2cc950dc;
          goto LAB_0c24ae42;
        }
        *(byte *)(iVar6 + 0x90c) = *(byte *)(iVar6 + 0x90c) | 1;
      }
      uVar3 = 0x2cc950dc;
    }
LAB_0c24ad40:
    if ((int)((uint)*(byte *)(iVar6 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(iVar6,uRam0c24afb8,0x2cb42f14,uVar3);
    }
    *(byte *)(iVar6 + 0x90c) =
         *(byte *)(iVar6 + 0x90c) & 0xfd | (byte)((~(uint)*(byte *)(iVar6 + 0x90c) & 1) << 1);
  }
LAB_0c24ac60:
  iVar2 = 0;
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
  return iVar2;
}


