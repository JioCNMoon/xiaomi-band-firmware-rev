// FUN_0c702d44 @ 0xc702d44  (thumb)

int * FUN_0c702d44(byte *param_1,int param_2,int *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int *piVar6;
  int *piStack_40;
  int *piStack_3c;
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  bVar5 = 0;
  uVar2 = 0x5c2d5ab4;
  piStack_3c = (int *)0x0;
  piStack_40 = (int *)0x0;
  piVar6 = param_3;
LAB_0c702d62:
  while (uVar2 == 0x6eb134e4) {
    unaff_r8 = (unaff_r10 - 1U >> 2) + 1;
    iVar3 = FUN_0c70266c(piVar6,unaff_r8);
    unaff_r6 = unaff_r10 - 1U & 3;
    if (iVar3 == 0) {
      uVar2 = 0x9e3a4941;
    }
    else {
      uVar2 = 0xa884d815;
    }
  }
  if (uVar2 < 0x6eb134e5) {
    bVar1 = bStack_2a;
    if (uVar2 == 0x4131f201) {
LAB_0c702ff0:
      bVar5 = bVar1 & 1;
      uVar2 = 0x94cdf9df;
    }
    else {
      if (0x4131f201 < uVar2) {
        if (uVar2 == 0x58c64e4e) {
          FUN_0c702b54(piVar6);
          param_4 = piVar6;
        }
        else {
          if (0x58c64e4e < uVar2) {
            if (uVar2 == 0x631e24c2) {
              uVar2 = 0x4774b12f;
              piVar6[1] = 0;
              param_4 = piVar6;
            }
            else if (uVar2 < 0x631e24c3) {
              if (uVar2 == 0x59d0dd83) goto LAB_0c702da0;
              if ((uVar2 == 0x5c2d5ab4) && (uVar2 = 0x4c2a82df, param_3 == (int *)0x0)) {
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
            goto LAB_0c702d62;
          }
          if (uVar2 == 0x493c705a) {
            bStack_29 = 0 < param_2;
            uVar2 = 0x73aac4e9;
            goto LAB_0c702d62;
          }
          if (0x493c705a < uVar2) {
            if ((uVar2 == 0x4c2a82df) && (uVar2 = 0x2c82e05, piVar6 == (int *)0x0)) {
              uVar2 = 0x59cdb51;
            }
            goto LAB_0c702d62;
          }
          if (uVar2 == 0x4340c6b3) goto LAB_0c7030e6;
          if (uVar2 != 0x4774b12f) goto LAB_0c702d62;
        }
        uVar2 = 0x2679f4;
        goto LAB_0c702d62;
      }
      if (uVar2 == 0x17f4cef7) {
LAB_0c702f7a:
        uVar2 = 0x631e24c2;
      }
      else if (uVar2 < 0x17f4cef8) {
        if (uVar2 == 0x59cdb51) {
LAB_0c7030d6:
          uVar2 = 0x2679f4;
          param_4 = (int *)0x0;
        }
        else if (uVar2 < 0x59cdb52) {
          if (uVar2 == 0x2679f4) goto LAB_0c702da8;
          if (uVar2 == 0x2c82e05) goto LAB_0c702d98;
        }
        else if (uVar2 == 0xfded1d1) {
          piStack_40 = (int *)FUN_0c702348();
          uVar2 = 0x4c2a82df;
          piVar6 = piStack_40;
        }
      }
      else if (uVar2 == 0x3a6cca84) {
LAB_0c702dac:
        uVar2 = 0x9d31b7ed;
      }
      else if (uVar2 < 0x3a6cca85) {
        if (uVar2 == 0x1b643114) {
          uVar2 = 0x4340c6b3;
        }
        else if (uVar2 == 0x1ff7a7a3) {
          uVar2 = 0xc8e9bdab;
          piStack_3c = param_4;
        }
      }
      else if ((uVar2 == 0x4067f533) && (uVar2 = 0x6eb134e4, unaff_r10 = param_2, param_2 == 0)) {
        uVar2 = 0x17f4cef7;
      }
    }
    goto LAB_0c702d62;
  }
  if (uVar2 == 0x9e3a4941) {
    FUN_0c70215c(piStack_40);
    goto LAB_0c7030d6;
  }
  if (0x9e3a4941 < uVar2) {
    if (uVar2 == 0xc8e9bdab) {
      return piStack_3c;
    }
    if (uVar2 < 0xc8e9bdac) {
      if (uVar2 == 0xadfdb6f1) {
        uVar2 = 0xef66fc25;
        unaff_r7 = (uint)*param_1 | unaff_r7 << 8;
        bStack_2b = unaff_r6 == 0;
        unaff_r6 = unaff_r6 - 1;
        param_1 = param_1 + 1;
      }
      else if (uVar2 < 0xadfdb6f2) {
        if (uVar2 == 0xa884d815) {
          unaff_r7 = 0;
          piVar6[1] = unaff_r8;
          piVar6[3] = 0;
LAB_0c7030e6:
          uVar2 = 0x68b25fbd;
        }
        else if (uVar2 == 0xab0c1eb7) {
          piVar6[1] = 0;
          param_4 = piVar6;
          goto LAB_0c702f7a;
        }
      }
      else if (uVar2 == 0xb5c6805b) {
        unaff_r8 = unaff_r8 + -1;
        *(uint *)(*piVar6 + unaff_r8 * 4) = unaff_r7;
        unaff_r6 = 3;
        unaff_r7 = 0;
        uVar2 = 0x8a499e43;
      }
    }
    else if (uVar2 == 0xf73da298) {
LAB_0c702da8:
      uVar2 = 0x1ff7a7a3;
    }
    else if (uVar2 < 0xf73da299) {
      if (uVar2 == 0xd8eb371d) goto LAB_0c702dac;
      if ((uVar2 == 0xef66fc25) && (uVar2 = 0x8a499e43, (bStack_2b & 1) != 0)) {
        uVar2 = 0xb5c6805b;
      }
    }
    else if (uVar2 == 0xf83eca2c) goto LAB_0c702fce;
    goto LAB_0c702d62;
  }
  if (uVar2 == 0x8a499e43) {
LAB_0c702da0:
    uVar2 = 0x1b643114;
    goto LAB_0c702d62;
  }
  if (0x8a499e43 < uVar2) {
    if (uVar2 == 0x96e02afd) {
      uVar2 = 0x94ab3a3a;
    }
    else if (uVar2 < 0x96e02afe) {
      if (uVar2 == 0x94ab3a3a) {
        param_1 = param_1 + 1;
        param_2 = param_2 + -1;
LAB_0c702d98:
        uVar2 = 0xf83eca2c;
      }
      else if ((uVar2 == 0x94cdf9df) && (uVar2 = 0x4067f533, bVar5 != 0)) {
        uVar2 = 0x96e02afd;
      }
    }
    else if (uVar2 == 0x9d31b7ed) {
      uVar2 = 0x4131f201;
      bStack_2a = *param_1 == 0;
    }
    goto LAB_0c702d62;
  }
  if (uVar2 == 0x80998a9d) {
LAB_0c702fce:
    uVar2 = 0x493c705a;
    goto LAB_0c702d62;
  }
  if (uVar2 < 0x80998a9e) {
    if (uVar2 == 0x73aac4e9) {
      bVar1 = bStack_29;
      if ((bStack_29 & 1) == 0) goto LAB_0c702ff0;
      bVar5 = 0;
      uVar2 = 0x3a6cca84;
      goto LAB_0c702d62;
    }
    pbVar4 = param_1;
    if (uVar2 != 0x7e60624c) goto LAB_0c702d62;
  }
  else {
    if (uVar2 != 0x89e0699c) goto LAB_0c702d62;
    pbVar4 = param_1 + 1;
    unaff_r6 = unaff_r6 - 1;
    unaff_r7 = (uint)*param_1 | unaff_r7 << 8;
  }
  uVar2 = 0xadfdb6f1;
  param_1 = pbVar4;
  goto LAB_0c702d62;
}


