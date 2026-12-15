// FUN_0cb44b20 @ 0xcb44b20  (thumb)

uint FUN_0cb44b20(int *param_1,undefined1 *param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined1 *puVar8;
  uint uVar9;
  int unaff_r7;
  uint uVar10;
  uint unaff_r9;
  uint uVar11;
  uint unaff_r11;
  bool bVar12;
  int iStack_50;
  byte bStack_41;
  byte bStack_40;
  byte bStack_3f;
  byte bStack_3e;
  byte bStack_3d;
  int aiStack_3c [6];
  
  uVar9 = 0;
  uVar11 = 0;
  uVar10 = 0xffffffff;
  uVar5 = 0x30d6bec1;
LAB_0cb4458c:
  while (uVar5 == 0x72cce18f) {
    uVar5 = 0xd9643b4b;
  }
  uVar1 = (undefined1)uVar9;
  if (0x72cce18f < uVar5) {
    if (uVar5 == 0xc6fa7622) {
      unaff_r9 = unaff_r9 + 1;
      uVar5 = 0xe0f81167;
      goto LAB_0cb4458c;
    }
    if (uVar5 < 0xc6fa7623) {
      if (uVar5 != 0xa9aeb4ca) {
        if (uVar5 < 0xa9aeb4cb) {
          if (uVar5 == 0x88df95b8) {
            uVar3 = 0xa9aeb4ca;
            bVar12 = (bStack_40 & 1) == 0;
            uVar5 = 0x43195f96;
            goto LAB_0cb44958;
          }
          if (0x88df95b8 < uVar5) {
            if (uVar5 == 0x8af2ecff) {
              param_2[-1] = uVar1;
              param_2 = param_2 + -1;
              uVar5 = 0x7ab850bd;
            }
            else if (uVar5 == 0x99157ed5) {
              bStack_3d = param_2 == (undefined1 *)0x0;
              uVar5 = 0x2b427338;
            }
            goto LAB_0cb4458c;
          }
          if (uVar5 == 0x7bacfe07) {
            uVar5 = 0xc7e5543e;
            if ((int)uVar10 < (int)param_4) {
              uVar5 = 0xba1e04be;
            }
            goto LAB_0cb4458c;
          }
          if (uVar5 == 0x7f1125bc) goto LAB_0cb447fc;
          if (uVar5 != 0x7ab850bd) goto LAB_0cb4458c;
        }
        else {
          if (uVar5 == 0xc3bb42ea) {
            unaff_r9 = unaff_r9 + 1;
LAB_0cb44abc:
            uVar5 = 0xc6fa7622;
            goto LAB_0cb4458c;
          }
          if (0xc3bb42ea < uVar5) {
            if (uVar5 == 0xc3e16949) {
              uVar5 = 0xd9643b4b;
              goto LAB_0cb445e0;
            }
            if (uVar5 == 0xc513d9b3) {
LAB_0cb447fc:
              uVar5 = 0x99157ed5;
            }
            goto LAB_0cb4458c;
          }
          if (uVar5 != 0xba6a977a) {
            uVar3 = uVar10;
            if (uVar5 == 0xc01e1f09) {
LAB_0cb445d6:
              uVar10 = uVar3;
              uVar5 = 0x1c55950b;
            }
            else if (uVar5 == 0xba1e04be) goto LAB_0cb447ea;
            goto LAB_0cb4458c;
          }
        }
        uVar5 = 0x5b3aa67a;
        goto LAB_0cb4458c;
      }
LAB_0cb44aac:
      uVar5 = 0xd7f2278f;
      goto LAB_0cb4458c;
    }
    if (uVar5 == 0xe021ee90) {
      piVar6 = aiStack_3c;
      piVar7 = param_1;
      do {
        iVar2 = *piVar7;
        iVar4 = piVar7[1];
        piVar7 = piVar7 + 2;
        *piVar6 = iVar2;
        piVar6[1] = iVar4;
        piVar6 = piVar6 + 2;
      } while (piVar7 != param_1 + 4);
      *piVar6 = *piVar7;
      FUN_0cb43fa8(aiStack_3c);
      iVar2 = FUN_0cb42e3c(aiStack_3c);
      iVar4 = iVar2 + 7;
      if (iVar4 < 0) {
        iVar4 = iVar2 + 0xe;
      }
      param_4 = iVar4 >> 3;
      if ((int)uVar10 < (int)param_4) {
        iVar4 = 1;
      }
      bStack_3e = (byte)iVar4;
      if ((int)param_4 <= (int)uVar10) {
        bStack_3e = 0;
      }
      uVar5 = 0x72ac729c;
      goto LAB_0cb4458c;
    }
    if (uVar5 < 0xe021ee91) {
      if (uVar5 == 0xd9643b4b) {
        uVar5 = 0xfff40b6d;
      }
      else {
        if (uVar5 < 0xd9643b4c) {
          if (uVar5 == 0xd4753997) {
            uVar11 = uVar10;
            uVar5 = 0x6974202a;
          }
          else if (uVar5 == 0xd7f2278f) {
            uVar9 = *(uint *)(*param_1 + (unaff_r11 & 0xfffffffc)) >> ((unaff_r11 & 3) << 3) & 0xff
                    & (int)(unaff_r9 - unaff_r7) >> 0x1f;
            bStack_41 = 1;
            uVar5 = 0x431964b1;
          }
          else {
            uVar3 = 0xc7e5543e;
LAB_0cb4468a:
            if (uVar5 == uVar3) {
              uVar5 = 0xf6f1814a;
            }
          }
          goto LAB_0cb4458c;
        }
        if (uVar5 == 0xdac82778) {
          uVar9 = *(uint *)(*param_1 + (unaff_r11 & 0xfffffffc)) >> ((unaff_r11 & 3) << 3) &
                  (int)(unaff_r9 - unaff_r7) >> 0x1f & 0xff;
          goto LAB_0cb44aac;
        }
        if (uVar5 != 0xddae6021) goto LAB_0cb4458c;
        uVar5 = 0x5f3c57c3;
      }
LAB_0cb445e0:
      uVar11 = 0xffffffff;
      goto LAB_0cb4458c;
    }
    if (uVar5 == 0xf6f1814a) {
      uVar5 = 0xc01e1f09;
    }
    else if (uVar5 < 0xf6f1814b) {
      if (uVar5 == 0xe327f90a) {
        unaff_r9 = 0;
        unaff_r11 = 0;
        uVar5 = 0x10a10965;
      }
      else {
        uVar3 = uVar10;
        if (uVar5 == 0xea2feb5e) {
LAB_0cb44600:
          uVar11 = uVar3;
          uVar5 = 0xd4753997;
        }
        else if (uVar5 == 0xe0f81167) {
          uVar5 = 0x10a10965;
        }
      }
    }
    else if (uVar5 == 0xf8934d92) {
      puVar8 = param_2 + 1;
      *param_2 = uVar1;
LAB_0cb44ab4:
      param_2 = puVar8;
      uVar5 = 0x6f60529d;
    }
    else if (uVar5 == 0xfff40b6d) {
LAB_0cb44884:
      uVar5 = 0x5f3c57c3;
    }
    goto LAB_0cb4458c;
  }
  if (uVar5 == 0x4a9141b9) {
    uVar3 = 0x1a259eac;
    bVar12 = (bStack_3f & 1) == 0;
    uVar5 = 0x4b42bcbb;
  }
  else {
    if (0x4a9141b9 < uVar5) {
      if (uVar5 == 0x5b3aa67a) {
        unaff_r11 = unaff_r11 - ((int)(unaff_r11 - iStack_50) >> 0x1f);
        uVar5 = 0x20bde605;
      }
      else if (uVar5 < 0x5b3aa67b) {
        if (uVar5 == 0x55957eac) goto LAB_0cb445d0;
        if (uVar5 < 0x55957ead) {
          puVar8 = param_2;
          if (uVar5 == 0x4d1ae77a) goto LAB_0cb44ab4;
          if (uVar5 == 0x516096ce) {
            unaff_r7 = param_1[2] << 2;
LAB_0cb44a8e:
            uVar5 = 0x31aae8ba;
          }
          else if (uVar5 == 0x4b42bcbb) {
            iStack_50 = unaff_r7 + -1;
            unaff_r7 = param_1[1] << 2;
            uVar5 = 0x106c3127;
          }
        }
        else {
          uVar3 = param_4;
          if (uVar5 == 0x573e51d0) goto LAB_0cb445d6;
          if (uVar5 == 0x57771474) {
            param_2[-1] = uVar1;
            param_2 = param_2 + -1;
LAB_0cb445c8:
            uVar5 = 0x8af2ecff;
          }
        }
      }
      else {
        if (uVar5 == 0x6974202a) goto LAB_0cb44884;
        if (uVar5 < 0x6974202b) {
          if (uVar5 == 0x63728339) {
            bStack_40 = unaff_r9 < uVar10;
            uVar5 = 0x88df95b8;
          }
          else if (uVar5 == 0x63c82688) {
            uVar5 = 0xc7e5543e;
          }
          else if (uVar5 == 0x5f3c57c3) {
            return uVar11;
          }
        }
        else if (uVar5 == 0x6f60529d) {
          *param_2 = uVar1;
          param_2 = param_2 + 1;
          uVar5 = 0xba6a977a;
        }
        else if (uVar5 == 0x72ac729c) {
          uVar3 = 0x72cce18f;
          bVar12 = (bStack_3e & 1) == 0;
          uVar5 = 0x63c82688;
          goto LAB_0cb44958;
        }
      }
      goto LAB_0cb4458c;
    }
    if (uVar5 == 0x2b427338) {
      uVar3 = 0xddae6021;
      bVar12 = (bStack_3d & 1) == 0;
      uVar5 = 0x2c711680;
      goto LAB_0cb44958;
    }
    if (uVar5 < 0x2b427339) {
      if (uVar5 == 0x15264a37) {
        piVar6 = aiStack_3c;
        piVar7 = param_1;
        do {
          iVar2 = *piVar7;
          iVar4 = piVar7[1];
          piVar7 = piVar7 + 2;
          *piVar6 = iVar2;
          piVar6[1] = iVar4;
          piVar6 = piVar6 + 2;
        } while (piVar7 != param_1 + 4);
        *piVar6 = *piVar7;
        FUN_0cb43fa8(aiStack_3c);
        iVar2 = FUN_0cb42e3c(aiStack_3c);
        iVar4 = iVar2 + 7;
        if (iVar4 < 0) {
          iVar4 = iVar2 + 0xe;
        }
        param_4 = iVar4 >> 3;
LAB_0cb447ea:
        uVar5 = 0xe021ee90;
      }
      else if (uVar5 < 0x15264a38) {
        if (uVar5 == 0x106c3127) {
          param_2 = param_2 + uVar10;
          uVar5 = 0xe327f90a;
        }
        else if (uVar5 == 0x10a10965) {
LAB_0cb445d0:
          uVar5 = 0x63728339;
        }
        else if (uVar5 == 0xed27dc6) goto LAB_0cb445c8;
      }
      else {
        if (uVar5 == 0x1c55950b) goto LAB_0cb44a8e;
        if (uVar5 == 0x20bde605) goto LAB_0cb44abc;
        if (uVar5 == 0x1a259eac) {
          FUN_0cb4bb2c(param_2,uVar10);
          uVar11 = uVar10;
          uVar5 = 0x5f3c57c3;
        }
      }
      goto LAB_0cb4458c;
    }
    uVar3 = uVar11;
    if (uVar5 == 0x43195f96) goto LAB_0cb44600;
    if (uVar5 < 0x43195f97) {
      if (uVar5 == 0x30d6bec1) {
        uVar5 = 0xc513d9b3;
        if (param_1 == (int *)0x0) {
          uVar5 = 0xddae6021;
        }
      }
      else if (uVar5 == 0x31aae8ba) {
        unaff_r7 = param_1[2] << 2;
        bStack_3f = unaff_r7 == 0;
        uVar5 = 0x4a9141b9;
      }
      else if (uVar5 == 0x2c711680) {
        iVar2 = FUN_0cb42e3c(param_1);
        iVar4 = iVar2 + 7;
        uVar5 = 0x7bacfe07;
        if (iVar4 < 0) {
          iVar4 = iVar2 + 0xe;
        }
        param_4 = iVar4 >> 3;
        if (uVar10 == 0xffffffff) {
          uVar5 = 0x573e51d0;
        }
      }
      goto LAB_0cb4458c;
    }
    if (uVar5 != 0x431964b1) {
      uVar3 = 0x49d32f14;
      goto LAB_0cb4468a;
    }
    uVar3 = 0xed27dc6;
    bVar12 = (bStack_41 & 1) == 0;
    uVar5 = 0x4d1ae77a;
  }
LAB_0cb44958:
  if (!bVar12) {
    uVar5 = uVar3;
  }
  goto LAB_0cb4458c;
}


