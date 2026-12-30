// FUN_0c24b02c @ 0xc24b02c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c24b02c(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  char in_ZR;
  
  while (in_ZR == '\0') {
    iVar3 = FUN_0c261220(*unaff_r9);
    if ((iVar3 != 0) && (*(byte *)(*unaff_r9 + 0x13) - 0x3a < 2)) {
      *(byte *)(unaff_r4 + 0x91c) = *(byte *)(unaff_r4 + 0x91c) | 1;
      *(byte *)(unaff_r4 + 0x91c) = *(byte *)(unaff_r4 + 0x91c) & 0xfd;
      goto LAB_0c24ac44;
    }
    unaff_r9 = (int *)unaff_r9[1];
    in_ZR = unaff_r9 == (int *)0x0;
  }
  iVar3 = *(int *)(unaff_r4 + 0xcd4);
  iVar5 = *(int *)(unaff_r4 + 0xcd8);
  if (iVar3 == 0) {
    iVar3 = 0x2cb31d9c;
  }
  if (iVar5 == 0) {
    iVar5 = 0x2cb31d9c;
  }
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  iVar3 = FUN_0c254e04(0x2cb42e9c,iVar3,iVar5);
  if (iVar3 == 0) {
    return 0x1b;
  }
  uVar2 = func_0x0c4c85b0();
  iVar5 = FUN_0c234ebc(iVar3,uVar2,unaff_r7 + 0xc,unaff_r7 + 8);
  if (iVar5 != 0) {
    (*pcRam200c9aec)(iVar3);
    return iVar5;
  }
  if (*(int *)(unaff_r7 + 0xc) == 0) {
    (*pcRam200c9aec)(iVar3);
    return 9;
  }
  (*pcRam200c9aec)(*(undefined4 *)(unaff_r4 + 0xca4));
  uVar2 = FUN_0c254e04(_FUN_0c24b16c,0x2cb42ea4,*(undefined4 *)(unaff_r7 + 0xc));
  pcVar1 = pcRam200c9aec;
  *(undefined4 *)(unaff_r4 + 0xca4) = uVar2;
  (*pcVar1)(*(undefined4 *)(unaff_r7 + 0xc));
  if (*(int *)(unaff_r4 + 0xca4) == 0) {
    (*pcRam200c9aec)(iVar3);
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
  iVar3 = FUN_0c26a118();
  if ((iVar3 == 0) && (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x1c2) << 0x1a))) {
    *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) | 1;
  }
  else {
    iVar3 = *(int *)(unaff_r4 + 0x904);
    if (iVar3 == 0x80) {
      iVar3 = FUN_0c24e9ac();
      if (iVar3 != 0) goto LAB_0c24ac64;
      if (*(int *)(unaff_r4 + 0x904) == 0x40) {
        if (*(int *)(unaff_r4 + 0x5a4) == 0) {
          *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) | 1;
        }
        else {
          uVar2 = 0x2cb4ae04;
LAB_0c24ae42:
          *(undefined4 *)(unaff_r7 + 4) = uVar2;
          iVar3 = FUN_0c2617ec();
          if (iVar3 == 0) {
LAB_0c24adcc:
            (*pcRam200c9aec)(*(undefined4 *)(unaff_r4 + 0xcb0));
            iVar3 = FUN_0c254e04(_FUN_0c24afc8,*(undefined4 *)(unaff_r4 + 0x5a4));
            *(int *)(unaff_r4 + 0xcb0) = iVar3;
            if (iVar3 == 0) {
FUN_0c24b130:
              iVar3 = 0x1b;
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
    else if (iVar3 == 8) {
      iVar3 = FUN_0c24fcc0();
      if (iVar3 != 0) goto LAB_0c24ac64;
      if (*(int *)(unaff_r4 + 0x904) == 0x40) {
        if (*(int *)(unaff_r4 + 0x5a4) != 0) {
          uVar2 = 0x2cb42e70;
          goto LAB_0c24ae42;
        }
        *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) | 1;
      }
    }
    else {
      if (iVar3 != 2) {
        if (iVar3 == 1) {
          if (*(int *)(unaff_r4 + 0xccc) == 0) {
LAB_0c24ad7a:
            *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) | 1;
          }
          else {
            iVar3 = FUN_0c2617ec();
            iVar5 = _FUN_0c24afb4;
            if (iVar3 == 0) {
              iVar3 = *(int *)(unaff_r4 + 0xccc);
              iVar4 = *(int *)(unaff_r4 + 0xcd0);
              *(undefined4 *)(unaff_r7 + 8) = 0;
              *(undefined4 *)(unaff_r7 + 0xc) = 0;
              if (iVar4 == 0) {
                iVar4 = iVar5;
              }
              if (iVar3 == 0) {
                iVar3 = iVar5;
              }
              iVar4 = FUN_0c254e04(0x2cb42e9c,iVar3,iVar4);
              if (iVar4 != 0) {
                uVar2 = func_0x0c4c85b0();
                iVar3 = FUN_0c234ebc(iVar4,uVar2,unaff_r7 + 0xc,unaff_r7 + 8);
                if (iVar3 != 0) {
                  (*pcRam200c9aec)(iVar4);
                  goto LAB_0c24ac64;
                }
                if (*(int *)(unaff_r7 + 0xc) == 0) {
                  (*pcRam200c9aec)(iVar4);
                  iVar3 = 9;
                  goto LAB_0c24ac64;
                }
                (*pcRam200c9aec)(*(undefined4 *)(unaff_r4 + 0xcb0));
                uVar2 = FUN_0c254e04(0x2cb42eac,iVar5,*(undefined4 *)(unaff_r7 + 0xc));
                pcVar1 = pcRam200c9aec;
                *(undefined4 *)(unaff_r4 + 0xcb0) = uVar2;
                (*pcVar1)(*(undefined4 *)(unaff_r7 + 0xc));
                if (*(int *)(unaff_r4 + 0xcb0) != 0) {
                  (*pcRam200c9aec)();
                  *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) | 1;
                  if ((*(int *)(unaff_r4 + 0x904) == 0x40) && (*(int *)(unaff_r4 + 0x5a4) != 0)) {
                    uVar2 = 0x2cb42e78;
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
        else if (iVar3 == 0x40) {
          if (*(int *)(unaff_r4 + 0x5a4) != 0) {
LAB_0c24adbe:
            iVar3 = FUN_0c2617ec();
            if (iVar3 == 0) goto LAB_0c24adcc;
          }
          goto LAB_0c24ad7a;
        }
        *(byte *)(unaff_r4 + 0x90c) = *(byte *)(unaff_r4 + 0x90c) & 0xfd;
        goto LAB_0c24ac60;
      }
      iVar3 = FUN_0c24fa30();
      if (iVar3 != 0) goto LAB_0c24ac64;
      if (*(int *)(unaff_r4 + 0x904) == 0x40) {
        if (*(int *)(unaff_r4 + 0x5a4) != 0) {
          uVar2 = 0x2cc950dc;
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
  iVar3 = 0;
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
  return iVar3;
}


