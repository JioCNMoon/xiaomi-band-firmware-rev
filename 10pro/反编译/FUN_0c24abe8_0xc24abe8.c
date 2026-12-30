// FUN_0c24abe8 @ 0xc24abe8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c24abe8(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                byte param_6)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iStack_28;
  int iStack_24;
  
  if ((((*(byte *)(param_2 + 0x1c0) & 5) != 5) && (*(int *)(param_1 + 0xccc) == 0)) &&
     (*(int *)(param_1 + 0x5a4) == 0)) {
    *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
    *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) | 1;
    return 0;
  }
  if ((*(int *)(param_1 + 0x900) != 0) && (*(int *)(param_1 + 0x904) == 0)) {
    *(int *)(param_1 + 0x904) = *(int *)(param_1 + 0x900);
  }
  if ((*(int *)(param_1 + 0x910) != 0) && (*(int *)(param_1 + 0x914) == 0)) {
    *(int *)(param_1 + 0x914) = *(int *)(param_1 + 0x910);
  }
  uVar7 = (uint)*(byte *)(param_2 + 0x1c0);
  if (((int)(uVar7 << 0x1f) < 0) && ((uVar7 << 0x1c) >> 0x1f == (uint)param_6)) {
    iVar2 = *(int *)(param_1 + 0x914);
    if (iVar2 == 0x80) {
      iVar2 = FUN_0c24e9ac(param_1,1);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(int *)(param_1 + 0x914) == 0x40) {
        *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) | 1;
      }
      uVar4 = 0x2cb4ae04;
    }
    else if (iVar2 == 8) {
      iVar2 = FUN_0c24fcc0(param_1,1);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(int *)(param_1 + 0x914) == 0x40) {
        *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) | 1;
      }
      uVar4 = 0x2cb42e70;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 1) {
          if ((int)(uVar7 << 0x1d) < 0) {
            if (((int)(uVar7 << 0x1a) < 0) && ((int)((uint)*(byte *)(param_1 + 0x65b) << 0x1e) < 0))
            {
              piVar8 = *(int **)(param_1 + 0x454);
            }
            else {
              piVar8 = *(int **)(param_1 + 0x208);
            }
            for (; piVar8 != (int *)0x0; piVar8 = (int *)piVar8[1]) {
              iVar2 = FUN_0c261220(*piVar8,0x2cb42e88,0x13);
              if ((iVar2 != 0) && (*(byte *)(*piVar8 + 0x13) - 0x3a < 2)) goto LAB_0c24af7a;
            }
            iVar2 = *(int *)(param_1 + 0xcd4);
            iVar6 = *(int *)(param_1 + 0xcd8);
            if (iVar2 == 0) {
              iVar2 = 0x2cb31d9c;
            }
            if (iVar6 == 0) {
              iVar6 = 0x2cb31d9c;
            }
            iStack_28 = 0;
            iStack_24 = 0;
            iVar2 = FUN_0c254e04(0x2cb42e9c,iVar2,iVar6);
            if (iVar2 == 0) {
              return 0x1b;
            }
            uVar4 = func_0x0c4c85b0();
            iVar6 = FUN_0c234ebc(iVar2,uVar4,&iStack_24,&iStack_28);
            if (iVar6 != 0) {
              (*pcRam200c9aec)(iVar2);
              return iVar6;
            }
            if (iStack_24 == 0) {
              (*pcRam200c9aec)(iVar2);
              return 9;
            }
            (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xca4));
            uVar4 = FUN_0c254e04(_FUN_0c24b16c,0x2cb42ea4,iStack_24);
            pcVar1 = pcRam200c9aec;
            *(undefined4 *)(param_1 + 0xca4) = uVar4;
            (*pcVar1)(iStack_24);
            if (*(int *)(param_1 + 0xca4) == 0) {
              (*pcRam200c9aec)(iVar2);
              return 0x1b;
            }
            (*pcRam200c9aec)();
            uVar4 = 0x2cb42e78;
            *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) | 1;
            goto LAB_0c24af38;
          }
LAB_0c24af7a:
          *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) | 1;
        }
        else if (iVar2 == 0x40) goto LAB_0c24af7a;
        *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) & 0xfd;
        goto LAB_0c24ac44;
      }
      iVar2 = FUN_0c24fa30(param_1,1,param_3,param_5);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(int *)(param_1 + 0x914) == 0x40) {
        *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) | 1;
      }
      uVar4 = 0x2cc950dc;
    }
LAB_0c24af38:
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      iVar2 = *(int *)(param_1 + 0xcd4);
      if (*(int *)(param_1 + 0xcd4) == 0) {
        iVar2 = _FUN_0c24afb4;
      }
      FUN_0c23f820(param_1,0x2cb42ec8,0x2cb3ccd8,uVar4,iVar2);
    }
    *(byte *)(param_1 + 0x91c) =
         *(byte *)(param_1 + 0x91c) & 0xfd | (byte)((~(uint)*(byte *)(param_1 + 0x91c) & 1) << 1);
  }
  else {
    *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) | 1;
  }
LAB_0c24ac44:
  iVar2 = FUN_0c26a118(param_1);
  if ((iVar2 == 0) && (-1 < (int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1a))) {
    *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x904);
    if (iVar2 == 0x80) {
      iVar2 = FUN_0c24e9ac(param_1,0);
      if (iVar2 != 0) goto LAB_0c24ac64;
      if (*(int *)(param_1 + 0x904) == 0x40) {
        if (*(int *)(param_1 + 0x5a4) != 0) {
          uVar4 = 0x2cb4ae04;
LAB_0c24ae42:
          iVar2 = FUN_0c2617ec(param_1,0x2cb42ee8,0xd);
          if (iVar2 == 0) {
LAB_0c24adcc:
            (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xcb0));
            iVar2 = FUN_0c254e04(_FUN_0c24afc8,*(undefined4 *)(param_1 + 0x5a4));
            *(int *)(param_1 + 0xcb0) = iVar2;
            if (iVar2 == 0) {
FUN_0c24b130:
              iVar2 = 0x1b;
              goto LAB_0c24ac64;
            }
            *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
            uVar4 = 0x2cb42e80;
          }
          else {
            *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
          }
          goto LAB_0c24ad40;
        }
        *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
      }
      uVar4 = 0x2cb4ae04;
    }
    else if (iVar2 == 8) {
      iVar2 = FUN_0c24fcc0(param_1,0);
      if (iVar2 != 0) goto LAB_0c24ac64;
      if (*(int *)(param_1 + 0x904) == 0x40) {
        if (*(int *)(param_1 + 0x5a4) != 0) {
          uVar4 = 0x2cb42e70;
          goto LAB_0c24ae42;
        }
        *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
      }
      uVar4 = 0x2cb42e70;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 1) {
          if (*(int *)(param_1 + 0xccc) == 0) {
LAB_0c24ad7a:
            *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
          }
          else {
            iVar2 = FUN_0c2617ec(param_1,0x2cb42ee8,0xd);
            iVar6 = _FUN_0c24afb4;
            if (iVar2 == 0) {
              iVar3 = *(int *)(param_1 + 0xcd0);
              if (*(int *)(param_1 + 0xcd0) == 0) {
                iVar3 = _FUN_0c24afb4;
              }
              iVar5 = *(int *)(param_1 + 0xccc);
              if (*(int *)(param_1 + 0xccc) == 0) {
                iVar5 = _FUN_0c24afb4;
              }
              iStack_28 = iVar2;
              iStack_24 = iVar2;
              iVar3 = FUN_0c254e04(0x2cb42e9c,iVar5,iVar3);
              if (iVar3 != 0) {
                uVar4 = func_0x0c4c85b0();
                iVar2 = FUN_0c234ebc(iVar3,uVar4,&iStack_24,&iStack_28);
                if (iVar2 != 0) {
                  (*pcRam200c9aec)(iVar3);
                  goto LAB_0c24ac64;
                }
                if (iStack_24 == 0) {
                  (*pcRam200c9aec)(iVar3);
                  iVar2 = 9;
                  goto LAB_0c24ac64;
                }
                (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xcb0));
                uVar4 = FUN_0c254e04(0x2cb42eac,iVar6,iStack_24);
                pcVar1 = pcRam200c9aec;
                *(undefined4 *)(param_1 + 0xcb0) = uVar4;
                (*pcVar1)(iStack_24);
                if (*(int *)(param_1 + 0xcb0) != 0) {
                  (*pcRam200c9aec)();
                  *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
                  uVar4 = _FUN_0c24afe0;
                  if ((*(int *)(param_1 + 0x904) == 0x40) && (*(int *)(param_1 + 0x5a4) != 0)) {
                    uVar4 = 0x2cb42e78;
                    goto LAB_0c24ae42;
                  }
                  goto LAB_0c24ad40;
                }
                (*pcRam200c9aec)(iVar3);
              }
              goto FUN_0c24b130;
            }
            *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
            if ((*(int *)(param_1 + 0x904) == 0x40) && (*(int *)(param_1 + 0x5a4) != 0))
            goto LAB_0c24adbe;
          }
        }
        else if (iVar2 == 0x40) {
          if (*(int *)(param_1 + 0x5a4) != 0) {
LAB_0c24adbe:
            iVar2 = FUN_0c2617ec(param_1,0x2cb42ee8,0xd);
            if (iVar2 == 0) goto LAB_0c24adcc;
          }
          goto LAB_0c24ad7a;
        }
        *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) & 0xfd;
        goto LAB_0c24ac60;
      }
      iVar2 = FUN_0c24fa30(param_1,0,param_3,param_5);
      if (iVar2 != 0) goto LAB_0c24ac64;
      if (*(int *)(param_1 + 0x904) == 0x40) {
        if (*(int *)(param_1 + 0x5a4) != 0) {
          uVar4 = 0x2cc950dc;
          goto LAB_0c24ae42;
        }
        *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
      }
      uVar4 = 0x2cc950dc;
    }
LAB_0c24ad40:
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      iVar2 = *(int *)(param_1 + 0xccc);
      if (*(int *)(param_1 + 0xccc) == 0) {
        iVar2 = _FUN_0c24afb4;
      }
      FUN_0c23f820(param_1,0x2cb42ec8,0x2cb42f14,uVar4,iVar2);
    }
    *(byte *)(param_1 + 0x90c) =
         *(byte *)(param_1 + 0x90c) & 0xfd | (byte)((~(uint)*(byte *)(param_1 + 0x90c) & 1) << 1);
  }
LAB_0c24ac60:
  iVar2 = 0;
LAB_0c24ac64:
  if (((*(byte *)(param_1 + 0x90c) & 3) == 2) || ((*(byte *)(param_1 + 0x91c) & 3) == 2)) {
    if ((param_4 != 0) && (param_4 = param_4 + -5, param_4 != 0)) {
      param_4 = 1;
    }
  }
  else {
    param_4 = 0;
  }
  *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) & 0xfe | (byte)param_4 & 1;
  return iVar2;
}


