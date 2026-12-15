// FUN_0cb4414c @ 0xcb4414c  (thumb)

int * FUN_0cb4414c(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  byte *unaff_r4;
  byte *pbVar5;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  uint in_lr;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_4;
  
  uVar2 = 0xf1018081;
  *(short *)((int)param_4 + unaff_r6) = (short)unaff_r4;
  uVar6 = unaff_r6 + (int)param_4;
  uStack_4 = in_lr;
  piStack_14 = param_3;
  piStack_18 = param_2;
  piVar4 = param_4;
LAB_0cb441b6:
  while (uVar2 == 0x6eb134e4) {
    unaff_r8 = (unaff_r10 - 1U >> 2) + 1;
    iVar3 = FUN_0cb43ac0(unaff_r11,unaff_r8);
    unaff_r6 = unaff_r10 - 1U & 3;
    if (iVar3 == 0) {
      uVar2 = 0x9e3a4941;
    }
    else {
      uVar2 = 0xa884d815;
    }
  }
  if (uVar2 < 0x6eb134e5) {
    if (uVar2 == 0x4131f201) {
      bVar1 = uStack_4._2_1_;
LAB_0cb44444:
      unaff_r5 = bVar1 & 1;
      uVar2 = 0x94cdf9df;
    }
    else {
      if (0x4131f201 < uVar2) {
        if (uVar2 == 0x58c64e4e) {
          FUN_0cb43fa8(unaff_r11);
          piVar4 = unaff_r11;
        }
        else {
          if (0x58c64e4e < uVar2) {
            if (uVar2 == 0x631e24c2) {
              uVar2 = 0x4774b12f;
              unaff_r11[1] = 0;
              piVar4 = unaff_r11;
            }
            else if (uVar2 < 0x631e24c3) {
              if (uVar2 == 0x59d0dd83) goto LAB_0cb441f4;
              if ((uVar2 == 0x5c2d5ab4) && (uVar2 = 0x4c2a82df, param_4 == (int *)0x0)) {
                uVar2 = 0xfded1d1;
              }
            }
            else if (uVar2 == 0x68b25fbd) {
              if (unaff_r10 == 0) {
                uVar2 = 0x58c64e4e;
                unaff_r10 = -1;
              }
              else {
                uVar2 = 0x7e60624c;
                unaff_r10 = unaff_r10 + -1;
              }
            }
            goto LAB_0cb441b6;
          }
          if (uVar2 == 0x493c705a) {
            uVar2 = 0x73aac4e9;
            uStack_4 = CONCAT13(0 < unaff_r9,(undefined3)uStack_4);
            goto LAB_0cb441b6;
          }
          if (0x493c705a < uVar2) {
            if ((uVar2 == 0x4c2a82df) && (uVar2 = 0x2c82e05, unaff_r11 == (int *)0x0)) {
              uVar2 = 0x59cdb51;
            }
            goto LAB_0cb441b6;
          }
          if (uVar2 == 0x4340c6b3) goto LAB_0cb4453a;
          if (uVar2 != 0x4774b12f) goto LAB_0cb441b6;
        }
        uVar2 = 0x2679f4;
        goto LAB_0cb441b6;
      }
      if (uVar2 == 0x17f4cef7) {
LAB_0cb443ce:
        uVar2 = 0x631e24c2;
      }
      else if (uVar2 < 0x17f4cef8) {
        if (uVar2 == 0x59cdb51) {
LAB_0cb4452a:
          uVar2 = 0x2679f4;
          piVar4 = (int *)0x0;
        }
        else if (uVar2 < 0x59cdb52) {
          if (uVar2 == 0x2679f4) goto LAB_0cb441fc;
          if (uVar2 == 0x2c82e05) goto LAB_0cb441ec;
        }
        else if (uVar2 == 0xfded1d1) {
          piStack_18 = (int *)FUN_0cb4379c();
          uVar2 = 0x4c2a82df;
          unaff_r11 = piStack_18;
        }
      }
      else if (uVar2 == 0x3a6cca84) {
LAB_0cb44200:
        uVar2 = 0x9d31b7ed;
      }
      else if (uVar2 < 0x3a6cca85) {
        if (uVar2 == 0x1b643114) {
          uVar2 = 0x4340c6b3;
        }
        else if (uVar2 == 0x1ff7a7a3) {
          uVar2 = 0xc8e9bdab;
          piStack_14 = piVar4;
        }
      }
      else if ((uVar2 == 0x4067f533) && (uVar2 = 0x6eb134e4, unaff_r10 = unaff_r9, unaff_r9 == 0)) {
        uVar2 = 0x17f4cef7;
      }
    }
    goto LAB_0cb441b6;
  }
  if (uVar2 == 0x9e3a4941) {
    FUN_0cb435b0(piStack_18);
    goto LAB_0cb4452a;
  }
  if (0x9e3a4941 < uVar2) {
    if (uVar2 == 0xc8e9bdab) {
      return piStack_14;
    }
    if (uVar2 < 0xc8e9bdac) {
      if (uVar2 == 0xadfdb6f1) {
        uVar2 = 0xef66fc25;
        uVar6 = (uint)*unaff_r4 | uVar6 << 8;
        uStack_4 = (uint)CONCAT21(uStack_4._2_2_,unaff_r6 == 0) << 8;
        unaff_r6 = unaff_r6 - 1;
        unaff_r4 = unaff_r4 + 1;
      }
      else if (uVar2 < 0xadfdb6f2) {
        if (uVar2 == 0xa884d815) {
          uVar6 = 0;
          unaff_r11[1] = unaff_r8;
          unaff_r11[3] = 0;
LAB_0cb4453a:
          uVar2 = 0x68b25fbd;
        }
        else if (uVar2 == 0xab0c1eb7) {
          unaff_r11[1] = 0;
          piVar4 = unaff_r11;
          goto LAB_0cb443ce;
        }
      }
      else if (uVar2 == 0xb5c6805b) {
        unaff_r8 = unaff_r8 + -1;
        *(uint *)(*unaff_r11 + unaff_r8 * 4) = uVar6;
        unaff_r6 = 3;
        uVar6 = 0;
        uVar2 = 0x8a499e43;
      }
    }
    else if (uVar2 == 0xf73da298) {
LAB_0cb441fc:
      uVar2 = 0x1ff7a7a3;
    }
    else if (uVar2 < 0xf73da299) {
      if (uVar2 == 0xd8eb371d) goto LAB_0cb44200;
      if ((uVar2 == 0xef66fc25) && (uVar2 = 0x8a499e43, (uStack_4 & 0x100) != 0)) {
        uVar2 = 0xb5c6805b;
      }
    }
    else if (uVar2 == 0xf83eca2c) goto LAB_0cb44422;
    goto LAB_0cb441b6;
  }
  if (uVar2 == 0x8a499e43) {
LAB_0cb441f4:
    uVar2 = 0x1b643114;
    goto LAB_0cb441b6;
  }
  if (0x8a499e43 < uVar2) {
    if (uVar2 == 0x96e02afd) {
      uVar2 = 0x94ab3a3a;
    }
    else if (uVar2 < 0x96e02afe) {
      if (uVar2 == 0x94ab3a3a) {
        unaff_r4 = unaff_r4 + 1;
        unaff_r9 = unaff_r9 + -1;
LAB_0cb441ec:
        uVar2 = 0xf83eca2c;
      }
      else if ((uVar2 == 0x94cdf9df) && (uVar2 = 0x4067f533, unaff_r5 != 0)) {
        uVar2 = 0x96e02afd;
      }
    }
    else if (uVar2 == 0x9d31b7ed) {
      uVar2 = 0x4131f201;
      uStack_4._0_3_ = CONCAT12(*unaff_r4 == 0,(undefined2)uStack_4);
    }
    goto LAB_0cb441b6;
  }
  if (uVar2 == 0x80998a9d) {
LAB_0cb44422:
    uVar2 = 0x493c705a;
    goto LAB_0cb441b6;
  }
  if (uVar2 < 0x80998a9e) {
    if (uVar2 == 0x73aac4e9) {
      bVar1 = uStack_4._3_1_;
      if ((uStack_4 & 0x1000000) == 0) goto LAB_0cb44444;
      unaff_r5 = 0;
      uVar2 = 0x3a6cca84;
      goto LAB_0cb441b6;
    }
    pbVar5 = unaff_r4;
    if (uVar2 != 0x7e60624c) goto LAB_0cb441b6;
  }
  else {
    if (uVar2 != 0x89e0699c) goto LAB_0cb441b6;
    pbVar5 = unaff_r4 + 1;
    unaff_r6 = unaff_r6 - 1;
    uVar6 = (uint)*unaff_r4 | uVar6 << 8;
  }
  uVar2 = 0xadfdb6f1;
  unaff_r4 = pbVar5;
  goto LAB_0cb441b6;
}


