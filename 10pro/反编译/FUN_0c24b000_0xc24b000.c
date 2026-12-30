// FUN_0c24b000 @ 0xc24b000  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c24b000(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  
  if (unaff_r9 != (int *)0x0) {
    do {
      iVar2 = FUN_0c261220(*unaff_r9,0x2cb42e88,0x13);
      if ((iVar2 != 0) && (*(byte *)(*unaff_r9 + 0x13) - 0x3a < 2)) {
        *(byte *)(unaff_r4 + 0x91c) = *(byte *)(unaff_r4 + 0x91c) | 1;
        *(byte *)(unaff_r4 + 0x91c) = *(byte *)(unaff_r4 + 0x91c) & 0xfd;
        goto LAB_0c24ac44;
      }
      unaff_r9 = (int *)unaff_r9[1];
    } while (unaff_r9 != (int *)0x0);
  }
  iVar2 = *(int *)(unaff_r4 + 0xcd4);
  iVar5 = *(int *)(unaff_r4 + 0xcd8);
  if (iVar2 == 0) {
    iVar2 = 0x2cb31d9c;
  }
  if (iVar5 == 0) {
    iVar5 = 0x2cb31d9c;
  }
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  iVar2 = FUN_0c254e04(0x2cb42e9c,iVar2,iVar5);
  if (iVar2 == 0) {
    return 0x1b;
  }
  uVar3 = func_0x0c4c85b0();
  iVar5 = FUN_0c234ebc(iVar2,uVar3,unaff_r7 + 0xc,unaff_r7 + 8);
  if (iVar5 != 0) {
    (*pcRam200c9aec)(iVar2);
    return iVar5;
  }
  if (*(int *)(unaff_r7 + 0xc) == 0) {
    (*pcRam200c9aec)(iVar2);
    return 9;
  }
  (*pcRam200c9aec)(*(undefined4 *)(unaff_r4 + 0xca4));
  uVar3 = FUN_0c254e04(_FUN_0c24b16c,0x2cb42ea4,*(undefined4 *)(unaff_r7 + 0xc));
  pcVar1 = pcRam200c9aec;
  *(undefined4 *)(unaff_r4 + 0xca4) = uVar3;
  (*pcVar1)(*(undefined4 *)(unaff_r7 + 0xc));
  if (*(int *)(unaff_r4 + 0xca4) == 0) {
    (*pcRam200c9aec)(iVar2);
    return 0x1b;
  }
  (*pcRam200c9aec)();
  *(byte *)(unaff_r4 + 0x91c) = *(byte *)(unaff_r4 + 0x91c) | 1;
  if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
    FUN_0c23f820();
  }
  *(byte *)(unaff_r4 + 0x91c) =
       *(byte *)(unaff_r4 + 0x91c) & 0xfd | (byte)((~(uint)*(byte *)(unaff_r4 + 0x91c) & 1) << 1);
LAB_0c24ac44:
  iVar2 = FUN_0c26a118();
  if ((iVar2 == 0) && (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x1c2) << 0x1a))) {
    *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) | 1;
  }
  else {
    iVar2 = *(int *)(unaff_r4 + 0x904);
    if (iVar2 == 0x80) {
      iVar2 = FUN_0c24e9ac();
      if (iVar2 != 0) goto LAB_0c24ac64;
      if (*(int *)(unaff_r4 + 0x904) == 0x40) {
        if (*(int *)(unaff_r4 + 0x5a4) == 0) {
          *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) | 1;
        }
        else {
          uVar3 = 0x2cb4ae04;
LAB_0c24ae42:
          *(undefined4 *)(unaff_r7 + 4) = uVar3;
          iVar2 = FUN_0c2617ec();
          if (iVar2 == 0) {
LAB_0c24adcc:
            (*pcRam200c9aec)(*(undefined4 *)(unaff_r4 + 0xcb0));
            iVar2 = FUN_0c254e04(_FUN_0c24afc8,*(undefined4 *)(unaff_r4 + 0x5a4));
            *(int *)(unaff_r4 + 0xcb0) = iVar2;
            if (iVar2 == 0) {
FUN_0c24b130:
              iVar2 = 0x1b;
              goto LAB_0c24ac64;
            }
            *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) | 1;
          }
          else {
            *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) | 1;
          }
        }
      }
    }
    else if (iVar2 == 8) {
      iVar2 = FUN_0c24fcc0();
      if (iVar2 != 0) goto LAB_0c24ac64;
      if (*(int *)(unaff_r4 + 0x904) == 0x40) {
        if (*(int *)(unaff_r4 + 0x5a4) != 0) {
          uVar3 = 0x2cb42e70;
          goto LAB_0c24ae42;
        }
        *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) | 1;
      }
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 1) {
          if (*(int *)(unaff_r4 + 0xccc) == 0) {
LAB_0c24ad7a:
            *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) | 1;
          }
          else {
            iVar2 = FUN_0c2617ec();
            iVar5 = _FUN_0c24afb4;
            if (iVar2 == 0) {
              iVar2 = *(int *)(unaff_r4 + 0xccc);
              iVar4 = *(int *)(unaff_r4 + 0xcd0);
              *(undefined4 *)(unaff_r7 + 8) = 0;
              *(undefined4 *)(unaff_r7 + 0xc) = 0;
              if (iVar4 == 0) {
                iVar4 = iVar5;
              }
              if (iVar2 == 0) {
                iVar2 = iVar5;
              }
              iVar4 = FUN_0c254e04(0x2cb42e9c,iVar2,iVar4);
              if (iVar4 != 0) {
                uVar3 = func_0x0c4c85b0();
                iVar2 = FUN_0c234ebc(iVar4,uVar3,unaff_r7 + 0xc,unaff_r7 + 8);
                if (iVar2 != 0) {
                  (*pcRam200c9aec)(iVar4);
                  goto LAB_0c24ac64;
                }
                if (*(int *)(unaff_r7 + 0xc) == 0) {
                  (*pcRam200c9aec)(iVar4);
                  iVar2 = 9;
                  goto LAB_0c24ac64;
                }
                (*pcRam200c9aec)(*(undefined4 *)(unaff_r4 + 0xcb0));
                uVar3 = FUN_0c254e04(0x2cb42eac,iVar5,*(undefined4 *)(unaff_r7 + 0xc));
                pcVar1 = pcRam200c9aec;
                *(undefined4 *)(unaff_r4 + 0xcb0) = uVar3;
                (*pcVar1)(*(undefined4 *)(unaff_r7 + 0xc));
                if (*(int *)(unaff_r4 + 0xcb0) != 0) {
                  (*pcRam200c9aec)();
                  *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) | 1;
                  if ((*(int *)(unaff_r4 + 0x904) == 0x40) && (*(int *)(unaff_r4 + 0x5a4) != 0)) {
                    uVar3 = 0x2cb42e78;
                    goto LAB_0c24ae42;
                  }
                  goto LAB_0c24ad40;
                }
                (*pcRam200c9aec)(iVar4);
              }
              goto FUN_0c24b130;
            }
            *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) | 1;
            if ((*(int *)(unaff_r4 + 0x904) == 0x40) && (*(int *)(unaff_r4 + 0x5a4) != 0))
            goto LAB_0c24adbe;
          }
        }
        else if (iVar2 == 0x40) {
          if (*(int *)(unaff_r4 + 0x5a4) != 0) {
LAB_0c24adbe:
            iVar2 = FUN_0c2617ec();
            if (iVar2 == 0) goto LAB_0c24adcc;
          }
          goto LAB_0c24ad7a;
        }
        *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) & 0xfd;
        goto LAB_0c24ac60;
      }
      iVar2 = FUN_0c24fa30();
      if (iVar2 != 0) goto LAB_0c24ac64;
      if (*(int *)(unaff_r4 + 0x904) == 0x40) {
        if (*(int *)(unaff_r4 + 0x5a4) != 0) {
          uVar3 = 0x2cc950dc;
          goto LAB_0c24ae42;
        }
        *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) | 1;
      }
    }
LAB_0c24ad40:
    if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820();
    }
    *(byte *)(unaff_r4 + 0x90c) =
         *(byte *)(unaff_r4 + 0x90c) & 0xfd | (byte)((~(uint)*(byte *)(unaff_r4 + 0x90c) & 1) << 1);
  }
LAB_0c24ac60:
  iVar2 = 0;
LAB_0c24ac64:
  if (((*(byte *)(unaff_r4 + 0x90c) & 3) == 2) || ((*(byte *)(unaff_r4 + 0x91c) & 3) == 2)) {
    if ((unaff_r6 != 0) && (unaff_r6 = unaff_r6 + -5, unaff_r6 != 0)) {
      unaff_r6 = 1;
    }
  }
  else {
    unaff_r6 = 0;
  }
  *(byte *)(unaff_r5 + 0x1c2) = *(byte *)(unaff_r5 + 0x1c2) & 0xfe | (byte)unaff_r6 & 1;
  return iVar2;
}


