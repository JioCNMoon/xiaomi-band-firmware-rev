// FUN_0c703190 @ 0xc703190  (thumb)

uint FUN_0c703190(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 *unaff_r4;
  undefined1 *puVar7;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  bool bVar8;
  
LAB_0c703138:
  while (param_3 == 0x72cce18f) {
    param_3 = 0xd9643b4b;
  }
  uVar1 = (undefined1)unaff_r5;
  if (0x72cce18f < param_3) {
    if (param_3 == 0xc6fa7622) {
      unaff_r9 = unaff_r9 + 1;
      param_3 = 0xe0f81167;
      goto LAB_0c703138;
    }
    if (param_3 < 0xc6fa7623) {
      if (param_3 != 0xa9aeb4ca) {
        if (param_3 < 0xa9aeb4cb) {
          if (param_3 == 0x88df95b8) {
            uVar3 = 0xa9aeb4ca;
            bVar8 = ((byte)param_9 & 1) == 0;
            param_3 = 0x43195f96;
            goto LAB_0c703504;
          }
          if (0x88df95b8 < param_3) {
            if (param_3 == 0x8af2ecff) {
              unaff_r4[-1] = uVar1;
              unaff_r4 = unaff_r4 + -1;
              param_3 = 0x7ab850bd;
            }
            else if (param_3 == 0x99157ed5) {
              param_9._3_1_ = unaff_r4 == (undefined1 *)0x0;
              param_3 = 0x2b427338;
            }
            goto LAB_0c703138;
          }
          if (param_3 == 0x7bacfe07) {
            param_3 = 0xc7e5543e;
            if ((int)unaff_r8 < (int)param_4) {
              param_3 = 0xba1e04be;
            }
            goto LAB_0c703138;
          }
          if (param_3 == 0x7f1125bc) goto LAB_0c7033a8;
          if (param_3 != 0x7ab850bd) goto LAB_0c703138;
        }
        else {
          if (param_3 == 0xc3bb42ea) {
            unaff_r9 = unaff_r9 + 1;
LAB_0c703668:
            param_3 = 0xc6fa7622;
            goto LAB_0c703138;
          }
          if (0xc3bb42ea < param_3) {
            if (param_3 == 0xc3e16949) {
              param_3 = 0xd9643b4b;
              goto LAB_0c70318c;
            }
            if (param_3 == 0xc513d9b3) {
LAB_0c7033a8:
              param_3 = 0x99157ed5;
            }
            goto LAB_0c703138;
          }
          if (param_3 != 0xba6a977a) {
            uVar3 = unaff_r8;
            if (param_3 == 0xc01e1f09) {
LAB_0c703182:
              unaff_r8 = uVar3;
              param_3 = 0x1c55950b;
            }
            else if (param_3 == 0xba1e04be) goto LAB_0c703396;
            goto LAB_0c703138;
          }
        }
        param_3 = 0x5b3aa67a;
        goto LAB_0c703138;
      }
LAB_0c703658:
      param_3 = 0xd7f2278f;
      goto LAB_0c703138;
    }
    if (param_3 == 0xe021ee90) {
      piVar5 = (int *)&stack0x00000014;
      piVar6 = unaff_r6;
      do {
        iVar2 = *piVar6;
        iVar4 = piVar6[1];
        piVar6 = piVar6 + 2;
        *piVar5 = iVar2;
        piVar5[1] = iVar4;
        piVar5 = piVar5 + 2;
      } while (piVar6 != unaff_r6 + 4);
      *piVar5 = *piVar6;
      FUN_0c702b54(&stack0x00000014);
      iVar2 = FUN_0c7019e8(&stack0x00000014);
      iVar4 = iVar2 + 7;
      if (iVar4 < 0) {
        iVar4 = iVar2 + 0xe;
      }
      param_4 = iVar4 >> 3;
      if ((int)unaff_r8 < (int)param_4) {
        iVar4 = 1;
      }
      param_9._2_1_ = (byte)iVar4;
      if ((int)param_4 <= (int)unaff_r8) {
        param_9._2_1_ = 0;
      }
      param_3 = 0x72ac729c;
      goto LAB_0c703138;
    }
    if (param_3 < 0xe021ee91) {
      if (param_3 == 0xd9643b4b) {
        param_3 = 0xfff40b6d;
      }
      else {
        if (param_3 < 0xd9643b4c) {
          if (param_3 == 0xd4753997) {
            unaff_r10 = unaff_r8;
            param_3 = 0x6974202a;
          }
          else if (param_3 == 0xd7f2278f) {
            unaff_r5 = *(uint *)(*unaff_r6 + (unaff_r11 & 0xfffffffc)) >> ((unaff_r11 & 3) << 3) &
                       0xff & (int)(unaff_r9 - unaff_r7) >> 0x1f;
            param_8._3_1_ = 1;
            param_3 = 0x431964b1;
          }
          else {
            uVar3 = 0xc7e5543e;
LAB_0c703236:
            if (param_3 == uVar3) {
              param_3 = 0xf6f1814a;
            }
          }
          goto LAB_0c703138;
        }
        if (param_3 == 0xdac82778) {
          unaff_r5 = *(uint *)(*unaff_r6 + (unaff_r11 & 0xfffffffc)) >> ((unaff_r11 & 3) << 3) &
                     (int)(unaff_r9 - unaff_r7) >> 0x1f & 0xff;
          goto LAB_0c703658;
        }
        if (param_3 != 0xddae6021) goto LAB_0c703138;
        param_3 = 0x5f3c57c3;
      }
LAB_0c70318c:
      unaff_r10 = 0xffffffff;
      goto LAB_0c703138;
    }
    if (param_3 == 0xf6f1814a) {
      param_3 = 0xc01e1f09;
    }
    else if (param_3 < 0xf6f1814b) {
      if (param_3 == 0xe327f90a) {
        unaff_r9 = 0;
        unaff_r11 = 0;
        param_3 = 0x10a10965;
      }
      else {
        uVar3 = unaff_r8;
        if (param_3 == 0xea2feb5e) {
LAB_0c7031ac:
          unaff_r10 = uVar3;
          param_3 = 0xd4753997;
        }
        else if (param_3 == 0xe0f81167) {
          param_3 = 0x10a10965;
        }
      }
    }
    else if (param_3 == 0xf8934d92) {
      puVar7 = unaff_r4 + 1;
      *unaff_r4 = uVar1;
LAB_0c703660:
      unaff_r4 = puVar7;
      param_3 = 0x6f60529d;
    }
    else if (param_3 == 0xfff40b6d) {
LAB_0c703430:
      param_3 = 0x5f3c57c3;
    }
    goto LAB_0c703138;
  }
  if (param_3 == 0x4a9141b9) {
    uVar3 = 0x1a259eac;
    bVar8 = (param_9._1_1_ & 1) == 0;
    param_3 = 0x4b42bcbb;
  }
  else {
    if (0x4a9141b9 < param_3) {
      if (param_3 == 0x5b3aa67a) {
        unaff_r11 = unaff_r11 - ((int)(unaff_r11 - param_5) >> 0x1f);
        param_3 = 0x20bde605;
      }
      else if (param_3 < 0x5b3aa67b) {
        if (param_3 == 0x55957eac) goto LAB_0c70317c;
        if (param_3 < 0x55957ead) {
          puVar7 = unaff_r4;
          if (param_3 == 0x4d1ae77a) goto LAB_0c703660;
          if (param_3 == 0x516096ce) {
            unaff_r7 = unaff_r6[2] << 2;
LAB_0c70363a:
            param_3 = 0x31aae8ba;
          }
          else if (param_3 == 0x4b42bcbb) {
            param_5 = unaff_r7 + -1;
            unaff_r7 = unaff_r6[1] << 2;
            param_3 = 0x106c3127;
          }
        }
        else {
          uVar3 = param_4;
          if (param_3 == 0x573e51d0) goto LAB_0c703182;
          if (param_3 == 0x57771474) {
            unaff_r4[-1] = uVar1;
            unaff_r4 = unaff_r4 + -1;
LAB_0c703174:
            param_3 = 0x8af2ecff;
          }
        }
      }
      else {
        if (param_3 == 0x6974202a) goto LAB_0c703430;
        if (param_3 < 0x6974202b) {
          if (param_3 == 0x63728339) {
            param_9._0_1_ = unaff_r9 < unaff_r8;
            param_3 = 0x88df95b8;
          }
          else if (param_3 == 0x63c82688) {
            param_3 = 0xc7e5543e;
          }
          else if (param_3 == 0x5f3c57c3) {
            return unaff_r10;
          }
        }
        else if (param_3 == 0x6f60529d) {
          *unaff_r4 = uVar1;
          unaff_r4 = unaff_r4 + 1;
          param_3 = 0xba6a977a;
        }
        else if (param_3 == 0x72ac729c) {
          uVar3 = 0x72cce18f;
          bVar8 = (param_9._2_1_ & 1) == 0;
          param_3 = 0x63c82688;
          goto LAB_0c703504;
        }
      }
      goto LAB_0c703138;
    }
    if (param_3 == 0x2b427338) {
      uVar3 = 0xddae6021;
      bVar8 = (param_9._3_1_ & 1) == 0;
      param_3 = 0x2c711680;
      goto LAB_0c703504;
    }
    if (param_3 < 0x2b427339) {
      if (param_3 == 0x15264a37) {
        piVar5 = (int *)&stack0x00000014;
        piVar6 = unaff_r6;
        do {
          iVar2 = *piVar6;
          iVar4 = piVar6[1];
          piVar6 = piVar6 + 2;
          *piVar5 = iVar2;
          piVar5[1] = iVar4;
          piVar5 = piVar5 + 2;
        } while (piVar6 != unaff_r6 + 4);
        *piVar5 = *piVar6;
        FUN_0c702b54(&stack0x00000014);
        iVar2 = FUN_0c7019e8(&stack0x00000014);
        iVar4 = iVar2 + 7;
        if (iVar4 < 0) {
          iVar4 = iVar2 + 0xe;
        }
        param_4 = iVar4 >> 3;
LAB_0c703396:
        param_3 = 0xe021ee90;
      }
      else if (param_3 < 0x15264a38) {
        if (param_3 == 0x106c3127) {
          unaff_r4 = unaff_r4 + unaff_r8;
          param_3 = 0xe327f90a;
        }
        else if (param_3 == 0x10a10965) {
LAB_0c70317c:
          param_3 = 0x63728339;
        }
        else if (param_3 == 0xed27dc6) goto LAB_0c703174;
      }
      else {
        if (param_3 == 0x1c55950b) goto LAB_0c70363a;
        if (param_3 == 0x20bde605) goto LAB_0c703668;
        if (param_3 == 0x1a259eac) {
          FUN_0c70a6d4(unaff_r4,unaff_r8);
          unaff_r10 = unaff_r8;
          param_3 = 0x5f3c57c3;
        }
      }
      goto LAB_0c703138;
    }
    uVar3 = unaff_r10;
    if (param_3 == 0x43195f96) goto LAB_0c7031ac;
    if (param_3 < 0x43195f97) {
      if (param_3 == 0x30d6bec1) {
        param_3 = 0xc513d9b3;
        if (unaff_r6 == (int *)0x0) {
          param_3 = 0xddae6021;
        }
      }
      else if (param_3 == 0x31aae8ba) {
        unaff_r7 = unaff_r6[2] << 2;
        param_9._1_1_ = unaff_r7 == 0;
        param_3 = 0x4a9141b9;
      }
      else if (param_3 == 0x2c711680) {
        iVar2 = FUN_0c7019e8();
        iVar4 = iVar2 + 7;
        param_3 = 0x7bacfe07;
        if (iVar4 < 0) {
          iVar4 = iVar2 + 0xe;
        }
        param_4 = iVar4 >> 3;
        if (unaff_r8 == 0xffffffff) {
          param_3 = 0x573e51d0;
        }
      }
      goto LAB_0c703138;
    }
    if (param_3 != 0x431964b1) {
      uVar3 = 0x49d32f14;
      goto LAB_0c703236;
    }
    uVar3 = 0xed27dc6;
    bVar8 = (param_8._3_1_ & 1) == 0;
    param_3 = 0x4d1ae77a;
  }
LAB_0c703504:
  if (!bVar8) {
    param_3 = uVar3;
  }
  goto LAB_0c703138;
}


