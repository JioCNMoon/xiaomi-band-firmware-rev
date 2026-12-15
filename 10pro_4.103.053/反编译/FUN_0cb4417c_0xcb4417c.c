// FUN_0cb4417c @ 0xcb4417c  (thumb)

byte * FUN_0cb4417c(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 unaff_r4;
  byte *pbVar7;
  byte *unaff_r5;
  byte *unaff_r6;
  uint unaff_r7;
  uint uVar8;
  byte **unaff_r8;
  byte **unaff_r9;
  byte *unaff_r10;
  byte *unaff_r11;
  byte **ppbVar9;
  byte abStack_3f [7];
  int iStack_38;
  byte *pbStack_14;
  byte *pbStack_10;
  
  pbStack_10 = param_3;
  ppbVar9 = &pbStack_14;
  pbStack_14 = param_1;
  *(undefined4 *)((int)unaff_r8 + 0x8a2) = unaff_r4;
  iVar4 = iRam00000004;
  uVar8 = unaff_r7;
  if (unaff_r5 == (byte *)0x0) {
    param_3 = *(byte **)(unaff_r6 + 0x74);
    uVar8 = unaff_r7 - 0xfb;
    *(short *)(unaff_r6 + 0x1c) = (short)param_4;
    if (!SBORROW4(unaff_r7,0xfb)) {
      pbVar2 = *(byte **)(param_4 + iVar4);
LAB_0cb43ae8:
      if (param_4 == (byte *)0x7b9a8577) goto LAB_0cb43b02;
      if (param_4 < (byte *)0x7b9a8578) {
        if (param_4 == unaff_r10) {
          param_4 = (byte *)0xa32c0c22;
          if (((*(byte *)(unaff_r7 - 0xec) | *(byte *)(unaff_r7 - 0xed)) & 1) != 0) {
            param_4 = unaff_r6;
          }
          goto LAB_0cb43ade;
        }
        if (param_4 <= unaff_r10) goto code_r0x0cb43af6;
        if (param_4 == unaff_r6) {
          unaff_r8 = ppbVar9 + -2;
          unaff_r9 = ppbVar9 + -4;
          iVar6 = iRam00000008;
          if (iRam00000008 < iVar4) {
            iVar6 = 0;
          }
          uVar5 = (undefined1)iVar6;
          if (iVar4 <= iRam00000008) {
            uVar5 = 1;
          }
          *(undefined1 *)(unaff_r7 - 0xee) = uVar5;
          ppbVar9[-2] = (byte *)0x0;
          ppbVar9[-4] = (byte *)iVar4;
          param_4 = (byte *)0x694d0f19;
          ppbVar9 = ppbVar9 + -4;
          goto LAB_0cb43ade;
        }
        if (param_4 != (byte *)0x694d0f19) goto LAB_0cb43ae8;
        param_4 = (byte *)0x7b9a8577;
        if ((*(byte *)(unaff_r7 - 0xee) & 1) == 0) {
          param_4 = unaff_r11;
        }
      }
      else if (param_4 == unaff_r11) {
        pbVar2 = (byte *)FUN_0cb43858(*unaff_r8,*unaff_r9);
LAB_0cb43b08:
        param_4 = (byte *)0x18c995a5;
      }
      else {
        if (param_4 <= unaff_r11) {
          if (param_4 == (byte *)0x87095b70) {
            pbVar2 = *(byte **)(unaff_r7 - 0xf7);
            goto LAB_0cb43b08;
          }
          if (param_4 == (byte *)0xa32c0c22) {
            ppbVar9[-2] = (byte *)0x0;
            ppbVar9[-4] = (byte *)iVar4;
            param_4 = unaff_r6;
            ppbVar9 = ppbVar9 + -4;
            goto LAB_0cb43ade;
          }
          goto LAB_0cb43ae8;
        }
        if (param_4 != param_2) goto LAB_0cb43ae8;
        *(byte **)(unaff_r7 - 0xf7) = *unaff_r8;
        param_4 = (byte *)0x87095b70;
      }
      goto LAB_0cb43ade;
    }
    ppbVar9 = (byte **)&iStack_38;
    iStack_38 = iVar4;
    unaff_r5 = (byte *)0x0;
  }
  ppbVar9[-5] = param_3;
  pbVar2 = ppbVar9[-5];
  uVar3 = 0x5c2d5ab4;
  ppbVar9[-6] = unaff_r5;
  ppbVar9[-7] = unaff_r5;
LAB_0cb441b6:
  while (uVar3 == 0x6eb134e4) {
    unaff_r8 = (byte **)(((uint)(unaff_r10 + -1) >> 2) + 1);
    ppbVar9[-4] = param_4;
    iVar4 = FUN_0cb43ac0(pbVar2,unaff_r8);
    unaff_r6 = (byte *)((uint)(unaff_r10 + -1) & 3);
    if (iVar4 == 0) {
      uVar3 = 0x9e3a4941;
    }
    else {
      uVar3 = 0xa884d815;
    }
LAB_0cb44224:
    param_4 = ppbVar9[-4];
  }
  if (uVar3 < 0x6eb134e5) {
    if (uVar3 == 0x4131f201) {
      bVar1 = *(byte *)((int)ppbVar9 + -6);
LAB_0cb44444:
      unaff_r5 = (byte *)(bVar1 & 1);
      uVar3 = 0x94cdf9df;
    }
    else {
      if (0x4131f201 < uVar3) {
        if (uVar3 == 0x58c64e4e) {
          FUN_0cb43fa8(pbVar2);
          param_4 = pbVar2;
        }
        else {
          if (0x58c64e4e < uVar3) {
            if (uVar3 == 0x631e24c2) {
              uVar3 = 0x4774b12f;
              pbVar2[4] = 0;
              pbVar2[5] = 0;
              pbVar2[6] = 0;
              pbVar2[7] = 0;
              param_4 = pbVar2;
            }
            else if (uVar3 < 0x631e24c3) {
              if (uVar3 == 0x59d0dd83) goto LAB_0cb441f4;
              if ((uVar3 == 0x5c2d5ab4) && (uVar3 = 0x4c2a82df, ppbVar9[-5] == (byte *)0x0)) {
                uVar3 = 0xfded1d1;
              }
            }
            else if (uVar3 == 0x68b25fbd) {
              if (unaff_r10 == (byte *)0x0) {
                uVar3 = 0x58c64e4e;
                unaff_r10 = (byte *)0xffffffff;
              }
              else {
                uVar3 = 0x7e60624c;
                unaff_r10 = unaff_r10 + -1;
              }
            }
            goto LAB_0cb441b6;
          }
          if (uVar3 == 0x493c705a) {
            uVar3 = 0x73aac4e9;
            *(bool *)((int)ppbVar9 + -5) = 0 < (int)param_2;
            goto LAB_0cb441b6;
          }
          if (0x493c705a < uVar3) {
            if ((uVar3 == 0x4c2a82df) && (uVar3 = 0x2c82e05, pbVar2 == (byte *)0x0)) {
              uVar3 = 0x59cdb51;
            }
            goto LAB_0cb441b6;
          }
          if (uVar3 == 0x4340c6b3) goto LAB_0cb4453a;
          if (uVar3 != 0x4774b12f) goto LAB_0cb441b6;
        }
        uVar3 = 0x2679f4;
        goto LAB_0cb441b6;
      }
      if (uVar3 == 0x17f4cef7) {
LAB_0cb443ce:
        uVar3 = 0x631e24c2;
      }
      else if (uVar3 < 0x17f4cef8) {
        if (uVar3 == 0x59cdb51) goto LAB_0cb4452a;
        if (uVar3 < 0x59cdb52) {
          if (uVar3 == 0x2679f4) goto LAB_0cb441fc;
          if (uVar3 == 0x2c82e05) goto LAB_0cb441ec;
        }
        else if (uVar3 == 0xfded1d1) {
          ppbVar9[-4] = param_4;
          pbVar2 = (byte *)FUN_0cb4379c();
          ppbVar9[-7] = pbVar2;
          uVar3 = 0x4c2a82df;
          goto LAB_0cb44224;
        }
      }
      else if (uVar3 == 0x3a6cca84) {
LAB_0cb44200:
        uVar3 = 0x9d31b7ed;
      }
      else if (uVar3 < 0x3a6cca85) {
        if (uVar3 == 0x1b643114) {
          uVar3 = 0x4340c6b3;
        }
        else if (uVar3 == 0x1ff7a7a3) {
          uVar3 = 0xc8e9bdab;
          ppbVar9[-6] = param_4;
        }
      }
      else if ((uVar3 == 0x4067f533) &&
              (uVar3 = 0x6eb134e4, unaff_r10 = param_2, param_2 == (byte *)0x0)) {
        uVar3 = 0x17f4cef7;
      }
    }
    goto LAB_0cb441b6;
  }
  if (uVar3 == 0x9e3a4941) {
    FUN_0cb435b0(ppbVar9[-7]);
LAB_0cb4452a:
    uVar3 = 0x2679f4;
    param_4 = (byte *)0x0;
    goto LAB_0cb441b6;
  }
  if (0x9e3a4941 < uVar3) {
    if (uVar3 == 0xc8e9bdab) {
      return ppbVar9[-6];
    }
    if (uVar3 < 0xc8e9bdac) {
      if (uVar3 == 0xadfdb6f1) {
        uVar3 = 0xef66fc25;
        uVar8 = (uint)*param_1 | uVar8 << 8;
        *(bool *)((int)ppbVar9 + -7) = unaff_r6 == (byte *)0x0;
        unaff_r6 = unaff_r6 + -1;
        param_1 = param_1 + 1;
      }
      else if (uVar3 < 0xadfdb6f2) {
        if (uVar3 == 0xa884d815) {
          uVar8 = 0;
          *(byte ***)(pbVar2 + 4) = unaff_r8;
          pbVar2[0xc] = 0;
          pbVar2[0xd] = 0;
          pbVar2[0xe] = 0;
          pbVar2[0xf] = 0;
LAB_0cb4453a:
          uVar3 = 0x68b25fbd;
        }
        else if (uVar3 == 0xab0c1eb7) {
          pbVar2[4] = 0;
          pbVar2[5] = 0;
          pbVar2[6] = 0;
          pbVar2[7] = 0;
          param_4 = pbVar2;
          goto LAB_0cb443ce;
        }
      }
      else if (uVar3 == 0xb5c6805b) {
        unaff_r8 = (byte **)((int)unaff_r8 + -1);
        *(uint *)(*(int *)pbVar2 + (int)unaff_r8 * 4) = uVar8;
        unaff_r6 = (byte *)0x3;
        uVar8 = 0;
        uVar3 = 0x8a499e43;
      }
    }
    else if (uVar3 == 0xf73da298) {
LAB_0cb441fc:
      uVar3 = 0x1ff7a7a3;
    }
    else if (uVar3 < 0xf73da299) {
      if (uVar3 == 0xd8eb371d) goto LAB_0cb44200;
      if ((uVar3 == 0xef66fc25) && (uVar3 = 0x8a499e43, ((uint)*ppbVar9 & 0x100) != 0)) {
        uVar3 = 0xb5c6805b;
      }
    }
    else if (uVar3 == 0xf83eca2c) goto LAB_0cb44422;
    goto LAB_0cb441b6;
  }
  if (uVar3 == 0x8a499e43) {
LAB_0cb441f4:
    uVar3 = 0x1b643114;
    goto LAB_0cb441b6;
  }
  if (0x8a499e43 < uVar3) {
    if (uVar3 == 0x96e02afd) {
      uVar3 = 0x94ab3a3a;
    }
    else if (uVar3 < 0x96e02afe) {
      if (uVar3 == 0x94ab3a3a) {
        param_1 = param_1 + 1;
        param_2 = param_2 + -1;
LAB_0cb441ec:
        uVar3 = 0xf83eca2c;
      }
      else if ((uVar3 == 0x94cdf9df) && (uVar3 = 0x4067f533, unaff_r5 != (byte *)0x0)) {
        uVar3 = 0x96e02afd;
      }
    }
    else if (uVar3 == 0x9d31b7ed) {
      uVar3 = 0x4131f201;
      *(bool *)((int)ppbVar9 + -6) = *param_1 == 0;
    }
    goto LAB_0cb441b6;
  }
  if (uVar3 == 0x80998a9d) {
LAB_0cb44422:
    uVar3 = 0x493c705a;
    goto LAB_0cb441b6;
  }
  if (uVar3 < 0x80998a9e) {
    if (uVar3 == 0x73aac4e9) {
      bVar1 = *(byte *)((int)ppbVar9 + -5);
      if ((bVar1 & 1) == 0) goto LAB_0cb44444;
      unaff_r5 = (byte *)0x0;
      uVar3 = 0x3a6cca84;
      goto LAB_0cb441b6;
    }
    pbVar7 = param_1;
    if (uVar3 != 0x7e60624c) goto LAB_0cb441b6;
  }
  else {
    if (uVar3 != 0x89e0699c) goto LAB_0cb441b6;
    pbVar7 = param_1 + 1;
    unaff_r6 = unaff_r6 + -1;
    uVar8 = (uint)*param_1 | uVar8 << 8;
  }
  uVar3 = 0xadfdb6f1;
  param_1 = pbVar7;
  goto LAB_0cb441b6;
code_r0x0cb43af6:
  if (param_4 == (byte *)0x18c995a5) {
    return pbVar2;
  }
  if (param_4 != (byte *)0x2ed22b6b) goto LAB_0cb43ae8;
LAB_0cb43b02:
  param_4 = (byte *)0xe4d8f0a1;
LAB_0cb43ade:
  param_2 = (byte *)0xe4d8f0a1;
  goto LAB_0cb43ae8;
}


