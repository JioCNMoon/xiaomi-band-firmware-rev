// FUN_0c24a82c @ 0xc24a82c  (thumb)

int FUN_0c24a82c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  
  iVar4 = *(int *)(param_1 + 0xe0);
  if (*(int *)(param_1 + 0x5a4) == 0) {
    uVar2 = 0xffffffbf;
  }
  else {
    uVar2 = 0xffffffff;
  }
  iVar6 = *(int *)(param_1 + 0x18);
  if (iVar4 - 100U < 100) {
    return 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xce0) << 0x1a) < 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x65d) << 0x1d) < 0) {
      return 0x16;
    }
    return 0;
  }
  if ((*(int *)(param_1 + 0xccc) == 0) && (*(int *)(param_1 + 0x5a4) == 0)) {
    if ((int)((uint)*(byte *)(iVar6 + 0x1c0) << 0x1d) < 0) {
      bVar5 = 0;
      if (iVar4 != 0x197) {
        if (-1 < (int)((uint)*(byte *)(iVar6 + 0x1c2) << 0x1f)) goto LAB_0c24a8e4;
LAB_0c24aad0:
        if (iVar4 < 300) goto LAB_0c24a974;
        if (bVar5 != 0) goto LAB_0c24a996;
        goto LAB_0c24a884;
      }
LAB_0c24a974:
      uVar2 = *(uint *)(param_1 + 0x918) & *(uint *)(param_1 + 0x910);
      if ((uVar2 & 4) == 0) {
        if ((uVar2 & 2) == 0) {
          if ((uVar2 & 8) == 0) {
            if ((uVar2 & 0x20) == 0) {
              if ((uVar2 & 1) == 0) {
                if ((uVar2 & 0x80) == 0) {
                  *(undefined4 *)(param_1 + 0x918) = 0;
                  *(undefined4 *)(param_1 + 0x914) = 0x40000000;
                  *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 0x20;
                  if (bVar5 == 0) {
                    if (299 < iVar4) {
                      if (-1 < (int)((uint)*(byte *)(param_1 + 0x65d) << 0x1d)) {
                        return 0;
                      }
                      iVar4 = 0x197;
                      goto LAB_0c24a892;
                    }
                    goto LAB_0c24a8ea;
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 0x918) = 0;
                  *(undefined4 *)(param_1 + 0x914) = 0x80;
                }
              }
              else {
                *(undefined4 *)(param_1 + 0x918) = 0;
                *(undefined4 *)(param_1 + 0x914) = 1;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x918) = 0;
              *(undefined4 *)(param_1 + 0x914) = 0x20;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x918) = 0;
            *(undefined4 *)(param_1 + 0x914) = 8;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x918) = 0;
          *(undefined4 *)(param_1 + 0x914) = 2;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x914) = 4;
        *(undefined4 *)(param_1 + 0x918) = 0;
      }
      goto LAB_0c24a996;
    }
LAB_0c24a8e4:
    if (iVar4 < 300) {
LAB_0c24a8ea:
      if ((int)((uint)*(byte *)(param_1 + 0x90c) << 0x1f) < 0) {
        return 0;
      }
      if (-1 < (int)((uint)*(byte *)(iVar6 + 0x1c2) << 0x1f)) {
        return 0;
      }
      if (*(char *)(param_1 + 0xcde) == '\0') {
        return 0;
      }
      if (*(char *)(param_1 + 0xcde) == '\x05') {
        return 0;
      }
      iVar4 = (*pcRam200c9ae4)(*(undefined4 *)(param_1 + 0xc34));
      *(int *)(param_1 + 0x110) = iVar4;
      if (iVar4 == 0) {
        return 0x1b;
      }
      iVar4 = *(int *)(param_1 + 0xe0);
      *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
    }
LAB_0c24a884:
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x65d) << 0x1d)) {
      return 0;
    }
    if (iVar4 < 400) {
      return 0;
    }
  }
  else {
    if (iVar4 != 0x191) {
      bVar5 = *(byte *)(iVar6 + 0x1c2) & 1;
      if ((*(byte *)(iVar6 + 0x1c2) & 1) == 0) {
        if (((int)((uint)*(byte *)(iVar6 + 0x1c0) << 0x1d) < 0) && (iVar4 == 0x197))
        goto LAB_0c24a974;
        goto LAB_0c24a8e4;
      }
      if (iVar4 < 300) goto LAB_0c24a93e;
      if ((-1 < (int)((uint)*(byte *)(iVar6 + 0x1c0) << 0x1d)) || (iVar4 != 0x197))
      goto LAB_0c24a884;
LAB_0c24aa54:
      bVar5 = 0;
      goto LAB_0c24a974;
    }
LAB_0c24a93e:
    uVar2 = *(uint *)(param_1 + 0x908) & *(uint *)(param_1 + 0x900) & uVar2;
    if ((uVar2 & 4) != 0) {
      *(undefined4 *)(param_1 + 0x904) = 4;
      *(undefined4 *)(param_1 + 0x908) = 0;
      goto LAB_0c24a95c;
    }
    if ((uVar2 & 0x40) != 0) {
      *(undefined4 *)(param_1 + 0x908) = 0;
      *(undefined4 *)(param_1 + 0x904) = 0x40;
      bVar5 = *(byte *)(iVar6 + 0x1c0);
joined_r0x0c24aa0e:
      if ((((int)((uint)bVar5 << 0x1d) < 0) && ((int)((uint)*(byte *)(iVar6 + 0x1c2) << 0x1f) < 0))
         && (iVar4 < 300)) {
LAB_0c24a972:
        bVar5 = 1;
        goto LAB_0c24a974;
      }
LAB_0c24a996:
      if (((*(char *)(param_1 + 0xcde) != '\0') && (*(char *)(param_1 + 0xcde) != '\x05')) &&
         ((-1 < (int)((uint)*(byte *)(param_1 + 0xce2) << 0x1c) &&
          (iVar4 = FUN_0c24a50c(param_1,iVar6), iVar4 != 0)))) {
        return iVar4;
      }
      (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0x110));
      pcVar1 = pcRam200c9ae4;
      *(undefined4 *)(param_1 + 0x110) = 0;
      iVar4 = (*pcVar1)(*(undefined4 *)(param_1 + 0xc34));
      *(int *)(param_1 + 0x110) = iVar4;
      if (iVar4 == 0) {
        return 0x1b;
      }
      iVar4 = *(int *)(param_1 + 0xe0);
      goto LAB_0c24a884;
    }
    if ((uVar2 & 2) != 0) {
      uVar3 = 2;
LAB_0c24aa00:
      *(undefined4 *)(param_1 + 0x908) = 0;
      *(undefined4 *)(param_1 + 0x904) = uVar3;
      bVar5 = *(byte *)(iVar6 + 0x1c0);
      goto joined_r0x0c24aa0e;
    }
    if ((uVar2 & 8) != 0) {
      *(undefined4 *)(param_1 + 0x908) = 0;
      *(undefined4 *)(param_1 + 0x904) = 8;
      if (*(byte *)(iVar6 + 0x311) < 0xc) goto LAB_0c24a95c;
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb42e2c,iVar4,(uint)*(byte *)(param_1 + 0x65e),param_4);
      }
      FUN_0c23bb1c(iVar6,1);
      *(undefined1 *)(param_1 + 0xcdc) = 2;
      if ((int)((uint)*(byte *)(iVar6 + 0x1c0) << 0x1d) < 0) {
        iVar4 = *(int *)(param_1 + 0xe0);
        if (iVar4 != 0x197) {
          if ((int)((uint)*(byte *)(iVar6 + 0x1c2) << 0x1f) < 0) {
            bVar5 = 1;
            goto LAB_0c24aad0;
          }
          goto LAB_0c24a996;
        }
        goto LAB_0c24a972;
      }
      goto LAB_0c24a996;
    }
    if ((uVar2 & 0x20) != 0) {
      *(undefined4 *)(param_1 + 0x908) = 0;
      *(undefined4 *)(param_1 + 0x904) = 0x20;
LAB_0c24a95c:
      bVar5 = *(byte *)(iVar6 + 0x1c0);
      goto joined_r0x0c24aa0e;
    }
    if ((uVar2 & 1) != 0) {
      uVar3 = 1;
      goto LAB_0c24aa00;
    }
    if ((uVar2 & 0x80) != 0) {
      *(undefined4 *)(param_1 + 0x908) = 0;
      *(undefined4 *)(param_1 + 0x904) = 0x80;
      goto LAB_0c24a95c;
    }
    *(undefined4 *)(param_1 + 0x908) = 0;
    *(undefined4 *)(param_1 + 0x904) = 0x40000000;
    *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 0x20;
    if (-1 < (int)((uint)*(byte *)(iVar6 + 0x1c0) << 0x1d)) {
      iVar4 = *(int *)(param_1 + 0xe0);
      goto LAB_0c24a8e4;
    }
    if ((int)((uint)*(byte *)(iVar6 + 0x1c2) << 0x1f) < 0) {
      if (iVar4 < 300) goto LAB_0c24aa54;
      iVar4 = 0x191;
      goto LAB_0c24a884;
    }
    if (iVar4 < 300) goto LAB_0c24a8ea;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x65d) << 0x1d)) {
      return 0;
    }
    iVar4 = 0x191;
  }
LAB_0c24a892:
  if (((*(int *)(param_1 + 0xbf8) != 0 || *(int *)(param_1 + 0xbfc) != 0) &&
      (*(char *)(param_1 + 0xcde) == '\0')) && (iVar4 == 0x1a0)) {
    return 0;
  }
  if (iVar4 == 0x191) {
    if (*(int *)(param_1 + 0xccc) == 0) goto LAB_0c24a934;
  }
  else if ((iVar4 != 0x197) ||
          (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x18) + 0x1c0) << 0x1d)))
  goto LAB_0c24a934;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xce0) << 0x1a)) {
    return 0;
  }
LAB_0c24a934:
  FUN_0c23f74c(param_1,0x2cb42e48);
  return 0x16;
}


