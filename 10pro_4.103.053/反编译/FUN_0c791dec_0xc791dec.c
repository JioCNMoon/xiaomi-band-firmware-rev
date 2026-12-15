// FUN_0c791dec @ 0xc791dec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4696a) */

void FUN_0c791dec(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  float fVar7;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  
  if (param_2 == (int *)0x0) {
    uStack_28._0_4_ = 0x2cde0ed4;
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0);
    return;
  }
  iVar5 = *param_2 + param_2[1] * 4;
  if (*(int *)(iVar5 + 4) == 0) {
    *(undefined2 *)(param_2 + 5) = uRam2cccf6d8;
    param_2[2] = param_2[2] + 1;
  }
  else {
    FUN_0ca46938(param_2 + 5,100,0x2cc8e008,(param_2[1] + 1) - param_2[2]);
  }
  uStack_28._4_4_ = *(uint *)(iVar5 + 0x194) % 0xe10;
  uStack_28._0_4_ = uStack_28._4_4_ / 0x3c;
  uStack_28._4_4_ = uStack_28._4_4_ % 0x3c;
  FUN_0ca46938(param_2 + 0x1e,100,0x2cc51d84,*(uint *)(iVar5 + 0x194) / 0xe10);
  uVar1 = uRam2cbd9656;
  uVar2 = param_2[3];
  if (uVar2 == 0xe) {
    FUN_0ca46938(param_2 + 0x37,100,0x2cc355d4,*(undefined4 *)(iVar5 + 0x644));
    iVar5 = *(int *)(iVar5 + 0x644);
    uVar1 = uRam2cbd9656;
joined_r0x0c792086:
    uRam2cbd9656 = uVar1;
    if (iVar5 == 0) {
      *(undefined2 *)(param_2 + 0x50) = uRam2cbd9654;
      *(undefined1 *)((int)param_2 + 0x142) = uVar1;
      return;
    }
  }
  else {
    if ((int)uVar2 < 0xf) {
      if ((int)uVar2 < 0xb) {
        if (0 < (int)uVar2) {
          uVar4 = 1 << (uVar2 & 0xff);
          if ((uVar4 & 0x2a) != 0) {
LAB_0c791f54:
            uVar2 = *(uint *)(iVar5 + 0x324);
            if (0xb40 < uVar2 - 0x78) {
              iVar5 = FUN_0c7785ec();
              uVar1 = uRam2cbd9656;
              if (iVar5 == 0) {
                *(undefined2 *)(param_2 + 0x37) = uRam2cbd9654;
                *(undefined1 *)((int)param_2 + 0xde) = uVar1;
                goto LAB_0c791f1c;
              }
              if (0xe0f < uVar2) {
                uStack_28._0_4_ = (uVar2 % 0xe10) / 0x3c;
                uStack_28._4_4_ = (uVar2 % 0xe10) % 0x3c;
                FUN_0ca46938(param_2 + 0x37,100,0x2cc955d0,uVar2 / 0xe10);
                goto LAB_0c791f1c;
              }
            }
            uStack_28._0_4_ = uVar2 % 0x3c;
            FUN_0ca46938(param_2 + 0x37,100,0x2cc955e8);
            goto LAB_0c791f1c;
          }
          if ((uVar4 & 0x440) != 0) goto LAB_0c791ed2;
          if (uVar2 == 4) goto LAB_0c7920bc;
        }
      }
      else if (uVar2 == 0xb) {
        FUN_0ca46938(param_2 + 0x37,100,0x2cc355d4,*(undefined4 *)(iVar5 + 0x644));
        iVar5 = *(int *)(iVar5 + 0x4b4);
        uVar1 = uRam2cbd9656;
        goto joined_r0x0c792086;
      }
    }
    else if ((int)uVar2 < 0x2c7) {
      if ((int)uVar2 < 0x2c4) {
        if ((int)uVar2 < 0x72) {
          if ((int)uVar2 < 100) {
            if (uVar2 == 0xf) {
LAB_0c7920bc:
              uVar3 = FUN_0ca9d35c(*(float *)(iVar5 + 0x7d4) * 10.0);
              uVar6 = FUN_0caa4820(uVar3);
              uStack_28 = norflash_calib_magic_word_valid_4
                                    ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40240000);
              FUN_0ca46938(param_2 + 0x37,100,0x2cd11b18);
              goto LAB_0c791f1c;
            }
          }
          else if ((int)((0x21dbU >> (uVar2 - 100 & 0xff)) << 0x1f) < 0) goto LAB_0c791e84;
        }
        else if (uVar2 == 0xd0) goto LAB_0c791f54;
      }
      else if (param_2[4] == 0x15) {
        if (uVar2 != 0x2c6) goto LAB_0c791ed2;
        fVar7 = *(float *)(iVar5 + 0x964);
LAB_0c791eda:
        uVar3 = FUN_0ca9d35c(fVar7 * 10.0);
        uVar6 = FUN_0caa4820(uVar3);
        uStack_28 = norflash_calib_magic_word_valid_4
                              ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40240000);
        FUN_0ca46938(param_2 + 0x37,100,0x2cd11b18);
        goto LAB_0c791f1c;
      }
    }
    else if ((int)uVar2 < 0x330) {
      if (0x32d < (int)uVar2) {
LAB_0c791e84:
        if (param_2[4] == 0x17) {
LAB_0c791ed2:
          fVar7 = *(float *)(iVar5 + 0x7d4);
          goto LAB_0c791eda;
        }
      }
    }
    else if (uVar2 - 1000 < 2) {
      uVar3 = FUN_0ca9d35c(*(float *)(iVar5 + 0x7d4) * 10.0);
      uVar6 = FUN_0caa4820(uVar3);
      uStack_28 = norflash_calib_magic_word_valid_4
                            ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40240000);
      FUN_0ca46938(param_2 + 0x37,100,0x2cd11b18);
      iVar5 = *(int *)(iVar5 + 0x324);
      uVar1 = uRam2cbd9656;
      goto joined_r0x0c792086;
    }
    if (*(int *)(iVar5 + 0x644) == 0) {
      *(undefined2 *)(param_2 + 0x37) = uRam2cbd9654;
      *(undefined1 *)((int)param_2 + 0xde) = uVar1;
    }
    else {
      FUN_0ca46938(param_2 + 0x37,100,0x2cc355d4);
    }
  }
LAB_0c791f1c:
  FUN_0ca49bf8(auStack_38,param_2 + 0x50);
  FUN_0ca4bfd4(auStack_38,0x2cc355d4);
  return;
}


